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
		if (hours>12){
			hours=hours-12;
		}
	}
};

int main(){
	Time t1,t2,t3;
	
	cout<<"Time t1: ";
	t1.read(10,30);
	t1.display();
	
	cout<<"Time t2: ";
	t2.read(3,30);
	t2.display();
	
	cout<<"Total time: ";
	t3.compute(t1,t2);
	t3.display();
	return 0;
}
