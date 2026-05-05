#include <iostream>
#include <locale>

int opcao;


int main (){
    setlocale(LC_ALL,"" );
    std::cout<<"Selecione uma das opções do menu abaixo!"<<std::endl;
    std::cout<<"1 - Case1" <<std::endl;
    std::cout<<"2 - Case2" <<std::endl;
    std::cout<<"Qual opção?: ";
    std::cin >> opcao;
    switch (opcao)
    {
case 1:
    std::cout << "teste1";
    break;


case 2:
    std::cout << "teste2";
    break;

default:
    std::cout << "nenhuma das alternativas";


    }
}

