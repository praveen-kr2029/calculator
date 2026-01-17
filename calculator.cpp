#include<iostream>
using namespace std;
int main(){
	float x,y;
	char z;
	cout<<"\t\t\t\t========= SIMPLE CALCULATOR ========="<<endl;
	cout<<"Enter the two numbers for  which you want to use calculator: ";
	cin>>x>>y;
	cout<<"Enter the operand (+,-,*,/) : " ;
	cin>>z;
	
	switch (z){
		case '+': cout<<"Result is: "<<x+y<<endl;
		break;
		case '-': cout<<"Result is: "<<x-y<<endl;
		break;
		case '*': cout<<"Result is: "<<x*y<<endl;
		break;
		case '/': cout<<"Result is: "<<x/y<<endl;
		break;
		default: cout<<"Invalid"<<endl;
		
	}
	cout<<"\t\t\t\tThanks for using the Calculator!!!!"<<endl;
	return 0;
	
}
