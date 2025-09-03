#include <stdio.h>

int main(){
    float lado1, lado2, area, perimetro;

    
    printf("Digite o primeiro lado do retângulo: ");
    scanf("%f", &lado1);

    printf("Digite o segundo lado do retângulo: ");
    scanf("%f", &lado2);

    area = lado1 * lado2;
    perimetro = lado1 + lado2;

    printf("O Perímetro do retângulo é de %.2f \n", perimetro);
    printf("A Área total do retângulo é de %.2f", area);

    return 0;
}
