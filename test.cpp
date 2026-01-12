#include <iostream>
#include <fstream> // Necessário para trabalhar com ficheiros
#include <string>

int main() {
    std::ofstream ficheiro_saida("config.txt"); // Abre o ficheiro para escrita

    if (ficheiro_saida.is_open()) {
        ficheiro_saida << "Nome: Bob\n"; // Escreve linhas para o ficheiro
        ficheiro_saida << "Pontuacao Maxima: 500\n";
        ficheiro_saida.close(); // Fecha o ficheiro (importante!)
        std::cout << "Dados guardados em config.txt\n";
    } else {
        std::cerr << "Erro ao abrir o ficheiro!\n";
    }

    return 0;
}
