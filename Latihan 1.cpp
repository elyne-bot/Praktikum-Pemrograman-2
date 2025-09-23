#include<iostream>
using namespace std;
int main(){
 int x= 0; 
 cout<<"Masukkan bilangan bulat :"; 
 cin>>x; 
 if  (x >1){
 cout<<"Bilangan positif"<<endl;}
else if (x<0){
 cout<<"Bilangan negatif"<<endl;}
else if (x==0){
 cout<<"Nol"<<endl;}
if (x !=0){
 if (x % 2 == 0 )
 cout<<"genap"<<endl;
else
 cout<<"ganjil"<<endl;}
 return 0;

}
