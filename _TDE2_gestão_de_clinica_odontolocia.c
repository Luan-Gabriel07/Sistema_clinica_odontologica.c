#include <stdio.h> 
#include <stdlib.h>
#include <string.h>
#include <locale.h>
void limpartela(){
    system ("pause");
    system ("cls");
}
    int main(){
        setlocale (LC_ALL,"Portuguese");
        char paciente[100][50];
        char busca_paciente [50];
        char nascimento[100][15];
        char cpf[100][15];
        char telefone[100][20];
        char procedimento[100] [500];
        char doutora[50][50];
        char especialidade[50][50];
        char cro[50][20];
        char telefone_doutora[50][20];
        char turno[50][20];
        float tot_pagar [100], preco, faturamento;
        int i, quant_paciente = 0, quant_doutora = 0, escolhaMenu, escolha_procedimento, paciente_encontrado = 0;
        char novoprocedimento;
        for(i = 0; i < 100; i++){
        // inicializando as matrizes com o '\0' que significa string vazia
            paciente[i][0] = '\0';
            nascimento[i][0] = '\0';
            cpf[i][0] = '\0';
            telefone[i][0] = '\0';
            procedimento[i][0] = '\0';
            tot_pagar[i] = 0;
        }
        for (i = 0; i < 50; i++){
            doutora[i][0] = '\0';
            especialidade[i][0] = '\0';
            cro[i][0] = '\0';
            telefone_doutora[i][0] = '\0';
            turno[i][0] = '\0';
        }
            do{
                printf("====================== CLÍNICA ODONTOLÓGICA ======================\n");
                //MENU
                printf("1- Cadastrar paciente\n");
                printf("2- Cadastrar doutora\n");
                printf("3- Marcar consulta\n");
                printf("4- Mostrar todos os pacientes\n");
                printf("5- Buscar paciente\n");
                printf("6- Mostrar faturamento total\n");
                printf("7- Sair\n");
                scanf("%d", &escolhaMenu);
                getchar();
                system("cls");
                switch(escolhaMenu){
                    // CADASTRAR PACIENTE
                    case 1:
                        if(quant_paciente < 100){
                            printf("=================== Cadastro Paciente ===================\n");
                            printf("Informe o nome do paciente: ");
                            fgets(paciente[quant_paciente],50,stdin);
                            paciente[quant_paciente][strcspn(paciente[quant_paciente], "\n")] = '\0'; /* Essa linha serve para 
                            remover o \n que o fgets() coloca no final da string.*/
                            /*A função "strcspn" serve para descobrir quantos caracteres existem em uma string 
                            até encontrar algum caractere especificado.*/
                            printf ("\n");
                            printf("Informe a data de nascimento: ");
                            fgets(nascimento[quant_paciente],15,stdin);
                            nascimento[quant_paciente][strcspn(nascimento[quant_paciente], "\n")] = '\0';
                            printf ("\n");
                            printf("Informe o CPF: ");
                            fgets(cpf[quant_paciente],15,stdin);
                            cpf[quant_paciente][strcspn(cpf[quant_paciente], "\n")] = '\0';
                            printf ("\n");
                            printf("Informe o telefone: ");
                            fgets(telefone[quant_paciente],20,stdin);
                            telefone[quant_paciente][strcspn(telefone[quant_paciente], "\n")] = '\0';
                            printf ("\n");
                            quant_paciente++;
                            printf("\nPaciente cadastrado com sucesso!\n");
                        }else{
                            printf("Limite de pacientes atingido!\n");
                        }
                        limpartela();
                        break;
                    //CADASTRAR DOUTORES
                    case 2:
                        if(quant_doutora < 50){
                            printf("=================== Cadastro Doutor(a) ===================\n");
                            printf("Informe o nome da doutora: ");
                            fgets(doutora[quant_doutora],50,stdin);
                            doutora[quant_doutora][strcspn(doutora[quant_doutora], "\n")] = '\0';
                            printf ("\n");
                            printf("Informe a especialidade: ");
                            fgets(especialidade[quant_doutora],50,stdin);
                            especialidade[quant_doutora][strcspn(especialidade[quant_doutora], "\n")] = '\0';
                            printf ("\n");
                            printf("Informe o CRO: ");
                            fgets(cro[quant_doutora],20,stdin); 
                            cro[quant_doutora][strcspn(cro[quant_doutora], "\n")] = '\0';
                            printf ("\n");
                            printf("Informe o telefone: ");
                            fgets(telefone_doutora[quant_doutora],20,stdin);
                            telefone_doutora[quant_doutora][strcspn(telefone_doutora[quant_doutora], "\n")] = '\0';
                            printf ("\n");
                            printf("Informe o turno de atendimento: ");
                            fgets(turno[quant_doutora],20,stdin);
                            turno[quant_doutora][strcspn(turno[quant_doutora], "\n")] = '\0';
                            quant_doutora++;
                            printf("\nDoutora cadastrada com sucesso!\n");
                        }else{
                            printf ("Limite de doutoras atingido!\n");
                        }
                        limpartela();
                        break;
                    case 3:
                        printf("=================== Marcar Consulta ===================\n");
                        printf("Informe o nome do paciente: ");
                        fgets(busca_paciente,50,stdin);
                        busca_paciente[strcspn(busca_paciente, "\n")] = '\0';
                        paciente_encontrado = 0;
                        for(i = 0; i < quant_paciente; i++){
                            if(strcmp(busca_paciente, paciente[i]) == 0){// função "strcmp" utilizada para comparar textos
                            /*Nesse caso esta comparando as variaveis "busca_paciente" e "paciente" caso sejam iguais teram uma diferença 
                            igual a 0, com isso irá dar continuidade no codigo*/
                            paciente_encontrado = 1;
                            do{
                                printf("Informe o procedimento realizado:\n");
                                printf("1- Limpeza dental        | Preço: R$150.00\n");
                                printf("2- Restauração dentária  | Preço: R$250.00\n");
                                printf("3- Extração de dentes    | Preço: R$300.00\n");
                                printf("4- Aplicação de flúor    | Preço: R$80.00\n");
                                printf("5- Clareamento dental    | Preço: R$1200.00\n");
                                printf("6- Aparelho dentário     | Preço: R$3500.00\n");
                                printf("7- Implante dentário     | Preço: R$4000.00\n");
                                printf("8- Tratamento de gengiva | Preço: R$500.00\n");
                                printf("9- Avaliação odontológica| Preço: R$100.00\n");
                                scanf("%d", &escolha_procedimento);
                                getchar();
                                if(strlen(procedimento[i]) > 0){
                                    strcat(procedimento[i], ", ");
                                }
                            switch(escolha_procedimento){
                                case 1:
                                    strcat(procedimento[i],"Limpeza dental");
                                    preco = 150;
                                    break;
                                case 2:
                                    strcat(procedimento[i],"Restauração dentária");
                                    preco = 250;
                                    break;
                                case 3:
                                    strcat(procedimento[i],"Extração de dentes");
                                    preco = 300;
                                    break;
                                case 4:
                                    strcat(procedimento[i],"Aplicação de flúor");
                                    preco = 80;
                                    break;
                                case 5:
                                    strcat(procedimento[i],"Clareamento dental");
                                    preco = 1200;
                                    break;
                                case 6:
                                    strcat(procedimento[i],"Aparelho dentário");
                                    preco = 3500;
                                    break;
                                case 7:
                                    strcat(procedimento[i],"Implante dentário");
                                    preco = 4000;
                                    break;
                                case 8:
                                    strcat(procedimento[i],"Tratamento de gengiva");
                                    preco = 500;
                                    break;
                                case 9:
                                    strcat(procedimento[i],"Avaliação odontológica");
                                    preco = 100;
                                    break;
                                default:
                                    printf("Procedimento inválido!\n");
                                    preco = 0;
                            }
                            tot_pagar[i] += preco;
                            printf("\nDeseja adicionar outro procedimento? (S/N): ");
                            scanf(" %c", &novoprocedimento);
                            getchar();
                        }while(novoprocedimento == 'S' || novoprocedimento == 's');
                        printf("\nConsulta marcada com sucesso!\n");
                        }
                        }
                        if(paciente_encontrado == 0){
                            printf("Paciente não encontrado!\n");
                        }
                        limpartela();
                        break;
                    //MOSTRAR PACIENTE    
                    case 4:
                        printf("=================== Mostrar Pacientes ===================\n");
                        if(quant_paciente == 0){ // caso nenhum paciente tenha sido cadastrado
                            printf("Nenhum paciente cadastrado!\n");
                        }else{
                            for(i = 0; i < quant_paciente; i++){
                                if(strlen(paciente[i]) > 0){/*A função "strlen" conta quantos caracteres existem no texto, com isso, esse if faz com que o 
                                    programa mostre apenas os pacientes cadastrados.*/
                                    printf("\nPaciente %d\n", i + 1);
                                    printf("Nome: %s\n", paciente[i]);
                                    printf("Data de nascimento: %s\n", nascimento[i]);
                                    printf("CPF: %s\n", cpf[i]);
                                    printf("Telefone: %s\n", telefone[i]);
                                    printf("Procedimentos: %s\n", procedimento[i]);
                                    printf("Total a pagar: R$%.2f\n", tot_pagar[i]);
                                    printf("---------------------------------\n");
                                }
                            }
                        }
                        limpartela();
                        break;
                    //BUSCAR PACIENTE
                    case 5:
                        printf("=================== Buscar Paciente ===================\n");
                        printf("Informe o nome do paciente: ");
                        fgets(busca_paciente,50,stdin);
                        busca_paciente[strcspn(busca_paciente, "\n")] = '\0';
                        paciente_encontrado = 0;
                            for(i = 0; i < quant_paciente; i++){
                                if(strcmp(busca_paciente, paciente[i]) == 0){
                                    paciente_encontrado = 1;
                                    printf("\nPaciente encontrado!\n");
                                    printf("Nome: %s\n", paciente[i]);
                                    printf("Data de nascimento: %s\n", nascimento[i]);
                                    printf("CPF: %s\n", cpf[i]);
                                    printf("Telefone: %s\n", telefone[i]);
                                    printf("Procedimentos: %s\n", procedimento[i]);
                                    printf("Total a pagar: R$%.2f\n", tot_pagar[i]);
                                }
                            }
                                if(paciente_encontrado == 0){
                                    printf("Paciente não encontrado!\n");
                                }
                        limpartela();
                        break;
                    //FATURAMENTO
                    case 6:
                        printf("=================== Faturamento ===================\n");
                        faturamento = 0;
                        for(i = 0; i < quant_paciente; i++){
                            faturamento += tot_pagar[i];
                        }
                        printf("O faturamento total é igual a R$%.2f\n", faturamento);
                        limpartela();
                        break;
                    //SAIR
                    case 7:
                        printf("Encerrando o programa...\n");
                        break;
                    default:
                        printf("Opção inválida!\n");
                        limpartela();
                }
            }while(escolhaMenu != 7);
    return (0);
    }