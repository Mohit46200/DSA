#include <iostream> 
#include <vector>
#include <algorithm>
#include <set>
using namespace std;
 void solution(vector<vector<int>>& maze,vector<string>& ans,
    int i,int j,string s){
        if(i==maze.size() || j==maze.size() || i<0 || j<0){
            return;
        }
        if(maze[i][j]==0){
            return;
        }
        if(i==maze.size()-1 && j==maze.size()-1){
            ans.push_back(s);
            return;
        }
        maze[i][j] = 0;            //important part
        s.push_back('D');
        solution(maze,ans,i+1,j,s);
        s.pop_back();
        s.push_back('L');
        solution(maze,ans,i,j-1,s);
        s.pop_back();
        s.push_back('R');
        solution(maze,ans,i,j+1,s);
        s.pop_back();
        s.push_back('U');
        solution(maze,ans,i-1,j,s);
        s.pop_back();
        maze[i][j] = 1;             //important part
    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        vector<string> ans;
        string s;
        solution(maze,ans,0,0,s);
        return ans;
    }


//Palidrom partition

     bool ispal(string s){
        string s2 = s;
        reverse(s.begin(),s.end());
        return s==s2;
    }
    void check(string s,vector<vector<string>>& ans,vector<string>& partition){
        if(s.size()==0){
            ans.push_back(partition);
            return;
        }
        for(int i=0;i<s.size();i++){
            string part = s.substr(0,i+1);
            if(ispal(part)){
                partition.push_back(part);
                check(s.substr(i+1),ans,partition);
                partition.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<string> partition;
        vector<vector<string>> ans;
        check(s,ans,partition);
        return ans;
    }

    

int main() {
    vector<vector<int>> maze = {{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};
    vector<string> ans =ratInMaze(maze);
    for(const auto& ans:ans){
        cout<<ans<<'\t';
    }
}