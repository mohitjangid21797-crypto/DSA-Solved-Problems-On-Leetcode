class Solution {
public:
    int subarraysDivByK(vector<int>& arr, int k) {
    int prefixSum = 0 , ans = 0 , remainder;
unordered_map<int , int>m;
m[0] = 1;
for (int i = 0; i <arr.size(); i++)
{
    prefixSum+=arr[i];
    remainder = prefixSum%k;
    if(remainder<0)
    remainder+=k;

    if(m[remainder]!=0)
    ans+=m[remainder];
    
    m[remainder]++;

}
return ans;
    }
};