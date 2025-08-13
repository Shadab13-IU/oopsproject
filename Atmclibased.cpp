#include<iostream>
#include<string>
#include<cstdlib>
#include<unistd.h>
using namespace std;
class Bank{
	string name;
	string branch;
	public:
	Bank(string n,string b){
		name=n;
		branch=b;
	}
	string getname(){
		return (*this).name;
	}
	string getbranch(){
		return (*this).branch;
	}
};
class AccountHolder{
	int pin;
	string name;
	public:
	AccountHolder(int n,string b){
		pin=n;
		name=b;
	}
	int getpin(){
		return (*this).pin;
	}
	string getname(){
		return (*this).name;
	}
	void canexit();
	void canGotoPreviousScreen();
};
class Account{
	AccountHolder* ah;
	int amount;
	Bank* bank;
	public:
	Account(){}
	Account(AccountHolder* ha,int amt,Bank* bn){
		ah=ha;
		amount=amt;
		bank=bn;
	}
	AccountHolder* getah(){
		return ah;
	}
	int getamt(){
		return amount;
	}
	Bank* getBankname(){
		return bank;
	}
};
class Screens{
	public:
	int pin;
	int welcomeScreen(){
		system("clear");
		cout<<"Welcome to PNB\n";
		cout<<"Enter pin:";
		cin>>pin;
		return pin;
	}
	void incorrectpinscreen(){
		system("clear");
		cout<<"Incorrect Pin"<<endl;
		cout<<"Press 1 to Exit";
		int n;
		cin>>n;
	}
	void welcometoaccount(){
		int option;
		cout<<"Welcome to Shadab"<<endl;
		cout<<"1.Check Account Balance"<<endl;
		cout<<"2.Withdraw money"<<endl;
		cout<<"3.Exit"<<endl;
	}
	int correctpinScreen(string n){
		cout<<"Welcome to "<<n<<endl;
		cout<<"1.Check Account Balance"<<endl;
		cout<<"2.Withdraw Money"<<endl;
		cout<<"3.Exit"<<endl;
		int opt;
		cout<<"Enter option:";
		cin>>opt;
		return opt;
	}
 	int canCheckAmount(int amt){
		cout<<"Your Current Balance is "<<amt<<endl;
		cout<<"1.Go to Previous Screen"<<endl;
		cout<<"2.Exit"<<endl;
		cout<<"Enter option:";
		int opti;
		cin>>opti;
		return opti;
	}
	int canWithdraw(){
		int n;
		cout<<"Enter Amount"<<endl;;
		cout<<"press 1 to exit"<<endl;
		cout<<"Enter______:";
		cin>>n;
		return n;
	}
	void insufficient(){
		cout<<"Your amount is insufficient"<<endl;
		//cout<<"Press 1 to re enter amount:";
		//int n;
		//cin>>n;
		sleep(5);
	}
	int sufficient(int n1){
		cout<<"___________Please collect your Money__________"<<endl;
		cout<<"Your New Balance is "<<n1<<endl;
		cout<<"Press any key to exit"<<endl;
		int n;
		cin>>n;
		return n;
	}
};
int main(){
	while(1){
		Screens sc;
		int pin=sc.welcomeScreen();
		Account* data[5];
		bool status=false;
		string name;
		int amount;
		data[0]=new Account(new AccountHolder(1,"one"),2000,new Bank("ui","Lucknow"));
		data[1]=new Account(new AccountHolder(2,"two"),3000,new Bank("gi","sultanpur"));
		data[2]=new Account(new AccountHolder(3,"three"),4000,new Bank("li","Raebarelli"));
		data[3]=new Account(new AccountHolder(4,"four"),5000,new Bank("fi","faizabaad"));
		data[4]=new Account(new AccountHolder(5,"five"),6000,new Bank("bi","barabanki"));
		for(int i=0; i<5; i++){
			if(pin==data[i]->getah()->getpin()){
				name=data[i]->getah()->getname();
				amount=data[i]->getamt();
				status=true;
				break;
			}
		}
		if(status==false){
			sc.incorrectpinscreen();
		}else{
			a:
			int opt=sc.correctpinScreen(name);
			switch(opt){
				case 1:{
					int c1 = sc.canCheckAmount(amount);
					if(c1==1)goto a;
					break;
				}
				case 2:{
					b:
					int c2=sc.canWithdraw();
					if(c2==1){
						break;
					}else if(c2>amount){
						sc.insufficient();
						goto  b;
					}else{
						int c3=amount-c2;
						int c4=sc.sufficient(c3);
						if(c4==1)break;
					}
				}
				case 3:
					break;
				default:
					cout<<"Wrong option"<<endl;
			}
		}

	}
	//cout<<data[0]->getBankname()->getname()<<endl;
	return 0;
}

