#include<iostream>
using namespace std;
class MATRIX{
    public:
    int r,c,a[3][3];
    void rowcolsize();
    friend istream &operator>>(istream &,MATRIX &);
    friend ostream &operator<<(ostream &,MATRIX &);
    int operator==(MATRIX &);
    MATRIX operator+(MATRIX &);
    MATRIX operator-(MATRIX &);
};
void MATRIX::rowcolsize(){
    cout<<"Enter the rows and cols\n";
    cin>>r>>c;
}
istream  &operator>>(istream &ci,MATRIX &c2){
    for(int i=0;i<c2.r;i++){
        for(int j=0;j<c2.c;j++){
            cin>>c2.a[i][j];
        }
    }
    return ci;
}
int MATRIX::operator==(MATRIX &c2){
    if(r==c2.r && c==c2.c){
        return 1;
    }
    else{
        return 0;
    }
}
MATRIX MATRIX::operator+(MATRIX &c2){
    MATRIX o3;
    o3.r=r;
    o3.c=c;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            o3.a[i][j]=a[i][j]+c2.a[i][j];
        }
    }
    return o3;
}
MATRIX MATRIX::operator-(MATRIX &c2){
    MATRIX o4;
    o4.r=r;
    o4.c=c;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            o4.a[i][j]=a[i][j]-c2.a[i][j];
        }
    }
    return o4;
}
ostream &operator<<(ostream &co,MATRIX &d){
    for(int i=0;i<d.r;i++){
       for(int j=0;j<d.c;j++){
            co<<d.a[i][j]<<"\t"; 
        }
    co<<"\n";
}
return co;
}
int main(){
    MATRIX m1,m2,m3,m4;
    cout<<"read details of first matrix\n";
    m1.rowcolsize();
    cout<<"Enter elements of first matrix\n";
    cin>>m1;
    cout<<"read details of second matrix\n";
    m2.rowcolsize();
    cout<<"Enter elements of second matrix\n";
    cin>>m2;
    if(m1==m2){
        m3=m1+m2;
        m4=m1-m2;
        cout<<"added matrix:\n";
        cout<<m3;
        cout<<"subtracted matrix:\n";
        cout<<m4;
    }
    else{
        cout<<"first and second matrix are not compatible\n";
    }
}