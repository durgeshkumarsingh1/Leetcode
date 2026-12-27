class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        // Approach 3 (right now thinkinh of using maps because i have to itterate each time it could be costly using maps will tell me how many places are connected to it and which place has no more place to go)
        unordered_map<string, string> destination;
        for(int i=0;i<paths.size();i++){
            destination[paths[i][0]] = paths[i][1];
        }
        string start = paths[0][0];
        while(1){
            auto it = destination.find(start);
            if(it != destination.end()){
                start  = it->second;
            }else{
                return start;
            }
        }
        return paths[paths.size()-1][1];
        
    //     // Approach 2 (after failed in 1st approach i seen that last i 1 should match i+1 index 0 )
    //     for(int i=0;i<paths.size()-1;i++){
    //         if(paths[i][1] != paths[i+1][0]) return paths[i][1];
    //     }
    //    // APPROACH 1 (taught that last index and index 1 of it will be answer ) 
    //     return paths[paths.size()-1][1];
    }
};