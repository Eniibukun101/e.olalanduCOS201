#include <iostream>
using namespace std;

int main() {
    cout <<"Enter an integer" << endl;
    int x;
    cin >> x;

    if (x % 5 == 0){
        cout << "HiFive" << endl;
    }
    
    if (x % 2 ==0){
        cout << "HiEven" << endl;
    }

    return 0;
}