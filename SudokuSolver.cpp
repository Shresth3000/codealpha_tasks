
#include <iostream>
using namespace std;

int grid[9][9];

bool isSafe(int row,int col,int num){
    for(int i=0;i<9;i++){
        if(grid[row][i]==num) return false;
        if(grid[i][col]==num) return false;
    }

    int sr=row-row%3;
    int sc=col-col%3;

    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(grid[sr+i][sc+j]==num)
                return false;

    return true;
}

bool solve(){
    for(int row=0;row<9;row++){
        for(int col=0;col<9;col++){
            if(grid[row][col]==0){
                for(int num=1;num<=9;num++){
                    if(isSafe(row,col,num)){
                        grid[row][col]=num;
                        if(solve()) return true;
                        grid[row][col]=0;
                    }
                }
                return false;
            }
        }
    }
    return true;
}

void printGrid(){
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++)
            cout<<grid[i][j]<<" ";
        cout<<endl;
    }
}

int main(){
    cout<<"Enter Sudoku (9x9, use 0 for empty cells):\n";

    for(int i=0;i<9;i++)
        for(int j=0;j<9;j++)
            cin>>grid[i][j];

    if(solve()){
        cout<<"\nSolved Sudoku:\n";
        printGrid();
    }else{
        cout<<"No solution exists.\n";
    }

    return 0;
}
