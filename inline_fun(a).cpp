#include<iostream>
using namespace std;
inline int add(int a,int b)
{
	return a+b;
}
inline double add(double a,double b)
{
	return a+b;
}
inline int add(int a,int b,int c)
{
	return a+b+c;
}
int main()
{
	cout<<"add(23,6)="<<add(23,6)<<endl;
	cout<<"add(4.7,8.6)="<<add(4.7,8.6)<<endl;
	cout<<"add(23,67,89)="<<add(23,67,89)<<endl;
	return 0;
}