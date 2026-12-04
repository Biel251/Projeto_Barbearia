# Planejamento do Projeto, Boas Práticas PMBOK e Ciclo de Vida

**Projeto:** Sistema de Gerenciamento de Barbearia (`Projeto_Barbearia`)  
**Curso:** Análise e Desenvolvimento de Sistemas (ADS) — Fatec Cruzeiro  
**Equipe:** Gabriel R., João Gabriel e Yara Maciel  
**Ano/Semestre:** 2026.2  

---

## 1. Ciclo de Vida do Projeto e de Desenvolvimento

### 1.1 Abordagem de Ciclo de Vida Adotada
Para o desenvolvimento do **Sistema de Gerenciamento de Barbearia**, adotou-se uma abordagem **Iterativa e Incremental**:
* **Iterativa:** As regras de negócio foram refinadas a cada ciclo de revisão, garantindo aderência aos critérios de validação (horários, preços, combos, cadastro e agendamentos).
* **Incremental:** O sistema foi construído e entregue por módulos funcionais (`servicos.h/.c`, `agenda.h/.c`, `main.c`), com cada funcionalidade sendo validada por testes unitários antes da integração na branch principal (`main`).

### 1.2 Fases do Ciclo de Vida do Projeto

| Fase | Objetivo Principal | Entregáveis Gerados |
| :--- | :--- | :--- |
| **1. Iniciação** | Definir o problema de negócio, o escopo inicial e os integrantes do grupo. | Definição do tema (Barbearia), formação da equipe e criação do repositório Git. |
| **2. Planejamento** | Especificar o comportamento esperado do sistema, fluxos de dados e critérios de validação. | Levantamento de Requisitos, Diagramas de Fluxo de Dados (DFDs) e Matriz de Casos de Teste. |
| **3. Execução** | Codificar as regras de negócio em linguagem C, modularizar o código e automatizar os testes. | Módulos `servicos.c`, `agenda.c`, `main.c` e suíte `TesteProjetoBarbearia.c` (MinUnit). |
| **4. Monitoramento e Controle** | Garantir a integridade das entregas, controle de versão e qualidade do código. | Fluxo de *Feature Branches*, *Pull Requests*, revisão de código e execução contínua dos 15 testes (37 assertions). |
| **5. Encerramento** | Consolidar a documentação técnica e disponibilizar o produto final para avaliação. | Documentação HTML gerada via Doxygen, `README.md` estruturado e repositório finalizado na `main`. |

---

## 2. Boas Práticas do Guia PMBOK Aplicadas

O gerenciamento do projeto baseou-se nas áreas de conhecimento e grupos de processos do **PMBOK (Project Management Body of Knowledge)** adaptados ao escopo acadêmico:

* **Gerenciamento da Integração:** Coordenação entre código-fonte, testes unitários, documentação de engenharia de software e histórico de versionamento no GitHub para manter todas as entregas alinhadas na branch `main`.
* **Gerenciamento do Escopo:** Delimitação objetiva das 7 regras de negócio essenciais do sistema (consulta de preços, cálculo de total com combo, validação de expediente/almoço, autenticação de usuário, conflito de agenda, janela de 60 dias e cadastro de serviço ativo), mantendo o foco em execução via console e armazenamento em memória.
* **Gerenciamento do Cronograma:** Divisão das entregas em marcos curtos (modelagem -> codificação -> testes unitários -> refatoração modular -> documentação final).
* **Gerenciamento da Qualidade:** Garantia da qualidade (QA) baseada em prevenção e verificação contínua:
  * **Testes Unitários Automatizados (MinUnit):** Cobertura de cenários válidos, inválidos e valores-limite (**15 testes, 37 assertions e 0 falhas**).
  * **Padronização de Código e Documentação:** Uso de comentários estruturados no padrão **Doxygen** (`@file`, `@brief`, `@param`, `@return`) em todos os módulos `.h` e `.c`.
* **Gerenciamento de Recursos e Comunicações:** Distribuição equilibrada de tarefas entre os membros da equipe (implementação de funções, criação de casos de teste e revisão) e comunicação técnica rastreável por meio de *commits* semânticos (`feat(...)`, `docs(...)`) e *Pull Requests* no GitHub.
* **Gerenciamento de Riscos:** Mitigação de falhas de integração por meio do isolamento de desenvolvimento em *branches* dedicadas (`feat/funcao-*`), evitando que alterações em andamento quebrassem a versão estável da `main`.