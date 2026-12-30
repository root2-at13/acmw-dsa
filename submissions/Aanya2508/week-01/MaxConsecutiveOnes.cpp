#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int size;
    cout<<"Enter size of the vector: ";
    cin>>size;

    vector<int> nums;
    for(int i=0; i<size; i++)
    {
        cout<<"Enter element of the vector: ";
        int temp;
        cin>>temp;
        nums.push_back(temp);
    }

    int count = 0;
    int maxCount = 0;

    for(int i=0; i<size; i++){
        if(nums[i] == 1){
            count++;
            if(count > maxCount)
            {
                maxCount = count;
            }
        }

        else{
            count = 0;
        }
    }

    cout<<maxCount;
    return 0; 
}