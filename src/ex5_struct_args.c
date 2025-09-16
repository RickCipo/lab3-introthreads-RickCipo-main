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
    
    
} thread_data;

// TODO: Implemente a função que processa os dados da estrutura
void* process_data(void* arg) {
    // TODO: Converta o argumento para thread_data*

    // TODO: Processe e imprima os dados
    // Exemplo: "Thread 0 (Worker-A): Processing value 3.14"
    
    // TODO: Calcule algo com o valor (ex: quadrado)
    // double result = data->value ...
    
    // TODO: Imprima o resultado
    
    return NULL;
}

int main() {
    pthread_t threads[NUM_THREADS];
    
    // TODO: Aloque memória para as estruturas
    // Use malloc para um array de thread_data
    
    // TODO: Verifique se a alocação foi bem-sucedida
    // if (thread_args == NULL) { ... }
    
    
    printf("Main: Criando threads com dados estruturados\n\n");
    
    // TODO: Inicialize os dados e crie as threads
    for (int i = 0; i < NUM_THREADS; i++) {
        // Preenchendo os campos da estrutura
        thread_args[i].id = i; // IDs únicos
        snprintf(thread_args[i].name, 50, "Worker-%c", 'A' + i); // Nomes únicos
        thread_args[i].value = (i + 1) * 3.14; // Valores diferentes
        
        // TODO: Crie a thread passando &thread_args[i]
        
    }
    
    // TODO: Aguarde todas as threads terminarem
    for (int i = 0; i < NUM_THREADS; i++) {
        // TODO: pthread_join aqui
        
    }
    
    // TODO: Libere a memória alocada
   
    printf("\nMain: Todas as threads completaram o processamento\n");
    
    return 0;
}