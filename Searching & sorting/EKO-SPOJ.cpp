#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int isPossibleSol(vector<int> a, int m, int mid )
{
    int sum = 0;
    for(int i=0; i<a.size(); i++)
    {
        if(a[i] > mid){
            sum += a[i] - mid;
        }
    }
return sum >= m; // this means ki if this is true then true return (1) hoga warna false (0) // 
}

int main () {
int n, m; cout<<"Enter the number of trees and the height of sawblade : "<< endl;
cin>>n>>m;
vector<int> a(n);
for(auto &val: a)
        cin>>val;
    int l =0 , r = *max_element(a.begin(), a.end());
    int ans = -1;
    while(l<=r)
    {
        int mid = l + (r-l)/2;
        if(isPossibleSol(a, m, mid)) {
            ans = mid;
            l = mid+1;
        }
        else   
            r = mid-1;
    }
    return 0;
}