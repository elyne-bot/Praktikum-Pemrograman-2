#include <iostream> 
using namespace std; 
int main(){ 
 float nilai; 
 cout<<"Masukan sebuah bilangan bulat atau desimal:"; 
 cin>>nilai; 
 if(nilai>=80) 
  cout<<"Selamat nilaimu A"<< endl;
 else  
 if(nilai < 80 && nilai >= 60)
  cout<<"Selamat nilaimu B"<<endl;
 else
 if(nilai < 60 && nilai >= 40)
  cout<<"Selamat nilaimu C"<<endl;
 else
 if(nilai < 40 && nilai > 20)
  cout<<"Semangat nilaimu D"<<endl;
 else 
 if(nilai < 20)
  cout<<"Semangat nilaimu E"<<endl;
return 0;
}



