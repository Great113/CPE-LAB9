#include<iostream>
using namespace std;

int printO(int x,int j){
    if(x>0 && j>=0){
        for(int k=0;k<x;k++){
            for(int q=0;q<j;q++){
                cout <<"O";
            }
	    cout << "\n";
        }
        
    }
    else{
        cout << "Invalid input";
    }
	return 0;
}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
