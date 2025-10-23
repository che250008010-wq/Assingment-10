/*Define two structures:
Marks with members math, science, and english (floats).
Student with members rollNo (int), name(string), and marks (of type Marks).
Declare an array of 5 Student structures.
Accept input for all students and their marks, compute their average marks, and then display:
The student with the highest average marks, and
The student with the lowest average marks.*/
#include <iostream>
#include <string>
using namespace std;
struct Marks{
	float math, science, english;
};
struct Student{
	int rollno;
	string name;
	Marks marks;
};
int main(){
	struct Student arr[5];
	int rollno;
	string name;
	Marks marks;
	for (int i=0 ; i<5 ; i++){
		cout << "Enter rollno:" ;
		cin>>rollno;
		cout << "Enter Name:" ;
		cin>>name;
		cout << "Enter marks in math: ";
		cin>>marks.math;
		cout << "Enter marks in english: ";
		cin>>marks.english;
		cout << "Enter marks in science: ";
		cin>>marks.science;
		arr[i]={rollno,name,marks};
	}
	float havg=0,lavg=150;
	string hname,lname;
	cout << "roll no"<<'\t'<<"Name"<<'\t'<<"Average Marks"<<endl;
	for (int i=0;i<5;i++){
		float avg=0;
		avg=((arr[i].marks).math + (arr[i].marks).science + (arr[i].marks).english)/3;
		cout <<arr[i].rollno<<'\t'<<arr[i].name<<'\t'<<avg<<endl;
		if (avg>havg){
			havg=avg;
			hname=arr[i].name;
		}
		if (avg<lavg){
			lavg=avg;
			lname=arr[i].name;
		}
	}
	cout<<"Student with highest average is :"<<hname<<" with "<<havg<<endl;
	cout<<"Student with lowest average is :"<<lname<<" with "<<lavg<<endl;
}
