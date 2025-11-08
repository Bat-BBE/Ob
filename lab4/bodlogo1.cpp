#include <iostream>
using namespace std;

class employees {
    private:
        int number;
        string name;
        string position;
        int work_time;
    public:
        // Анхдагч байгуулагч
        employees() {
            number = 0;
            name = "bat";
            position = "manager";
            work_time = 8;
        }

        // Параметртэй байгуулагч
        employees(int num, string n, string pos, int time) {
            number = num;
            name = n;
            position = pos;
            work_time = time;
        }
        void add();
        void read();
        void print();
        float salary();
        bool increase_work_time(float hours);

    private:
        float salary_boss();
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

float employees::salary() {
    if(position != "boss") {
        return work_time * 10000;
    }
    return work_time * 10000 + salary_boss();
}

float employees::salary_boss() {
    return work_time * 20000;
}

bool employees::increase_work_time(float hours) {
    if (hours > 0 && hours <= 24) {
        work_time += hours;
        return true;
    }
    return false;
}

int main() {
    employees emp;  // Анхдагч байгуулагчийг ашиглаж байна
    emp.print();

    employees emp1(1, "dorj", "boss", 10);  // Параметртэй байгуулагчийг ашиглаж байна
    emp1.print();

    emp1.read();
    emp1.print();

    cout << "Ajilsan tsagiig nemegduuleh: " << emp1.increase_work_time(1) << endl;
    cout << "Tsalin: " << emp1.salary() << endl;
    emp1.print();

    return 0;
}
