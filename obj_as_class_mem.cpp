//obj as a class member
#include<iostream>
using namespace std;
class base{
	public:
		int a;
		base(){
			a=20;
			cout<<"constructor"<<endl;
		}
};
class derived{
	public:
		int b;
		base o;
		derived()
		{
			cout<<"in derived class"<<endl;
		}
		void show()
		{
			cout<<"x="<<o.a<<"y="<<b<<endl;
		}
};
int main()
{
derived obj;
obj.show();
return 0;	
}