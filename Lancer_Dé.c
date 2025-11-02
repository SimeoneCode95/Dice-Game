/*But: Programme qui fait des statistiques de deux lancés des dés*/
/*Auteur: Simeone Stellato*/
/*Date: 2 mars 2023*/

/*Librairies utilisée*/
#include <stdio.h>
#include <stdlib.h>

/*Prototypages*/
const int NB_SURFACES = 6;
int i;
int y;
int l;
int surfaces;
int somme;
float moyenne;
int petiteValeur;
int grandeValeur;
int max;
int min;
const char CARRER = '*';


/*Calcul initiale*/
void salutBonjour() {
	printf ("Salut user\n");
} 

int lancerDer1(int surfaces) {
	return rand() % surfaces + 1;
}

int lancerDer2(int surfaces) {
	return rand() % surfaces + 1;
}

int affichage(int b, int c) {
	printf (" ( %d, %d)", b , c);
}

int valeurMax (int valeur1, int valeur2) {
	if (valeur1 > valeur2)
	    return valeur1;
	else
	    return valeur2;    
}

int valeurMin (int valeur1, int valeur2) {
	if (valeur1 < valeur2)
	    return valeur1;
	else
	    return valeur2;    
}

/*Code principale*/
void ligne (int nb){
	int i;
	for (i = 0; i < nb; i++)
	{
		printf ("*");
	}
}

int main(void) {
	int a = 0;
	int b;
	int c; 
	int valeur;
	int n;
	int s;
    
	
	salutBonjour();
	
	srand(1020);
	
	int somme2 = 0, somme3 = 0, somme4 = 0, somme5 = 0, somme6 = 0, somme7 = 0, somme8 = 0,
	somme9 = 0, somme10 = 0, somme11 = 0, somme12 = 0;
	
	
	for (i = 1; i <= 100; i++)
	{
		b = lancerDer1(6);
		c = lancerDer1(6);
		affichage(b, c);
		if (b == c)
		{
			a++;
		}
		somme += b + c;
		s = b + c;
		
	switch (s)
	{
		case 2:
			somme2++;
			break;
		case 3:
			somme3++;
			break;
		case 4:
			somme4++;
			break;
		case 5:
			somme5++;
			break;
		case 6:
			somme6++;
			break;
		case 7:
			somme7++;
			break;
		case 8:
			somme8++;
			break;
		case 9:
			somme9++;
			break;
		case 10:
			somme10++;
			break;
		case 11:
			somme11++;
			break;
		case 12:
			somme12++;
			break;										
			}		
	}
	
	moyenne = somme / 100;
	
	petiteValeur = 3;
	grandeValeur = 11;
    
    for (i = 1; i < valeurMax; i++)
    {
    	if (valeur < grandeValeur)
    	{
    		valeur = grandeValeur;
		}
		
	}
	
	for (i = 1; i < valeurMin; i++)
    {
    	if (valeur < petiteValeur)
    	{
    		valeur = petiteValeur;
		}
		
	}
	
	/*Affichage des statistiques des résultats des deux dées*/
    printf ("\nIl y a %d doublons dans cette serie de nombre\n", a);
	
	
	printf ("\nLa moyenne de cette serie est %f.2\n", moyenne);
	
	
	printf ("\nLa plus petite valeur des der %d\n", petiteValeur);
	
	
	printf ("\nLa plus grande valeur des der est %d\n", grandeValeur);

void printHistogram ( int *hist);

	/*Histogramme*/

printf ("\n\nLa repartition est: ");
printf ("\n 2) ");
ligne (somme2);
printf (" (%d)", somme2);
printf ("\n 3) ");
ligne (somme3); 
printf (" (%d)", somme3);
printf ("\n 4) ");
ligne (somme4);
printf (" (%d)", somme4);
printf ("\n 5) ");
ligne (somme5);
printf (" (%d)", somme5); 
printf ("\n 6) ");
ligne (somme6);
printf (" (%d)", somme6);
printf ("\n 7) ");
ligne (somme7);
printf (" (%d)", somme7);
printf ("\n 8) ");
ligne (somme8);
printf (" (%d)", somme8);
printf ("\n 9) ");
ligne (somme9);
printf (" (%d)", somme9);
printf ("\n 10) ");
ligne (somme10);
printf (" (%d)", somme10);
printf ("\n 11) ");
ligne (somme11);
printf (" (%d)", somme11);
printf ("\n 12) ");
ligne (somme12);
printf (" (%d)", somme12);
	return 0;     
}
/*Résultats*/
/*Salut user
 ( 4, 3) ( 4, 6) ( 4, 4) ( 4, 4) ( 5, 2) ( 2, 5) ( 5, 4) ( 2, 6) ( 3, 4) ( 5, 4) ( 4, 1) ( 6, 2) ( 2, 4) ( 3, 1) ( 6, 2) ( 2, 6) ( 3, 4) ( 3, 2) ( 2, 3) ( 3, 3) ( 4, 3) ( 6, 4) ( 1, 2) ( 5, 1) ( 3, 6) ( 6, 5) ( 6, 3) ( 4, 6) ( 4, 4) ( 2, 3) ( 1, 5) ( 1, 4) ( 6, 3) ( 3, 2) ( 5, 6) ( 3, 3) ( 4, 4) ( 2, 3) ( 5, 5) ( 4, 1) ( 1, 4) ( 5, 5) ( 6, 3) ( 4, 2) ( 5, 1) ( 5, 1) ( 5, 5) ( 2, 2) ( 4, 3) ( 5, 3) ( 3, 1) ( 3, 6) ( 2, 1) ( 3, 6) ( 5, 4) ( 2, 5) ( 3, 6) ( 6, 2) ( 6, 5) ( 6, 4) ( 4, 1) ( 5, 4) ( 4, 5) ( 3, 3) ( 3, 4) ( 4, 3) ( 2, 2) ( 4, 5) ( 1, 4) ( 4, 6) ( 5, 2) ( 2, 1) ( 2, 1) ( 1, 2) ( 4, 6) ( 5, 2) ( 2, 6) ( 2, 5) ( 4, 4) ( 4, 1) ( 4, 2) ( 3, 5) ( 4, 6) ( 1, 2) ( 4, 3) ( 6, 2) ( 2, 6) ( 2, 3) ( 6, 2) ( 5, 4) ( 4, 3) ( 3, 6) ( 1, 6) ( 5, 6) ( 4, 5) ( 4, 3) ( 2, 4) ( 5, 3) ( 1, 4) ( 1, 6)
Il y a 13 doublons dans cette serie de nombre

La moyenne de cette serie est 7.000000.2

La plus petite valeur des der 3

La plus grande valeur des der est 11


La repartition est:
 2)  (0)
 3) ****** (6)
 4) **** (4)
 5) ************** (14)
 6) *********** (11)
 7) ****************** (18)
 8) ***************** (17)
 9) **************** (16)
 10) ********** (10)
 11) **** (4)
 12)  (0)
--------------------------------
Process exited after 5.9 seconds with return value 0
Appuyez sur une touche pour continuer...*/





