#include<iostream>
#include<fstream>
using namespace std;
class record
{
    public:
       int item_code,quentity,i;
       char item_name[20];
       void read();
       void display();
};

void record::read()
{
    cout<<"item code,item quentity,item name";
    cin>>item_code>>quentity>>item_name;
}
void record::display()
{
    cout<<"itemcode"<<item_code<<"quentity"<<quentity<<"name"<<item_name;

}
int main()
{
    record obj[100];
    record temp;
    int lim;
    fstream anu1;
    anu1.open("anu.txt",ios::in|ios::out);
    cout<<"enter the no. of records =";
    cin>>lim;
    for(int i=0;i<lim;i++)
   {
    cout<<"enter the record detailes ="<<endl;
    obj[i].read();
    anu1.write((char *)&obj[i],sizeof(obj[i]));
   } 
   cout<<"Unsorted records";
   anu1.seekg(0);
   for(int i=0;i<lim; i++)
   {
        anu1.read((char *)&obj[i],sizeof obj[i]);
        obj[i].display();
   }
   anu1.seekg(0);
   cout<<"sorted reacords";
   for (int i=0;i<lim;i++)
   {
        anu1.read((char *)&obj[i],sizeof (obj[i]));
        for (int j=i+1; i<lim; j++){
            if (obj[i].item_code>obj[j].item_code){
                temp=obj[i];
                obj[i]=obj[j];
                obj[j]=temp;
            }
        }
        anu1.write((char *)& obj[i],sizeof(obj[i]));
   }
   anu1.seekg(0);
   for (int i=0;i<lim;i++){
    anu1.read((char *)& obj[i],sizeof(obj[i]));
    obj[i].display();
   }
   return 0;
}