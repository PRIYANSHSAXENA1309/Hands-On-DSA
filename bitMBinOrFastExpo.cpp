#include <iostream>

using namespace std;

float binOrFastExpo(float num, int pow){
    if(pow < 0){
        num=1/num;
        pow=-pow;
    }
    if(pow == 0) return 1;
    if(num == 0) return 0;
    if(pow == 1) return num;
    if(num == 1) return 1;
    if(num == -1 && pow%2==0) return 1;
    if(num == -1 && pow%2!=0) return -1;
    float ans = 1;
    while(pow>0){
        int lastBit = pow & 1;
        if(lastBit){
            ans *= num;
        }
        num *= num;
        pow = pow>>1;
    }
    return ans;
}

int main() {
    int num, pow;
    cout<<"Enter the number : ";
    cin>>num;
    cout<<"Enter the power : ";
    cin>>pow;
    float ans = binOrFastExpo(num, pow);
    cout<<"The ans is : "<<ans;
    return 0;
}