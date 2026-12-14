class Solution{	
	public:
    bool isprime(int n,int i){
        if(n<=1)return false;
        if(i*i>n)return true;
        if (n %i==0)return false;
        return isprime(n, i + 1);
    }
		bool checkPrime(int num){
			return isprime(num,2);
		}
};
