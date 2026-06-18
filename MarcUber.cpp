#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int NUM_MOTOBOYS = 10;
    double faturamento[NUM_MOTOBOYS] = {0.0};
    int opcao;

    do {
        cout << "\nMenu:\n";
        cout << "0 - Finalizar o dia\n";
        cout << "1 - Informar valor de uma entrega\n";
        cout << "2 - Listar faturamentos\n";
        cout << "3 - Listar comissoes\n";
        cout << "4 - Motoboy destaque\n";
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch(opcao) {
            case 1: {
                int moto;
                double valor;
                cout << "Informe o numero do motoboy (1-10): ";
                cin >> moto;
                if(moto < 1 || moto > NUM_MOTOBOYS) {
                    cout << "Motoboy invalido!\n";
                    break;
                }
                cout << "Informe o valor da entrega: R$ ";
                cin >> valor;
                faturamento[moto-1] += valor;
                break;
            }
            case 2: {
                double total = 0.0;
                for(int i = 0; i < NUM_MOTOBOYS; i++) {
                    cout << fixed << setprecision(2);
                    cout << "Moto: " << (i+1) << " - R$ " << faturamento[i] << endl;
                    total += faturamento[i];
                }
                cout << "Total: R$ " << total << endl;
                break;
            }
            case 3: {
                double totalComissoes = 0.0;
                for(int i = 0; i < NUM_MOTOBOYS; i++) {
                    double comissao = faturamento[i] * 0.10;
                    cout << fixed << setprecision(2);
                    cout << "Moto: " << (i+1) << " - Comissao: R$ " << comissao << endl;
                    totalComissoes += comissao;
                }
                cout << "Total de comissoes: R$ " << totalComissoes << endl;
                break;
            }
            case 4: {
                int destaque = 0;
                for(int i = 1; i < NUM_MOTOBOYS; i++) {
                    if(faturamento[i] > faturamento[destaque]) {
                        destaque = i;
                    }
                }
                cout << fixed << setprecision(2);
                cout << "Moto que mais faturou: " << (destaque+1) 
                     << " - R$ " << faturamento[destaque] << endl;
                break;
            }
            case 0:
                cout << "Finalizando o dia...\n";
                break;
            default:
                cout << "Opcao invalida!\n";
        }
    } while(opcao != 0);

    return 0;
}
