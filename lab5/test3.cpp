#include <iostream>
#include <cstring>
using namespace std;

class employees {
private:
    int number;
    char* name;
    char* position;
    int work_time;

    float salary_boss() {
        return work_time * 20000;
    }

public:
    employees() {
        number = 0;
        setName("bat");
        setPosition("manager");
        work_time = 8;
    }

    employees(int num, const char* n, const char* pos, int time) {
        number = num;
        setName(n);
        setPosition(pos);
        work_time = time;
    }

    employees(const employees &e) {
        number = e.number;
        setName(e.name);
        setPosition(e.position);
        work_time = e.work_time;
    }

    ~employees() {
        cout << "Employee object " << name << " is being deleted" << endl;
        delete[] name;
        delete[] position;
    }

    void setNumber(int num) { number = num; }
    void setName(const char* n) {
        if(name != nullptr) {delete[] name;}
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }
    void setPosition(const char* pos) {
        if(position != nullptr) {delete[] position;}
        position = new char[strlen(pos) + 1];
        strcpy(position, pos);
    }
    void setWorkTime(int time) { work_time = time; }

    int getNumber() { return number; }
    const char* getName() { return name; }
    const char* getPosition() { return position; }
    int getWorkTime() { return work_time; }

    void add() {
        number = 0;
        strcpy(name, "bat");
        strcpy(position, "manager");
        work_time = 8;
    }

    void read(int workIDs[], int size) {
        char tempName[20], tempPosition[10];
        bool dav = false;

        do {
            cout << "Ajilchinii dugaar oruulna uu: ";
            cin >> number;
            // Давхар ID шалгах
            dav = false;
            for (int i = 0; i < size; i++) {
                if (workIDs[i] == number) {
                    cout << "ID davhartsan baina, daraagiin ID oruulna uu." << endl;
                    dav = true;
                    break;
                }
            }
        } while (dav);
        cout << "Neree oruulna uu: ";
        cin >> tempName;
        cout << "Alban tushaalaa oruulna uu: ";
        cin >> tempPosition;
        cout << "Ajilsan tsag aa oruulna uu: ";
        cin >> work_time;
        setName(tempName);
        setPosition(tempPosition);
    }

    void print() {
        cout << "Dugaar: " << getNumber() << endl;
        cout << "Ner: " << getName() << endl;
        cout << "Alban tushaal: " << getPosition() << endl;
        cout << "Ajilsan tsag: " << getWorkTime() << endl;
    }

    float salary() {
        if (strcmp(position, "boss") == 0) {
            return work_time * 10000 + salary_boss();
        }
        return work_time * 10000;
    }

    bool increase_work_time(float hours) {
        if (hours > 0 && hours <= 24) {
            work_time += hours;
            return true;
        }
        return false;
    }

    void copy(const employees &e) {
        number = e.number;
        setName(e.name);
        setPosition(e.position);
        work_time = e.work_time;
    }
};

// Нэрээр нь эрэмбэлэх (Selection sort)
void sortByName(employees **workers, int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(workers[j]->getName(), workers[minIndex]->getName()) < 0) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            employees* temp = workers[i];
            workers[i] = workers[minIndex];
            workers[minIndex] = temp;
        }
    }
}

int main() {
    int n;
    cout << "Heden ajiltan nemeh ve: ";
    cin >> n;
    employees* workers[5+n];
    int workIDs[5 + n] = {0};  // ID давхардал шалгах массив

    // Эхний 5 ажилтныг үүсгэж, ID-г нь ажилтнуудын массив болон workIDs массивад оруулах
    workers[0] = new employees(1, "Bat", "Manager", 8);
    workIDs[0] = workers[0]->getNumber();

    workers[1] = new employees();
    workers[1]->setNumber(2);
    workers[1]->setName("Saruul");
    workers[1]->setPosition("Developer");
    workers[1]->setWorkTime(7);
    workIDs[1] = workers[1]->getNumber();

    workers[2] = new employees(3, "Tungalag", "Designer", 6);
    workIDs[2] = workers[2]->getNumber();

    workers[3] = new employees();
    workers[3]->setNumber(4);
    workers[3]->setName("Bold");
    workers[3]->setPosition("Boss");
    workers[3]->setWorkTime(9);
    workIDs[3] = workers[3]->getNumber();

    workers[4] = new employees(5, "Tsetseg", "Steward", 8);
    workIDs[4] = workers[4]->getNumber();

    // Ажилчдын мэдээллийг гараас авах ID давхардахгүйгээр нэмэх
    for (int i = 5; i < 5+n; i++) {
        workers[i] = new employees();
        workers[i]->read(workIDs, i);
        workIDs[i] = workers[i]->getNumber();
    }

    // Ажилчдын мэдээллийг хэвлэх
    cout << "Ankhnii ajilchidiin medeelel: " << endl;
    for (int i = 0; i < 5+n; i++) {
        workers[i]->print();
        cout << endl;
    }

    // Нэрээр нь эрэмбэлэх
    sortByName(workers, 5+n);

    // Эрэмбэлэгдсэн хүснэгтийг хэвлэх
    cout << "\nNereer n erembelsen medeelel: " << endl;
    for (int i = 0; i < 5+n; i++) {
        workers[i]->print();
        cout << endl;
    }

    // Санах ороны чөлөөлөлт
    for (int i = 0; i < 5+n; i++) {
        delete workers[i];
    }

    return 0;
}


