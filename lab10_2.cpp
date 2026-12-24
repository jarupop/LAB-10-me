#include<iostream>
using namespace std;

//Write the function printO() here
//ขอให้เติมมาเฉพาะ function printO() โดยที่ไม่ต้องเติม function main() มาในช่องนี้
void printO(int M,int N){
    if(M<=0 or N<=0){ cout << "Invalid input";}
    else{
        for(int i=0; i<M;i++){
            for(int l=0; l<N;l++){
            cout << 'O';
        };
        cout << "\n";
    }
    }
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
