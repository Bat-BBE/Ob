#include <iostream>
#include <string>
using namespace std;

class employees {
private:
    int number;
    string name;
    string position;
    int work_time;

    // Захирлын цалин тооцоолох private функц
    float salary_boss() {
        return work_time * 20000;
    }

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

    // Устгагч функц
    ~employees() {
        cout << "Employee object " << name << " is being deleted" << endl;
    }

    // Setter функцууд
    void setNumber(int num) { number = num; }
    void setName(string n) { name = n; }
    void setPosition(string pos) { position = pos; }
    void setWorkTime(int time) { work_time = time; }

    // Getter функцууд
    int getNumber() { return number; }
    string getName() { return name; }
    string getPosition() { return position; }
    int getWorkTime() { return work_time; }

    // Ажилчны мэдээллийг нэмэх
    void add() {
        number = 0;
        name = "bat";
        position = "manager";
        work_time = 8;
    }

    // Ажилчны мэдээллийг унших
    void read() {
        cout << "Ajilchinii dugaar oruulna uu: ";
        cin >> number;
        cout << "Neree oruulna uu: ";
        cin >> name;
        cout << "Alban tushaalaa oruulna uu: ";
        cin >> position;
        cout << "Ajilsan tsag aa oruulna uu: ";
        cin >> work_time;
    }

    // Ажилчны мэдээллийг хэвлэх
    void print() {
        cout << "Dugaar: " << getNumber() << endl;
        cout << "Ner: " << getName() << endl;
        cout << "Alban tushaal: " << getPosition() << endl;
        cout << "Ajilsan tsag: " << getWorkTime() << endl;
    }

    // Цалин тооцоолох
    float salary() {
        if (position == "boss") {
            return work_time * 10000 + salary_boss();
        }
        return work_time * 10000;
    }

    // Ажилчны ажлын цаг нэмэх
    bool increase_work_time(float hours) {
        if (hours > 0 && hours <= 24) {
            work_time += hours;
            return true;
        }
        return false;
    }
};

// Цалингаар нь эрэмбэлнэ
void selectionSort(employees workers[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (workers[i].salary() > workers[j].salary()) {
                employees temp = workers[i];
                workers[i] = workers[j];
                workers[j] = temp;
            }
        }
    }
}

int main() {

    // Хүснэгт үүсгэх
    employees workers[5];

    // Хүснэгтэнд утга онооно
    workers[0].setNumber(1);
    workers[0].setName("Bat");
    workers[0].setPosition("Manager");
    workers[0].setWorkTime(8);

    workers[1].setNumber(2);
    workers[1].setName("Saruul");
    workers[1].setPosition("Developer");
    workers[1].setWorkTime(7);

    workers[2].setNumber(3);
    workers[2].setName("Tungalag");
    workers[2].setPosition("Designer");
    workers[2].setWorkTime(6);

    workers[3].setNumber(4);
    workers[3].setName("Bold");
    workers[3].setPosition("Boss");
    workers[3].setWorkTime(9);

    workers[4].setNumber(5);
    workers[4].setName("Tsetseg");
    workers[4].setPosition("Steward");
    workers[4].setWorkTime(8);

    // Ажилчдын мэдээллийг хэвлэх
    cout << "Ankhnii ajilchidiin medeelel: " << endl;
    for (int i = 0; i < 5; i++) {
        workers[i].print();
        cout << workers[i].getName() << " Tsalin: " << workers[i].salary() << endl << endl;
    }

    // Цалингаар эрэмбэлэх
    selectionSort(workers, 5);

    // Эрэмбэлэгдсэн хүснэгтийг хэвлэнэ
    cout << "Tsalingaar n erembelsen: " << endl;
    for (int i = 0; i < 5; i++) {
        workers[i].print();
        cout << workers[i].getName() << " Tsalin: " << workers[i].salary() << endl << endl;
    }

    return 0;
}




    