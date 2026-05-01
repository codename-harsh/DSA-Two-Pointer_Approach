#include<iostream>
#include<vector>
using namespace std;

int fd(vector<int> &a){
while(a[0] != a[a[0]]){
    swap(a[0], a[a[0]]); // we are treating elements value as their indexes ...  assuming that the range is [1,n]
}
return a[0];
}

int main () {
    int n;
    cout<<"Enter the size :";
    cin>>n;
    vector<int> a(n);
    cout<<"Enter the  sequential elements : "<<endl;
    for(auto &val : a){
        cin>>val;
    }
    int ans = fd(a);
    cout<<endl<<"The duplicate element is :"<<ans;


    return 0;
} 