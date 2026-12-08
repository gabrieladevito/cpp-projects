
#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

int main() {
    int opcao = 0;
    const double PI = acos(-1.0); // acos(-1) aproximacao de PI com precisao double
    double num1, num2;

    do {
        cout << "|==============================|" << endl;
        cout << "|        C++ CALCULATOR        |" << endl;
        cout << "|==============================|" << endl;
        cout << "|        MENU PRINCIPAL        |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 1. SOMA                      |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 2. SUBTRAIR                  |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 3. MULTIPLICACAO             |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 4. DIVISAO                   |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 5. POTENCIACAO               |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 6. RAIZ QUADRADA             |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 7. VALOR ABSOLUTO            |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 8. ARREDONDAMENTO            |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 9. SENO                      |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 10. COSSENO                  |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 11. TANGENTE                 |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| 12. SAIR                     |" << endl;
        cout << "|------------------------------|" << endl;
        cout << "| Escolha uma operacao:        |" << endl;
        cin >> opcao;

        if(cin.fail()){ 
            
            if (cin.eof() || cin.bad()) { // Verifica se podemos continuar
            return 0;
            }
            cout << "Entrada invalida!" << endl; // trata um erro recuperavel
            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // // descarta os caracteres restantes ate a quebra de linha
            opcao = 0;
            continue;
            
        }   

        switch (opcao) {
            case 1: // soma
                cout << "|------------------------------|" << endl;
                cout << "|             SOMA             |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o primeiro numero: ";
                cin >> num1;

                cout << "Digite o segundo numero: ";
                cin >> num2;

                cout << "|------------------------------|" << endl;
                cout << "| Resultado: " << num1 << " + " << num2 << " = " << num1 + num2 << endl;
                cout << "|------------------------------|" << endl;

            break;

            case 2: // subtracao
                cout << "|------------------------------|" << endl;
                cout << "|         SUBTRACAO            |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o primeiro numero: ";
                cin >> num1;

                cout << "Digite o segundo numero: ";
                cin >> num2;

                cout << "|------------------------------|" << endl;
                cout << "| Resultado: " << num1 << " - " << num2 << " = " << num1 - num2 << endl;
                cout << "|------------------------------|" << endl;
            
            break;

            case 3: // multiplicacao
                cout << "|------------------------------|" << endl;
                cout << "|        MULTIPLICACAO         |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o primeiro numero: ";
                cin >> num1;

                cout << "Digite o segundo numero: ";
                cin >> num2;

                cout << "|------------------------------|" << endl;
                cout << "| Resultado: " << num1 << " x " << num2 << " = " << num1 * num2 << endl;
                cout << "|------------------------------|" << endl;

            break;

            case 4: // divisao
                cout << "|------------------------------|" << endl;
                cout << "|          DIVISAO             |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o primeiro numero: ";
                cin >> num1;

                cout << "Digite o segundo numero: ";
                cin >> num2;
            
            if (num2 != 0) { 
                cout << "|------------------------------|" << endl;
                cout << "| Resultado: " << num1 << " / " << num2 << " = " << num1 / num2 << endl;
                cout << "|------------------------------|" << endl;
            }
            else {
                cout << "|------------------------------|" << endl;
                cout << "| DIVISAO POR ZERO             |" << endl;
                cout << "|------------------------------|" << endl;
            }
            break;

            case 5: // potenciacao cout << pow(num1, num2) << endl;
                cout << "|------------------------------|" << endl;
                cout << "|        POTENCIACAO           |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite a base: ";
                cin >> num1;

                cout << "Digite o expoente: ";
                cin >> num2;

                cout << "|------------------------------|" << endl;
                cout << "| Resultado: " << num1 << " ˆ " << num2 << " = " << pow(num1, num2) << endl;
                cout << "|------------------------------|" << endl;

            break;

            case 6: // raiz quadrada
                cout << "|------------------------------|" << endl;
                cout << "|       RAIZ QUADRADA          |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o argumento: ";
                cin >> num1;

            if (num1 >= 0) {
                cout << "|------------------------------|" << endl;
                cout << "| Resultado: sqrt(" << num1 << ") = " << sqrt(num1) << endl;
                cout << "|------------------------------|" << endl;
            } 
            else {
                cout << "Raiz quadrada invalida!" << endl;
            }
            break;

            case 7: // valor absoluto
                cout << "|------------------------------|" << endl;
                cout << "|      VALOR ABSOLUTO          |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o numero: ";
                cin >> num1;

                cout << "|------------------------------|" << endl;
                cout << "| Resultado: abs(" << num1 << ") = "<< abs(num1) << endl;
                cout << "|------------------------------|" << endl;

            break;

            case 8: // arredondamento
                cout << "|------------------------------|" << endl;
                cout << "|      ARREDONDAMENTO          |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o numero: ";
                cin >> num1;

                cout << "|------------------------------|" << endl;
                cout << "| Resultado: round(" << num1 << ") = "<< round(num1) << endl;
                cout << "|------------------------------|" << endl;

            break;

            case 9: // seno: rad = graus * pi / 180
                cout << "|------------------------------|" << endl;
                cout << "|            SENO              |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o angulo em graus: ";
                cin >> num1;

                cout << "|------------------------------|" << endl;
                cout << "| Resultado: sen(" << num1 << ") = "<< sin(num1 * PI / 180) << endl;
                cout << "|------------------------------|" << endl;

            break;

            case 10: // cosseno
                cout << "|------------------------------|" << endl;
                cout << "|           COSSENO            |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o angulo em graus:";
                cin >> num1;

                cout << "|------------------------------|" << endl;
                cout << "| Resultado: cos(" << num1 << ") = "<< cos(num1 * PI / 180) << endl;
                cout << "|------------------------------|" << endl;

            break;

            case 11: // tangente
                cout << "|------------------------------|" << endl;
                cout << "|          TANGENTE            |" << endl;
                cout << "|------------------------------|" << endl;

                cout << "Digite o angulo em graus:";
                cin >> num1;

                if (abs(fmod(num1, 180)) != 90) { // fmod retorna o resto da divisao, 90 = indefinida
                    cout << "|------------------------------|" << endl;
                    cout << "| Resultado: tan(" << num1 << ") = " << tan(num1 * PI / 180) << endl;
                    cout << "|------------------------------|" << endl;
                }
                else {
                    cout << "|------------------------------|" << endl;
                    cout << "| TANGENTE INDEFINIDA!         |" << endl;
                    cout << "|------------------------------|" << endl;
    }

            break;

            
            case 12:
                cout << "|------------------------------|" << endl;
                cout << "| CALCULADORA ENCERRADA        |" << endl;
                cout << "|------------------------------|" << endl;

            break;

            default:
                cout << "|------------------------------|" << endl;
                cout << "| OPCAO INVALIDA!              |" << endl;
                cout << "|------------------------------|" << endl;


            break;
        
        }
    }  while (opcao != 12);
    return 0;
}