#include "WordParseClass.h"

//全局变量
//被分析的语句,#为结束标志
string s1 =
"if( a1a ==b1b)	\n"
" {\n"
"\ta1a = a+b*102\n ;"
"}#";
string s2 = "a1a;#";
string s3 = " ==#";
string s4 =
"$if( a1a ==b1b)	\n"
" {\n"
"\ta1a = a+b*102a ;"
"}#";

string s5 = 
"main() {"
"int a = 12345; "//十进制整数
"int b = 012345;"//八进制整数
"int c = 0x12345;"//16进制整数
"float d =1.2345;"//浮点数
"string f = “12345”;"//字符串
"char g = 'A';"
"double e =1.12345E+6;"//科学计数法
"	double e =-1.12345E-6;"//科学计数法
"	double e =1.12345E-6;"//科学计数法
"	double e =-1.12345E+6;"//科学计数法
"	int m,i,j,k,count;"//i为每次剩下的桃子数量   j 为桃子的总数
"for (i = 4; i < 10000; i += 4) {  "//循环5次  第一次剩余4个，第二次应该（4+1+1）/4*5   所以必须是4的倍数
"	count = 0;"
"	m = i;"
"	for (k=0;k<5; k++) {"
"		j = i / 4 * 5 + 1;        " //对应每一次总的桃子数 
"	i = j;             "  //下一次的桃子数量是上一次剩余桃子数量
"	if (j%4 == 0)     "    //剩余的能被4整除才能继续算 
"		count++;"
"	else"
"		break;"
"	}"
"	i = m;"
"	if (count == 4)         "  //能被4整除的次数为4 
"	{"
"			printf("
"the minimum number is %d\n"
",j); break;"
"	}"
"	}"
"	return 0;"
"}#";

//主函数
int main(void)
{
	//	TokenDict *t = new TokenDict();
	//	t->Display();
	WordParseClass* wpc = new WordParseClass();
	wpc->ExcuteParse(s5);
	cout << "Token表：" << endl;
	wpc->Display();
	cout << "错误列表：" << endl;
	wpc->DisplayError();
	return 0;
}
