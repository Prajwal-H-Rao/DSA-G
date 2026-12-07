#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int returnPivot(vector<int> &numbers)
    {
        int s = 0, e = numbers.size() - 1;
        int mid = s + (e - s) / 2;
        while (s < e)
        {
            if (numbers[mid] > numbers[0])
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
};

int main()
{
    Solution s;
    vector<int> numbers = {4, 5, 6, 7, 0, 1, 2};
    cout << s.returnPivot(numbers) << endl;
    return 0;
}