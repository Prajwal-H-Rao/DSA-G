#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;

class Solution
{
public:
    void findIntersection(vector<int> &list1, int m, vector<int> &list2, int n)
    {
        vector<int> answer;
        int i = 0, j = 0;
        while (i < m && j < n)
        {
            if (list1[i] < list2[j])
            {
                i++;
            }
            else if (list1[i] == list2[j])
            {
                answer.push_back(list1[i]);
                i++;
                j++;
            }
            else
            {
                j++;
            }
        }
        for (int k = 0; k < answer.size(); k++)
        {
            cout << answer[k] << " ";
        }
    }
};

int main()
{
    Solution s;
    vector<int> list1 = {1, 2, 3, 4, 5};
    vector<int> list2 = {2, 3, 4, 5, 6};
    s.findIntersection(list1, list1.size(), list2, list2.size());
    return 0;
}