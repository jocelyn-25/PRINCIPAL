#include <stdio.h>
#include "juego.h"
#include "render.h"
#include "entrada.h"

int main()
{
    Juego j;

    juego_inicializar(&j);

    while(1)
    {
        render_juego(&j);

        if(juego_ganado(&j))
        {
            printf("🎉 ¡GANASTE!\n");
            break;
        }

        char tecla = entrada_leer_tecla();

        if(tecla=='q' || tecla=='Q')
            break;

        if(tecla=='w') juego_intentar_mover(&j,0,-1);
        if(tecla=='s') juego_intentar_mover(&j,0,1);
        if(tecla=='a') juego_intentar_mover(&j,-1,0);
        if(tecla=='d') juego_intentar_mover(&j,1,0);

        if(juego_perdio(&j))
        {
            printf("💀 ¡Perdiste! Reiniciando partida...\n");
            juego_inicializar(&j);
        }
    }

    return 0;
}