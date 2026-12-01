#include <iostream>

using namespace std;

int divide(int dividend, int divisor){
    if(dividend == INT32_MIN && divisor == -1) return INT32_MAX;
    bool negative = (dividend < 0) ^ (divisor < 0);
    long n = abs((long) dividend);
    long d = abs((long) divisor);
    long q = 0;
    while(n >= d){
        long currd = divisor;
        long multiple = 1;
        while(n >= (currd << 1)){
            currd <<= 1;
            multiple <<= 1;
        }
        n -= currd;
        q += multiple; 
    }
    if(negative) q = -q;
    return (int) q;
}

int main() {
    int dividend, divisor;
    cout<<"Enter the value of dividend : ";
    cin>>dividend;
    cout<<"Enter the value of divisor : ";
    cin>>divisor;
    int q = divide(dividend, divisor);
    cout<<"The resulting quotient is : "<<q;
    return 0;
}