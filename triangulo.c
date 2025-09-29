#include <stdio.h>
#include <math.h>

int main()
{
    float x, y, z, per, area;
    
    printf("Digite o primeiro lado do Triângulo: \n");
    scanf("%f", &x);
    
    printf("Digite o segundo lado do Triângulo: \n");
    scanf("%f", &y);
    
    printf("Digite o terceiro lado do Triângulo: \n");
    scanf("%f", &z);
    
    per = (x + y + z);
    area = sqrt(per/2 * (per/2 - x) * (per/2 - y) * (per/2 - z));

    if(x == y == z){
        printf("O Triângulo é equilátero \n");
    }
    else if(x == y || y == z || x == z){
        printf("O triângulo é Isóceles \n");
    }
    else{
        printf("O triângulo é Escaleno \n ");
    }


    printf("A área do triângulo é de %.2f, e o perímetro é de %.2f", area, per);
    
    return 0;
}
