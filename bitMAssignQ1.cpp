#include <iostream>

using namespace std;

void clearBitsInRange(int num, int i, int j){
    int mask, mask1, mask2;
    mask1 = ~0 << (j+1);
    mask2 = (1<<i) - 1;
    mask = mask1 | mask2;
    cout<<"The number after clearing bit from range i to j is : "<<(num & mask);
}

int main() {
    int num, i, j;
    cout<<"Enter the number : ";
    cin>>num;
    cout<<"Enter the value of i : ";
    cin>>i;
    cout<<"Enter the value of j : ";
    cin>>j;
    clearBitsInRange(num, i, j);
    return 0;
}