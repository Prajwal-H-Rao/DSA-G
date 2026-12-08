#include <vector>
#include <iostream>
using namespace std;
class Solution
{
    int findPivot(const vector<int> &numms)
    {
        int s = 0, e = numms.size() - 1;
        int mid = s + (e - s) / 2;
        while (s < e)
        {
            if (numms[mid] >= numms[0])
            {
                s = mid + 1;
            }
            else
            {
                e = mid;
            }
            mid = s + (e - s) / 2;
        }
        return s;
    }

    int binarySearch(const vector<int> &nums, int target, int start, int end)
    {
        int s = start, e = end;
        int m = s + (e - s) / 2;
        while (s <= e)
        {
            if (nums[m] == target)
                return m;
            else if (nums[m] > target)
                e = m - 1;
            else
                s = m + 1;
            m = s + (e - s) / 2;
        }
        return -1;
    }

public:
    int search(vector<int> &nums, int target)
    {
        int pivot = findPivot(nums);
        cout << "The pivot element is " << pivot << endl;
        if (target >= nums[pivot] && target <= nums[nums.size() - 1])
        {
            int searchFirstHalf = binarySearch(nums, target, pivot, nums.size() - 1);
            if (searchFirstHalf != -1)
                return searchFirstHalf;
        }
        else
        {
            int searchSecondHalf = binarySearch(nums, target, 0, pivot - 1);
            if (searchSecondHalf != -1)
                return searchSecondHalf;
        }
        return -1;
    }
};

int main()
{
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
    Solution s;
    int target = 5;
    int ans = s.search(nums, target);
    cout << "The element is at " << ans << endl;
    return 0;
}