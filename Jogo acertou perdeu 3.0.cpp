#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main(int argc, char** argv)
{
    int oculto;
    int li;
    int ls;
    int vez;
    int palpite;
    int qtde;
    int erros = 0;   // Contador de palpites inválidos

    // Inicializa os limites e a vez
    li = 1;
    ls = 100;
    vez = 1;

    srand(time(NULL));
    oculto = rand() % 100 + 1; // Número entre 1 e 100

    do
    {
        cout << "Quantos jogadores vao participar? (2..5): ";
        cin >> qtde;
    }
    while (qtde < 2 || qtde > 5);

    // LOOP principal
    do
    {
        // Entrada do palpite
        while (true)
        {
            cout << "Jogador " << vez
                 << ", informe numero entre "
                 << li << " e " << ls << ": ";
            cin >> palpite;

            if (palpite > li && palpite < ls)
                break;

            erros++;

            if (erros == 1)
            {
                cout << "Palpite invalido. Verifique." << endl;
            }
            else if (erros == 2)
            {
                cout << "Palpite continua invalido. Preste atencao no intervalo." << endl;
            }
            else
            {
                cout << "Sem condicao. Voce nao tem condicao de continuar participando. Voce perdeu!" << endl;
                return 0; // Encerra o jogo
            }
        }

        // Verifica o palpite
        if (palpite < oculto)
        {
            li = palpite;
        }
        else if (palpite > oculto)
        {
            ls = palpite;
        }
        else
        {
            cout << "Parabens jogador "
                 << vez
                 << ", voce perdeu!!!"
                 << endl;
        }

        vez++;

        if (vez > qtde)
            vez = 1;

    }
    while (palpite != oculto);

    return 0;
}