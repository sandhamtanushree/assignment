//find simple interest
#include<iostream>
using namespace std;
int main()
{
	float r,t,p,SI;
	cout<<"enter the rate:";
	cin>>r;
	cout<<"enter the time:";
	cin>>t;
	cout<<"enter the principal:";
	cin>>p;
	SI=(p*r*t)/100;
	cout<<"the simple interest is:"<<SI<<endl;
}
