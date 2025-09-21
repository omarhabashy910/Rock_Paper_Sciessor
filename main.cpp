#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> moves = {"Rock", "Paper", "Scissors"};

    srand(time(0));
    int randomIndex = rand() % moves.size();
    string randomMove = moves[randomIndex];
    cout << "Welecome to game!" << endl;
    cout << "Choose move : " <<endl << "1 - Rock" << endl << "2 - Paper" << endl << "3 - Scissors" << endl;
    int n;
    cin >> n;
    if(n == 1){
        if(randomMove == "Paper"){
            cout << "You Lost , AI chose Paper" << endl;
        }
        else if(randomMove == "Scissors"){
            cout << "You Win , AI chose Paper" << endl;
        }
        else{
            cout << "Draw" << endl;
        }
    }
    if(n == 2){
        if(randomMove == "Scissors"){
            cout << "You Lost , AI chose Scissors" << endl;
        }
        else if(randomMove == "Rock"){
            cout << "You Win , AI chose Rock" << endl;
        }
        else{
            cout << "Draw" << endl;
        }
    }
    if(n == 3){
        if(randomMove == "Rock"){
            cout << "You Lost , AI chose Rock" << endl;
        }
        else if(randomMove == "Paper"){
            cout << "You Win , AI chose Paper" << endl;
        }
        else{
            cout << "Draw" << endl;
        }
    }
    cout << "Computer chose: " << randomMove << endl;

    return 0;
}
