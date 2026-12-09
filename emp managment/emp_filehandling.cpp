#include"emp_info.h"
#include<fstream>
#include<iostream>
#include<cstring>

void insert_record()
{
	fstream file; 
	emp e; 
	int id,i,n;
	char name[30],dept[30],pos[30];
	
	file.open("emp_data.txt",ios::app); 
	if(!file)
	{
		cout<<"Unable to open the file. ";
	}
	
	cout<<"Enter the number of records to insert:  "; 
	cin>>n; 
	
	for(i = 0; i<n; i++)
	{
		cout<<"Enter the Employee id: "; 
		cin>>id; 
		cout<<"Enter the Name:        "; 
		cin>>name; 
		cout<<"Enter the department   ";
		cin>>dept; 
		cout<<"Enter the position     "; 
		cin>>pos; 
		
		e.getinput(id,strlwr(name),strlwr(dept),strlwr(pos)); 
		//e.display();
		file.write((char*)&e,sizeof(e)); 
	}
	file.close(); 
	
}
