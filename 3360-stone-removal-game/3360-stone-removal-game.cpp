class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10)
        return false;
          if (n == 10)
            return true;
     
        bool temp =true;
        int alice=10;
            while(n>=alice){
            n-=alice;
            alice--;
            temp=!temp;
        }
        return!temp;
  
        
    }
};