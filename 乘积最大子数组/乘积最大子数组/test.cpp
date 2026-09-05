#define  _CRT_SECURE_NO_WARNINGS    1	
#include<iostream>
#include<vector>

using namespace std;
//¶¯Ì¬¹æ»®
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if (n == 0)
            return 0;
        vector<int> dp_max(n), dp_min(n);

        dp_max[0] = nums[0];
        dp_min[0] = nums[0];
        int result = nums[0];

        for (int i = 1; i <n; i++)
        {
            dp_max[i] = max(nums[i], max(nums[i] * dp_max[i-1], nums[i] * dp_min[i-1]));
            dp_min[i] = min(nums[i], min(nums[i] * dp_max[i-1], nums[i] * dp_min[i-1]));
            result = max(result, dp_max[i]);
        }
        return result;

    }
};