#include<iostream>
using namespace std;
class Employee{
	char name[20];
	int id;
	int salary;
public:
	void read(){
		cout<<"Enter employee name: ";
		cin>>name;
		cout<<"Enter employee id: ";
		cin>>id;
		cout<<"Enter employee salary: ";
		cin>>salary;
	}
	
	void display(){
		cout<<"Employee name: "<<name<<endl;
		cout<<"Employee id: "<<id<<endl;
		cout<<"Employee salary: "<<salary<<endl;
	}
};

int main(){
	int n;
	Employee e[10];
	 
	cout<<"Enter the number of employees: ";
	cin>>n;
	for(int i=0;i<n;i++){
		cout<<"Enter employee "<<i+1<<" details: "<<endl;
		e[i].read();
		cout<<endl;
	}
	
	cout<<endl;
	
	for(int i=0;i<n;i++){
		cout<<"Employee "<<i+1<<" details: "<<endl;
		e[i].display();
		cout<<endl;
	}
	return 0;
}	
