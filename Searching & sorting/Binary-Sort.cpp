// ofc i already did ts in C... but ab yaha pe mai StL wala de dunga bas baki main logic wlaa chaiye oh binary searchh in c wala dekho ...
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main() {
    // vector<i[nt> a = {1,2,2,4,5,5,6,3,4,5,6};
    // if(binary_search(a.begin(), a.end(),5)){
    //     cout<<"Found it..";
    // }
    // else cout<<"Not Found";

    int a[7] = {1,2,3,4,5,6,7};
    int size = 7;
    if(binary_search(a,a+size,7)){
        cout<<"Found it...";
    }
    else cout<<"Not Found ";
    return 0;
}