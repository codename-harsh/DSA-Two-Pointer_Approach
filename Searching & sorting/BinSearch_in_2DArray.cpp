#include<iostream>
using namespace std;

int BinSearch(int a[][5], int m, int n, int target){ // array me col wale ka value dena compulsory hai otherwise nahi chlega T_T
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
    int a[5][5]={ {1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15},{16,17,18,19,20} };
    int m= 5, n=5;
int target; cout<<"Enter the target element : "<<endl;
cin>>target;
int ans = BinSearch(a, m, n , target);
if(ans) cout<<"Found !!";
else cout<<"Not Found :/ ";
    return 0;
}