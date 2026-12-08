#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int majorityElement(vector<int> &nums)
{
    
    int freq = 0; 
    int ans = 0 ;
    for(int val : nums)
    {
        if(freq == 0){
            ans = val;
        }
        if(ans == val){
            freq++;
        }else{
            freq--;
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {0, 0, 1, 1, 2, 2, 2, 2, 2};
    cout<<"Majority Element = "<<majorityElement(nums);
    return 0;
}