//program that take age and classify tyhem into child,adul,teenager,senior
#include<iostream>
using namespace std;
int main()
{
	int age;
	cout<<"enter the age of the person:";
	cin>>age;
	if(age>=0&&age<=12)
	{
		cout<<"the person is a child"<<endl;
	}
	else if(age>=13&&age<=19)
	{
		cout<<"the person is a teenager"<<endl;
	}
	else if(age>=20&&age<=59)
	{
		cout<<"the person is an adult"<<endl;
	}
	else
	{
		cout<<"the person is a senior"<<endl;
	}
}
