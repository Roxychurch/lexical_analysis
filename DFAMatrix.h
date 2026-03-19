// DFAMatrix.h: interface for the DFAMatrix class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_DFAMATRIX_H__E039E1B5_62FB_43CE_9597_4D53C535F683__INCLUDED_)
#define AFX_DFAMATRIX_H__E039E1B5_62FB_43CE_9597_4D53C535F683__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include<vector>
#include<string>
using namespace std;

//表示状态转换，一个实例对应一个转换函数
struct DFAItem
{
	int Currentstatus;
	int nextstatus;
	//输入字符集
	//若读入InputChars中的某个字符，从current进入next
	string InputChars;
};

//状态转换表，包含多个代表状态转换的DFAItem，
class DFAMatrix  
{
private:
	//无效字符集，包括空格\t\n
	string invalidChars;
	//有效字符集，可以成为单词一部分的字符
	//不包括空格\t\n
	string validChars; 
	//状态转换函数的集合
	vector<DFAItem*> statusMatrix;
public:
	//根据输入字符和转换函数，返回下一个状态编号
	int GetNextStatus(char _ch,int _currentStatus);
	//判断输入的字符是否为 能组成单词的可用字符
	bool IfValidChar(char ch);
	//判断是否为无效字符
	bool IfInvalidChar(char ch);
	//构造函数，初始化状态转换矩阵
	DFAMatrix();
	//析构函数
	virtual ~DFAMatrix();
};

#endif // !defined(AFX_DFAMATRIX_H__E039E1B5_62FB_43CE_9597_4D53C535F683__INCLUDED_)
