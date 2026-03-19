// StatusList.h: interface for the StatusList class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_STATUSLIST_H__66C0540F_1A10_4D5C_BB23_5A1C893D2369__INCLUDED_)
#define AFX_STATUSLIST_H__66C0540F_1A10_4D5C_BB23_5A1C893D2369__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include<vector>
#include<string>
using namespace std;

//状态的描述信息
struct StatusInfo
{
	int statusNo;	//状态编号
	bool IfFinal;	//是否终态
	bool IfGoBack;  //完成本状态的处理后，是否需要回退一个字符
};
//存放DFA的状态集合
class StatusList  
{
	vector<StatusInfo> sList;
public:
	StatusInfo GetStatus(int _sno);
	StatusList();
	virtual ~StatusList();

};

#endif // !defined(AFX_STATUSLIST_H__66C0540F_1A10_4D5C_BB23_5A1C893D2369__INCLUDED_)
