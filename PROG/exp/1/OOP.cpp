#include <iostream>
using namespace std;

// 1. Definição da Classe "Carro"
class Carro {
private:
    string marca;
    int ano;

public:
    // 2. Construtor (Inicializa os atributos)
    Carro(string m, int a) {
        marca = m;
        ano = a;
    }

    // 3. Getter para obter a marca
    string getMarca() {
        return marca;
    }

    // 4. Setter para modificar a marca
    void setMarca(string novaMarca) {
        marca = novaMarca;
    }

    // 5. Método para exibir detalhes do carro
    void mostrarDetalhes() {
        cout << "Carro: " << marca << ", Ano: " << ano << endl;
    }

    // 6. Destrutor (Executado ao destruir o objeto)
    ~Carro() {
        cout << "Carro " << marca << " destruído.\n";
    }
};

// 7. Herança: Criamos uma classe "CarroEletrico" que herda de "Carro"
class CarroEletrico : public Carro {
private:
    int autonomia;

public:
    // Construtor da classe derivada
    CarroEletrico(string m, int a, int aut) : Carro(m, a) {
        autonomia = aut;
    }

    // Método para exibir detalhes do carro elétrico
    void mostrarDetalhes() {
        Carro::mostrarDetalhes();  // Chama o método da classe base
        cout << "Autonomia: " << autonomia << " km" << endl;
    }
};

int main() {
    // Criando um objeto da classe Carro
    Carro meuCarro("Toyota", 2022);
    meuCarro.mostrarDetalhes();

    // Modificando a marca usando o setter
    meuCarro.setMarca("Honda");
    cout << "Nova marca: " << meuCarro.getMarca() << endl;

    // Criando um objeto da classe derivada CarroEletrico
    CarroEletrico tesla("Tesla", 2023, 500);
    tesla.mostrarDetalhes();

    return 0;
}
