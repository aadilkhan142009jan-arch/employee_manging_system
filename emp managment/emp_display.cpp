#include"emp_info.h"
#include<fstream>
#include<iostream>

void display_record()
{
	fstream file; 
	emp e; 
	
	file.open("emp_data.txt",ios::in|ios::binary); 
	if(!file)
		cout<<"Unable to open file."; 
	
while(file.read((char*)&e,sizeof(e)))
{
	if(file.eof())
	{
		cout<<"End of file arrived";
	}
	e.display(); 
	cout<<endl;
}
}
