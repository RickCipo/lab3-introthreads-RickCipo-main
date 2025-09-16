# Relatório - Laboratório de Threads

**Nome**: [Seu nome]  
**Data**: [Data de entrega]  
**Sistema**: [Linux/WSL/Mac]  
**Processador**: [Modelo e número de cores]

## Parte 1: Exercícios Básicos

### Exercício 1: Hello Thread

**Observações**:
- Comportamento observado ao executar múltiplas vezes:
- Ordem das mensagens:
- Explicação do comportamento:

### Exercício 2: Sincronização com pthread_join

**Comparação com Exercício 1**:
- Diferenças observadas:
- Importância do pthread_join:
- Consequências de não usar pthread_join:

### Exercício 3: Múltiplas Threads

**Análise**:
- Ordem de execução observada:
- Determinismo (ou falta dele):
- Comportamento com 100 threads:

## Parte 2: Comunicação entre Threads

### Exercício 4: Passagem de Argumentos

**Análise**:
- Importância de ter argumentos separados para cada thread:
- Como o array garante que cada thread recebe seu próprio valor:
- Processo de conversão de tipos (cast) observado:

### Exercício 5: Passando Estruturas

**Decisões de Design**:
- Por que alocação dinâmica:
- Momento de liberação de memória:
- Alternativas consideradas:

### Exercício 6: Valores de Retorno

**Análise de Memória**:
- Necessidade de alocação no heap:
- Problemas com variáveis locais:
- Gerenciamento de memória:

## Parte 3: Análise e Reflexões

### Questões Respondidas

1. **Por que pthread_join é necessário?**
   
   [Sua resposta]

2. **Qual a diferença entre passar valores e ponteiros para threads?**
   
   [Sua resposta]

3. **O que as threads compartilham e o que é privativo?**
   
   [Sua resposta]

4. **Por que a ordem de execução das threads é não-determinística?**
   
   [Sua resposta]

5. **Por que devemos alocar no heap para retornar valores de threads?**
   
   [Sua resposta]

6. **Quando vale a pena usar threads em vez de processos?**
   
   [Sua resposta]

### Principais Aprendizados

1. [Primeiro aprendizado importante]
2. [Segundo aprendizado importante]
3. [Terceiro aprendizado importante]

### Dificuldades Encontradas

1. **Problema**: [Descrição]
   **Solução**: [Como resolveu]

2. **Problema**: [Descrição]
   **Solução**: [Como resolveu]

### Possíveis Melhorias

- [Sugestão de melhoria 1]
- [Sugestão de melhoria 2]
- [Sugestão de melhoria 3]

## Conclusão

[Parágrafo resumindo sua experiência com o laboratório, principais insights sobre programação paralela com threads, e como esse conhecimento pode ser aplicado em projetos futuros]

## Anexos

### Comandos de Compilação Utilizados
```bash
# Liste os comandos exatos que usou
```

### Ambiente de Testes
```bash
# Output de comandos como:
uname -a
gcc --version
nproc
```

---