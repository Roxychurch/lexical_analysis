// DFAMatrix.cpp: implementation of the DFAMatrix class.
//
//////////////////////////////////////////////////////////////////////

#include "DFAMatrix.h"

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////
DFAMatrix::DFAMatrix()
{
	//无效字符集
	invalidChars = " \t\n";
	//初始化可用字符集
	validChars =
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz"
		"0123456789"
		"()*+{};=%/<-'“”.,\\";

	//构造状态转换表
	//共有14个状态，0为开始状态，
	//状态0-->状态0,忽略空格等无效字符
	DFAItem* t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 0;
	t->InputChars = " \n\t";
	statusMatrix.push_back(t);

	//状态0-->状态1，识别关键字、标识符，字母开头
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 1;
	t->InputChars =
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz";
	statusMatrix.push_back(t);

	//状态1-->状态1，识别关键字、标识符，可以出现数字
	t = new DFAItem();
	t->Currentstatus = 1;
	t->nextstatus = 1;
	t->InputChars =
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz"
		"0123456789";
	statusMatrix.push_back(t);

	//状态1-->状态2，识别关键字、标识符，出现其他符号，终态确认
	t = new DFAItem();
	t->Currentstatus = 1;
	t->nextstatus = 2;
	t->InputChars = " \n\t()*+{};=%/<-'“”.,\\";
	statusMatrix.push_back(t);

	//状态0-->状态3，识别十进制整数，非0十进制数字开头
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 3;
	t->InputChars = "123456789";
	statusMatrix.push_back(t);

	//状态3-->状态3，识别十进制整数，可以出现字符0
	t = new DFAItem();
	t->Currentstatus = 3;
	t->nextstatus = 3;
	t->InputChars = "0123456789";
	statusMatrix.push_back(t);

	//状态3-->状态4，，识别十进制整数，出现其他字符，终态确认
	t = new DFAItem();
	t->Currentstatus = 3;
	t->nextstatus = 4;
	//注意：当读入字母时，并不进入终态
	//从而可以检查整数中有字母的拼写错误
	t->InputChars = " \n\t()*+{};=%/<-,\\";
	statusMatrix.push_back(t);

	//状态0-->状态5，识别（，终态确认
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 5;
	t->InputChars = "(";
	statusMatrix.push_back(t);

	//状态0-->状态6，识别），终态确认
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 6;
	t->InputChars = ")";
	statusMatrix.push_back(t);

	//状态0-->状态7，识别*，终态确认
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 7;
	t->InputChars = "*";
	statusMatrix.push_back(t);

	//状态0-->状态8，识别+，终态确认
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 8;
	t->InputChars = "+";
	statusMatrix.push_back(t);

	//状态0-->状态9，识别{，终态确认
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 9;
	t->InputChars = "{";
	statusMatrix.push_back(t);

	//状态0-->状态10，识别}，终态确认
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 10;
	t->InputChars = "}";
	statusMatrix.push_back(t);

	//状态0-->状态11，识别;，终态确认
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 11;
	t->InputChars = ";"; //分号
	statusMatrix.push_back(t);

	//状态0-->状态12，识别=
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 12;
	t->InputChars = "=";
	statusMatrix.push_back(t);

	//状态12-->状态13，，识别==，终态确认
	t = new DFAItem();
	t->Currentstatus = 12;
	t->nextstatus = 13;
	t->InputChars = "="; //逻辑等
	statusMatrix.push_back(t);

	//状态12-->状态14，识别为等号，判别串为除等号外的其他字符
	t = new DFAItem();
	t->Currentstatus = 12;
	t->nextstatus = 14;
	t->InputChars = " \n\t"
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz"
		"0123456789"
		"()*+{};%/<-.',\\";
	statusMatrix.push_back(t);

	//状态3-->状态15
	t = new DFAItem();
	t->Currentstatus = 3;
	t->nextstatus = 15;
	t->InputChars = ".";
	statusMatrix.push_back(t);

	//状态15-->状态16
	t = new DFAItem();
	t->Currentstatus = 15;
	t->nextstatus = 16;
	t->InputChars = "0123456789";
	statusMatrix.push_back(t);

	//状态16-->状态16
	t = new DFAItem();
	t->Currentstatus = 16;
	t->nextstatus = 16;
	t->InputChars = "0123456789";
	statusMatrix.push_back(t);

	//状态16-->状态17
	t = new DFAItem();
	t->Currentstatus = 16;
	t->nextstatus = 17;
	t->InputChars = " \n\t()*+{};=%/<-'“”.,\\";
	statusMatrix.push_back(t);

	//状态16-->状态18
	t = new DFAItem();
	t->Currentstatus = 16;
	t->nextstatus = 18;
	t->InputChars = "Ee";
	statusMatrix.push_back(t);

	//状态18-->状态19
	t = new DFAItem();
	t->Currentstatus = 18;
	t->nextstatus = 19;
	t->InputChars = "+";
	statusMatrix.push_back(t);

	//状态19-->状态20
	t = new DFAItem();
	t->Currentstatus = 19;
	t->nextstatus = 20;
	t->InputChars = "123456789";
	statusMatrix.push_back(t);

	//状态20-->状态20
	t = new DFAItem();
	t->Currentstatus = 20;
	t->nextstatus = 20;
	t->InputChars = "0123456789";
	statusMatrix.push_back(t);

	//状态20-->状态21
	t = new DFAItem();
	t->Currentstatus = 20;
	t->nextstatus = 21;
	t->InputChars = " \n\t()*+{};=%/<-'“”.,\\";
	statusMatrix.push_back(t);

	//状态18-->状态22
	t = new DFAItem();
	t->Currentstatus = 18;
	t->nextstatus = 22;
	t->InputChars = "-";
	statusMatrix.push_back(t);

	//状态22-->状态20
	t = new DFAItem();
	t->Currentstatus = 22;
	t->nextstatus = 20;
	t->InputChars = "123456789";
	statusMatrix.push_back(t);

	//状态3-->状态18
	t = new DFAItem();
	t->Currentstatus = 3;
	t->nextstatus = 18;
	t->InputChars = "Ee";
	statusMatrix.push_back(t);

	//状态0-->状态23
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 23;
	t->InputChars = "-";
	statusMatrix.push_back(t);

	//状态23-->状态3
	t = new DFAItem();
	t->Currentstatus = 23;
	t->nextstatus = 3;
	t->InputChars = "123456789";
	statusMatrix.push_back(t);

	//状态0-->状态24
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 24;
	t->InputChars = "0";
	statusMatrix.push_back(t);

	//状态24-->状态25
	t = new DFAItem();
	t->Currentstatus = 24;
	t->nextstatus = 25;
	t->InputChars = "1234567";
	statusMatrix.push_back(t);

	//状态25-->状态25
	t = new DFAItem();
	t->Currentstatus = 25;
	t->nextstatus = 25;
	t->InputChars = "01234567";
	statusMatrix.push_back(t);

	//状态25-->状态26
	t = new DFAItem();
	t->Currentstatus = 25;
	t->nextstatus = 26;
	t->InputChars = " \n\t()*+{};=%/<-'“”.,\\"
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz"
		"0123456789";
	statusMatrix.push_back(t);

	//状态24-->状态27
	t = new DFAItem();
	t->Currentstatus = 24;
	t->nextstatus = 27;
	t->InputChars = "Xx";
	statusMatrix.push_back(t);

	//状态27-->状态28
	t = new DFAItem();
	t->Currentstatus = 27;
	t->nextstatus = 28;
	t->InputChars = "123456789abcdefABCDEF";
	statusMatrix.push_back(t);

	//状态28-->状态28
	t = new DFAItem();
	t->Currentstatus = 28;
	t->nextstatus = 28;
	t->InputChars = "0123456789abcdefABCDEF";
	statusMatrix.push_back(t);

	//状态28-->状态29
	t = new DFAItem();
	t->Currentstatus = 28;
	t->nextstatus = 29;
	t->InputChars = " \n\t()*+{};=%/<-'“”.,\\";
	statusMatrix.push_back(t);

	//状态0-->状态30
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 30;
	t->InputChars = "'";
	statusMatrix.push_back(t);

	//状态30-->状态31
	t = new DFAItem();
	t->Currentstatus = 30;
	t->nextstatus = 31;
	t->InputChars = " ()*+{};=%/<-“”.,\\"
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz"
		"0123456789";
	statusMatrix.push_back(t);

	//状态31-->状态32
	t = new DFAItem();
	t->Currentstatus = 31;
	t->nextstatus = 32;
	t->InputChars = "'";
	statusMatrix.push_back(t);

	//状态0-->状态33
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 33;
	t->InputChars = "“";
	statusMatrix.push_back(t);

	//状态33-->状态34
	t = new DFAItem();
	t->Currentstatus = 33;
	t->nextstatus = 34;
	t->InputChars = " \n\t()*+{};=%/<-'“.,\\"
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz"
		"0123456789";
	statusMatrix.push_back(t);

	//状态34-->状态34
	t = new DFAItem();
	t->Currentstatus = 34;
	t->nextstatus = 34;
	t->InputChars = " \n\t()*+{};=%/<-'“.,\\"
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz"
		"0123456789";
	statusMatrix.push_back(t);

	//状态34-->状态35
	t = new DFAItem();
	t->Currentstatus = 34;
	t->nextstatus = 35;
	t->InputChars = "”";
	statusMatrix.push_back(t);

	//状态0-->状态36
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 36;
	t->InputChars = "%";
	statusMatrix.push_back(t);

	//状态0-->状态37
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 37;
	t->InputChars = "/";
	statusMatrix.push_back(t);

	//状态0-->状态39
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 39;
	t->InputChars = "<";
	statusMatrix.push_back(t);

	//状态0-->状态40
	t = new DFAItem();
	t->Currentstatus = 0;
	t->nextstatus = 40;
	t->InputChars = ",";
	statusMatrix.push_back(t);

	//状态8-->状态38
	t = new DFAItem();
	t->Currentstatus = 8;
	t->nextstatus = 38;
	t->InputChars = "+";
	statusMatrix.push_back(t);

	//状态8-->状态41
	t = new DFAItem();
	t->Currentstatus = 8;
	t->nextstatus = 41;
	t->InputChars = "=";
	statusMatrix.push_back(t);

	//状态8-->状态42
	t = new DFAItem();
	t->Currentstatus = 8;
	t->nextstatus = 42;
	t->InputChars =  " \n\t()*{};%/<-'“.,\\"
		"ABCDEFGHIJKLMNOPQRSTUVWXYZ"
		"abcdefghijklmnopqrstuvwxyz"
		"0123456789";
	statusMatrix.push_back(t);

	//状态24-->状态43
	t = new DFAItem();
	t->Currentstatus = 24;
	t->nextstatus = 43;
	t->InputChars =  " \n\t()*{};%/<-'“.,"
		"ABCDEFGHIJKLMNOPQRSTUVWYZ"
		"abcdefghijklmnopqrstuvwyz"
		"89";
	statusMatrix.push_back(t);

	
	//状态36-->状态44
	t = new DFAItem();
	t->Currentstatus = 36;
	t->nextstatus = 44;
	t->InputChars =  "abcdefghijklmnopqrstuvwyz";
	statusMatrix.push_back(t);


	//状态36-->状态45
	t = new DFAItem();
	t->Currentstatus = 36;
	t->nextstatus = 45;
	t->InputChars =  "123456789";
	statusMatrix.push_back(t);

	//状态45-->状态45
	t = new DFAItem();
	t->Currentstatus = 45;
	t->nextstatus = 45;
	t->InputChars =  "0123456789";
	statusMatrix.push_back(t);



	

}
//根据当前状态和输入字符，
//返回下一个状态编号
int DFAMatrix::GetNextStatus(char _ch, int _currentStatus)
{
	//存放找到下一个的状态编号
	//设状态编号初值=-1，
	//若遍历转换表，没有找到满足条件的状态，
	//则返回的状态编号为-1，说明出现错误
	int statusNo = -1;
	//依次比较转换表中的DFAItem
	for (size_t i = 0; i < statusMatrix.size(); i++)
	{
		//依次获取表示状态转换的DFAItem
		DFAItem* ti;
		ti = (DFAItem*)statusMatrix[i];
		//若表中的Item的Currentstatus，
		//与输入的、被判断状态相等
		if (ti->Currentstatus == _currentStatus)
		{
			//若输入的、被判断字符属于判别字符串
			if (ti->InputChars.find(_ch) != string::npos)
			{
				//返回下一个状态编号
				return ti->nextstatus;
			}
		}
	}
	//若未找到，返回statusNo=-1
	return statusNo;
}

//判断是否是有效字符
bool DFAMatrix::IfValidChar(char ch)
{
	if (validChars.find(ch) == string::npos)
		return false;
	else return true;
}
//判断是否是有效字符
bool DFAMatrix::IfInvalidChar(char ch)
{
	if (invalidChars.find(ch) == string::npos)
		return false;
	else return true;
}
//析构函数
DFAMatrix::~DFAMatrix()
{

}
