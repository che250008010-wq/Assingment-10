/*Define a structure Employee with members id(int), name (string), and salary (float).
Declare an array of 10 employees and read their details from user input.
Write a menu-driven program that allows the user to:
Display all employee details.
Search for an employee by id.
Increase the salary of all employees earning less than ₹30,000 by 10%.
Exit.*/
#include <iostream>
#include <string>
using namespace std;
struct Employee{
	int id;
	string name;
	float salary;
};
int main(){
	Employee arr[10];
	int id;
	float salary;
	string name;
	for (int i=0 ; i<10 ; i++){
		cout << "Enter id:" ;
		cin>>id;
		cout << "Enter Name:" ;
		cin>>name;
		cout << "Enter salary: ";
		cin>>salary;
		arr[i]={id,name,salary};
	}
	bool flag=true;
	while (flag==true){
		int ch;
		cout<<"Enter 1. to display employee details"<<endl;
		cout<<"Enter 2. to display employee details by id"<<endl;
		cout<<"Enter 3. to increase salary by 10% for salary<30,000"<<endl;
		cout<<"Enter 4. to exit."<<endl;
		cout<<"Enter choice: ";
		cin>>ch;
		if (ch==1){
			cout << "id"<<'\t'<<"Name"<<'\t'<<"Salary"<<endl;
			for (int i=0 ; i<10 ; i++){
				cout <<arr[i].id<<'\t'<<arr[i].name<<'\t'<<arr[i].salary<<endl;
			}
		}
		else if (ch==2){
			cout<<"Enter id: ";
			cin>>id;
			cout << "id"<<'\t'<<"Name"<<'\t'<<"Salary"<<endl;
			for (int i=0 ; i<10 ; i++){
				if (id==arr[i].id)
					cout <<arr[i].id<<'\t'<<arr[i].name<<'\t'<<arr[i].salary<<endl;
			}
		}
		else if (ch==3){
			for (int i=0 ; i<10 ; i++){
				if(arr[i].salary<30000)
					arr[i].salary=(arr[i].salary)*1.1;
			}
			cout << "id"<<'\t'<<"Name"<<'\t'<<"Salary"<<endl;
			for (int i=0 ; i<10 ; i++){
				cout <<arr[i].id<<'\t'<<arr[i].name<<'\t'<<arr[i].salary<<endl;
			}
		}
		else if (ch==4)
			flag=false;
		else
			cout<<"Invalid Input" <<endl;
	}								
}

