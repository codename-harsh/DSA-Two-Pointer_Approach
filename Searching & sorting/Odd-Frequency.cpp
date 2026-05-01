#include<iostream>
#include<vector>
using namespace std;

int find(vector<int> a)
{
        int l = 0, r = a.size()-1;
while(l<=r)
{
    int mid = l + (r-l)/2;
    if(l == r) return a[l] ;
    // now checking the index whether it is poisitive or not ...
    if(mid % 2 == 0 )
    { // even ...
        if(mid +1 < a.size() && a[mid] == a[mid + 1]) // bound check is must !
        { // right search 
            l = mid +2; // +2 kyuki ham already mid +1 ko check kr chuke hain ...
        }
        else
        {
            r = mid;  // kya pata ye mid wala hi answer ho 
        }

    }
    else // odd...
    {
        if(a[mid] == a[mid-1]){// right search 
            l = mid + 1; // bas ek hi aage badhna he usual tareeke se 2 ki zrurat nahi ...
         }
        else
        {
            r = mid-1;
        }
    }
}
return -1;
}

int main () {
vector<int> a = {-1,-1,2,2,3,3,4,5,5,6,6};
int ans = find(a);
cout<<"The index where the odd frequency element occured is : "<< ans <<" and the value is : "<< a[ans];
    return 0;
}