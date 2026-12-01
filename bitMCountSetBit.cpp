#include <iostream>

using namespace std;

void countSetBit(int num){
    int sum = 0;
    while(num>0){
        int lastBit = num & 1;
        sum += lastBit;
        num = num>>1;
    }
    cout<<"Total number of set bits are : "<<sum;
}

int main() {
    int num;
    cout<<"Enter the number to count set bits : ";
    cin>>num;
    countSetBit(num);
    return 0;
}