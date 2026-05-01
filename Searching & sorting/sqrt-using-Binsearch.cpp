#include<iostream>
#include<vector>
using namespace std;

int square_root(int target)
{
    int l = 0, r = target, ans = -1;
    while(l<=r)
    {
        int mid = l + (r-l)/2;
        if(mid*mid > target ){ // left search
            r = mid-1;
        }
        else if(mid*mid < target){ //  store and right search 
            ans = mid;
            l = mid+1;
        }
        else if(mid*mid == target ){
            return mid ;
        }
    }
        return ans;
}

int main () {
// vector<int> a{1,2,3,4,5,6,7,8,9}; -> well u see yaha vector lene ki zrurat hi nahi thi 
int target ;
cout<<"Enter the number : ";
cin>>target;
int ans = square_root(target );
//if(ans != -1) cout<<ans;
double final = ans, step =0.1; 
int p; cout<<"Enter the number of floating precision digits : "<<endl;
cin>>p;
for(int i = 0; i<= p ; i++){
    for(double j = final; j*j <= target; j += step){
        final = j;
    }
    step /= 10;
}
cout<<"Final Answer is : " << final;
    return 0;
}