#include<iostream>
using namespace std;

class MyClass {
public:
    void show()
	 { 
    
        cout << "Function defined inside the class." << endl;
    }
};

int main() {
    MyClass obj;
    obj.show();
    return 0;
}


#include<iostream>
using namespace std;

class MyClass {
public:
    void show(); 
};


void MyClass::show() {
    cout << "Function defined outside the class." << endl;
}

int main() {
    MyClass obj;
    obj.show();
    return 0;
}
