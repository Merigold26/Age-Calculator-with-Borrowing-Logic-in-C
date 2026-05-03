//Klavyeden doðum tarihi girilen kiþinin yaþýný hesaplayan//

#include<stdio.h>
#include <conio.h>
int main()
{

int yil,ay,gun,dyil,day,dgun,yay,ygun,yyil;

printf("dogum tarihinizi giriniz (gun/ay/yil) ");
scanf("%d/%d/%d", &dgun, &day, &dyil);
printf("bugunun tarihini giriniz");
scanf("%d/%d/%d", &gun, &ay, &yil);

if(dgun>gun) {

	gun=gun+30;
	ay=ay-1;
}

if(day>ay){  
	ay=ay+12;
	yil=yil-1;
}
ygun=gun-dgun;
yay=ay-day;
yyil=yil-dyil;

printf("_______________________________________________");

printf("siz dogali %d gun,%d ay,%d yil olmustur \n",ygun,yay,yyil);

return 0 ;
}

//derleyici sorun çýkarabilir ama böyle yazýlýr//
//programda tarihleri yazarken araya slash koymalýyýz//
