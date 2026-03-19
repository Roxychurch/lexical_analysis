#include <iostream>
#include <string>
#include <vector>
using namespace std;

//Token项的类定义
class Token
{
public:
	int token;
	string value;
	void display()
	{
		cout<<'<'<<token<<','<<value<<'>'<<endl;
	}
	Token(){}
	~Token(){}

};
//单词分类表,由若干Token对象组成，充当字典
class TokenDict
{
	//数组，元素类型为Token*,存放单词分类的Token信息
	vector<Token*> tokenDict;
public:
	//根据传入的字符串_s，返回关键字/标识符的整数token
	//只有在状态2时调用
	int GetKeyorIdToken(string _s);
	//返回十进制整数常数的Token，只有在状态4的时候调用
	int GetIntegerToken();
	//返回除“关键字/标识符/整数常数之外”的Token，
	int GetEightToken();
	int GetSixteenToken();
	int GetEToken();
	int GetFloatToken();
	int GetStringToken();
	int GetCharToken();
	//在其他终态时调用
	int GetOtherToken(string _s);

	//构造函数，初始化单词分类
	TokenDict();
	//显示单词分类信息
	void Display();
	//析构函数，释放内存
	~TokenDict()//其实vector数组自动释放内存，此举多余
	{
		tokenDict.clear();
	}
};