#include<iostream>
#include<vector>
using namespace std;

int BinSearch(vector<int> a, int target ) {
    int l = 0, r = a.size()-1;
    while(l<=r)
    {
        int mid = l+(r-l)/2;
        if(a[mid] == target) return mid;
        else if(mid-1 >=0 && a[mid-1] == target ) return mid-1;
        else if(mid+1>=0 && a[mid+1] == target ) return mid+1;
        else if(a[mid] > target) r = mid-2;
        else l = mid +2;
    }
    return -1;
}

int main () {
int n; cout<<"Enter the number of elements : ";
cin>>n;
vector<int> a(n);
cout<<"Enter the elements accordingly : "<<endl;
for(auto &val  : a){
    cin>>val;
}
int target ; cout<<"Enter the target :"; cin>>target;
int ans = BinSearch(a, target);
cout<<"The index of "<<target<<"is : "<<ans;
    return 0;
}