//calculate sum of first N NATURAL NUMBERS
#include<iostream>
using namespace std;
int main()
{
	int n,sum=0;
	cout<<"the first N natural numbers are:";
	cin>>n;
	for(int i=0;i<=n;i++)
	{
	sum+=i;
    }
    cout<<"the sum of first n natural numbers is:"<<sum;
}
