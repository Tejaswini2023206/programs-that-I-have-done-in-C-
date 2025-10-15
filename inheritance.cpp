/*#include<iostream>
using namespace std;
class animal{
	public:
		void eat()
		{
			cout<<"animal is eating"<<endl;
		}
};
class dog:public animal{
	public:
		void bark()
		{
			cout<<"dog is barking"<<endl;
		}
};
int main()
{
	dog obj;
	obj.bark();
	obj.eat();
}*/
/*#include<iostream>
using namespace std;
class animal{
	public:
		void eat()
		{
			cout<<"animal is eating"<<endl;
		}
};
class dog{
	public:
		void bark()
		{
			cout<<"dog is barking"<<endl;
		}
};
class cat:public animal,public dog
{   public:
	void meow()
	{
		cout<<"cat is running"<<endl;
	}
};
int main()
{
	cat obj;
	obj.bark();
	obj.eat();
	obj.meow();
}
*/
//multilevel inheritance
#include<iostream>
using namespace std;
class animal{
	public:
		void eat()
		{
			cout<<"animal is eating"<<endl;
		}
};
class dog:public animal{
	public:
		void bark()
		{
			cout<<"dog is barking"<<endl;
		}
};
class cat:public dog
{   public:
	void meow()
	{
		cout<<"cat is running"<<endl;
	}
};
int main()
{
	cat obj;
	obj.bark();
	obj.eat();
	obj.meow();
}