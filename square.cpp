//sum of square of n natural numbers
#include<iostream>
using namespace std;
int main()
{
	int n,sum=0;
	cout<<"enter the number:";
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		sum+=i*i;
	}
	cout<<"the sum of square of first n natural numbers is:"<<sum;
}
