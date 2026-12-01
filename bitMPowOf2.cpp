#include <iostream>

using namespace std;

void checkPowOf2(int num){
    if(!(num & (num-1))){
        cout<<"Number is power of 2";
    } else {
        cout<<"Number is not power of 2";
    }
}

int main() {
    int num;
    cout<<"Enter the number to check power of 2 : ";
    cin>>num;
    checkPowOf2(num);
    return 0;
}