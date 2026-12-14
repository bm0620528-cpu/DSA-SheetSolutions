class Solution{
public:
    int sumdigits(int n){
        if(n==0)return 0;
        return (n%10)+sumdigits(n/10);
    }
	int addDigits(int num){
		//your code goes here
        if(num<10)return num;
        return addDigits(sumdigits(num));
	}
};
