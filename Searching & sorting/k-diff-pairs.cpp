#include<iostream>
#include<set>
#include<algorithm>
#include<vector>
using namespace std;

int main () {
    int k ; cout<<"Enter the Difference : "<< endl;
    cin>> k;
int n; cout<<"Enter the size of array : "; cin>>n;
vector<int> a(n);
cout<<"Enter the elements accordingly : "<< endl;
for(auto &val: a){
    cin>>val;
}
set<pair<int, int>>ans; // to store the pairs ... set isliye kyuki duplicate pairs ko handle kr lega and edge cases nahi fasega hehe
sort(a.begin(), a.end());
int i = 0, j=1;
while(j < a.size()){
int diff = a[j] - a[i];
if(diff == k){
ans.insert({a[i], a[j]});
i++, j++;
}
else if(diff > k)
    i++;
else j++;
if( i == j)
    j++;
}

cout<<"The number of k diff pairs are : "<<ans.size();
    return 0;
}