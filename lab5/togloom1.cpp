#include<iostream>
#include<time.h>
using namespace std;
 
void toglogch(char *zai);
void songolt(char *zai);
void computer(char *zai);
void printBoard(char *zai);
void winner(char *zai);
bool isDraw(char *zai);
 
int main(){
    char zai[9]={' ',' ',' ',' ',' ',' ',' ',' ',' '};
    srand(time(0)); // Initialize random seed once
    while (true) {
        printBoard(zai);
        songolt(zai);
        winner(zai);
        if (isDraw(zai)) {
            cout << "Tentslee!" << endl;
            break;
        }
        computer(zai);
        printBoard(zai);
        winner(zai);
        if (isDraw(zai)) {
            cout << "Tentslee!" << endl;
            break;
        }
    }
}
 
void printBoard(char *zai){
    cout<<endl;
    cout<<"     |"<<"     |"<<"     "<<endl;
    cout<<"  "<<zai[0]<<"  |  "<<zai[1]<<"  |  "<<zai[2]<<endl;
    cout<<"_____|"<<"_____|"<<"_____"<<endl;
    cout<<"     |"<<"     |"<<"     "<<endl;
    cout<<"  "<<zai[3]<<"  |  "<<zai[4]<<"  |  "<<zai[5]<<endl;
    cout<<"_____|"<<"_____|"<<"_____"<<endl;
    cout<<"     |"<<"     |"<<"     "<<endl;
    cout<<"  "<<zai[6]<<"  |  "<<zai[7]<<"  |  "<<zai[8]<<endl;
    cout<<"     |"<<"     |"<<"     "<<endl;
    cout<<endl;
}
 
void songolt(char *zai){
    int i;
    cout<<"Ta  1-9 hurtel songono uu: ";
    cin>>i;
    if (i > 0 && i <= 9 && zai[i-1] == ' '){
        zai[i-1] = 'X';
    } else {
        cout<<"Dahiad songono uu: ";
        songolt(zai);
    }
}
 
void computer(char *zai){
    int i;
    do {
        i = rand() % 9;
    } while (zai[i] != ' ');
    zai[i] = 'O';
}
 
void winner(char *zai){
    const int winPatterns[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // rows
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // columns
        {0, 4, 8}, {2, 4, 6}             // diagonals
    };
    for (int i = 0; i < 8; ++i) {
        if (zai[winPatterns[i][0]] != ' ' &&
            zai[winPatterns[i][0]] == zai[winPatterns[i][1]] &&
            zai[winPatterns[i][0]] == zai[winPatterns[i][2]]) {
            cout << (zai[winPatterns[i][0]] == 'X' ? "Ta yallaa" : "Computer yallaa") << endl;
            exit(0);
        }
    }
}
 
bool isDraw(char *zai) {
    for (int i = 0; i < 9; ++i) {
        if (zai[i] == ' ') {
            return false;
        }
    }
    return true;
}