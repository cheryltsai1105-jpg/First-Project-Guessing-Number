#include <iostream> //for cout and cin 
#include <cstdlib> //for rand() and srand()
#include <ctime> //for time

using namespace std;

//make the most simple game possible 
int main() {
    int N;
    int NT;
    int FN;
    int G;
    int T;
    int H;
    int max;
    int min;
    srand(time(0));
    cout << "First Game: Guess the number!" << endl;
    cout << "Choose a number from 1 - 5:" << endl;
    cin >> N;
    cout << "Choose a number from 6 - 10:" << endl;
    cin >> NT;
    FN = (N + NT)*6 + 7 - 10;
    max = (rand() % 9) + 1; //1-10
    min = 10 - max;
    cout << "Guess the number in 3 tries. It is between: " << FN - min << " and " << FN + max << endl;
    cout << "First Guess:";
    cin >> G;
    if(G == FN) {
        cout << "Great job! It's right!" << endl;
        return 0;
    }
    else{ cout << "Try again!" << endl;}

    cout << "Second Guess:";
    cin >> T;
    
    if(T == FN) {
        cout << "Great job! It's right!" << endl;
        return 0;
    }
    else{ cout << "Try again! One more try..." << endl;}
    cout << "Third Guess:";
    cin >> H;
    if(H == FN) {
        cout << "Yay, you got it!" << endl;
        return 0;
    }
    else{ cout << "Oops, incorrect. The correct number was:" << FN << endl;}
    cout << "Good luck next time!";
    return 0;
  
}