#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "caminho.h"

Caminho * InicializarCaminho(const char *Sequencia, int xInicial, int yInicial){
    if (Sequencia == NULL) return NULL;

        Caminho *c = (Caminho *) malloc(sizeof(Caminho));
        if (c == NULL) return NULL;

        c->Inicio = NULL;
        c->Fim = NULL;
        c->Historico = NULL;
        c->Instrucoes = NULL;
        c->N = 0;

        int tamanho_string = strlen(Sequencia);
        Comando *ultimoCmd = NULL;

        for (int i = 0; i < tamanho_string; i++){
            char direcao_atual = Sequencia[i];

            if (direcao_atual != 'N' && direcao_atual != 'S' && direcao_atual != 'L' && direcao_atual != 'O'){
                DestruirCaminho(c);
                
                return NULL; 
            }

            Comando *novoCmd = (Comando *) malloc(sizeof(Comando));
            novoCmd->Direcao = direcao_atual;
            novoCmd->Proximo = NULL;

        }
}
