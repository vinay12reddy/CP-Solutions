class Solution {
public:
int fiba(int n){
    if(n <= 1){
        return n;
    }
        int last = fiba(n-1);
        int slast = fiba(n-2);

        
    return last + slast;
}
    int fib(int n) {
         return fiba(n);
        
    }
};