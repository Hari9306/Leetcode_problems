class Solution {
public:
    vector<int> numOfBurgers(int tomatoSlices, int cheeseSlices) {
        if(tomatoSlices%2==0){
            int x =(tomatoSlices/2) - cheeseSlices;
            int y= cheeseSlices-x;
            if(x >=0 && y>=0 && x+y==cheeseSlices){
                return {x,y};
            }
            else{
                return{};
            }
        }
        return {};
    }
};
// x +y  =cheeseslices 
// 4x + 2y=to
// 2x +y = to/2
// x - ch=to /2 
// 