#include<iostream>
#include<string.h>

using namespace std;

class student{
private:
    int id;
    int avg;
    char *name;
public:
    student(); // default constructor
    student(const char *n, int a, int b); // parametered constructor
    student(student &s);
    ~student(); // destructor

    void copy(student &s);
};

student::student(){
    name = new char[5];
    strcpy(name, "test");
    avg=0;
    id=123;
}

student::student(const char *n, int a, int b){
    id = a;
    avg = b;
    name = new char[strlen(n)+1];
    strcpy(name, n);
}
student::student(student &s){
    copy(s);
}
student::~student(){
    cout<<"The object "<<name<<" is deleted;"<<endl;
    delete []name;
}
void student::copy(student &s){
    if(name!=NULL)
        delete []name;
    name = new char[strlen(s.name)+1];
    strcpy(name, s.name);
    id = s.id;
    avg = s.avg;
}

int main(){
    student dorj;    
    student dulam("dulam",1234, 4);  
    student bat(dulam);   
    
    dorj = dulam; // dorj.name = dulam.name;
    dorj.copy(dulam);
}