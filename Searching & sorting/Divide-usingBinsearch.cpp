#include<iostream>
using namespace std;

int find(int dividend, int divisor )
{
    int ans = -1, l = 0, r = abs(dividend);
    while(l<=r) {
        int mid = l + (r-l)/2;
        if(abs(mid*divisor) == abs(dividend) ){
            ans =  mid ;
            break;
        }
        else if(abs(mid*divisor) > abs(dividend) ){
            // left search 
            r = mid-1;
        }
        else {
            ans = mid;
            l = mid+1;
        }
    }
    if(divisor <0 && dividend <0 || divisor >0 && dividend >0)
            return ans ;
            else return -ans;
}

int main () {
int dividend, divisor;
cout<<"Enter the dividend and divisor : ";
cin>>dividend>>divisor;
int ans = find(dividend, divisor);
cout<<"The answer would be : "<< ans;
    return 0;
}