// ⚠️ Bug Detected: Off-by-one error in your first loop.
// Your condition "i < nums1.size() - 1" skips the last element of nums1.
// If nums1 = [1, 2] and nums2 = [2], you miss the intersection because you never insert 2.
//
// 📊 Complexity Analysis:
// - Time: O(N + M) where N and M are sizes of nums1 and nums2. This is optimal.
// - Space: O(N) for the unordered_set. This is also optimal.
//
// 🛠️ Fix: Change the loop condition to "i < nums1.size()" to include the last element.
//
// ✅ Once fixed, this solution is correct and efficient. You can submit it confidently!
//
// 💡 Tip: This is a classic set-based intersection problem. Your approach is the standard and optimal one.

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>st;
        vector<int>ans;

        for(int i=0;i<nums1.size();i++){
            st.insert(nums1[i]);
        }

        for(int i=0;i<nums2.size();i++){
            if(st.count(nums2[i])){
                ans.push_back(nums2[i]);
                st.erase(nums2[i]);
            }
        }
        return ans;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna