#include <iostream>
#include <cstring>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

// template class duriin ugugdliin turul ashiglasan
template <class BBE>
class Linkedlist {
private:
    // butets node uusgesen
    struct Node {
        BBE data;   //ugugdul
        Node* next;     //daraagiin zaah haygan huvisagch
        Node(BBE val): data(val), next(nullptr){}
    };
    
    Node* head;   //tolgoi zaana
    int size;       //hemjee
public:
    //baiguulagch
    Linkedlist() : head(nullptr), size(0) {}
    //ustgagch
    ~Linkedlist() {
        while(head != nullptr){
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
    //hamgiin suuld element oruulna
    void add(BBE t){
        if(head == nullptr){
            head = new Node(t);
        } else{
            //suuld haygiig n hadgalna
            Node* c = head;
            while(c->next != nullptr){
                c = c->next;
            }
            c->next = new Node(t);
        }
        // hemjeeg nemne
        size++;
    }
    // tuhain index-t element oruulna
    void insert(BBE t, int index){
        // shalgah index
        if(index < 0 || index > size) {
            cout<<"Buruu index oruulsan baina"<<endl;
            return;
        }
        // ehnii element bol
        if(index == 0) {
            Node* new_node = new Node(t);
            new_node->next = head;
            head = new_node;
        } else {
            // index olno
            Node* c = head;
            for(int i=0; i<index-1; i++){
                c = c->next;
            }
            // oruulna zaaj bui haygiig tohiruulna
            Node* new_node = new Node(t);
            new_node->next = c->next;
            c->next = new_node;
        }
        size++;
    }
    // negend nuguug n onooj uguh (sort hiihed ashiglasan)
    void set(int index, BBE value) {
        // index shalgana
        if (index < 0 || index >= size) return;
        Node* c = head;
        for(int i=0; i<index; i++) {
            c = c->next;
        }
        // haygiig onooj ugnu
        c->data = value;
    } 
    // tuhain index baigaa haygiig butsaana
    BBE get(int index) {
        // index shalgana
        if (index < 0 || index >= size) {
            cout << "Buruu index baina"<<endl;
            return nullptr; 
        }
        // index oloh davtalt
        Node * c = head;
        for(int i=0; i<index; i++) {
            c = c->next;
        }
        return c->data;
    }
    // index baigaa elementiig ustgana
    void deleteAt(int index){
        // index shalgana
        if (index < 0 || index >= size) {
            cout << "Buruu index baina"<<endl;
            return;
        }
        // ehnii element baival
        if(index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
        } else {
            // elementiig olono 
            Node* c = head;
            for(int i=0; i<index-1; i++){
                c = c->next;
            }
            // daraagiin elementiin haygiig hadgalna
            // delete hiin ustgah buyu chuluulnu
            Node* temp = c->next;
            c->next = temp->next;
            delete temp;
        }
        // hemjeeg -1 bagasgana
        size--; 
    }
    // urt avna
    int length(){
        return size;
    }
};
// shape class uusgesen
class Shape {
protected:
    // gishuun ugugdul
    // name - durs ner
    char* name;
public:
    // baiguulagch
    Shape(const char* name) {
        cout<<"Shape baiguulagch function ajilsan"<<endl;
        this->name = new char[strlen(name) + 1];
        strcpy(this->name, name);
    }
    // ustgagch - virtual
    virtual ~Shape() {
        cout << "Ustgasan shape: " << name << endl;
        delete[] name;
    }
    // jinhene hiisver function
    virtual void print() = 0;
};
// 2DShape class - Shape class-aas udamshuulsan
class Shape2D : public Shape {
protected: 
    // taliin too, untsugch bj bolnoo
    int vertex;
public: 
    // tuviin x, y tseg 
    double center_x;
    double center_y;
    // taliin urt (toirog radius)
    double length;
    // untsugyn x, y coordinate
    double** coordinate;
public:
    // baiguulagch
    Shape2D(const char* name, double x, double y, double l, int v) 
        : Shape(name), center_x(x), center_y(y), length(l), vertex(v) {
            cout<<"2DShape baiguulagch function ajilsan"<<endl;
            coordinate = nullptr;
        }
    // ustgagch
    virtual ~Shape2D() {
        if (coordinate != nullptr) {
            for (int i = 0; i < vertex; i++) {
                delete[] coordinate[i];
            }
            delete[] coordinate;
        }
        cout << "Ustgasan Shape2D: " << name << endl;
    }
    // jinhene hiisver function
    virtual double area() = 0;
    virtual double perimeter() = 0;
    virtual void coordinates() = 0;
    // virtual function print
    virtual void print() {
        cout << "       Name: " << name << endl;
    }
};
// circle class Shape2D udamshuulsan
class Circle : public Shape2D {
public:
    // baiguulagch
    Circle(const char* name, double center_x, double center_y, double radius)
        : Shape2D(name, center_x, center_y, radius, 1) {
            cout<<"Circle baiguulagch function ajilsan"<<endl;
            coordinates();
        }
    // talbai oloh function
    double area() {
        return M_PI * length * length;
    }
    // perimeter oloh function
    double perimeter() {
        return 2 * M_PI * length;
    }
    // coordinates tootsoh
    void coordinates() {
        if(coordinate != nullptr) {
            delete[] coordinate[0];
            delete[] coordinate;
        }
        coordinate = new double*[1];
        coordinate[0] = new double[2];
        coordinate[0][0] = center_x;
        coordinate[0][1] = center_y;
    }
    // hevleh function
    void print() {
        Shape2D::print();
        cout << "       Area: " << area() << endl;
    }
    // ustgagch function
    ~Circle() {
        cout << "Ustgasan Circle: " << name << endl;
    }
};
// Square class - Shape2D udamshuulsan
class Square : public Shape2D {
public:
    // baiguulagch 
    Square(const char* name, double center_x, double center_y, double side_length)
        : Shape2D(name, center_x, center_y, side_length, 4) {
            cout<<"Square baiguulagch function ajilsan"<<endl;
            coordinates();
        }
    // coordinate tootsooloh
    void coordinates() {
        if(coordinate != nullptr) {
            for (int i = 0; i < 4; i++) {
                delete[] coordinate[i];
            }
            delete[] coordinate;
        }
        
        coordinate = new double*[4];
        for (int i = 0; i < 4; i++) {
            coordinate[i] = new double[2];
        }
    
        double half = length / 2;
        coordinate[0][0] = center_x - half;
        coordinate[0][1] = center_y + half;
        
        coordinate[1][0] = center_x + half;
        coordinate[1][1] = center_y + half;
        
        coordinate[2][0] = center_x + half;
        coordinate[2][1] = center_y - half;
        
        coordinate[3][0] = center_x - half;
        coordinate[3][1] = center_y - half;
    }
    // talbai oloh function
    double area() {
        return length * length;
    }
    // perimeter oloh function
    double perimeter() {
        return 4 * length;
    }
    // hevleh function
    void print() {
        Shape2D::print();
        cout << "       Area: " << area() << endl;
    }
    // ustgagch
    ~Square() {
        cout << "Ustgasan Square: " << name << endl;
    }
};
//Triangle class - Shape2D udamshuulsan
class Triangle : public Shape2D {
public:
    // baiguulagch
    Triangle(const char* name, double center_x, double center_y, double side_length)
        : Shape2D(name, center_x, center_y, side_length, 3) {
            cout<<"Triangle baiguulagch function ajilsan"<<endl;
            coordinates();
        }
    // coordinate tootsooloh
    void coordinates() {
        if(coordinate != nullptr) {
            for (int i = 0; i < 3; i++) {
                delete[] coordinate[i];
            }
            delete[] coordinate;
        }
        
        coordinate = new double*[3];
        for (int i = 0; i < 3; i++) {
            coordinate[i] = new double[2];
        }
        
        double height = (sqrt(3) / 2) * length;
        coordinate[0][0] = center_x;
        coordinate[0][1] = center_y + (height / 1.5);
        
        coordinate[1][0] = center_x - length / 2;
        coordinate[1][1] = center_y - (height / 3);
        
        coordinate[2][0] = center_x + length / 2;
        coordinate[2][1] = center_y - (height / 3);
    }
    // talbai oloh function
    double area() {
        return (sqrt(3)/4) * length * length;
    }
    // perimeter oloh function
    double perimeter() {
        return 3 * length;
    }
    // hevleh function
    void print() {
        Shape2D::print();
        cout << "       Area: " << area() << endl;
    }
    // ustgagch
    ~Triangle() {
        cout << "Ustgasan Triangle: " << name << endl;
    }
};
// talbaigaar erembeleh selection sort ashiglasan function
void selectionSort(Linkedlist<Shape2D*>& shapes) {
    // shapes list urtiig avch baina
    int n = shapes.length();
    // davtalt
    for (int i = 0; i < n - 1; i++) {
        // hamgiin baga index
        int min_idx = i;
        // davhar davtalt
        for (int j = i + 1; j < n; j++) {
            // talbaigaar n jishne
            if (shapes.get(j)->area() < shapes.get(min_idx)->area()) {
                // baga baigaa index hadgalna
                min_idx = j;
            }
        }
        // i n min_idx ylgaatai bol swap hiine
        if (min_idx != i) {
            // temp uusgej i index hadgalj avna
            Shape2D* temp = shapes.get(i);
            // Linkedlist class set function ashiglaj utgyg uurchilnu
            shapes.set(i, shapes.get(min_idx));
            shapes.set(min_idx, temp);
        }
    }
}
int main() {
    // sanamsargui too uusgeh
    srand(time(0));
    // Shape2D turliin zaagch hadgaldag Linkedlist uusgeh
    Linkedlist<Shape2D*> shapes;
    // random durs uusgeh too
    int num = 20;
    cout << "Odoo " << num << " random shapes uusgene..." << endl;
    // random shapes uusgeh davtalt
    for(int i = 0; i < num; i++) {
        int j = rand() % 3;
        // ali tohirhiig uusgene
        if(j == 0) {
            shapes.add(new Circle("Circle", rand()%20, rand()%20, rand()%20 + 1));
        } else if(j == 1) {
            shapes.add(new Triangle("Triangle", rand()%20, rand()%20, rand()%20 + 1));
        } else {
            shapes.add(new Square("Square", rand()%20, rand()%20, rand()%20 + 1));
        }
    }
    // odoogiin medeelliig hevlene
    cout << "\nAnkhnii medeelel:" << endl;
    for(int i = 0; i < shapes.length(); i++) {
        shapes.get(i)->print();
    }
    // talbaigaar erembelne 
    selectionSort(shapes);
    // erembelsen medeelliig haruulna
    cout << "\nTalbaigaar erembelsen baidal:" << endl;
    for(int i = 0; i < shapes.length(); i++) {
        shapes.get(i)->print();
    }
    // sanah oig chuluulnu
    for(int i = 0; i < shapes.length(); i++) {
        delete shapes.get(i);
    }
    return 0;
}