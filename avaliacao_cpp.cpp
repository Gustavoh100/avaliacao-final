	#include <iostream>
	#include <string>
	// cadastro para uma peneira de futebol 
	//registrar jogador 
	//cancelar jogador pelo nome 
	//buscar jogador pelo nome 
	// listar todos os jogadores 
	// exibir total de jogadores que vão jogar 
	
	int main (){
		std::string vetorData[10];
		std::string vetorNome[10];
		int opcao = 0;
		int q_j = 0;
		int vetorIdade[10];
		std::string vetorStatus[10];
		while (opcao !=6){
		std::cout <<  "######## CADASTRO PARA PENEIRA ##########" << std::endl;
		std::cout <<  " escolha uma opcao" <<  std::endl;
		std::cout <<  " 1 para cadastrar jogador para Peneira" <<  std::endl;
		std::cout <<  " 2 para cacelar cadastro pelo nome "  << std::endl;
		std::cout <<  " 3 para buscar jogador pelo nome "  << std::endl;
		std::cout <<  " 4 para listar jogadores pelo nome "  << std::endl;
		std::cout <<  " 5 para exibir total de jogadores "  << std::endl;
		std::cout <<  " 6 para sair do prgrama "  << std::endl;
	    std::cout <<  "" <<  std::endl;
		 std::cin >> opcao ;	
		  std::cin.ignore();
		
		if  ( opcao == 1 ){
			
	    if (q_j < 10 ){
	std::cout << "########### menu de cadastro ###########" << std::endl;
	std::cout << " Digite o nome do jogador Cadastro : "<< std::endl;
    std::getline(std::cin, vetorNome[q_j]);
	std::cout << " Idade do Jogador :" << std::endl;
    std::cin >> vetorIdade [q_j];
    vetorStatus[q_j] = "Ativo";
    q_j ++;
    std::cout << "cadastro Feito !" << std::endl;
    } else {
    std::cout << "Erro: Nao ha mais espaco para jogadores !" << std::endl;
            }
        } 
	else if (opcao == 2) {
            std::cout << "Digite o nome para cancelar o cadastro : ";
            std::string nomeBusca;
            std::getline(std::cin, nomeBusca);
            int achou = 0;
            for (int i = 0; i < q_j; i++) {
                if (vetorNome[i] == nomeBusca) {
                    vetorStatus[i] = "Cancelada";
                    achou = 1;
                    std::cout << "cadastro cancelado!" << std::endl;
                }
            }
            if (achou == 0) {
                std::cout << "Cliente nao encontrado!" << std::endl;
            }
        } 
        else if (opcao == 3) {
            std::cout << "Digite o nome para buscar: ";
            std::string nomeBusca;
            std::getline(std::cin, nomeBusca);
            int achou = 0;
            for (int i = 0; i < q_j; i++) {
                if (vetorNome[i] == nomeBusca) {
                    std::cout << "Nome: " << vetorNome[i] << std::endl;
                    std::cout << "Idade:" << vetorIdade[i] << std::endl;
                    std::cout << "Status: " << vetorStatus[i] << std::endl;
                    achou = 1;
                } 
            }
  if (achou == 0) {
                std::cout << "Nao encontrado!" << std::endl;
            }
 }
else if (opcao == 4) {
            std::cout << " LISTA DE CADASTRO " << std::endl;
            if (q_j == 0) {
                std::cout << "Nenhum cadastro cadastrada." << std::endl;
            } else {
                for (int i = 0; i < q_j; i++) {
                    std::cout << "Jogador: " << vetorNome[i] << " | Idade: " << vetorIdade[i] <<  " | Status: " << vetorStatus[i] << std::endl;
                }
            }
        } 
    else if (opcao == 5) {
            int contAtivas = 0;
            for (int i = 0; i < q_j; i++) {
            if (vetorStatus[i] == "Ativo") { 
			contAtivas++;
            }
        }
            std::cout << "Total de cadastros ativos: " << contAtivas << std::endl;
            } 
        else if (opcao == 6) {
            std::cout << "saiu do programa !" << std::endl;
            } 
        else {
            std::cout << "Opcao inexistente!" << std::endl;
            }
    }
	      return 0;
		}
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		