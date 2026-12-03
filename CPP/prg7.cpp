#include<iostream>
#include<string.h>
using namespace std;
class String{
	int length;
	char *name;
public:
	String(){}
	String(const char s[]){
		length=strlen(s);
		name=new char[length+1];
		strcpy(name,s);
	}
	
	void join(String A,String B){
		length=A.length+B.length;
		name=new char[length+1];
		name=strcpy(name,A.name);
		name=strcat(name,B.name);
	}
	
	void display(){
		cout<<"Name: "<<name<<endl;
	}
};

int main(){
	String s1("Wel");
	String s2("come");
	
	cout<<"String 1: "<<endl;
	s1.display();
	
	cout<<"String 2: "<<endl;
	s2.display();
	
	String s3;
	s3.join(s1,s2);
	cout<<"String 3: ";
	s3.display();
	
	return 0;
}
