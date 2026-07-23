//C PROGRAM for calculating Electricity bill. 
#include<stdio.h> 
#include<conio.h>
#include<unistd.h>
#include<stdlib.h>
void clear(){printf("\033[A\033[2K");}
void clear_n(){printf("\033[1B\033[2K\033[1A");}
void starting() {int sec=0;
  while (sec < 8) { if(sec<0){/*-------------------------------------------*/}
   else if(sec == 0){printf("\t\t\t    ..Starting..    \t\t\t\n");sleep(1);}
   else if(sec == 1){printf("\t\t\t  ....Starting....  \t\t\t\n");sleep(1);}
   else if(sec == 2){printf("\t\t\t  ....Starting....  \t\t\t\n");sleep(1);}
   else if(sec == 3){printf("\t\t\t......Starting......\t\t\t\n");sleep(1);}
   else if(sec == 4){printf("\t\t\t    ..Starting..    \t\t\t\n");sleep(1);}
   else if(sec == 5){printf("\t\t\t  ....Starting....  \t\t\t\n");sleep(1);}
   else if(sec == 6){printf("\t\t\t  ....Starting....  \t\t\t\n");sleep(1);}
   else if(sec == 7){printf("\t\t\t......Starting......\t\t\t\n");sleep(1);}
   clear();sec++;}}
void exiting() {int ex=0;
  while (ex < 8) { if(ex <0){/*-------------------------------------------*/}
   else if(ex == 0){printf("\t\t\t    ..Exiting..    \t\t\t\n");sleep(1);}
   else if(ex == 1){printf("\t\t\t  ....Exiting....  \t\t\t\n");sleep(1);}
   else if(ex == 2){printf("\t\t\t  ....Exiting....  \t\t\t\n");sleep(1);}
   else if(ex == 3){printf("\t\t\t......Exiting......\t\t\t\n");sleep(1);}
   else if(ex == 4){printf("\t\t\t    ..Exiting..    \t\t\t\n");sleep(1);}
   else if(ex == 5){printf("\t\t\t  ....Exiting....  \t\t\t\n");sleep(1);}
   else if(ex == 6){printf("\t\t\t  ....Exiting....  \t\t\t\n");sleep(1);}
   else if(ex == 7){printf("\t\t\t......Exiting......\t\t\t\n");sleep(1);}
   clear();ex++;}}
void main(){
 starting();
 // Datatypes declaring.
 int   days = 0;
 float one_unit = 0;
 float Total_Watts = 0;
 float Number_of_hours= 0;
 start: //Heading.
 printf("\n\t\t......Electricity Bill CALCULATOR......\t\t\n\n");sleep(2);
 while(1){
 //Taking input from user.
 printf("Enter total watts used in appliance:");
 scanf("%f",&Total_Watts);printf("Watts\n");clear();clear();
 printf("Enter number of days you use your appliance:");
 scanf("%d",&days);clear();//For clearing previous input.
 printf("Enter approximate number of hours used by home appliance:");
 scanf("%f",&Number_of_hours);printf("hours\n");clear();clear();
 printf("Enter approximate price of 1 unit:");
 scanf("%f",&one_unit);printf("Rs\n");clear();clear();
 //Conditions for user to check the inputs.
 printf("If\n\t\b\bTotal watts used in appliance is %fWatts.\n\n\t\b\bApproximate number of hours used by home appliance is %fhours.\n\t\b\bPrice of one unit is %fRs.\nthen\n",Total_Watts,Number_of_hours,one_unit);
 //Calculations.
 float Number_of_units_consumed = ((Total_Watts) * ((Number_of_hours) * (days))) / 1000 ;
 //Bill.Output.
 printf("\t|-----------------BILL------------------------|\n");
 printf("\t|The No. of units consumed are: %funits |\n",Number_of_units_consumed);
 float Cost_of_electricity = Number_of_units_consumed * one_unit; 
 printf("\t|The cost of electricity is %fRs        |\n",Cost_of_electricity);
 printf("\t|---------------------------------------------|\n");
 printf("(WITHOUT INCLUDING TAX)");//condition of tax.
 //extra process (alpha keys).
 char c ;
 scanf(" %c",&c);
 if(c == 's'){
  clear();clear();clear();clear();clear();clear();
  clear();clear();clear();clear();clear();clear();
  clear();clear();clear();clear();clear();clear();
  clear();clear();clear();clear();clear();clear();
  starting();
  goto start;
 }
 else if(c == 't'){
 float tax;
 printf("Enter total tax");
 scanf("%f",&tax);
 float total_price_tax = Cost_of_electricity + tax;
 printf("Cost of electricity is %f\n",total_price_tax);
 printf("(INCLUDING TAX)\n");
 scanf(" %c",&c);
 if(c == 's'){
  clear(); clear(); clear(); clear(); clear(); clear();
  clear(); clear(); clear(); clear(); clear(); clear();
  clear(); clear(); clear();  clear(); clear(); clear(); 
  //For making best format.
  starting(); 
  goto start;
 }else if(c == 32){
 getch();/*For holding screen.*/
 clear_n();/*Clear next line.*/
 }}
 else if(c == 32){
 getch();/*For holding screen.*/
 clear_n();/*Clear next line.*/
 }
 if(c == 'c'){
  clear();clear();clear();clear();clear();clear();
  clear();clear();clear();clear();clear();clear();
  clear();clear();clear();clear();clear();clear();
  clear();clear();clear();clear();clear();clear();
  clear();clear();clear();clear();clear();clear();
  clear();clear();clear();clear();clear();clear();
  printf("\t\t......Electricity Bill CALCULATOR......\t\t\n");}
 if(c == 'h'){
 printf("For start again press \"s\" and Enter.\n");
 printf("For clear press \"c\" and Enter.\n");
 printf("For Add tax press \"t\" and Enter.\n");
 printf("For exit press \"e\" and Enter.\n");
 }
 if(c == 'e'){ 
 clear();clear();clear();clear();clear();clear();
 clear();clear();clear();clear();clear();clear();
 clear();clear();clear();clear();clear();clear();
 clear();clear();clear();clear();clear();clear();
 exiting();
 break;clear_n();}
 }
}