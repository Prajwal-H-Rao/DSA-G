#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
    bool isValid(vector<int> &arr, int mid, int k)
    {
        int cowCount = 1;
        int lastPos = arr[0];
        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i] - lastPos >= mid)
            {
                cowCount++;
                if (cowCount == k)
                    return true;
                lastPos = arr[i];
            }
        }
        return false;
    }

public:
    int aggressiveCows(vector<int> &arr, int k)
    {
        sort(arr.begin(), arr.end());
        // code here
        int answer = -1;
        int s = 0, e = arr[arr.size() - 1] - arr[0];
        int m = s + (e - s) / 2;
        while (s <= e)
        {
            if (isValid(arr, m, k))
            {
                answer = m;
                s = m + 1;
            }
            else
            {
                e = m - 1;
            }
            m = s + (e - s) / 2;
        }
        return answer;
    }
};