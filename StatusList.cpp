// StatusList.cpp: implementation of the StatusList class.
//
//////////////////////////////////////////////////////////////////////

#include "StatusList.h"

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////
StatusInfo StatusList::GetStatus(int _sno)
{
	StatusInfo si;
	si.statusNo = -1;
	si.IfFinal = false;
	si.IfGoBack = false;
	for(size_t i = 0;i < sList.size();i++)
	{
		if(sList[i].statusNo == _sno)
		{
			return sList[i];
		}
	}
	return si;
}
StatusList::StatusList()
{
	StatusInfo *si;
	//״̬0
	si = new StatusInfo();
	si->statusNo = 0;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬1
	si = new StatusInfo();
	si->statusNo = 1;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬2
	si = new StatusInfo();
	si->statusNo = 2;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);
	//״̬3
	si = new StatusInfo();
	si->statusNo = 3;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬4
	si = new StatusInfo();
	si->statusNo = 4;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);
	//״̬5
	si = new StatusInfo();
	si->statusNo = 5;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬6
	si = new StatusInfo();
	si->statusNo = 6;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬7
	si = new StatusInfo();
	si->statusNo = 7;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬8
	si = new StatusInfo();
	si->statusNo = 8;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬9
	si = new StatusInfo();
	si->statusNo = 9;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬10
	si = new StatusInfo();
	si->statusNo = 10;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬11
	si = new StatusInfo();
	si->statusNo = 11;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬12
	si = new StatusInfo();
	si->statusNo = 12;
	si->IfFinal = false;
	si->IfGoBack = true;
	sList.push_back(*si);
	//״̬13
	si = new StatusInfo();
	si->statusNo = 13;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
	//״̬14
	si = new StatusInfo();
	si->statusNo = 14;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);

	//15
	si = new StatusInfo();
	si->statusNo = 15;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//16
	si = new StatusInfo();
	si->statusNo = 16;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//17
	si = new StatusInfo();
	si->statusNo = 17;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);

	//18
	si = new StatusInfo();
	si->statusNo = 18;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//19
	si = new StatusInfo();
	si->statusNo = 19;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//20
	si = new StatusInfo();
	si->statusNo = 20;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//21
	si = new StatusInfo();
	si->statusNo = 21;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);

	//22
	si = new StatusInfo();
	si->statusNo = 22;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//23
	si = new StatusInfo();
	si->statusNo = 23;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//24
	si = new StatusInfo();
	si->statusNo = 24;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//25
	si = new StatusInfo();
	si->statusNo = 25;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//26
	si = new StatusInfo();
	si->statusNo = 26;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);

	//27
	si = new StatusInfo();
	si->statusNo = 27;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	//28
	si = new StatusInfo();
	si->statusNo = 28;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);
		
	//29
	si = new StatusInfo();
	si->statusNo = 29;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);

	
	//30
	si = new StatusInfo();
	si->statusNo = 30;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	
	//31
	si = new StatusInfo();
	si->statusNo = 31;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);
		
	
	//32
	si = new StatusInfo();
	si->statusNo = 32;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
		
	
	//33
	si = new StatusInfo();
	si->statusNo = 33;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);
			
	
	//34
	si = new StatusInfo();
	si->statusNo = 34;
	si->IfFinal = false;
	si->IfGoBack = false;
	sList.push_back(*si);

	
	//35
	si = new StatusInfo();
	si->statusNo = 35;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
		
		
	
	//36
	si = new StatusInfo();
	si->statusNo = 36;
	si->IfFinal = false;
	si->IfGoBack = true;
	sList.push_back(*si);

	
	//37
	si = new StatusInfo();
	si->statusNo = 37;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);

	
	//38
	si = new StatusInfo();
	si->statusNo = 38;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);

	
	//39
	si = new StatusInfo();
	si->statusNo = 39;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
		
	
	//40
	si = new StatusInfo();
	si->statusNo = 40;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
		
	//41
	si = new StatusInfo();
	si->statusNo = 41;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);


	//42
	si = new StatusInfo();
	si->statusNo = 42;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);
	
	//43
	si = new StatusInfo();
	si->statusNo = 43;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);
	
	//44
	si = new StatusInfo();
	si->statusNo = 44;
	si->IfFinal = true;
	si->IfGoBack = false;
	sList.push_back(*si);
	
	//45
	si = new StatusInfo();
	si->statusNo = 45;
	si->IfFinal = true;
	si->IfGoBack = true;
	sList.push_back(*si);



}

StatusList::~StatusList()
{

}
