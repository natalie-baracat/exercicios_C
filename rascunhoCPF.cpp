#include <stdio.h>
#include <stdlib.h>
#define TF 11
 
int main() {
    int vetCPF[TF], i, mult, soma = 0, resto, digito1, digito2;
    //leitura do vetor
    for(i=0; i<TF; i++) {
          printf("digite o %d dígito do CPF: ", i+1);
          scanf("%d", &vetCPF[i]);
    }
    // calcula o primeiro digito verificador 
    for(i=0, mult=10; i<TF-2; i++) {
          soma = soma + (mult * vetCPF[i]);
          mult--;         
    }
    resto = soma % 11;
    digito1 = 11 - resto;
    
    if(digito1 == 10 || digito1 == 11)
          digito1 = 0;
          
    // calcula o segundo digito verificador
    for(i=0, mult=11, soma=0; i<TF-2; i++) {
          soma = soma + (mult * vetCPF[i]);
          mult--;         
    }
    // adiciono tambem o digito calculado antes
    soma = soma + (mult * digito1);
    
    resto = soma % 11;
    digito2 = 11 - resto;
    
    if(digito2 == 10 || digito2 == 11)
          digito2 = 0;      
    
    // valida os digitos verificadores
    if (vetCPF[9] == digito1 && vetCPF[10] == digito2)
        printf("CPF válido!");
    else
        printf("CPF inválido!");
          
    system("pause");
    return 0;
}
