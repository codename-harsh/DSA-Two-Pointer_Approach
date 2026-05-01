// dutch natonal flag problem //
#include<iostream>
#include<vector>
using namespace std;

int main () {
vector<int> a{1,-3,4,-6,3,2,-5};
int l=0, r=a.size()-1;
while(l<=r)
{
    if(a[l]<0) l++;
    else if(a[r]>0) r--;
    else{
        swap(a[l],a[r]);
        l++;
        r--;
    }
}
for(auto val: a){
    cout<<val<<" ";
}
    return 0;
}