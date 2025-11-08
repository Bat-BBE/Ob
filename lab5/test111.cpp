#include <iostream>
#include <string.h>
using namespace std;

class person{
private:
    int age;
protected:
    char *name;
public:
    int get_age();
    void set_age(int age);
};
int person::get_age(){ return this->age; }
void person::set_age(int age){ this->age = age; }

class student: public person{
private:
    char studentId[10];
public:
    void print();
};
void student::print(){
    cout<<name<<" "<<studentId<<" "; // эх классаас өвлөгдсөн учир name руу шууд ХАНДАЖ ЧАДНА
    // cout<<age; эх классын private хандалтын түвшинтэй учир ХАНДАЖ ЧАДАХГҮЙ
    cout<<get_age()<<endl; // эх классын private хандалтын түвшинтэй өгөгдөл, функц руу public, protected хандалтын түвшинтэй функцээр дамжуулж хандана
}

main(){
    person dorj; // санах ойд age, name гишүүн өгөгдлүүд үүснэ
    dorj.set_age(22); 
    cout<<dorj.get_age();

    student bat; // санах ойд age, name, studentId гишүүн өгөгдлүүд үүснэ
    bat.print();
    bat.set_age(22); // эх классаас өвлөгдсөн public хандалтын түвшинтэй функцийг хүүхэд классын объектоор дамжуулж дуудаж болно
    cout<<bat.get_age();
}