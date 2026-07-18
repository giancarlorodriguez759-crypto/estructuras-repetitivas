#include<iostream>
using namespace std;
void ve(int cuadrado[100][100],int n);
int main()
{
 int cuadrado[100][100];
 int n;
 cout<<"Ingrese el orden del cuadrado: ";
 cin>>n;
 cuadrado(cuadrado,n);
 for(int i=0;i<n;i++){
 for(int j=0;j<n;j++){
 cout<<cuadrado[i][j]<<" ";
 }
 cout<<endl;
 }
 return 0;
}
void cuadrado(int clatino[100][100], int n){
 int k;
 k=1;
 for(int i=0;i<n;i++){
 for(int j=0;j<n;j++){
 if(k>n) k=1;
 cuadrado[i][j]=k;
 k++;
 }
 k--;
 };
} 

