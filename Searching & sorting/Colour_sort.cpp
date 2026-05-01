#include<iostream>
#include<vector>
using namespace std;

int main () {
vector<int> a{1,0,0,1,2,1,2,0};
int l=0, m=0, h=a.size()-1;
while(m<=h)
{
    if(a[m] == 0)
    {
        swap(a[m],a[l]);
        l++;
        m++;
    }
    else if(a[m] == 1)
    {
        m++;
    }
    else
    {
        swap(a[m],a[h]);
        h--;
    }
}
cout<<"The array after getting sorted is: "<< endl;
for(auto val: a){
    cout<<val<<" ";
}
    return 0;
}