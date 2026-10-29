#include <stdio.h>
#include <conio.h>
#include <math.h>
#include <stdlib.h>
#define PI 3.14159

int main()
{
	char opcion;
	float x,y;
	float l, ml, mcl, cl, dl, gal;
	
    printf("Este programa calcula conversiones de litros a mililitros, centilitros, decilitros y galon:\n");
	
    printf("\nElija una opcion:\n A) Mililitros \n B) Microilitros\n C) Centilitros\n D) Decilitros\n E) Galon\n \nSeleccion: ");
    /*scanf("%f",&opcion);
	opcion=getchar()
    
    switch(opcion)*/
	switch (opcion=getchar())
	{
		case 'A': case 'a': system("cls");
							printf("\n Digite el valor a convertir: ");
	                          scanf("%f", &l);

                            ml= l*1000;

                            printf("\nTu cantidad es: %f mililitros", ml);            

							break;

case 'B': case 'b': system("cls");
							printf("\n Digite el valor a convertir: ");
	                          scanf("%f", &l);

                            mcl= l*1000000;

                            printf("\nTu cantidad es: %f microlitros", mcl);            

							break;


case 'C': case 'c': system("cls");
							printf("\n Digite el valor a convertir: ");
	                          scanf("%f", &l);

                            cl= l*100;

                            printf("\nTu cantidad es: %f centilitros", cl);            

							break;

case 'D': case 'd': system("cls");
							printf("\n Digite el valor a convertir: ");
	                          scanf("%f", &l);

                            dl= l*10;

                            printf("\nTu cantidad es: %f decilitros", dl);            

							break;
                            
case 'E': case 'e': system("cls");
							printf("\n Digite el valor a convertir: ");
	                          scanf("%f", &l);

                            gal= l*0.264;

                            printf("\nTu cantidad es: %f galones", gal);            

							break;                        

							default: printf("\n\nLa opcion que digito no existe.\n");
    }

        printf("\n\n FIN DEL PROGRAMA");                   

		getch();
        return 0;    

}