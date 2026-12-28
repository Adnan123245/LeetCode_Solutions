class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for(int asteroid:asteroids)
        {
            bool destroyed=false;
            while(!st.empty()&&st.top()>0 && asteroid<0)
            {
                if(st.top()==abs(asteroid))
                {
                    st.pop();
                    destroyed=true;
                    break;
                }
                else if(st.top()<abs(asteroid))
                {
                    st.pop();
                }
                else{
                    destroyed=true;
                    break;
                }
            }
            if(!destroyed)
            {
                st.push(asteroid);
            }
        }
        std::vector<int> result;
        while(!st.empty())
        {
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(),result.end());
        return result;
    }
};