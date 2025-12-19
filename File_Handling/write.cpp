#include<iostream>
#include<fstream>
using namespace std;
int main(){
fstream myFile;
/*myFile.open("saldina.txt",ios::out);//write
if(myFile.is_open()){
    myFile<<"Hello\n";
    myFile<<"Borda\n";
    myFile.close();
}
myFile.open("saldina.txt",ios::app);//append
if(myFile.is_open()){
    myFile<<"Hi\n";
    myFile<<"V\n";
    myFile.close();
}*/
myFile.open("saldina.txt",ios::in);//read
if(myFile.is_open()){
    string line;
    while(getline(myFile,line)){
        cout<<line<<endl;
    }
    myFile.close();
}
}
