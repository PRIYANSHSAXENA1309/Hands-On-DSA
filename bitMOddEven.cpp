#include <iostream>

using namespace std;

void checkOddEven(int num){
    if(!(num & 1)){
        cout<<"Number is even";
    } else {
        cout<<"Number is odd";
    }
}

int main() {
    int num;
    cout<<"Enter the number to check even or odd : ";
    cin>>num;
    checkOddEven(num);
    return 0;
}