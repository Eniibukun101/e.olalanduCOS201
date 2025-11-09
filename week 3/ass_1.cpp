#include <iostream>
using namespace std;

int main(){
    cout <<"Enter a number!" << endl;
    int x;
    cin >>x;

    cout <<"Enter a second number!"<< endl;
    int y;
    cin >>y;

    int sum;
    int diff;
    int prod;

    sum = x +y;
    diff = x -y;
    prod = x*y;

    cout <<"The sum of the numbers is "<<sum<<", their difference is "<<diff<<", and their product is "<<prod <<endl;
}