class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        // (Easy) Approach 2
        int s_1 = count(students.begin(), students.end(), 1);
        int s_0 = count(students.begin(), students.end(), 0);

        for(auto &x : sandwiches){
            if(x == 0 && s_0 > 0) s_0--;
            else if(x == 1 && s_1 > 0) s_1--;
            else break;
        }
        return s_0 + s_1;
        // Approach 1
        int cap = students.size();
        int rem = cap ;
        int front = 0;
        int rear = cap -1;
        int top = 0;
        int cnt = 0;
        while(rem > 0 && cnt < rem){
            if(students[front] == sandwiches[top]){
                front = (front + 1) % cap;
                top++;
                rem--;
                cnt = 0;
            }else{
                int temp = students[front];
                front = (front +1) % cap;
                rear = (rear +1) % cap;
                students[rear] = temp;
                cnt++;
            }
        }
        return rem;
    }
};