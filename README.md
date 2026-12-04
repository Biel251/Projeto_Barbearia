# Sistema de Gerenciamento de Barbearia (`Projeto_Barbearia`)

**Projeto acadêmico desenvolvido em linguagem C — Curso de Análise e Desenvolvimento de Sistemas (Fatec Cruzeiro)**

## 1. Sobre o Projeto
O **Sistema de Gerenciamento de Barbearia** é uma aplicação modular desenvolvida em linguagem C com o objetivo de automatizar e validar regras essenciais de atendimento, precificação e agendamento de uma barbearia. O projeto aplica conceitos de programação estruturada, modularização em cabeçalhos e fontes (`.h` / `.c`), testes unitários automatizados, documentação técnica e fluxo profissional de versionamento com *Feature Branches* e *Pull Requests*.

## 2. Integrantes do Grupo
- Gabriel R.
- João Gabriel
- Yara Maciel

## 3. Tecnologias e Ferramentas Utilizadas

| Tecnologia | Finalidade |
| :--- | :--- |
| **Linguagem C** | Desenvolvimento das regras de negócio e modularização |
| **Dev-C++** | Ambiente de desenvolvimento integrado (IDE) e compilação |
| **MinUnit** | Framework para execução de testes unitários automatizados |
| **Doxygen** | Geração automática da documentação técnica do código (`html/`) |
| **Git & GitHub** | Controle de versão, fluxo de *branches* e *Pull Requests* |

## 4. Arquitetura e Modularização do Código
O projeto está estruturado em módulos funcionais:
- `servicos.h` / `servicos.c`: Consulta de tabela de preços (`preco_servico`) e cálculo de valor total com regra de desconto para combo (`calcular_total`).
- `agenda.h` / `agenda.c`: Validação de horário de funcionamento e intervalo de almoço (`validar_horario`).
- `main.c`: Regras complementares de autenticação (`validar_usuario`), verificação de conflito de agenda (`verificar_conflito_agenda`), limite de antecedência de 60 dias (`validar_limite_agendamento`) e validação de serviço ativo (`validar_servico_cadastro`).
- `TesteProjetoBarbearia.c`: Suíte completa de testes unitários com **15 testes, 37 assertions e 0 falhas**.

## 5. Documentação de Engenharia de Software (`docs/`)
A pasta `docs/` reúne os artefatos completos do projeto:
- **Planejamento, PMBOK e Ciclo de Vida:** `docs/PLANEJAMENTO_PMBOK_CICLO_VIDA.md`
- **Levantamento de Requisitos:** Especificação de requisitos funcionais, não funcionais e regras de negócio.
- **Diagramas de Fluxo de Dados (DFDs):** Representação dos fluxos de informação do sistema.
- **Casos de Teste:** Cenários de entrada, saída esperada e rastreabilidade com o MinUnit.

## 6. Como Compilar e Executar os Testes
1. Clone este repositório ou baixe os arquivos do projeto.
2. Abra o arquivo `ProjetoBarbearia.dev` no **Dev-C++**.
3. Pressione **Ctrl + F11** (*Recompilar Tudo*) para compilar todos os módulos e executar a suíte de testes unitários no console.
4. Para visualizar a documentação técnica gerada pelo Doxygen, abra o arquivo `html/index.html` no navegador.