#include "emp_info.h"
#include"emp_filehandling.cpp"
#include"emp_display.cpp"
#include"emp_list.cpp"
#include"searchby_name.cpp"
#include"searchby_id.cpp"
#include"edit_record.cpp"
#include"delete_record.cpp"
#include<iostream>
#include<conio.h>
int main()
{	
    int choice;
    char user[30]; 
	char x; 

	
	
    do
    {
    	 system("cls"); 
        cout << "\n===== EMPLOYEE MANAGEMENT SYSTEM =====";
        cout << "\n1. Insert Record";
        cout << "\n2. Display Record";
        cout << "\n3. List Records";
        cout << "\n4. Search By Name";
        cout << "\n5. Search By Roll";
        cout << "\n6. Delete Record";
        cout << "\n7. Edit Record";
        cout << "\n8. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                insert_record();
                break;

            case 2:
                display_record();
                break;

            case 3:
                list_record();
                break;

            case 4:
                search_name();
                break;

            case 5:
                search_id();
                break;

            case 6:
                delete_record();
                break;

            case 7:
                edit_record();
                break;

            case 8:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice!";
        }
        cout<<"\ntype 'y' to continue:  ";
        cin>>x;        

    } while(x == 'y');

    return 0;
}
