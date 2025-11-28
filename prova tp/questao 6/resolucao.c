#include <stdio.h>

struct cadastro{
    char nome[100];
    char especie[100];
};

void cadastrarAnimal(struct cadastro *petShop, int*quantidade);

int main() {
    
    int n;
    scanf("%d",&n);
    
    struct cadastro petShop[100];
    int *pquantidade = &quantidade;
    
    
    cadastrarAnimal(petShop,&n);
    
    
    return 0;
}

void cadastrarAnimal(struct cadastro *petShop, int*quantidade){
    
    struct cadastro novoCadastro;
    
    
    fgets(novoCadastro.nome,sizeof(novoCadastro.nome),stdin);
    fgets(novoCadastro.especie,sizeof(novoCadastro.especie),stdin);
    
    petShop[*pquantidade] = novoCadastro;
    (*pquantidade++);
    
    
}
