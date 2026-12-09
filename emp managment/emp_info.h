#ifndef emp_info_h
#define emp_info_h

#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
class password
{
	public:
		int pwd=142009;
		
		void get_passowrd()
		{
			cout<<"Enter the new password:    "; 
			cin>>pwd; 
		}
		void showpwd()
		{
			cout<<"Your password:  "<<pwd; 
		}
};


class emp:public password
{
public:
		
		int id;
		char name[30],dept[30],pos[30];
	
		
		inline void getinput(int id, const char* name, const char* dept,const  char* pos)
		{
			this->id = id; 
			strcpy(this->name,name); 
			strcpy(this->dept,dept); 
			strcpy(this->pos,pos); 
		}
		
		inline void display()
		{
			cout<<"ID:       "<<id<<endl; 
			cout<<"Name:     "<<name<<endl; 
			cout<<"Dept:     "<<dept<<endl; 
			cout<<"Pos:      "<<pos<<endl;
		}
};



#endif
//int main()
//{
//	emp e; 
//	e.getinput(101,"Aadil","Tech","CEO"); 
//	e.display();
//	return 0;
//}
