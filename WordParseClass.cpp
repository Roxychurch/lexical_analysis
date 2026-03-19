// WordParseClass.cpp: implementation of the WordParseClass class.
//
//////////////////////////////////////////////////////////////////////

#include "WordParseClass.h"
#include "StatusList.h"
#include "DFAMatrix.h"
#include <sstream>
//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////

//针对字符串s进行词法分析
void WordParseClass::ExcuteParse(string& s)
{
	//识别单词后，利用本指针新建一个Token对象，
	//并将单词的token和value记入对象中
	Token *newToken = NULL;
	//创建状态转换表实例，用于执行状态转换
	DFAMatrix *dm = new DFAMatrix();
	//创建状态集合实例，用于根据状态编号获取状态实例
	StatusList *sl = new StatusList();
	//创建Token字典实例，用于根据单词获取Token
	TokenDict *td = new TokenDict();
	//保存新状态的完整信息
	StatusInfo si;

  	int status = 0;		//初态0
	int oldStatus = -1;	//保存上一个状态，用于错误处理
	int pointer = 0;	//逐个字符分析，指向第0个字符
	string word = "";	//存放识别出的单词
	int line = 1;		//记录行号
	char ch;			//存放输入字符

	while(s[pointer]!='#')
	{
		//输入一个字符
		ch = s[pointer];
		//保存当前行号
		if(ch == '\n') line++;
		//保存当前状态
		oldStatus = status;
		//根据输入字符和当前状态获取下一个状态
		//并设置新状态为当前状态
		status = dm->GetNextStatus(ch,status);
		//如果当前字符为英文字母、运算符等有效字符，
		//说明该字符是单词的一部分
		//将其加入到word串中
		if(dm->IfValidChar(ch)) word += ch;
		//错误处理
		//若返回的状态编号为-1，说明找不到下一个状态
		//将oldStatus和word保存到错误列表中
		//清空word，从状态0开始，继续分析
		if(status == -1) 
		{
			AddError(oldStatus,line, word);
			status = 0;
			word = "";
			//pointer--;
		}
		//根据状态编号获取状态的全部信息
		si = sl->GetStatus(status);
		//如果当前状态为终态，说明完成了一次单词识别
		//需要将当前状态置为初态
		//将word记入Token变量后，清空word串
		if(si.IfFinal == true)
		{
			newToken = new Token();
			//若当前状态需要回退字符
			if(si.IfGoBack == true)
			{
				//如果当前字符是有效字符
				//即通过有效字符进入终态，
				//需要将该字符从单词中删掉
				if(dm->IfValidChar(ch)) word.erase(word.size()-1);
				//指针回退
				pointer--;
			}
			if(si.statusNo == 2)
			{
				newToken->token = td->GetKeyorIdToken(word);
				newToken->value = word;
			}
			else if(si.statusNo == 4 || si.statusNo == 43)
			{
				newToken->token = td->GetIntegerToken();
				newToken->value = word;
			}
			else if(si.statusNo == 26)
			{
				newToken->token = td->GetEightToken();
				newToken->value = word;
			}
			else if(si.statusNo == 29)
			{
				newToken->token = td->GetSixteenToken();
				newToken->value = word;
			}
			else if(si.statusNo == 21)
			{
				newToken->token = td->GetEToken();
				newToken->value = word;
			}
			else if(si.statusNo == 17)
			{
				newToken->token = td->GetFloatToken();
				newToken->value = word;
			}
			else if(si.statusNo == 35)
			{
				newToken->token = td->GetStringToken();
				newToken->value = word;
			}
			else if(si.statusNo == 32)
			{
				newToken->token = td->GetCharToken();
				newToken->value = word;
			}
			else
			{
				newToken->token = td->GetOtherToken(word);
				newToken->value = word;
			}
			if(newToken != NULL)
			{
				//将新建Token对象添加到输出列表
				outputList.push_back(newToken);
			}
			//完成了一个单词的识别
			status = 0;
			word = "";
		}//if终态处理结束
		pointer++;
	}
}
//
void WordParseClass::Display()
{
	for(size_t i = 0;i<outputList.size();i++)
	{
		outputList[i]->display();
	}
}
WordParseClass::WordParseClass()
{
}

WordParseClass::~WordParseClass()
{

}

void WordParseClass::AddError(int _status, int _line, string _word)
{
	ErrorItem *ei = new ErrorItem();
	ei->line = _line;
	std::stringstream ss;
	ss<<"第 "<<_line<<" 行:"<<_word<<" 有错误,";
	if(_status == 3)
		ss<<"整数拼写错误。";
	else
		ss<<"非法符号";
	ei->errorDescription=ss.str();
	errorList.push_back(ei);
}

void WordParseClass::DisplayError()
{
	for(size_t i = 0;i<errorList.size();i++)
	{
		cout<<errorList[i]->errorDescription<<endl;
	}
}
