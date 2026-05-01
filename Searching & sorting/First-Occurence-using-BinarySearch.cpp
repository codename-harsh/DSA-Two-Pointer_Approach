#include <iostream>
#include <vector>
using namespace std;

int Binsearch(vector<int> a, int target)
{
    int l = 0, r = a.size() - 1, mid = l + (r - l) / 2, ans = -1;
    while (l <= r)
    {
        if (a[mid] == target)
        { // store and left search
            ans = mid;
            r = mid - 1; // Ye tha for first occurence and no agar last nikalna hai to just left ki jagah right search kro mil jayega !!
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
    return ans+1; // position
}

int main()
{
    vector<int> a(6);
    cout << "Enter the sorted elements : ";
    for (auto &val : a)
    {
        cin >> val;
    }
    int target = 20;
    int ans = Binsearch(a, target);
    cout << "The first occcured element is : " << ans;
    return 0;
}