#include <iostream>

using namespace std;

void getIthBit(int &num, int bit){
    if((num & (1<<bit)) > 0){
        cout<<"The "<<bit<<"th bit is : 1\n";
    } else {
        cout<<"The "<<bit<<"th bit is : 0\n";
    }
}

void setIthBit(int &num, int bit){
    num = num | (1<<bit);
    cout<<"The "<<bit<<"th bit is set as 1.\n";
}

void clearIthBit(int &num, int bit){
    num = num & ~(1<<bit);
    cout<<"The "<<bit<<"th bit is cleared and made 0.\n";
}

void updateIthBit(int &num, int bit, int val){
    // One way is if val is 0 call clear function, if val is 1 call set function.
    num = num & ~(1<<bit);
    num = num | (val<<bit);
    cout<<"The "<<bit<<"th bit is updated to "<<val<<"\n";
}

void clearLastIBits(int &num, int bits){
    num = num & (~0<<bits);
    cout<<"The last "<<bits<<" bits are cleared and made 0.\n";
}

int main() {
    int num, bit, ch, val;
    cout<<"Enter the number : ";
    cin>>num;
    do{
        cout<<"1. get ith bit \n2. set ith bit \n3. clear ith bit \n4. update ith bit \n5. clear ith bit \n6. Exit \n";
        cin>>ch;
        switch(ch){
            case 1: cout<<"Enter ith bit : ";
            cin>>bit;
            getIthBit(num, bit);
            break;
            case 2: cout<<"Enter ith bit : ";
            cin>>bit;
            setIthBit(num, bit);
            break;
            case 3: cout<<"Enter ith bit : ";
            cin>>bit;
            clearIthBit(num, bit);
            break;
            case 4: cout<<"Enter ith bit : ";
            cin>>bit;
            cout<<"Enter the new value : ";
            cin>>val;
            updateIthBit(num, bit, val);
            break;
            case 5 : cout<<"Enter number of last bits to clear : ";
            cin>>bit;
            clearLastIBits(num, bit);
            break;
            case 6: ch = 0;
            break;
            default: cout<<"Enter valid choice. \n";
        }
    }while(ch != 0);
    return 0;
}