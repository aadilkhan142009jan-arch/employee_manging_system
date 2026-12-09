#include"emp_info.h"
#include<fstream>
#include<iostream>
#include<iomanip>

void list_record()
{
	fstream file; 
	emp e; 
	
	file.open("emp_data.txt",ios::in|ios::binary); 
	if(!file)
		cout<<"Unable to open file."; 

	cout<<"===================================================================================================="<<endl;
	cout<<setw(10)<<"ID"<<setw(10)<<"Name"<<setw(10)<<"Dept"<<setw(10)<<"Pos"<<endl;
	cout<<"===================================================================================================="<<endl;
	file.seekg(0);	
	while(file.read((char*)&e,sizeof(e)))
	{
		//	e.display(); 
	
		cout<<endl; 
		cout<<setw(10)<<e.id<<setw(10)<<e.name<<setw(10)<<e.dept<<setw(10)<<e.pos<<endl;
	}
	if(file.eof())
	{
		cout<<endl<<setw(50)<<"End of file arrived";
	}
	file.close(); 
}


