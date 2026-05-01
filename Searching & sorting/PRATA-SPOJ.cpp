#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int isPossible(vector<int> a, int p, int mid ) {
    int c = 0; // intial paratha count
    for(int i = 0; i<a.size(); i++){
        int rank = a[i], j =1, time = 0;
        while(true) {
            if(time + j* rank <= mid ){
                c++;
                time += j*rank;
                j++;
            }
            else break;
        }
if(c >= p)
        return true;
    }
}

int main () {
    int t; cout<<"Enter the number of test cases : "; cin>>t;
    int p; cout<<"Enter the number of Pratas needed : "; cin>>p;

int n ; cout<<"Enter the number of cooks  : ";
cin>>n ;
vector<int> a(n);
cout << "Enter the ranks of cooks : ";
for(auto &val : a)  
        cin>>val;
int l=0, high = *max_element(a.begin(), a.end()), ans = -1;
int r = high * ((p * (p+1)) / 2);

while(l<=r)
{
int mid = l + ( r - l ) / 2;
if(isPossible(a, p, mid)){
    ans = mid;
    r = mid-1;    
}
else 
    l = mid+1;
}
cout<<"The minimum time for the cooks to complete the order is : "<< ans << endl;
    return 0;
}