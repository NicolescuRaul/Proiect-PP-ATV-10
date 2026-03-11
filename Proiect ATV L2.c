#include <stdio.h>
#include <stdlib.h>
void AfisareMeniu();

void VizualizareATV() {
	printf("\n--Vizualizare ATV-uri--\n\n");
    
    int optiune;
    do {
        printf("0.Inapoi: \n");
        printf(" \nAlegeti o varianta: ");

        scanf("%d", &optiune);
        
    } while(optiune != 0);
    
}

void RezervareATV() {
	printf(" \n--Rezervare ATV --\n\n");

    int optiune;
    do {
        printf("0.Inapoi: \n");
        printf("Alegeti o varianta: ");

        scanf("%d", &optiune);
        
    } while(optiune != 0);
}

void ReturnareATV() {
	printf(" \n--Returnare ATV--\n\n");

    int optiune;
    do {
        printf("0.Inapoi: \n");
        printf("Alegeti o varianta: ");

        scanf("%d", &optiune);
        
    } while(optiune != 0);
}

void AdaugareATV() {
	printf(" \n--Adaugare ATV--\n\n");

    int optiune;
    do {
        printf("0.Inapoi: \n");
        printf("Alegeti o varianta: ");

        scanf("%d", &optiune);
        
    } while(optiune != 0);
}

void CautareATV() {
	printf(" \n--Cautare ATV--\n\n");

    int optiune;
    do {
        printf("0.Inapoi: \n");
        printf("Alegeti o varianta: ");

        scanf("%d", &optiune);
        
    } while(optiune != 0);

}

void AfisareMeniu() {
	printf("\n1.Vizualizeaza ATV-uri: \n");
	printf("2.Rezervare ATV: \n");
	printf("3.Returnare ATV: \n");
	printf("4.Adaugare ATV: \n");
	printf("5.Cautare ATV: \n");
	printf("0.Iesire: \n");
}


int main() {

	int optiune;

	do {
		AfisareMeniu();

		printf("\nAlege-ti o varianta: ");

		scanf("%d", &optiune);

		switch (optiune) {
		    
		case 1:
		    VizualizareATV();
		    break;
        
		case 2:
			RezervareATV();
			break;

		case 3:
			ReturnareATV();
			break;

		case 4:
			AdaugareATV();
			break;

		case 5:
			CautareATV();
			break;

        default:
            printf("\nOptiune invalida\n");

		}

	}
	while(optiune != 0);

	return 0;
}