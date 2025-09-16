#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <string.h>

#define NUM_THREADS 3

// TODO: Defina a estrutura thread_data
// A estrutura deve conter:
// - int id: identificador da thread
// - char name[50]: nome da thread
// - double value: valor a ser processado
typedef struct {
    // TODO: Adicione os campos aqui
    int id;
    char name[50];
    double value;
} thread_data;

// TODO: Implemente a função que processa os dados da estrutura
void* process_data(void* arg) {
    // TODO: Converta o argumento para thread_data*

    // TODO: Processe e imprima os dados
    // Exemplo: "Thread 0 (Worker-A): Processing value 3.14"
    
    // TODO: Calcule algo com o valor (ex: quadrado)
    // double result = data->value ...
    
    // TODO: Imprima o resultado


    printf("Thread %d (%s): Iniciando. Processando valor %.2f\n",data->id, data->name, data->value);
    sleep(1);    

    double result = data->value * data->value;

    printf("Thread %d (%s): Finalizada. Resultado = %.2f\n",
           data->id, data->name, result);
    return NULL;
}

int main() {
    pthread_t threads[NUM_THREADS];


    
    // TODO: Aloque memória para as estruturas
    // Use malloc para um array de thread_data
    
    // TODO: Verifique se a alocação foi bem-sucedida
    // if (thread_args == NULL) { ... }
    
    thread_args = (thread_data*)malloc(NUM_THREADS * sizeof(thread_data));
    
    if (thread_args == NULL) {
        perror("Falha ao alocar memória para os argumentos das threads");
        return 1;
    }

    printf("Main: Criando threads com dados estruturados\n\n");
    
    // TODO: Inicialize os dados e crie as threads


    for (int i = 0; i < NUM_THREADS; i++) {
        // Preenche os campos da estrutura para a thread atual
        thread_args[i].id = i;
        snprintf(thread_args[i].name, 50, "Worker-%c", 'A' + i);
        thread_args[i].value = (i + 1) * 3.14;
    

    for (int i = 0; i < NUM_THREADS; i++) {
        if(pthread_create(&threads[i],NULL,process_data,&thread_data[i] !=0))
            perror("Erro ao criar thread")
            free(thread_args);
            return 1;
        
        }
    }

        // Preenchendo os campos da estrutura
        thread_args[i].id = i; // IDs únicos
        snprintf(thread_args[i].name, 50, "Worker-%c", 'A' + i); // Nomes únicos
        thread_args[i].value = (i + 1) * 3.14; // Valores diferentes
        
        // TODO: Crie a thread passando &thread_args[i]
        
    }
    
    // TODO: Aguarde todas as threads terminarem
    for (int i = 0; i < NUM_THREADS; i++) {
        // TODO: pthread_join aqui
        if (pthread_join(threads[i], NULL) != 0) {
            perror("Erro ao aguardar thread");
            free(thread_args); // Libera memória antes de sair
            return 2;
        }
    
    
    // TODO: Libere a memória alocada
    free(thread_args);

    printf("\nMain: Todas as threads completaram o processamento\n");
    
    return 0;
}