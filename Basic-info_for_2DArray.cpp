#include<iostream>
#include<vector>
using namespace std;

int main () {
int m, n;
cout<<"enter the number of rows and col respectively : "<< endl;
cin>>m>>n;
vector<vector<int> > a(m, vector<int>(n));
cout<<endl<<"Enter the elemments :"<<endl;
for(int i = 0; i<a.size() ; i++)
{
    for(int j = 0; j<a[i].size() ; j++)
    {
        cin>>a[i][j];
    }
}
cout<<endl<<"The input was : "<<endl;
for(int i =0; i<a.size();i++){
    for(int j =0;j<a.size();j++){
        cout<<a[i][j]<<" ";
    }
    cout<<endl;
}
// fncn ass -> int c = fun(a,m,n);
    return 0;
}

// 