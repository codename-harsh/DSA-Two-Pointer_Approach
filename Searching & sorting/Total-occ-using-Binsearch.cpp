#include <iostream>
#include <vector>
using namespace std;

int LastOcr(vector<int> a, int target)
{
    int l = 0, r = a.size() - 1, mid = l + (r - l) / 2, ans = -1;
    while (l <= r)
    {
        if (a[mid] == target)
        { // store and left search
            ans = mid;
            l = mid + 1;
        }
        else if (a[mid] > target)
        { // left search
            r = mid - 1;
        }
        else if (a[mid] < target)
        { // right search
            l = mid + 1;
        }
        mid = l + (r-l) / 2;
    }
    return ans; // position
}

int FirstOcr(vector<int> a, int target)
{
    int l = 0, r = a.size() - 1, mid = l + (r - l) / 2, ans = -1;
    while (l <= r)
    {
        if (a[mid] == target)
        { // store and left search
            ans = mid;
            r = mid - 1;
        }
        else if (a[mid] > target)
        { // left search
            r = mid - 1;
        }
        else if (a[mid] < target)
        { // right search
            l = mid + 1;
        }
        mid = l + (r-l) / 2;
    }
    return ans; // position
}

int main()
{
    int n;
    cout<<"Enter the number of elements : "<<endl;
    cin>>n;
    vector<int> a(n);
    cout << "Enter the sorted elements : ";
    for (auto &val : a)
    {
        cin >> val;
    }
    int target;
    cout<<endl<<"Enter the target : ";
    cin>>target;
    int ans = FirstOcr(a, target);
    int ans2 = LastOcr(a, target);
    cout << "The total number of repeated elements is : " << ans2-ans+1;
    return 0;
}