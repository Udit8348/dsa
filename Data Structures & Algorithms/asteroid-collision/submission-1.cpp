class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for (auto a : asteroids) {
            bool alive = true;

            while (alive && !st.empty() && st.back() > 0 && a < 0) {
                // get magnitude of masses
                int m1 = st.back();
                int m2 = abs(a);

                // incoming asteroid is destroyed
                if (m1 >= m2) {
                    alive = false;
                }

                // tail asteroid is destoyed
                if (m1 <= m2) {
                    st.pop_back();
                }
            }

            if (alive) st.push_back(a);
        }

        return st;
    }
};