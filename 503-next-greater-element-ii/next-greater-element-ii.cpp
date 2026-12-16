class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {

        vector<int> answer(nums.size(), -1);
        stack<int> st;

        int n = nums.size();

        for(int i = 0; i < 2 * n; i++) {

            int idx = i % n;

            while(!st.empty() && nums[idx] > nums[st.top()]) {

                answer[st.top()] = nums[idx];
                st.pop();
            }

            if(i < n) {
                st.push(idx);
            }
        }

        return answer;
    }
};
