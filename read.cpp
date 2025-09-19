#include <iostream>
#include <fstream>
using namespace std;
int main (){
    ofstream fout;
    fout.open ("sam.txt");
    fout <<"sam is a good boy\n";
    fout <<"sam is a very  good boy \n";
    fout <<" sam has a much time \n";
    fout.close();
    char r[100];
    ifstream d;
    d.open("sam.txt");
    while(d){
    d.getline(r,100);
    cout<<r;
}
}