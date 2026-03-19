// WordParseClass.h: interface for the WordParseClass class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_WORDPARSECLASS_H__0C486D99_DD28_44B7_AAFA_E2EC5C5521E2__INCLUDED_)
#define AFX_WORDPARSECLASS_H__0C486D99_DD28_44B7_AAFA_E2EC5C5521E2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include <vector>
#include<string>
using namespace std;

#include "tokenDict.h"

struct ErrorItem
{
	int line;//出现错误的行号
	string errorDescription;//错误描述
};
class WordParseClass
{
private:
	void AddError(int _status, int _line, string _word);
	vector<ErrorItem*> errorList;	//错误列表
	vector<Token*> outputList;		//输出的Token表
public:
	void DisplayError();
	//针对字符串s进行词法分析
	void ExcuteParse(string& s);
	//显示分析后得到的outputList
	void Display();
	WordParseClass();
	virtual ~WordParseClass();
};

#endif // !defined(AFX_WORDPARSECLASS_H__0C486D99_DD28_44B7_AAFA_E2EC5C5521E2__INCLUDED_)
