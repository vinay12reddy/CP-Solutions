vector<int> findNextGreaterElement(vector<int>& subsetNumbers, vector<int>& fullNumbers) {
    stack<int>st;
    vector<int>nge(fullNumbers.size(),-1);
    for(int i = fullNumbers.size()-1;i>=0;i--){
        while(!st.empty() && st.top() <= fullNumbers[i]){
            st.pop();
        }
        if(!st.empty()){
            nge[i]=st.top();
        }
        st.push(fullNumbers[i]);
    }
    vector<int>ans;
    for(int i = 0;i<subsetNumbers.size();i++){
        for(int j =0;j<fullNumbers.size();j++){
            if(fullNumbers[j] == subsetNumbers[i]){
                ans.push_back(nge[j]);
                break;
            }
        }
    }
    return ans;

    
    
}
