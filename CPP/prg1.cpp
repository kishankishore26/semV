#include<iostream>
using namespace std;
class bankAccount{
	char name[20];
	int accNo;
	int balance;
public:
	void read(){
		cout<<"Enter name: ";
		cin>>name;
		cout<<"Enter account number: ";
		cin>>accNo;
		cout<<"Enter balance amount: ";
		cin>>balance;
	}
	
	void deposit(){
		int amount;
		cout<<"Enter the amount tp be deposited: ";
		cin>>amount;
		balance = balance+amount;
	}
	
	void withdraw(){
		int amount;
		cout<<"Enter the amount to be withdrawed: ";
		cin>>amount;
		if(amount > balance){
			cout<<"Withdraw amount cannot be greater than the balance amount!"<<endl;
		}else{
			balance = balance-amount;
		}
	}
	
	void display(){
		cout<<"Account balance is: "<<balance<<endl;
	}
};

int main(){
	bankAccount b;
	b.read();
	b.deposit();
	b.withdraw();
	b.display();
	return 0;
}
