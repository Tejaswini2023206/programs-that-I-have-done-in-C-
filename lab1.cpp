/*#include <iostream>
using namespace std;
// Recursive function to find factorial
int factorial(int n) {
    if (n <= 1)
    return 1;
    else
    return n * factorial(n - 1);
}
int main() {
int number;
cout << "Enter a number: ";
cin >> number;
if (number < 0) {
cout << "Factorial is not defined for negative numbers." << endl;
} 
else
{
int result = factorial(number);
cout << "Factorial of "<<number<<" ="<< result<<endl;
}
return 0;
}*/

/*#include <iostream>
// Global variable
int var = 100;
// Namespace declaration
namespace FirstSpace {
    int var = 1;
    void display() {
        std::cout << "Inside FirstSpace, var = " << var << std::endl;
    }
}
namespace SecondSpace {
    int var = 2;
    void display() {
        std::cout << "Inside SecondSpace, var = " << var << std::endl;
    }
}
// Function defined outside a class using scope resolution
class Sample {
public:
    void show();
};
void Sample::show() {
    std::cout << "Inside Sample::show() function." << std::endl;
}
int main() {
    int var = 10; 
    std::cout << "Local var = "<< var << std::endl;
    std::cout << "Global var = "<< ::var << std::endl; 
    FirstSpace::display();  
    SecondSpace::display(); 
    Sample obj;
    obj.show(); 
    return 0;
}*/


/*#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	double a,b,c;
	double  disc,root1,root2,rp,ip;
	cout<<"enter the values a,b,c";
	cin>>a>>b>>c;
	disc=b*b-4*a*c;
	if(disc>0){
		root1=(-b+sqrt(disc))/2*a;
		root2=(-b-sqrt(disc))/2*a;
		cout<<"roots are real and different"<<endl;
		cout<<"root1="<<root1<<endl;
		cout<<"root2="<<root2<<endl;
	}
	else if(disc==0){
		root1=-b/(2*a);
		cout<<"root are real and equal"<<endl;
		cout<<"root="<<root1<<endl;
		
	}
	else
	{
		rp=-b/(2*a);
		ip=sqrt(-disc)/(2*a);
		cout<<"roots are imaginary andd complex."<<endl;
		cout<<"root1="<<rp<<"+"<<ip<<"i"<<endl;
		cout<<"root2="<<rp<<"-"<<ip<<"i"<<endl;
	}
	return 0;
}*/


#include<iostream>
using namespace std;
void greet(string name, string message="Hello")
{
	cout<<message<<","<<name<<"!"<<endl;
	
}
int main()
{
	greet("Alice");
	greet("Bob","Good Morning");
	return 0;
}