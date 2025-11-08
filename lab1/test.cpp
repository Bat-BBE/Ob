#include<iostream>  
using namespace std;

class A { 
    private: int pri;
    protected: int pro;
    public: int pu;
public:
    // A(int pri, int pro, int pu) : pri(pri), pro(pro), pu(pu) {};
    // virtual void bold() = 0;
    // int addd(int a, int b) {
    //     return a+b;
    // }
    // int addd(float a, float b){
    //     return a+b;
    // }
    // ~A(){};
};
class B : private A {
    void bold(){
        cout << "hello bro"<<endl;
    }
};   
int add(int &x, int &y){
    x = x + y;
    return x;
}
void swap(int &x, int &y){
    int temp = x;
    x = y;
    y = temp;
}
int main() {
    // A a;
    // B b;
    // cout<< sizeof(a)<<endl;
    // cout << sizeof(b)<<endl;

    int a = 10;
    int &b = a;
    cout << a << " -> " << b << endl;
    cout << a << " -> " << &a << endl;

    // int c = 20, d = 10;
    // cout << c << "  ->"<<d<<endl;
    // cout << c << " ->"<< &c <<endl;
    // swap(c, d); 
    // cout << c << "  ->"<<d<<endl;
    // cout << c << " ->"<< &c <<endl;
}  
