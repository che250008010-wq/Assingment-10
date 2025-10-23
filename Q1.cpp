/*Write a C++ program to define a structure Item with members id (integer), name (string), and cost (float).
Declare an array of 8 Item structures, read their details from user input, and then:
Sort the array in descending order of cost.
Display the sorted list of items.
Additionally, display the average cost of all items.*/
#include <iostream>
#include <string>
using namespace std;
struct Item{
	int id;
	string name;
	float cost;
};

int main(){
	int n,id;
	float cost;
	string name;
	cout << "enter number of elements: ";
	cin >> n;
	struct Item arr[n];
	for (int i=0 ; i<n ; i++){
		cout << "Enter id:" ;
		cin>>id;
		cout << "Enter Name:" ;
		cin>>name;
		cout << "Enter cost: ";
		cin>>cost;
		arr[i]={id,name,cost};
	}
	Item a[1];
	for(int i=1 ; i<n ; i++){
		for(int j=0 ; j<i ; j++){
			if (arr[j].cost>arr[j+1].cost){
				a[0]= arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=a[0];
			}	
	}
	}
	float avg=0;
	cout << "id"<<'\t'<<"name"<<'\t'<<"cost"<<endl;
	for(int i=0 ; i<n ; i++){
		cout<<(arr[i]).id<<'\t'<<(arr[i]).name<<'\t'<<(arr[i]).cost<<endl;
		avg+=(arr[i]).cost;
	}
	avg=avg/n;
	cout<<"average cost of items is : "<<avg<<endl;
}
