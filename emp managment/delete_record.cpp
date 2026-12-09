#include<iostream>
#include<fstream>
#include "emp_info.h"
using namespace std; 

void delete_record()
{
	int new_id,x=0; 
	emp e; 
	fstream file1,file2; 
	 
	file1.open("emp_data.txt",ios::in|ios::binary); 
	 if(!file1)
 	cout<<"Unable to open the file. "; 
	 	
	file2.open("temp.txt",ios::out|ios::binary);
	if(!file2)
	{
		cout<<"Unable to open the file. ";
	}
	
	cout<<"Enter the employee id to delete record:  "; 
	cin>>new_id;
	
	while(file1.read((char*)&e,sizeof(e)))
	{
		if(new_id == e.id)
		{
			e.display(); 
			//cout<<"Record deleted. ";
			x=1; 
		}
		else
		{
			file2.write((char*)&e,sizeof(e)); 
		}
	}
	
	file1.close(); 
	file2.close(); 
	
	if(x==0)
		cout<<"No record found. "; 
	else
		cout<<"Record deleted.";
	
		
	remove("emp_data.txt"); 
	rename("temp.txt","emp_data.txt"); 
	
	
}
