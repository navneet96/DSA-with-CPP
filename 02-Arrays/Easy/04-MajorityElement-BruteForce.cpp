#include<iostream>
#include<vector>
using namespace std;

int majorityElement(vector<int> &nums)
{
    
    for(int value : nums ){
            int freq = 0;
        for(int element :  nums){
            if(element == value)
                freq++;
        }
        if(freq>nums.size()/2)
            return value;
    }
    return -1;
}
int main()
{
    vector<int> nums = {0, 0, 1, 1, 2, 2, 2, 2, 2};
    cout<<"Majority Element = "<<majorityElement(nums);
    return 0;
}