#include<iostream>
using namespace std;
class Alpha{
protected:
	int n1;
public:
	Alpha(int x){
		cout<<"Alpha Constructed"<<endl;
		n1=x;
	}
	
	void putAlpha(){
		cout<<"N1: "<<n1<<endl;
	}
};

class Beta{
protected:
	int n2;
public:
	Beta(int x){
		cout<<"Beta constructed"<<endl;
		n2=x;
	}
	
	void putBeta(){
		cout<<"N2: "<<n2<<endl;
	}
};

class Gamma:public Alpha,public Beta{
protected:
	int n3;
public: 
	Gamma(int x,int y,int z):Alpha(x),Beta(y){
		cout<<"Gamma constructed"<<endl;
		n3=z;
	}
	
	void putGamma(){
		cout<<"N3: "<<n3<<endl;
	}
};

int main(){
	Gamma g(10,20,30);
	g.putAlpha();
	g.putBeta();
	g.putGamma();
	return 0;
}
