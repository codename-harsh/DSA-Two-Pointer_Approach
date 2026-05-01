//Catch -> We can treat the elements value as index // 
#include<iostream>
#include<vector>
using namespace std;

void find(int *a, int n){
    vector<bool> seen(n+1, false);
    for(int i=0; i<n; i++){
        int idx = a[i];
        if(idx>=1 && idx<=n){
            seen[idx] = true ;
        }
    }
    cout<<"Missing number is : ";
    for(int i=0; i<n;i++){
        if(seen[i]!= true){
            cout<<i<<" ";
        }
    }
}

int main () {
int n; cout<<"Enter the number of elements : "; cin>>n;
int a[n]; cout<<"Enter the elements accordingly :  "<<endl;
for(auto &val: a){
    cin>>val;
}
find(a, n);
    return 0;
}