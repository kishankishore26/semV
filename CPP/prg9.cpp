#include<iostream>
using namespace std;

class Shape{
public:
	double x;
	double y;
	void getData(){
		cout<<"Enter the value of x and y: ";
		cin>>x>>y;
	}
	
	virtual void displayArea()=0;
};

class Triangle:public Shape{
public:
	void displayArea(){
		cout<<"Area of triangle is: "<<0.5*x*y<<endl;
	}
};

class Rectangle:public Shape{
public:
	void displayArea(){
		cout<<"Area of rectangle is: "<<x*y<<endl;
	}
};

int main(){
	int ch;
	char c;
	Triangle t;
	Rectangle r;
	Shape *sptr;
	do{
		ch=0;
		cout<<"Enter 1 for area of Triangle or 2 for area of Rectangle: ";
		cin>>ch;
		switch(ch){
			case 1:sptr=&t;
				sptr->getData();
				sptr->displayArea();
				break;
			case 2:sptr=&r;
				sptr->getData();
				sptr->displayArea();
				break;
			default: cout<<"Invalid choice"<<endl;
				break;
		}
		cout<<"Do you want to continue: ";
		cin>>c;
	}while(c=='Y'||c=='y');
	return 0;
}
