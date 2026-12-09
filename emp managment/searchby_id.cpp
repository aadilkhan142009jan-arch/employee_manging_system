#include<iostream>
#include<fstream>
#include "emp_info.h"
using namespace std; 

void search_id()
{	
	int new_id; 
	emp e; 
	fstream file; 
	file.open("emp_data.txt",ios::in|ios::binary);
	if(!file)
	{
		cout<<"Unable to open the file. "; 
	}
	
	cout<<"Enter the id to be searched:  "; 
	cin>>new_id; 
	
	    while(file.read((char*)&e,sizeof(e)))
		{
			if(new_id == e.id)
			{
				e.display(); 
			}
		}
	
}
