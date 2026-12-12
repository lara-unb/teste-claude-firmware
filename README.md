# Teste de Sensores Analógicos com ESP32

Firmware para ESP32 que realiza a leitura de um sensor analógico conectado ao pino 34, calcula a média de 10 leituras consecutivas e envia o resultado pela comunicação serial. O projeto é utilizado na bancada do laboratório do LARA para testar sensores antes de sua instalação no triciclo.

| | |
|---|---|
| **Contexto no LARA** | [PREENCHER: projeto, linha de pesquisa ou disciplina a que pertence] |
| **Responsável** | [PREENCHER: nome e contato de quem responde pelo repositório] |
| **Situação** | [PREENCHER: ativo, concluído ou arquivado] |
| **Trabalho relacionado** | nenhum |

## Equipe

[PREENCHER: os membros do projeto numa tabela com nome, papel e um link clicável para o GitHub ou o Lattes de cada um.]

## Como instalar

O projeto utiliza PlatformIO com framework Arduino e plataforma Espressif32.

É necessário instalar:
- Visual Studio Code.
- Extensão PlatformIO IDE.
- Driver USB da placa ESP32, se necessário.

O projeto pode ser utilizado em Windows e Linux.

Após instalar o PlatformIO, clone o repositório e abra a pasta do projeto:

```bash
git clone [PREENCHER: URL do repositório]
cd [PREENCHER: nome da pasta do projeto]
```

Compile o firmware pelo PlatformIO ou execute:

```bash
pio run
```

## Como rodar

Conecte o ESP32 ao computador por USB e envie o firmware:

```bash
pio run --target upload
```

Abra o monitor serial:

```bash
pio device monitor --baud 115200
```

Quando funcionando, o monitor serial apresenta valores numéricos correspondentes à média das 10 leituras do sensor analógico, calculada a partir das leituras do pino 34.

## Demonstração

[PREENCHER: adicionar foto da montagem, GIF, vídeo curto, gráfico de resultado ou saída real do monitor serial, com a data do registro. As imagens devem ficar em docs/midia/.]

## Estrutura

| Arquivo/pasta | Descrição |
|---|---|
| `platformio.ini` | Configuração do projeto PlatformIO, incluindo plataforma Espressif32, placa configurada, framework Arduino e velocidade do monitor serial. |
| `src/` | Código-fonte do firmware. |
| `src/main.cpp` | Inicialização da comunicação serial, leitura do sensor analógico no pino 34, coleta de 10 amostras, cálculo da média e envio do resultado pela serial. |
| `src/filtro.h` | Declaração da função `media()`, responsável pelo cálculo da média. |
| `src/filtro.cpp` | Implementação da função `media()`, que soma os valores recebidos e divide pelo número de amostras. |

## Hardware e interfaces

| Equipamento/interface | Configuração |
|---|---|
| Microcontrolador | ESP32 (placa configurada como `esp32dev` no PlatformIO). |
| Sensor | Sensor analógico utilizado nos testes de bancada. |
| Entrada analógica | GPIO 34. |
| Leitura analógica | Conversão considerando faixa de 0 a 4095 e tensão de referência de 3,3 V no cálculo. |
| Amostragem | 10 leituras por cálculo de média. |
| Comunicação | Serial UART via USB. |
| Velocidade serial | 115200 baud. |
| Intervalo entre ciclos | 10 ms. |
| ROS | Não utiliza ROS. |

## Ambiente testado

| Item | Configuração |
|---|---|
| Sistema operacional | [PREENCHER: Windows ou Linux e versão] |
| PlatformIO | [PREENCHER: versão] |
| Plataforma | Espressif32 (`espressif32`) |
| Framework | Arduino |
| Placa configurada | `esp32dev` |
| Firmware | [PREENCHER: versão ou identificação] |
| Data do último teste | [PREENCHER: data] |
| Responsável pelo último teste | [PREENCHER: nome] |

## Como contribuir

Siga o [guia de contribuição do LARA](https://github.com/lara-unb/.github/blob/main/CONTRIBUTING.md). Antes de
juntar na `main`, confira o [checklist](https://github.com/lara-unb/.github/blob/main/CHECKLIST.md).

## Como citar

Use o botão **Cite this repository** (arquivo `CITATION.cff`). Para ter um DOI, ligue o repositório ao
[Zenodo](https://docs.github.com/en/repositories/archiving-a-github-repository/referencing-and-citing-content): cada
*release* vira uma versão arquivada e citável, que continua existindo mesmo se o repositório mudar de lugar.

## Licença

[MIT](LICENSE).