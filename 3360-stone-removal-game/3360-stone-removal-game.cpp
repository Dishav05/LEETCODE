class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10)
        return false;
        
     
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