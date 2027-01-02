class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int largest=-1;
        int secondlargest=-1;
        for(int i=0;i<n;i++){
            if(s[i]>='0'&&s[i]<='9'){
              int digit=s[i]-'0';
              if(digit>largest){
                   secondlargest = largest;
                   largest=digit;}
              else if (digit < largest && digit > secondlargest) {
             secondlargest = digit;}
           }
        }
        return secondlargest ;
    }
};