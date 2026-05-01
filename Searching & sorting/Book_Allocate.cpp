#include<iostream>
#include<numeric>
#include<vector>
using namespace std;

bool isSol(vector<int> a, int k , int mid )
{
    int sum = 0, c= 1;
    for(int i = 0 ; i< a.size(); i++) 
        {
            if(a[i] > mid ) return false ;
            if(sum + a[i] > mid)
            {
                    c++;
                    sum = a[i];
                if(c>k) return false ;
            }
            else sum += a[i]; 
        }
        return true ;
}

int main () {
        int n; cout<<"Enter size : "; cin>> n; 
        vector<int> a(n);
        int k ; cout<<"Enter the no. of students : "; cin>>k;
        cout<<"Enter the elements : \n";
        for(auto &val : a)
            {   
                cin>>val ;
            }
    // abhi hamko proper 0 se leke ye max tk ek search space mil gya hehe 
    int l = 0, r = accumulate(a.begin(), a.end(), 0); // using accumulate to calculate the sum of whole array at once 
    int ans = -1;
    while(l<=r) {
        int mid = l + (r-l)/2;
        if(isSol(a, k, mid))
        {
            ans = mid ;
            r = mid-1;
        }
        else l = mid+1;
    }
    
    cout<< "The minimum number of max pages that can be alloted to one student is : " << ans << endl;
    return 0;
}