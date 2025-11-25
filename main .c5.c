#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	typedef struct livre {
		int id ;
		char titre[50];
		int annee;
		livre *suivant;
	}livre;
	typedef struct liste{
		livre *premier;
		int nombre_livres
	}liste;
	//liste
		liste *initialisation();
		void ajoutTete(liste *liste, int id);
		void ajoutFin(liste *liste,int id);
		void afficher(liste *liste );
	
	
	
	//ajout en tete
	void ajoutTete(liste *liste int id ){
		livre *nouveau = malloc (sizeof(livre));
		nouveau->nombre_livres = n;
		nouveu->suivant->liste->premier;
		liste->premier = nouveau;		
		
	}
	//ajout en fin
	vouid ajoutFin(liste *liste int id){
	     livre *nombre = malloc (sizeof(livre));
	     nouveau->nombre_livres = n;
	     nouveau->suivant = NULL;
	     if(liste->Premier==NULL)
		 liste->premier = nombre_livre;
		 else{
		 	livre *tmp = liste->premier;
		 	while(tmp->suivant!=NULL)
		 	tmp=tmp->suivant;
		 	tmp->suivant = nombre_livre;
		 }
		
	}
	// Recherche
	printf("donner un livre par identifiant");
	scanf("%d",&id);
	
	
	//Supprimer
	void supprimer
	
	
	
			 
		
	
		
		
		

	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
