class Solution {
public:
    bool buddyStrings(string s, string goal) {
        
        int n=s.size();
        if(n!=goal.size()){
            return false;
        }
        
        if(s==goal){
            int count[26]={0};

            for(int i=0;i<n;i++){
                count[s[i]-'a']++;

                if(count[s[i]-'a']>1){
                    return true;
                }
            }
            return false;
        }

        vector<int>v;

        for(int i=0;i<n;i++){
            if(s[i]!=goal[i]){
                v.push_back(i);
            }

            
        }
        if(v.size()!=2){
            return false;
        }

        swap(s[v[0]],s[v[1]]);
        return s==goal;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna