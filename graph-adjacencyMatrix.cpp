#include<iostream>
using namespace std;
#define v 4
int mat[v][v];

void addEdge(int i,int j){
    mat[i][j]=1;
    mat[j][i]=1;
}

void display(){
    for(int i=0;i<v;i++){
        for(int j=0;j<v;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    addEdge(0,1);
    addEdge(0,2);   
    addEdge(1,2);
    addEdge(2,0);
    
    display();
    return 0;
}
