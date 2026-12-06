#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    void findDuplicate(vector<int> &elements)
    {
        int dedupedXor = 0, dupedXor = 0;
        int n = elements.size() - 1;
        int j = 0;
        for (int i = 1; i <= n; i++)
        {
            dedupedXor = dedupedXor ^ i;
            dupedXor = dupedXor ^ elements[j++];
        }
        dedupedXor = dedupedXor ^ elements[j];
        cout << "The duplicate element in the array is:" << endl;
        cout << (dedupedXor ^ dupedXor) << endl;
    }
};

int main()
{
    Solution s;
    vector<int> nums = {1, 2, 3, 4, 3, 5};
    s.findDuplicate(nums);
    return 0;
}
