#include <iostream>
using namespace std;

class employees {
    public:
        int number;
        string name;
        string position;
        int work_time;
        
        void add();
        void read();
        void print();
        float salary();
        bool increase_work_time(float hours);

    private:
        float salary_boss(); // Private болгосон
};

void employees::add() {
    number = 0;
    name = "bat";
    position = "manager";
    work_time = 8;
}

void employees::read() {
    cout << "Ajilchinii dugaar oruulna uu: ";
    cin >> number;
    cout << "Neree oruulna uu: ";
    cin >> name;
    cout << "Alban tushaalaa oruulna uu: ";
    cin >> position;
    cout << "Ajilsan tsag aa oruulna uu: ";
    cin >> work_time;
}

void employees::print() {
    cout << "Dugaar: " << number << endl;
    cout << "Ner: " << name << endl;
    cout << "Alban tushaal: " << position << endl;
    cout << "Ajilsan tsag: " << work_time << endl;
}

// Цалин бодох функц (position == "boss" үед salary_boss() дуудна)
float employees::salary() {
    if (position == "boss") {
        return work_time * 10000 + salary_boss();
    }
    return work_time * 10000;
}

// Захирлын нэмэлт цалин бодох функц (private)
float employees::salary_boss() {
    return work_time * 20000; // Захирлын нэмэлт урамшуулал
}

bool employees::increase_work_time(float hours) {
    if (hours > 0 && hours <= 24) {
        work_time += hours;
        return true;
    }
    return false;
}

int main() {
    employees emp, emp1;

    emp.add();  
    emp.print();
    emp1.read();
    emp1.print();

    // Цалин хэвлэх
    cout << "Tsalin: " << emp.salary() << endl;
    cout << "Tsalin: " << emp1.salary() << endl;
    return 0;
}
