#include <stdio.h>

/*
 * Possiveis melhorias;
 *
 * Subdividir o while nas funções de drawMap, 
 * handleThe Input
 * update
 *
 * declarar as contantes com o #define, e.g. #define HEIGHT 10
 * e #define WIDTH 10 por exemplo para facilitar 
 */

int isTheEnd(int saidaX, int saidaY, int heroX, int heroY){
    if(saidaX == heroX && saidaY==heroY){ return 0;}
    return 1;
}

int main(){
    char herosImage = 'H',
         saidaImage = 'S';
    int dungeonHeight = 10,
        dungeonWidth = 10,
        dungeonXLimit = dungeonWidth-1,
        dungeonYLimit = dungeonHeight -1,
        saidaX = dungeonXLimit,
        saidaY = dungeonYLimit,
        heroPosX = 0,
        heroPosY = 0,
        speed = 1;

    do{
        for(int row = 0; row<dungeonHeight; row++){
            for(int col = 0; col<dungeonWidth; col++){
                if(col == heroPosX && row == heroPosY){
                    printf("%c", herosImage);
                }else if (col ==saidaX && row == saidaY) {
                    printf("%c", saidaImage);
                }else{
                    printf(".");
                }
            }
            printf("\n");
        }

        char nextStep;

        printf("Introduza a proxima direção:\n\t w - Cima\n\t a - Esquerda\n\t d - Direita\n\t s - baixo\nqual a direção do proximo paço: "); scanf(" %c",&nextStep);
        printf("\n\n");


        switch (nextStep) {
            case 'w':{
                if(heroPosY != 0){
                    heroPosY -= speed;
                    printf("O Heroi rumou ao norte");
                }
                else {
                    printf("O Heroi deu de cara na parede norte");
                }
            }break;
            case 'a':{
                if(heroPosX == 0){
                    heroPosX = dungeonXLimit;//uma pequena brincadeira imitando o que o pacman fazia
                    printf("O Heroi atravesou um porta para o outro lado da dungeon");
                }
                else {
                    heroPosX -= speed;
                    printf("O Heroi Rumou ao Oeste");
                }
            }break;
            case 'd':{
                if(heroPosX == dungeonXLimit){
                    heroPosX=0;//a mesma brincadeira com portais de um lado para o outro da dungeon 
                    printf("O Heroi atravesou um porta para o outro lado da dungeon");
                }
                else {
                    heroPosX += speed;
                    printf("O Heroi Rumou ao Leste");
                }
            }break;
            case 's':{
                if(heroPosY != dungeonYLimit){
                    heroPosY += speed;
                    printf("O Heroi rumou Ao Sul");
                }else {
                    printf("O Heroi deu de cara na parede sul");
                }
            }break;
        }
        printf("\n");

    }while(isTheEnd(saidaX,saidaY,heroPosX,heroPosY) != 0);      
    

    printf("Parabens Você chegou ao final do labirinto\n");
    return 0;

}
