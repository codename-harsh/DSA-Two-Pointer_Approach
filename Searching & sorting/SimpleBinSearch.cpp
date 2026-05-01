#include<iostream>
using namespace std;

int BinSearch(int a[4][4], int m, int n, int target){ 
int l=0, total = m*n;
int r = total - 1;
while(l <= r){
    int mid = (l+r)/2;
    int row = mid/n, col = mid%n;
    int element = a[row][col];
    if(element == target) return 1;
    else if (element > target){
        r = mid-1;
    }
    else if(element < target ){
        l = mid +1; 
    }
}
return 0;
}

int main () {
int m= 4, n=4;
int a[m][n];
cout<<"Enter the elements accordingly : "<< endl; 
for(int i =0;i<m;i++){
    for(int j =0; j<n ; j++){
        cin>>a[i][j];
    }
}
int target; cout<<"Enter the target element : "<<endl;
cin>>target;
int ans = BinSearch(a, m, n , target);
if(ans) cout<<"Found !!";
else cout<<"Not Found :/ ";
    return 0;
}