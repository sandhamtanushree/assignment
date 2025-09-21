//sum of first n odd natural numbers
#include<iostream>
using namespace std;
int main()
{
	int n,sum=0;
	cout<<"the first n odd natural numbers:";
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		sum+=2*i-1;
	}
	cout<<"the sum of n odd natural numbers is:"<<sum;
}
