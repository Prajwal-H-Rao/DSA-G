#include <iostream>
#include <limits.h>
#include <array>
using namespace std;

class Solution
{
public:
    array<int, 2> minMax(int nums[], int size)
    {
        array<int, 2> answer;
        int minELement = INT_MAX, maxElement = INT_MIN;
        for (int i = 0; i < size; i++)
        {
            if (nums[i] > maxElement)
                maxElement = nums[i];
            if (nums[i] < minELement)
                minELement = nums[i];
        }
        answer[0] = minELement;
        answer[1] = maxElement;
        return answer;
    }
};

int main()
{
    int nums[5] = {1, 3, 4, 5, 2};
    int size = sizeof(nums) / sizeof(int);
    Solution s;
    array<int, 2> result = s.minMax(nums, size);
    cout << "The minumum and the maximum elements of the list are:" << endl;
    for (int i = 0; i < 2; i++)
    {
        cout << result[i] << " ";
    }
    cout << endl;
    return 0;
}