#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Função para calcular a média
float calcularMedia(float n1, float n2, float n3) {
    return (n1 + n2 + n3) / 3.0;
}

int main() {
    // Vetores para armazenar os dados
    string nomes[5];
    float nota1[5], nota2[5], nota3[5], medias[5];
    string situacao[5];
    int quantidade;
    
    cout << "=== CADASTRO DE ALUNOS ===" << endl;
    cout << "Quantos alunos? (max 5): ";
    cin >> quantidade;
    
    // Cadastro
    for (int i = 0; i < quantidade; i++) {
        cout << "\nAluno " << (i + 1) << endl;
        cin.ignore();
        cout << "Nome: ";
        getline(cin, nomes[i]);
        
        cout << "Nota 1: ";
        cin >> nota1[i];
        cout << "Nota 2: ";
        cin >> nota2[i];
        cout << "Nota 3: ";
        cin >> nota3[i];
        
        // Calcula média
        medias[i] = calcularMedia(nota1[i], nota2[i], nota3[i]);
        
        // Define situação
        if (medias[i] >= 7.0) {
            situacao[i] = "Aprovado";
        } else {
            situacao[i] = "Reprovado";
        }
    }
    
    // Exibe tabela
    cout << "\n=== RESULTADO ===" << endl;
    cout << fixed << setprecision(2);
    
    for (int i = 0; i < quantidade; i++) {
        cout << "\nAluno: " << nomes[i] << endl;
        cout << "Notas: " << nota1[i] << " | " << nota2[i] << " | " << nota3[i] << endl;
        cout << "Média: " << medias[i] << endl;
        cout << "Situação: " << situacao[i] << endl;
    }
    
    // Encontra maior média
    int melhor = 0;
    for (int i = 1; i < quantidade; i++) {
        if (medias[i] > medias[melhor]) {
            melhor = i;
        }
    }
    
    cout << "\n=== DESTAQUE ===" << endl;
    cout << "Maior média: " << nomes[melhor] << " (" << medias[melhor] << ")" << endl;
    
    return 0;
}