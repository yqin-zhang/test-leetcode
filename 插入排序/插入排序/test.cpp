#define  _CRT_SECURE_NO_WARNINGS    1	
#include<iostream>
#include<vector>
using namespace std;

class InserSort {
public:
	void insertSort(vector<int>& nums)
	{
		int n = nums.size();

		for (int i = 1; i < n; i++)
		{
			int temp = nums[i];
			int j = i - 1;
			while (j >= 0 && nums[j] > temp)
			{
				nums[j + 1] = nums[j];
				j--;
			}
			nums[j + 1] = temp;
		}

	}
};
int main()
{
	InserSort sort;
	vector<int> nums = { 15,4,3,2,1 };
	sort.insertSort(nums);
	for (auto e : nums)
	{
		cout << e << " ";
	}
	cout << endl;
	return 0;
}