#include<stdio.h>
#include<stdlib.h>
#include<windows.h>
#include<math.h> //pour des fonctions logarithmiques , trigonometriques et exponentielles

float nombre1;
float nombre2;
int choix,i;
char retour;
int tab[10], nbr,nbr2;

float factoriel(int a)
{
    int i;
    int j;
    int count = 1;
    if (a>=0)
    {
    for (i=1; i <= a; i++)
        count = count * i;
    return count;

}
    else
    {for(i=1;i<=-a;i++)
        count = count * i;
        return (-count);
    }
}

int main()
{
    int i;
    int j;
    printf("<<<chargement veuillez patienter>>>");
    for (i=0;i<5;i++)
    {
        printf("\t(*_*)");
        Sleep(500);
    }
    system("cls");
   Sleep(3);
   Beep(2000,910);
    system("color 71");
  printf("******************\n");
  printf("*  Calculatrice  *\n");
  printf("******************\n");
  printf("1-Addition\n");
  printf("2-Soustraction\n");
  printf("3-Multiplication\n");
  printf("4-Division\n");
  printf("5-Racine Carree\n");
  printf("6-Decimal > Binaire\n");
  printf("7-Decimal > hexadecimal\n");
  printf("8-Puissance\n");
  printf("9-Exponentielle\n");
  printf("10-Logrithme Naturel\n");
  printf("11-Logrithme Decimal\n");
  printf("12-cos\n");
  printf("13-sin\n");
  printf("14-tan\n");
  printf("15-arccos\n");
  printf("16-arcsin\n");
  printf("17-arctan\n");
  printf("18-factoriel\n");
  printf("\n");
  printf("\n");
  printf("0-Quitter\n");
  scanf("%d",&choix);

  if (choix==1)                                    // on Fait des Additions
  {

    printf("**************\n");
    printf("*  Addition  *\n");
    printf("**************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Entrez le second nombre:\n");
    printf("------------------------\n");
    scanf("%f",&nombre2);
    printf("\n");
    printf("Le resultat est %f",nombre1+nombre2);
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

  if (retour== 'R' )
  {
  return main();
  }
}


if (choix==2)                             //on Fait des Soustractions
 {

    printf("******************\n");
    printf("*  Soustraction  *\n");
    printf("******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Entrez le second nombre:\n");
    printf("------------------------\n");
    scanf("%f",&nombre2);
    printf("\n");
    printf("Le resultat est %f",nombre1-nombre2);
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);
 }

  else if (retour== 'R' )
 {
  return main();
 }



  else if (choix==3)                           //on Fait des Multiplications
  {
    printf("********************\n");
    printf("*  Multiplication  *\n");
    printf("********************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Entrez le second nombre:\n");
    printf("------------------------\n");
    scanf("%f",&nombre2);
    printf("\n");
    printf("Le resultat est %f",nombre1*nombre2);
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
 {
  return main();
 }
}

else if (choix==4)                                   //on Fait des Divisions
 {
    printf("**************\n");
    printf("*  Division  *\n");
    printf("**************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Entrez le second nombre:\n");
    printf("------------------------\n");
    scanf("%f",&nombre2);
    printf("\n");
    if (nombre2 == 0)
            {
                printf ("divsion par zero est impossible\n");
            }
            else
            {
                printf("Le resultat est %f",nombre1/nombre2);
            }
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
 {
  return main();
 }
}

else if (choix==5)                                   //on Fait des Racines Carr�es
  {
    printf("*******************\n");
    printf("*  Racine Carree  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    if (nombre1 < 0)
            {
                printf ("donner un nombre positif\n");
            }
            else
            {
                printf("Le resultat est %f",sqrt(nombre1));
            }
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
  }

  else if (choix==6)                                        //on Convertit Decimal en Binaire
{
  printf("***********************\n");
  printf("*  Decimal > Binaire  *\n");
  printf("***********************\n");
  printf("\n");
  printf("Entrez le nombre � convertir:\n");
  printf("-----------------------------\n");
  scanf("%d",&nbr);

  for(i=0; nbr > 0; i++)
  {
    tab[i] = nbr%2;
    nbr = nbr/2;
  }

  printf("\nLe nombre binaire est =\n");
  printf("-----------------------\n");

  for(i=i-1; i >= 0; i--)
  {
    printf("%d",tab[i]);
  }

    printf("\n");
  printf("\n");
  printf("\n");
  printf("R-Retour menu\n");
  scanf("%s",&retour);

  if (retour== 'R' )
{
  return main();
}
}

  else if (choix==7)                                        //on Convertit Decimal en hexadecimal
{
  printf("***********************\n");
  printf("*  Decimal > hexadecimal  *\n");
  printf("***********************\n");
  printf("\n");
  printf("Entrez le nombre a convertir:\n");
  printf("-----------------------------\n");
  scanf("%d",&nbr2);

  for(j=0; nbr2 > 0; j++)
  {
    tab[j] = nbr2%16;
    nbr2 = nbr2/16;
  }

  printf("\nLe nombre hexadecimal est =\n");
  printf("-----------------------\n");

  for(j=j-1; j >= 0; j--)
  {
    printf("%d",tab[j]);
  }

    printf("\n");
  printf("\n");
  printf("\n");
  printf("R-Retour menu\n");
  scanf("%s",&retour);

  if (retour== 'R' )
{
  return main();
}
}



else if (choix==8)
{
    printf("**************\n");
    printf("*  puissance  *\n");
    printf("**************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Entrez la puissance:\n");
    printf("------------------------\n");
    scanf("%f",&nombre2);
    printf("\n");
    printf("Le resultat est %f",pow(nombre1,nombre2));
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}


else if (choix==9)                                   //ON Fait l'exponentielle
{
    printf("*******************\n");
    printf("*  Exponentielle  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Le resultat est %f",exp(nombre1));
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}

else if (choix==10)                                   //on Fait le logarithme naturel
{
    printf("*******************\n");
    printf("*  logarithme naturel  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    if (nombre1 <= 0)
            {
                printf ("logarithme naturel de ce nombre est impossible\n");
            }
            else
            {
                printf("Le resultat est %f",log(nombre1));
            }
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}

else if (choix==11)                                   //on Fait le logarithme décimal
{
    printf("*******************\n");
    printf("*  logarithme decimal  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    if (nombre1 <= 0)
            {
                printf ("logarithme decimal de ce nombre est impossible\n");
            }
            else
            {
                printf("Le resultat est %f",log10(nombre1));
            }
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}


else if (choix==12)                                   //on Fait le cosinus
  {
    printf("*******************\n");
    printf("*  cosinus  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Le resultat est %f",cos(nombre1));
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}

else if (choix==13)                                   //on Fait le sinus
  {
    printf("*******************\n");
    printf("*  sinus  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Le resultat est %f",sin(nombre1));
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}


else if (choix==14)                                   //on Fait le tangent
  {
    printf("*******************\n");
    printf("*  tangent  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Le resultat est %f",tan(nombre1));
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}

else if (choix==15)                                   //ON Fait le arccos
  {
    printf("*******************\n");
    printf("*  arccos  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    if (nombre1 < -1 || nombre1 > 1 )
            {
                printf ("arccos de ce nombre est impossible\n");
            }
            else
            {
                printf("Le resultat est %f",acos(nombre1));
            }
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}

else if (choix==16)                                   //Fait le arcsin
  {
    printf("*******************\n");
    printf("*  arcsin  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    if (nombre1 < -1 || nombre1 > 1 )
            {
                printf ("arcsin de ce nombre est impossible\n");
            }
            else
            {
                printf("Le resultat est %f",asin(nombre1));
            }
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}


else if (choix==17)                                   //Fait le arctan
  {
    printf("*******************\n");
    printf("*  arctan  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Le resultat est %f",atan(nombre1));
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);

if (retour== 'R' )
{
  return main();
}
}

else if (choix==18)                                   //Fait le factoriel
  {
    printf("*******************\n");
    printf("*  factoriel  *\n");
    printf("*******************\n");
    printf("\n");
    printf("Entrez un nombre:\n");
    printf("-----------------\n");
    scanf("%f",&nombre1);
    printf("\n");
    printf("Le resultat est %f",factoriel(nombre1));
    printf("\n");
    printf("\n");
    printf("\n");
    printf("R-Retour menu\n");
    scanf("%s",&retour);
if (retour== 'R' )
{
  return main();
}
}

else if (choix==0)
{
  printf("\n");
  printf("\n");
  printf("\n");
  printf("                        Bye Bye ;)\n");
  return 0;
}
else if (choix>=18)                                  //on Fait le puissance
{
  printf("\n");
  printf("\n");
  printf("\n");
  printf("                       Erreur :(\n");
  printf("\n");
  printf("\n");
  printf("\n");
  printf("R-Retour menu\n");
  scanf("%s",&retour);

  if (retour== 'R' )
{
  return main();
}
}
return 0;
}



