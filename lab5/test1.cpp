#include <iostream>
#include <cstring>
using namespace std;

class employees {
private:
    int number;
    char* name;
    char* position;
    int work_time;

    // Захирлын цалин тооцоолох private функц
    float salary_boss() {
        return work_time * 20000;
    }

public:
    // Анхдагч байгуулагч
    employees() {
        number = 0;
        setName("bat");
        setPosition("manager");
        work_time = 8;
    }

    // Параметртэй байгуулагч
    employees(int num, const char* n, const char* pos, int time) {
        number = num;
        setName(n);
        setPosition(pos);
        work_time = time;
    }
    // Хуулагч функц
    employees(const employees &e) {
        number = e.number;
        setName(e.name);
        setPosition(e.position);
        work_time = e.work_time;
    }
    
    // Устгагч функц
    ~employees() {
        cout << "Employee object " << name << " is being deleted" << endl;
        delete[] name;  // Санах ойг чөлөөлөх
        delete[] position;  // Санах ойг чөлөөлөх
    }

    // Setter функцууд
    void setNumber(int num) { number = num; }
    void setName(const char* n) {
        if(name != nullptr) {delete[] name;}  // Хуучин санах ойг чөлөөлөх
        name = new char[strlen(n) + 1];  // Шинэ санах ой нөөцлөх
        strcpy(name, n);  // Утга оноох
    }
    void setPosition(const char* pos) {
        if(position != nullptr) {delete[] position;}  // Хуучин санах ойг чөлөөлөх
        position = new char[strlen(pos) + 1];  // Шинэ санах ой нөөцлөх
        strcpy(position, pos);  // Утга оноох
    }
    void setWorkTime(int time) { work_time = time; }

    // Getter функцууд
    int getNumber() { return number; }
    const char* getName() { return name; }
    const char* getPosition() { return position; }
    int getWorkTime() { return work_time; }

    // Ажилчны мэдээллийг нэмэх
    void add() {
        number = 0;
        strcpy(name, "bat");
        strcpy(position, "manager");
        work_time = 8;
    }

    // Ажилчны мэдээллийг унших
    void read() {
        char tempName[20], tempPosition[10];
        cout << "Ajilchinii dugaar oruulna uu: ";
        cin >> number;
        cout << "Neree oruulna uu: ";
        cin >> tempName;
        cout << "Alban tushaalaa oruulna uu: ";
        cin >> tempPosition;
        cout << "Ajilsan tsag aa oruulna uu: ";
        cin >> work_time;

        setName(tempName);
        setPosition(tempPosition);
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
        if (strcmp(position, "boss") == 0) {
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
    // Объектыг хуулбарлах
    void copy(const employees &e) {
        number = e.number;
        setName(e.name);
        setPosition(e.position);
        work_time = e.work_time;
    }
};

// Нэрээр нь эрэмбэлэх (Selection sort)
void sortByName(employees workers[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(workers[j].getName(), workers[minIndex].getName()) < 0) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            employees temp;
            temp.copy(workers[i]);
            workers[i].copy(workers[minIndex]);
            workers[minIndex].copy(temp);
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
        cout << endl;
    }

    // Нэрээр нь эрэмбэлэх
    sortByName(workers, 5);

    // Эрэмбэлэгдсэн хүснэгтийг хэвлэх
    cout << "\nNereer n erembelsen medeelel: " << endl;
    for (int i = 0; i < 5; i++) {
        workers[i].print();
        cout << endl;
    }

    return 0;
}