#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));

    int number1 = rand() % 10;
    int number2 = rand() % 10;

    if (number1 < number2) {
        int temp = number1;
        number1 = number2;
        number2 = temp;
    }
    
    int difference = (number1 - number2);
    cout << "What is " << number1 << " - " << number2 << "? ";
    int input;
    cin >> input;

    if(input == difference) {
        cout << "Your guess is correct!";
    }
        else{
            cout << "Your guess is wrong" << endl;
            cout << "The correct number was " << difference;
        }

    return 0;


}