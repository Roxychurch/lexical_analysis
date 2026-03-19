#include "TokenDict.h"

//构造函数，初始化Token字典
TokenDict::TokenDict()
{
	//初始化单词的Token字典-实现
	//单词种别码的定义，参考黄贤英第3版P40
	//==关键字==
	Token *t;
	t = new Token();
	t->token = 111;
	t->value = "if";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 112;
	t->value = "else";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 101;
	t->value = "char";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 102;
	t->value = "int";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 103;
	t->value = "float";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 104;
	t->value = "break";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 106;
	t->value = "return";
	tokenDict.push_back(t);
	t = new Token();

	t->token = 107;
	t->value = "double";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 120;
	t->value = "main";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 121;
	t->value = "string";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 122;
	t->value = "printf";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 123;
	t->value = "for";
	tokenDict.push_back(t);
	//==关键字==结束
	//==标识符==
	t = new Token();
	t->token = 700;
	t->value = "Id";
	tokenDict.push_back(t);
	//==标识符==结束
	//==整数常数==
	t = new Token();
	t->token = 400;
	t->value = "十进制整数";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 500;
	t->value = "八进制整数";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 600;
	t->value = "十六进制整数";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 800;
	t->value = "科学计数法";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 900;
	t->value = "字符";
	tokenDict.push_back(t);	

	t = new Token();
	t->token = 901;
	t->value = "字符串";
	tokenDict.push_back(t);	

	t = new Token();
	t->token = 902;
	t->value = "浮点数";
	tokenDict.push_back(t);	
	
	
	
	//==整数==结束
	//==界符==
	t = new Token();
	t->token = 301;
	t->value = "{";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 302;
	t->value = "}";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 303;
	t->value = ";";
	tokenDict.push_back(t);

		t = new Token();
	t->token = 109;
	t->value = ",";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 113;
	t->value = "’";
	tokenDict.push_back(t);


	t = new Token();
	t->token = 115;
	t->value = "“";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 116;
	t->value = "”";
	tokenDict.push_back(t);

	//==界符==结束
	//==运算符==
	t = new Token();
	t->token = 201;
	t->value = "(";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 202;
	t->value = ")";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 209;
	t->value = "+";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 206;
	t->value = "*";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 219;
	t->value = "=";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 215;
	t->value = "==";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 210;
	t->value = "-";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 207;
	t->value = "/";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 208;
	t->value = "%";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 100;
	t->value = "++";
	tokenDict.push_back(t);


	t = new Token();
	t->token = 108;
	t->value = "<";
	tokenDict.push_back(t);


	t = new Token();
	t->token = 124;
	t->value = "#";
	tokenDict.push_back(t);
	
	
	t = new Token();
	t->token = 125;
	t->value = "%d";
	tokenDict.push_back(t);

	
	t = new Token();
	t->token = 126;
	t->value = "\n";
	tokenDict.push_back(t);

	
	t = new Token();
	t->token = 127;
	t->value = ".";
	tokenDict.push_back(t);

	t = new Token();
	t->token = 128;
	t->value = "+=";
	tokenDict.push_back(t);



	//==运算符==结束
}

void TokenDict::Display()
{
	for(size_t i = 0; i < tokenDict.size(); i++)
	{
		((Token*)tokenDict[i])->display();
	}
}
//根据传入的字符串_s，返回整数token
//在DFAMatrix中，关键字和标识符共用一个终态:状态2
//只有在处于状态2时，本函数才被调用
int TokenDict::GetKeyorIdToken(string _s)
{
	for(size_t i=0;i<tokenDict.size();i++)
	{
		//Id不是关键字，只是Token字典中的占位符，要排除在外
		if(tokenDict[i]->value == _s && _s != "Id")
		{
			return tokenDict[i]->token;
		}
	}
	//在状态2时，如果没有匹配关键字，必然是标识符
	return 700;
}


//返回十进制整数常数的Token
int TokenDict::GetIntegerToken()
{
	return 400;
}

int TokenDict::GetEightToken()
{
	return 500;
}

int TokenDict::GetSixteenToken()
{
	return 600;
}
int TokenDict::GetEToken()
{
	return 800;
}
int TokenDict::GetFloatToken()
{
	return 902;
}
int TokenDict::GetStringToken()
{
	return 901;
}
int TokenDict::GetCharToken()
{
	return 900;
}


//返回除“关键字/标识符/整数常数之外”的Token
int TokenDict::GetOtherToken(string _s)
{
	for(size_t i=0;i<tokenDict.size();i++)
	{
		if(tokenDict[i]->value == _s)
		{
			return tokenDict[i]->token;
		}
	}
	//如果在tokenDict里没有找到单词，返回-1
	return -1;
}
