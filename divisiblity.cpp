//wap that reads 2 integers from the user and determines if the integer is divisible by the second integer
#include<iostream>
using namespace std;
int main()
{
	int x,y;
	cout<<"enter the first number:";
	cin>>x;
	cout<<"enter the second number:";
	cin>>y;
	if(x%y==0)
	{
		cout<<"the first number is divisible by second number"<<endl;
	}
	else
	{
			cout<<"the first number is not divisible by second number";
	}
}

