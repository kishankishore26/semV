#include<iostream>
using namespace std;

class Student{
protected:
	char name[20];
	int age;
	int usn;
public:
	void getStudent(){
		cout<<"Enter student name: ";
		cin>>name;
		cout<<"Enter student age: ";
		cin>>age;
		cout<<"Enter student usn: ";
		cin>>usn;
	}
};

class Medical:public Student{
	int year;
public: 
	void getMedical(){
		cout<<"Enter student year: ";
		cin>>year;
	}
	
	void display(){
		cout<<"Student name: "<<name<<endl;
		cout<<"Student age: "<<age<<endl;
		cout<<"Student usn: "<<usn<<endl;
		cout<<"Student year: "<<year<<endl;
	}
};

class Engineering:public Student{
	char branch[20];
	int sem;
public:
	void getEngineering(){
		cout<<"Enter student branch: ";
		cin>>branch;
		cout<<"Enter student sem: ";
		cin>>sem;
	}
	
	void display(){
		cout<<"Student name: "<<name<<endl;
		cout<<"Student age: "<<age<<endl;
		cout<<"Student usn: "<<usn<<endl;
		cout<<"Student branch: "<<branch<<endl;
		cout<<"Student sem: "<<sem<<endl;
	}
};

int main(){
	Medical m;
	cout<<"Medical student details: "<<endl;
	m.getStudent();
	m.getMedical();
	cout<<endl;
	m.display();
	cout<<endl;
	
	Engineering e;
	cout<<"Engineering student details: "<<endl;
	e.getStudent();
	e.getEngineering();
	cout<<endl;
	e.display();
	cout<<endl;
	
	return 0;
}
