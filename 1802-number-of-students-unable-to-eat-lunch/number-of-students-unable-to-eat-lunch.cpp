class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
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