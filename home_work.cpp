/*//HELLO WORLD
#include<iostream>
using namespace std;
int main()
{
	cout<<"Hello World !";
}*/


/*//SUM OF TWO NUMBERS
#include<iostream>
using namespace std;
int main()
{
	int a,b,sum;
	cout<<"enter two numbers:";
	cin>>a>>b;
	sum=a+b;
	cout<<"sum of two numbers is:"<<sum;
	
}*/


/*//PRIME OR NOT
#include<iostream>
using namespace std;
int main()
{
	int n,i,c=0;
	cout<<"enter a value:";
	cin>>n;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		{
			c++;
		}
	}
		if(c==2)
		{
			cout<<"the number is prime";
		}
		else
		{
			cout<<"the number is not prime";
		}
		
	
}*/

//FABONICCI SERIES
#include<iostream>
using namespace std;
int main()
{
	int t1=0,t2=1,t3,i,n;
	cout<<"enter n value";
	cin>>n;
		cout<<t1<<endl<<t2<<endl;
	for(i=3;i<=n;i++)//as already we know two numbers
	{
		t3=t1+t2;
		cout<<t3<<endl ;
		t1=t2;
		t2=t3;
	}
}

/*//LARGEST OF THREE NUMBERS 
#include<iostream>
using namespace std;
int main()
{
	int a,b,c,l;
	cout<<"enter three numbers:";
	cin>>a>>b>>c;
	l= (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    cout<<"largest is:"<<l;

}*/

/*//EVEN OR ODD
#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"enter a value:";
	cin>>n;
	if(n%2==0)
	{
		cout<<"even number";
	}
	else
	{
		cout<<"odd number";
	}

}*/

/* //SUM OF ARRAY ELEMENTS
#include<iostream>
 using namespace std;
int main()
{
int arr[100];
	int n,i;
	int sum=0;
	cout<<"enter size for array";
	cin>>n;
	cout<<"enter array vaalues";
	for(i=0;i<n;i++)
	{
		cin>>arr[i];	//sum of array elements
	}
	cout<<"sum of array elements are";
	for(i=0;i<n;i++)
	{
	sum=sum+arr[i];
	}
	cout<<sum;	
}*/

/* //REVERSE
#include<iostream>
 using namespace std;
int main()
{
	int n,rem,rev=0;

	cout<<"enter n value";//reverse of a number
	cin>>n;
	while(n!=0)
	{	
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	
		
	}
			cout<<rev;
	
return 0;
}*/

/*  //SIMPLE CALCULATOR
#include<iostream>
 using namespace std;
int main()
{
		int a,b,c;
	char op;
	cout<<"Enter operator";
	cin>>op;//make a calculator
	cout<<"Enter n values";
	cin>>a>>b;
	
	switch(op)
	{
		case'+':c=a+b;
		cout<<c;
		break;
		case'-':c=a-b;
		cout<<c;
		break;
		case'*':c=a*b;
		cout<<c;
		break;
		case'/':c=a/b;
	   	cout<<c;
		break;
		case'%':c=a%b;
		cout<<c;
		break;
		default:printf("invalid operato");
	}
}
*/