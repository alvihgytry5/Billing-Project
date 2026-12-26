
#include<stdio.h>
#include<string.h>
int main()
{
int value,unit,againRepeat=1,Applekg=120,Applepiece=50,OrrangeKg=200,OrrangePiece=70;
float price,TotalMoney=0,Quantity;
char item[100];
char PurchaseHistory[1000]="";

do
{
   printf("==========Grocery Shop==========\n");
    printf("1.Apple\n");
    printf("2.Orrange\n");
   
     printf("Select Product: ");
     scanf("%d",&value);

   switch (value)
   {
   case 1:
    printf("\n1.kg\n");
    printf("2.Piece\n");
    printf("choose Unit: ");
    scanf("%d",&unit);
    
if (unit==1)
{
   printf("\nApple price(kg) = %dTk\n",Applekg);
   printf("1.Purchase\n2.No\n");
   printf("Select: ");
   scanf("%d",&value);

if (value==1)
{
      printf("Quantity(kg): ");
   scanf("%f",&Quantity);
   Quantity = Quantity;
   price = Quantity* Applekg;
   TotalMoney=TotalMoney+price;

sprintf(item,"Apple | %.1lf Kg | %.2lf Tk\n",Quantity,price);
strcat(PurchaseHistory,item);

   printf("\n============================\n");
printf("Product: Apple\nQuantity: %.1lfkg\nprice: %.2lfTk\n",Quantity,price);
printf("(Thank You For Shoping)\n");
}else if (value==2)
{
    printf("Not Purchased");
againRepeat=1;
}




///apple piece selected//

} else if (unit==2)
{
    printf("\nApple price = %dTk\n",Applepiece);

printf("1.Purchase\n2.No\n");
   printf("Select: ");
   scanf("%d",&value);

if (value==1)
{
      printf("Quantity(Piece): ");
   scanf("%f",&Quantity);
   Quantity = Quantity;
   price = Quantity* Applepiece;
TotalMoney=TotalMoney+price;
  
sprintf(item,"Apple | %.0lf Piece | %.2lf Tk\n",Quantity,price);
strcat(PurchaseHistory,item);

 printf("\n============================\n");
printf("Product: Apple\nQuantity: %.0lf Piece\nprice: %.2lfTk\n",Quantity,price);
printf("(Thank You For Shoping)\n");
}else if (value==2)
{
    printf("Not Purchased");
againRepeat=1;
}




}



    break; 

  //**Product choose Orrange**// 
case 2:

printf("\n1.kg\n");
    printf("2.Piece\n");
    printf("choose Unit: ");
    scanf("%d",&unit);
    
if (unit==1)
{
   printf("\nOrrange price(kg) = %dTk\n",OrrangeKg);
   printf("1.Purchase\n2.No\n");
   printf("Select: ");
   scanf("%d",&value);

if (value==1)
{
      printf("Quantity(kg): ");
   scanf("%f",&Quantity);
   Quantity = Quantity;
   price = Quantity* OrrangeKg;
TotalMoney=TotalMoney+price;

sprintf(item,"Orrange | %.1lf Kg | %.2lf Tk\n",Quantity,price);
strcat(PurchaseHistory,item);   

printf("\n============================\n");
printf("Product: orrange\nQuantity: %.1lfkg\nprice: %.2lfTk\n",Quantity,price);
printf("(Thank You For Shoping)\n");
}else if (value==2)
{
    printf("Not Purchased");
againRepeat=1;
}






} else if (unit==2)
{
    printf("\nOrrange price = %dTk\n",OrrangePiece);

printf("1.Purchase\n2.No\n");
   printf("Select: ");
   scanf("%d",&value);

if (value==1)
{
      printf("Quantity(Piece): ");
   scanf("%f",&Quantity);
   Quantity = Quantity;
   price = Quantity* OrrangePiece;
TotalMoney=TotalMoney+price;

sprintf(item,"Orrange | %.0lf Piece | %.2lf Tk\n",Quantity,price);
strcat(PurchaseHistory,item);   

printf("\n============================\n");
printf("Product: Orrange\nQuantity: %.0lf Piece\nprice: %.2lfTk\n",Quantity,price);
printf("(Thank You For Shoping)");
}else if (value==2)
{
    printf("Not Purchased");
againRepeat=1;
}




}



    break; 

default:
{
printf("\n!!Invalid Selected Try again\n");
againRepeat=1;
}

   }

printf("\nDo you want to purchase more?");
printf("\n1. Yes\n2. No\n");
printf("Select: ");
scanf("%d", &againRepeat);


} while (againRepeat==1);



printf("\n============================");
printf("\n       FINAL BILL");
printf("\n============================");

printf("\nPurchased Products:\n");
printf("%s",PurchaseHistory);

printf("\nTotal Money: %.2f Tk", TotalMoney);
printf("\nThank You For Shopping!");

return 0;

}
