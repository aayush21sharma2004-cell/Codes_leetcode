class Solution {
public:

int digit_sum(int num){
    if(num<10)
    return num;
    int sum = 0;
  while(num){
            int digits=num%10;
            sum= sum+digits;
            num/=10;            
        }
        return digit_sum(sum);
}


int addDigits(int num) {
    int sum=digit_sum(num);
            return sum;
    }
};