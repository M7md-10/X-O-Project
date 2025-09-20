#include <iostream>
using namespace std;

char matrix[3][3]={'1','2','3','4','5','6','7','8','9'};
char player ='X';

void display() {

    cout<<"---------\n";
    for(int r=0;r<3;r++) {
        cout<<"| ";
        for(int c=0;c<3;c++) {
            cout<<matrix[r][c]<<" ";
        }
        cout<<"|";
        cout<<"\n";
    }
    cout<<"---------\n";
}
void replace() {
    char pos;
    cout<<"Enter your position ("<<player<<")\n";
    cin>>pos;
    for(int r=0;r<3;r++) {
        for(int c=0;c<3;c++) {
            if (matrix[r][c]==pos) {
                matrix[r][c]=player;
                break;
            }
        }
    }
    if (player=='X') {
        player='O';
    }else player='X';
}
char CheckWinner() {
    int x=0, o=0 ,counter=0;

    for (int r=0;r<3;r++) {
        for (int c=0;c<3;c++) {
            if (matrix[r][c]=='X') x++;
            else if (matrix[r][c]=='O') o++;

            if (x==3) return 'X';
            if (o==3) return 'O';
        }
        x=0 , o=0;
    }

    for (int c=0;c<3;c++) {
        for (int r=0;r<3;r++) {
            if (matrix[r][c]=='X') x++;
            else if (matrix[r][c]=='O') o++;

            if (x==3) return 'X';
            if (o==3) return 'O';
        }
        x=0 , o=0;
    }

    if (matrix[0][0]=='X'&&matrix[1][1]=='X'&&matrix[2][2]=='X') {
        return 'X';
    }
    if (matrix[0][0]=='O'&&matrix[1][1]=='O'&&matrix[2][2]=='O') {
        return 'O';
    }
    if (matrix[0][2]=='X'&&matrix[1][1]=='X'&&matrix[2][0]=='X') {
        return 'X';
    }
    if (matrix[0][2]=='O'&&matrix[1][1]=='O'&&matrix[2][0]=='O') {
        return 'O';
    }


    for (int r=0;r<3;r++) {
        for (int c=0;c<3;c++) {
            if (matrix[r][c]!='X' && matrix[r][c]!='O') {
                counter++;
            }
        }
    }

    if (counter==0) return '=';

    return '*';

}
int main() {
    while (CheckWinner()=='*') {
        display();
        replace();
        CheckWinner();
    }
    display();
    if (CheckWinner()=='X')
        cout<<"\n the winner is player X \n";
    else if (CheckWinner()=='O')
        cout<<"\n the winner is player O \n";
    else if (CheckWinner()=='=')
        cout<<"\n no winner \n";
    return 0;
}
