#include<iostream>
using namespace std;
class COMPLEX{
	int i,r;
public:
	void read();
	void display();
	friend COMPLEX ADD(int x,COMPLEX c);
	friend COMPLEX ADD(COMPLEX c1,COMPLEX c2);
};

void COMPLEX::read(){
	cin>>r>>i;
}

void COMPLEX::display(){
	cout<<r<<"+"<<i<<"i";
}

COMPLEX ADD(int x,COMPLEX c){
	COMPLEX t;
	t.r=x+c.r;
	t.i=c.i;
	return t;
}

COMPLEX ADD(COMPLEX c1,COMPLEX c2){
	COMPLEX t;
	t.r=c1.r+c2.r;
	t.i=c1.i+c2.i;
	return t;
}

int main(){
	COMPLEX c1,c2,c3,c4;
	int a;
	
	cout<<"Enter 1st complex number: ";
	c1.read();
	cout<<"Enter 2nd complex number: ";
	c2.read();
	cout<<"Enter the value of a: ";
	cin>>a;
	c3=ADD(a,c2);
	c4=ADD(c1,c2);
	cout<<"\nValue of C3: ";
	c3.display();
	cout<<"\nValue of C4: ";
	c4.display();
	cout<<endl;
	return 0;
}
