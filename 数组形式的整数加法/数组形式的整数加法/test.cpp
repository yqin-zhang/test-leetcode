#define  _CRT_SECURE_NO_WARNINGS    1	
#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> arr;
        //转换为数组形式
        while (k)
        {
            int i = k % 10;
            k = k / 10;
            arr.push_back(i);
        }
        int n = num.size() - 1;
        int a = arr.size() - 1;
        reverse(arr.begin(), arr.end());

        vector<int> res;
        int p = 0;
        while (n >= 0 && a >= 0)
        {
            int temp = num[n] + arr[a] + p;
            p = temp / 10;
            temp = temp % 10;
            res.push_back(temp);
            a--;
            n--;
        }
        while (n >= 0)
        {
            int temp = num[n]  + p;
            p = temp / 10;
            temp = temp % 10;
            res.push_back(temp);
            n--;
        }
        while (a >= 0)
        {
            int temp =  arr[a] + p;
            p = temp / 10;
            temp = temp % 10;
            res.push_back(temp);
            a--;
        }
        if (p != 0)
        {
            res.push_back(p);
        }
        //反转
        reverse(res.begin(), res.end());
        return res;
    }

};

int main()
{
    vector<int> num={1,2,0,0};
    int k = 34;
    Solution s;
    s.addToArrayForm(num,k);

    return 0;
}