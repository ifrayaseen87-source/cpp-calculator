#include<iostream>
using namespace std;
int main()
{
	int a,b;
	char op;
	 
	cout<<"Enter First Number :"<<endl;
	cin>>a;
	
	cout<<"Enter Operator (+ , - , * , /):" <<endl;
	cin>>op;
	
	cout<<"Enter Second Number :"<<endl;
	cin>>b;
	
	switch(op)
	{
		case '+':
			{
			cout<<"Addition :"<<a+b <<endl;
			break;
		   }
		case '-':
			{
				cout<<"Subtraction :"<<a-b<<endl;
				break;
			}
		case '* ':
		{
			cout<<"Multiplication :"<<a*b<<endl;
			break;
			}	
		case'/':
		{
			cout<<"Division :"<<a/b<<endl;
			break;
			}	
			default :
				cout<<"Invalid Operator";
			
	}
}
