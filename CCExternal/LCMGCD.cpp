class Solution
{
public:
    long gcd(int a, int b)
    {
        if (b == 0)
        {
            return a;
        }
        else
        {
            gcd(b, a % b);
        }
    }
    vector<int> lcmAndGcd(int a, int b)
    {
        // code here
        vector<int> ans;
        long x = gcd(a, b);
        long lcm = (a * b) / x;
        ans.push_back(lcm);
        ans.push_back(x);
        return ans;
    }
};