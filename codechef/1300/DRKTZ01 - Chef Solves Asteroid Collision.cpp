vector<int> resolveAsteroidCollisions(vector<int>& asteroidList) {
    int n = asteroidList.size();
    list<int>st;
    for(int i =0;i<n;i++){
        if(asteroidList[i] > 0){
            st.push_back(asteroidList[i]);
        } else {
            while(!st.empty() && st.back() > 0 && st.back() < abs(asteroidList[i])){
                st.pop_back();
            }
            if(!st.empty() && st.back() == abs(asteroidList[i])){
                st.pop_back();
            } else if(st.empty() || st.back() < 0){
                st.push_back(asteroidList[i]);
            }
        }
    }
    return vector<int>(st.begin(),st.end());
    
    
}
