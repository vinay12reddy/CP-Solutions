#include <iostream>
#include <string>
#include <deque>

using namespace std;

string removeKdigits(string num, int k) {
    deque<char>st;
    for(int i =0;i <num.size();i++){
        while(!st.empty() && k > 0 && st.back() > num[i]){
            st.pop_back();
            k--;
        }
        st.push_back(num[i]);
    }
    while(k > 0 && !st.empty()){
        st.pop_back();
        k--;
    }
    
    while(!st.empty() && st.front() == '0'){
        st.pop_front();
    }
    if(st.empty()){
        return "0";
    }
    string ans = "";
    while(!st.empty()){
        ans += st.front();
        st.pop_front();
    }
    return ans;
    // Write your code here
}

int main() {
    int n, k;
    string num;

    
    cin >> n >> k;
    cin >> num;

    // Call the function and print the result
    cout << removeKdigits(num, k) << endl;

    return 0;
}
