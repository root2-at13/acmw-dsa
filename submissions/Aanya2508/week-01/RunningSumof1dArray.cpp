#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> nums;
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;

    for(int i=0; i<n; i++)
    {
        cout<<"Enter element of vector:";
        int temp;
        cin>>temp;
        nums.push_back(temp);
    }

    for(int i=0; i<n; i++)
    {
        cout<<nums[i]<<" ";
    }

    cout<<"\n";

    vector<int> runningSum;

    runningSum.push_back(*nums.begin());
    cout<<runningSum[0]<<" ";
    for(int i=1; i<n; i++)
    {
        runningSum.push_back(nums[i] + runningSum[i-1]);
        cout<<runningSum[i]<<" ";
    }
    return 0;
}