#include<iostream>
using namespace std;
class Time{
	int hours;
	int minutes;
public:
	void read(int h,int m){
		hours=h;
		minutes=m;
	}
	
	void display(){
		cout<<"Hours: "<<hours<<endl;
		cout<<"Minutes: "<<minutes<<endl;
	}
	
	void compute(Time t1,Time t2){
		int h = (t1.minutes+t2.minutes)/60;
		minutes = (t1.minutes+t2.minutes)%60;
		hours = t1.hours+t2.hours+h;
	}
};

int main(){
	Time t1,t2,t3;
	
	t1.read(10,30);
	t2.read(4,30);
	cout<<"Time t1: \n";
	t1.display();
	cout<<"\nTime t2: \n";
	t2.display();
	t3.compute(t1,t2);
	cout<<"\n\nCalculated time: \n";
	t3.display();
	return 0;
}
