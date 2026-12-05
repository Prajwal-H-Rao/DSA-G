#include <iostream>
using namespace std;

class Solution
{
public:
    int reverse(int x)
    {
        int answer = 0;
        int num = x;
        while (num != 0)
        {
            int digit = num % 10;
            answer = answer * 10 + digit;
            num = num / 10;
        }
        return answer;
    }
};