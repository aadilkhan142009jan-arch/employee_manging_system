#include<iostream>
#include<fstream>
#include"emp_info.h"
#include<cstring>
using namespace std; 

void search_name()
{
	fstream file; 
	emp e; 
	char temp[30]; 
	
	file.open("emp_data.txt",ios::in|ios::binary);
	if(!file)
		cout<<"Unable to open the file. ";
		
	cout<<"Enter the name of the employee to search:     ";
	cin>>temp;

	while(file.read((char*)&e,sizeof(e)))
	{
		if(strcmp(temp,e.name)== 0)
		{ 
			e.display(); 
		}
	}
}
