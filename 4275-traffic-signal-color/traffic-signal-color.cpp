class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0)
            return "Green";
        if(timer<=29 || timer>90)return "Invalid";
        

        else if(timer == 30)
            return "Orange";

        else if(timer > 30 && timer <= 90)
            return "Red";

        else
            return "";
    }
};