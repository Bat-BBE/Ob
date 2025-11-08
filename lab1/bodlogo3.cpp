#include<iostream>     //C++ стандарт санг оруулж байна
using namespace std;   //std нэрийн зайг ашиглахыг зааж өгч байна

//Тэгш өнцөгтийн талбайг олох функц
double talbaiOloh(double urt, double urgun) {
    return urt * urgun;  //Тэгш өнцөгтийн талбайг тооцоолж байна
}

int main(){            //main функц эхлүүлнэ
    double urt, urgun; //Тэгш өнцөгтийн урт болон өргөн хувьсагчдыг зарласан
    cout << "Tegsh untsugtiin urt, urguniig oruulna uu: "; //Хэрэглэгчээс урт, өргөнийг оруулахыг хүссэн мессеж хэвлэнэ
    cin >> urt >> urgun;  //Хэрэглэгчээс урт ба өргөнийг оруулахыг хүснэ

    double talbai = talbaiOloh(urt, urgun);  //talbaiOloh функц ашиглан талбайг олно

    cout << "Tegsh untsugtiin talbai: " << talbai << endl;  //Талбайг хэвлэж байна
    return 0;         //Програмыг дуусгах, амжилттай гүйцэтгэсэн гэж илтгэх 0 утгыг буцаана
}
