include <iostream>
using namespace std;
int main(){

int yas,km,normalUcret;
cout<<"lütfen yaşınızı girin: ";
cin>>yas;

cout<<"gidilen kiometreyi girin: ";
cin>>km;

normalUcret=km*2;


if(yas<12){
 normalUcret=normalUcret - (normalUcret * 50)/100;
 cout<<"bilet fiyat: "<<normalUcret;
}

else if(yas>65){
    normalUcret=normalUcret-((normalUcret*50)/100);
    cout<<"bilet fiyat: "<<normalUcret;

}

else{
    cout<<"bilet fiyat: "<<normalUcret;
}


return 0;

}
