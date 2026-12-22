class Solution {
public:
    bool isRobotBounded(string instructions) {
        char dir = 'N';
        int xd=0,y=0;
        for(auto x : instructions){
            if(x=='G'){
                if(dir=='N') y++;
                else if(dir=='S') y--;
                else if(dir=='E') xd++;
                else xd--;
            }
            else if(x=='L'){
                if(dir=='N') dir='W';
                else if(dir=='W') dir='S';
                else if(dir=='S') dir='E';
                else dir='N';
            }
            else if(x=='R'){
                if(dir=='N') dir='E';
                else if(dir=='E') dir='S';
                else if(dir=='S') dir='W';
                else dir='N';
            }
        }
        return dir!='N' || (xd==0 && y==0 && dir=='N') ? true : false;
    }
};