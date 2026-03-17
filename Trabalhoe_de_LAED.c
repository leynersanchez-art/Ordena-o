#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define Tam 20

int comparacoes = 0;
int trocas = 0;

void bubbleSort(int v[], int n);
void bubbleSortInstrumentado(int v[], int n);
void bubbleSortEary(int v[], int n);
void bubbleSortOrdem(int v[], int n, int ordem);
void selectionSort(int v[], int n);
void selectionSortPasso_a_passo(int v[], int n);
void insertSort(int v[], int n);
void insertSortTracado(int v[], int n);
void insertSortInstrumenado(int v[], int n);
void imprimir_vetor(int v[], int n);
void reset_vetor(int *vA, int *vB, int n);

// Função bubbleSort --------------------------------------------------------------------------------------------
void bubbleSort(int v[], int n) {
	int i, j, temp;
	
	printf("Vetor Original: ");
	imprimir_vetor(v, n);

	for(i =0; i<n-1; i++) {
		for(j=0; j<n-1; j++) {
			if(v[j]>v[j+1]) {
				temp = v[j];
				v[j] = v[j+1];
				v[j+1] = temp;
			}
		}
	}
	printf("Vetor Ordenado: ");
	imprimir_vetor(v, n);
}

// Função bubbleSortInstrumentado ----------------------------------------------------------------------------
void bubbleSortInstrumentado(int v[], int n) {
	int i, j, temp;
	
	comparacoes = 0;
	trocas = 0;
	
	printf("Vetor Original: ");
    imprimir_vetor(v, n);

	for(i =0; i<n-1; i++) {
		for(j=0; j<n-i-1; j++) {
			comparacoes ++;
			if(v[j]>v[j+1]) {
				temp = v[j];
				v[j] = v[j+1];
				v[j+1] = temp;
				trocas ++;
			}
		}
	}
	printf("Vetor Ordenado: ");
	imprimir_vetor(v, n);
	printf("Comparações: %d | Trocas: %d", comparacoes, trocas);
}

//Função bubbleSortEary ------------------------------------------------------------------
// Resposta da 3: Isso melhora porque quando "houve_trocas == 0, vai significar que não trocou nada, logo esta est ordenado.";
void bubbleSortEary(int v[], int n) {
	int i, j, temp;
	int houve_trocas;
	
	comparacoes = 0;
	trocas = 0;
	
	printf("Vetor Original: ");
	imprimir_vetor(v, n);

	for(i =0; i<n-1; i++) {
	    houve_trocas = 0;
		for(j=0; j<n-i-1; j++) {
			comparacoes ++;
			if(v[j]>v[j+1]) {
				temp = v[j];
				v[j] = v[j+1];
				v[j+1] = temp;
				trocas ++;
				houve_trocas = 1;
			}
		}
		if (houve_trocas == 0){
		    break;
		}
	}
	
	printf("Vetor Ordenado: ");
	imprimir_vetor(v, n);
	printf("Comparações: %d | Trocas: %d", comparacoes, trocas);
}

//Função bubbleSortOrdem ------------------------------------------------------------------------------
void bubbleSortOrdem(int v[], int n, int ordem){
	int i, j, temp;
	int houve_trocas;
	
	comparacoes = 0;
	trocas = 0;
	
	printf("Vetor Original: ");
	imprimir_vetor(v, n);
    
    if(ordem == 1){
	    for(i =0; i<n-1; i++) {
	        houve_trocas = 0;
		    for(j=0; j<n-i-1; j++) {
			    comparacoes ++;
			    if(v[j]>v[j+1]) {
				    temp = v[j];
				    v[j] = v[j+1];
				    v[j+1] = temp;
				    trocas ++;
				    houve_trocas = 1;
			    }
		    }
		    if (houve_trocas == 0){
		        break;
		    }
	    }
	    printf("Vetor Ordenado: ");
	    imprimir_vetor(v, n);
	    printf("Comparações: %d | Trocas: %d", comparacoes, trocas);
    }
	    
	  else if(ordem == -1){
	    for(i =0; i<n-1; i++) {
	    houve_trocas = 0;
		for(j=0; j<n-i-1; j++) {
			comparacoes ++;
			if(v[j]<v[j+1]) {
				temp = v[j];
				v[j] = v[j+1];
				v[j+1] = temp;
				trocas ++;
				houve_trocas = 1;
			}
		}
		if (houve_trocas == 0){
		    break;
		}
	}
	    printf("Vetor Ordenado: ");
	    imprimir_vetor(v, n);
	    printf("Comparações: %d | Trocas: %d", comparacoes, trocas);
	}
}

//Função selectionSort -----------------------------------------------------------------------------
void selectionSort(int v[], int n){
    int i, j, menor, troca;
    
    printf("Vetor Original: ");
    imprimir_vetor(v, n);
    
     for(i=0; i<n-1; i++){
        menor = i;
        for(j=i+1; j<n; j++){
            if(v[j]< v[menor]){
                menor = j;
            }
        }
        if(menor != i){
            troca = v[i];
            v[i] = v[menor];
            v[menor] = troca;
        }
    }
    
    printf("Vetor Ordenado: ");
    imprimir_vetor(v, n);
}

//Função selectionSortPasso_a_passo --------------------------------------------------------------
void selectionSortPasso_a_passo(int v[], int n){
    
    int i, j, menor, troca;
    
    printf("Vetor Original: ");
    imprimir_vetor(v, n);
    printf("\n");
    
     for(i=0; i<n-1; i++){
        menor = i;
        for(j=i+1; j<n; j++){
            if(v[j]< v[menor]){
                menor = j;
            }
        }
        if(menor != i){
            troca = v[i];
            v[i] = v[menor];
            v[menor] = troca;
        }
        printf("Vetor Atualizado: ");
        imprimir_vetor(v, n);
    }
    
    printf("Vetor Ordenado: ");
    imprimir_vetor(v, n);
}

// Função selectionSortMetrics -------------------------------------------------------------------------------
typedef struct Metrics{
    long long comparacoes;
    long long trocas;
} Metrics;

void selectionSortMetrics(int v[], int n){
    int i, j, menor, troca;
    
    printf("Vetor Original: ");
    imprimir_vetor(v, n);
    
    Metrics m;
    
    m.comparacoes = 0;
    m.trocas = 0;
    
     for(i=0; i<n-1; i++){
        menor = i;
        for(j=i+1; j<n; j++){
            if(v[j]< v[menor]){
                menor = j;
            }
            m.comparacoes++;
        }
        if(menor != i){
            troca = v[i];
            v[i] = v[menor];
            v[menor] = troca;
            m.trocas ++;
        }
    }
    
    printf("Vetor Ordenado: ");
    imprimir_vetor(v, n);
    printf("comparaçõess: %lld| Trocas: %lld",m.comparacoes, m.trocas);
}

//insertSort ------------------------------------------------------------------

void insertSort(int v[], int n){
    int i, j, chave;
    
    printf("Vetor Original: ");
    imprimir_vetor(v, n);
    
    for(i = 1; i<n; i ++){
        chave = v[i];
        j=i;
        while(j>0 && chave < v[j-1]){
            v[j] = v[j-1];
            j--;
        }
        v[j] = chave;
    }
    printf("Vetor Ordenado: ");
    imprimir_vetor(v, n);
}

//Função insertSortTracado .........................................................

void insertSortTracado(int v[], int n){
    int i, j, chave;
    
    printf("Vetor Original: ");
    imprimir_vetor(v, n);
    printf("\n");
    
    for(i=1; i<n; i++){
        chave = v[i];
        j = i;
        while(j>0 && chave < v[j-1]){
            v[j] = v[j-1];
            j--;
        }
        v[j] = chave;
        printf("Vetor Atualizado: ");
        imprimir_vetor(v, n);
    }
    printf("Vetor Ordenado: ");
    imprimir_vetor(v, n);
}

//Função insertSortInstrumenado .........................................................

void insertSortInstrumenado(int v[], int n){
    int i, j, chave;
    comparacoes =0;
    int movimentacoes = 0;
    
    printf("Vetor Original: ");
    imprimir_vetor(v, n);
    
    for(i=1; i<n; i++){
        chave = v[i];
        j = i; 
        while(j>0){
            comparacoes ++;
            if(chave < v[j-1]){
                v[j] = v[j-1];
                movimentacoes ++;
                j--;
            } else{
                break;
            }
        }
        v[j] = chave;
    }
    printf("Vetor Ordenado: ");
    imprimir_vetor(v, n);
    printf("comparações: %d| movimentações: %d.", comparacoes,movimentacoes);
}

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void imprimir_vetor(int v[],int n) {
	for(int i=0; i<n-1; i ++) {
		printf("%d, ",v[i]);
	}
	printf("%d.\n",v[n-1]);
}

void reset_vetor(int *vA, int *vB, int n) {
	for(int i=0; i<n; i++) {
		vA[i] = vB[i];
	}
}

// Int main

int main()
{
	setlocale(LC_ALL,"portuguese");
	int v[Tam]= {20,19,18,17,16,15,14,13,12,11,10,9,8,7,6,5,4,3,2,1};
	int vb[Tam] = {20,19,18,17,16,15,14,13,12,11,10,9,8,7,6,5,4,3,2,1};
	int funcao;

	printf("Vetor Original: ");
	imprimir_vetor(v, Tam);

	do {
		printf("----------- Funcões -----------\n");
		printf("| BublleSort =                  1 |\n");
		printf("| BublleSortInstrumentado =     2 |\n");
		printf("| BublleSortEarly =             3 |\n");
		printf("| BublleSortOrdem =             4 |\n");
		printf("| selectionSort =               5 |\n");
		printf("| selectionSortPasso_a_passo =  6 |\n");
		printf("| selectionSortMetrics =        7 |\n");
		printf("| insertSort=                   8 |\n");
		printf("| insertSortTracado=            9 |\n");
		printf("| insertSortInstrumenado=      10 |\n");
		printf("...............................................");
		printf("\nEscolha uma função: ");
		scanf("%d",&funcao);

		switch(funcao) {
	    	case 0:
			    break;
		    case 1:
			    bubbleSort(v, Tam);
	    		printf("\n...............................................\n");
	    	    break;
		    case 2:
			    bubbleSortInstrumentado(v, Tam);
			    printf("\n...............................................\n");
                break;
            case 3:
                bubbleSortEary (v,Tam);
                printf("\n...............................................\n");
                break;
            case 4:
                int ordem;
                printf("Escolha a ordem: 1 (crescente) e -1 (decrescente): ");
                scanf("%d", &ordem);
                while(ordem !=1 && ordem !=-1){
                printf("ERRO!:Escolha a ordem: 1 (crescente) e -1 (decrescente): ");
                scanf("%d", &ordem);
                }
                bubbleSortOrdem(v, Tam, ordem);
                printf("\n...............................................\n");
                break;
            case 5:
                selectionSort(v, Tam);
                printf("\n...............................................\n");
                break;
            case 6:
                selectionSortPasso_a_passo(v, Tam);
                printf("\n...............................................\n");
                break;
            case 7:
                selectionSortMetrics(v, Tam);
                printf("\n...............................................\n");
                break;
            case 8:
                insertSort(v, Tam);
                printf("\n...............................................\n");
                break;
            case 9:
                insertSortTracado(v, Tam);
                printf("\n...............................................\n");
                break;
            case 10:
                insertSortInstrumenado(v, Tam);
                printf("\n...............................................\n");
                break;
            default:
                printf("Erro: Função não encontrada.\n");
		}
		reset_vetor(v, vb, Tam);
    } while(funcao !=0);
}