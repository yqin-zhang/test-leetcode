#define  _CRT_SECURE_NO_WARNINGS    1	
#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int ptr = 0;
        int cur = 0;
        while (cur < nums.size())
        {
            if (nums[ptr] != nums[cur])
            {
                ptr++;
                nums[ptr] = nums[cur];
            }
            else
            {
                cur++;
            }
        }
        return ptr + 1;
    }
};
