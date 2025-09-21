//sum of first n even natural numbers
#include<iostream>
using namespace std;
int main()
{
	int n,sum=0;
	cout<<"the first n even natural numbers:";
	cin>>n;
	for(int i=0;i<=n;i++)
	{
		sum+=2*i;
	}
	cout<<"the sum of n even natural numbers is:"<<sum;
}
