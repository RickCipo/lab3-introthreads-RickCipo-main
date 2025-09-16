#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

#define NUM_THREADS 5

// TODO: Implemente a função que calcula e retorna um resultado
void* calculate_square(void* arg) {
    int num = *(int*)arg;
    
    // TODO: Aloque memória no heap para o resultado
    // int* result = ...;
    
    int* result = (int*)malloc(sizeof(int));
    
    // TODO: Verifique se a alocação foi bem-sucedida
    // if (result == NULL) { ... }
    
    if (result == NULL) {
        fprintf(stderr, "Thread %d: Falha ao alocar memória para o resultado\n", num);
        return NULL; // Retorna NULL em caso de erro
    }

    // TODO: Calcule o quadrado e armazene no resultado
    // *result = ...;

    *result = num*num;
    
    
    printf("Thread %d: Calculando %d^2\n", num, num);
    
    // return result;

    return(*void)result;
    
    return NULL; // Remova esta linha após implementar
}

int main() {
    pthread_t threads[NUM_THREADS];
    int thread_args[NUM_THREADS];
    
    printf("Main: Criando threads para calcular quadrados\n\n");
    
    // Criar threads
    for (int i = 0; i < NUM_THREADS; i++) {
        thread_args[i] = i + 1; // Valores: 1, 2, 3, 4, 5"
        
        if (pthread_create(&threads[i], NULL, calculate_square, &thread_args[i]) != 0) {
            perror("pthread_create");
            return 1;
        }
    }
    
    printf("\nMain: Coletando resultados\n");
    
    // TODO: Coletar resultados das threads
    for (int i = 0; i < NUM_THREADS; i++) {
        // TODO: Declare uma variável para receber o resultado

        // TODO: Use pthread_join para obter o valor de retorno
        
        // TODO: Converta o resultado para int* e imprima
        
        // TODO: Libere a memória alocada pela thread


        void* thread_result;

        if (pthread_join(threads[i], &thread_result) != 0) {
            perror("Erro ao aguardar thread");
            return 2;
        }

        if (thread_result != NULL) {
            // Converte o resultado para int*, obtém o valor e imprime
            int final_result = *(int*)thread_result;
            printf("Main: Resultado da Thread com argumento %d é %d\n", thread_args[i], final_result);
            
            // Libera a memória que foi alocada pela thread
            free(thread_result);
        }
    }
    
    
    printf("\nMain: Todos os cálculos completados\n");
    
    return 0;
}