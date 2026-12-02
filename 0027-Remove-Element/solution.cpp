class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        stack<int>st;
        for(int i = nums.size()-1 ; i>=0 ; i--)
        {
            if(nums[i]!=val)
            st.push(nums[i]);
            nums.pop_back();
        }
        while(!st.empty())
        {
            nums.push_back(st.top());
            st.pop();
        }
        return nums.size();
    }
};