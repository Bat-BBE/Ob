#include<iostream>      //C ++ стандарт санг оруулж байгаа
using namespace std;    //std namespace-г ашиглахыг зааж өгч байгаа бөгөөд cin, cout функц шууд ашиглаж болно

int max3(int a, int b, int c){  //max3 функц нь гурван тооны хамгийн их утгыг олох функц юм
    int max = a;    //max хувьсагчийг зарлаж анхны утгийг a-г оноож өгнө
    if(b > max) max = b;    //b тоо max-аас их эсэхийг шалгаж, хэрэв тийм бол max-д b-г онооно
    if(c > max) max = c;    //c тоо max-аас их эсэхийг шалгаж, хэрэв тийм бол max-д c-г онооно
    return max;     //max-г буцаана
}
int main(){             //main функцийг эхлүүлж байгаа
    int a, b, c;        //гурван бүхэл тоог зарлаж байга
    cout<<"Gurvan too oruulna uu: " ;       //гурван тоо оруулахыг хүссэн мессеж хэвлэнэ
    cin>>a>>b>>c;       //хэрэглэгчээс гурван тоог оруулахыг хүснэ
    int max = max3(a, b, c);    //max3 функц ашиглан гурван тооны хамгийн их утгыг олох

    cout<<"Hamgiin ih too: "<<max<<endl;    //хамгийн их тоог хэвлэж байна, endl шинэ мөрнөөс эхлүүлнэ
    cout << " *\n * * \n * * * \n * * * * " <<endl<<" * * * * *" << endl;
    return 0;   //main функцийг дуусгаж, програм амжилттай дууссан гэдгийг илтгэх 0 утгыг буцаана

}
// #include <iostream> 
// using namespace std; 

// void swapArr(int arr[], int size) { 
//     arr[0] = 10;  // Хүснэгтийн анхны элементийг өөрчилнө 
// } 
// int main() { 
//     int arr[] = {1, 2, 3}; 
//     swapArr(arr, 3);  // 'arr' хүснэгтэд өөрчлөлт орно 
//     cout << "arr[0]: " << arr[0];  // arr[0] нь 10 болсон 

//     cout << " *\n * * \n * * * \n * * * * " <<endl<<" * * * * *" << endl;
//     return 0; 
// } 