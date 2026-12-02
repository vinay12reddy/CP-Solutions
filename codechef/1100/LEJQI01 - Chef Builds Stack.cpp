class minimumStack {
public:
stack<int> st;
stack<int>minSt;
    minimumStack() {
    }

    void addValue(int val) {
        st.push(val);
            
            if(minSt.empty() || val <= minSt.top()){
                minSt.push(val);
            
        }
    }

    void removeTopValue() {
        if(st.top() == minSt.top()){
            minSt.pop();
        }
        st.pop();
    }

    int getTopValue() {
        return st.top();
       
    }

    int getMinimumValue() {
        return minSt.top();
      
    }
};

