//sorted array
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int>nums = {2, 7, 11, 15};
    int target = 9;
    int i = 0, j = nums.size()-1;
    while(i<j)
    {
        int pairSum = nums[i]+nums[j];
        if(pairSum > target)
        {
            j--;
        }
        else if(pairSum < target)
        {
            i++;
        }
        else{
            cout<<i <<" "<<j<<endl;
            return 0 ;
        }
    }
    
    return 0;
}