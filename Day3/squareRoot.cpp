#include <iostream>
using namespace std;
class Solution
{
public:
    int mySqrt(int x)
    {
        int s = 0, e = x;
        int m = s + (e - s) / 2;
        int answer;
        while (s <= e)
        {
            if (m * m > x)
            {
                e = m - 1;
            }
            else
            {
                answer = m;
                s = m + 1;
            }
            m = s + (e - s) / 2;
        }
        return answer;
    }
};