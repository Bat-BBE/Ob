#include <iostream>
using namespace std;

class employees {
private:
    int number;
    string name;
    string position;
    int work_time;

public:
    // Setter функц
    void setNumber(int num) {
        number = num; }
    void setName(string n) { name = n; }
    void setPosition(string pos) { position = pos; }
    void setWorkTime(int time) { work_time = time; }

    // Getter функц
    int getNumber() { return number; }
    string getName() { return name; }
    string getPosition() { return position; }
    int getWorkTime() { return work_time; }

    void add();
    void read();
    void print();
    float salary();

private:
    float salary_boss();
};
void employees::add() {
    setNumber(0);
    setName("bat");
    setPosition("manager");
    setWorkTime(8);
}

void employees::read() {
    int num, time;
    string n, pos;

    cout << "Ajilchinii dugaar oruulna uu: ";
    cin >> num;
    setNumber(num);

    cout << "Neree oruulna uu: ";
    cin >> n;
    setName(n);

    cout << "Alban tushaalaa oruulna uu: ";
    cin >> pos;
    setPosition(pos);

    cout << "Ajilsan tsag aa oruulna uu: ";
    cin >> time;
    setWorkTime(time);
}

void employees::print() {
    cout << "Dugaar: " << getNumber() << endl;
    cout << "Ner: " << getName() << endl;
    cout << "Alban tushaal: " << getPosition() << endl;
    cout << "Ajilsan tsag: " << getWorkTime() << endl;
}

float employees::salary() {
    if (getPosition() == "boss") {
        return getWorkTime() * 10000 + salary_boss();
    }
    return getWorkTime() * 10000;
}

float employees::salary_boss() {
    return getWorkTime() * 20000;
}

int main() {
    employees emp, emp1;

    emp.add(); 
    emp.print();

    emp1.read();
    emp1.print();

    cout << "Tsalin: " << emp.salary() << endl;
    cout << "Tsalin: " << emp1.salary() << endl;

    return 0;
}
