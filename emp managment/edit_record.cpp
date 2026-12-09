#include<iostream>
#include<fstream>
#include "emp_info.h"
using namespace std;

void edit_record()
{
	int new_id,id,x; 
	char name[30],dept[30],pos[30];
	emp e; 
	fstream file; 
	file.open("emp_data.txt",ios::in|ios::out|ios::binary); 
	if(!file)
		cout<<"Unable to open the file. "; 
		
	cout<<"Enter the id to be edited:  "; 
	cin>>new_id; 
	
	while(file.read((char*)&e,sizeof(e)))	
	{
		if(new_id == e.id)
		{
			e.display(); 
			x=1;
			cout<<"Enter the new data: "<<endl; 
			cout<<"================================================================="<<endl; 
			
			cout<<"Enter the Employee id: "; 
			cin>>id; 
			cout<<"Enter the Name:        "; 
			cin>>name; 
			cout<<"Enter the department   ";
			cin>>dept; 
			cout<<"Enter the position     "; 
			cin>>pos; 
			
			e.getinput(id,strlwr(name),strlwr(dept),strlwr(pos)); 
			int fpos = sizeof(e); 
			fpos = fpos*-1; 
			file.seekg(fpos,ios::cur); 
			file.write((char*)&e,sizeof(e)); 
		}
	}
	file.close(); 
	
	if(x=0)
		cout<<"Record not found. "; 
	else
		cout<<"Record successfully edited. ";
		 
}
