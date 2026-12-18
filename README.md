# Projetos-Ramo2026-CS

Relatórios dos projetos desenvolvidos em 2026 pelo Ramo Estudantil IEEE da Universidade Estadual de Londrina (UEL), Capítulo IEEE Computer Society.

Cada pasta reúne o código-fonte LaTeX do relatório de um projeto, as imagens usadas e os PDFs entregues ao longo do ano (pré-projeto e relatórios mensais).

## Relatórios finais

Os PDFs compilados dos relatórios finais de todos os projetos estão em [`relatorios-finais/`](relatorios-finais/).

## Projetos

| Pasta | Projeto | Tecnologias | Líder | Relatório final |
|---|---|---|---|---|
| [`P1chat-ciberseguranca-calouros`](P1chat-ciberseguranca-calouros/) | Chat TCP com interface gráfica | Python, sockets, threading, Pygame | Daniel Paludetto | [P1-chat-tcp.pdf](relatorios-finais/P1-chat-tcp.pdf) |
| [`P2aplicativo-front-back-calouros`](P2aplicativo-front-back-calouros/) | Skills Up: app de organização de estudos | Flutter, Dart, Figma | Arthur Romanha | [P2-skills-up.pdf](relatorios-finais/P2-skills-up.pdf) |
| [`P3gatometro-arduino`](P3gatometro-arduino/) | Alimentador de Rua Inteligente | Arduino, C++, PlatformIO | Ashley de Farias Bonassoli | [P3-alimentador-de-rua.pdf](relatorios-finais/P3-alimentador-de-rua.pdf) |
| [`P4-Playuuel-Cerebroativo/playuuel`](P4-Playuuel-Cerebroativo/playuuel/) | Play UUel: site de jogos clássicos | HTML, CSS, JavaScript | Ulrich Daniel Mangabeira Bota | [P4-playuuel.pdf](relatorios-finais/P4-playuuel.pdf) |
| [`P4-Playuuel-Cerebroativo/cerebroativo`](P4-Playuuel-Cerebroativo/cerebroativo/) | Cérebro Ativo: app de letramento digital para idosos (planejamento) | Flutter, Figma | Luis Antonio de Araujo Filho | [P4-cerebro-ativo.pdf](relatorios-finais/P4-cerebro-ativo.pdf) |
| [`P5-rpg-calouros`](P5-rpg-calouros/) | RPG de exploração e combate folclórico | Godot 4, GDScript | Rafael Makoto Anami | [P5-rpg-godot.pdf](relatorios-finais/P5-rpg-godot.pdf) |
| [`P6-app-organizacao-veteranos`](P6-app-organizacao-veteranos/) | App mobile de organização acadêmica | Django, Django REST Framework, React Native | Laura Brenny Martins | [P6-app-organizacao-academica.pdf](relatorios-finais/P6-app-organizacao-academica.pdf) |
| [`P8-CardGame-Veteranos`](P8-CardGame-Veteranos/) | Trading Comp Game: jogo de cartas | C, Raylib, Aseprite | Waldemar Serafim Neto | [P8-trading-comp-game.pdf](relatorios-finais/P8-trading-comp-game.pdf) |

Os projetos P1 a P5 foram feitos por calouros; P6 e P8, por veteranos. Não há projeto P7: a pasta reservada para ele foi removida sem ter sido usada.

## Estrutura de uma pasta de projeto

- `main-texto.tex`: arquivo principal, que junta as demais partes. No P3, é `relatorio-final/src/main.tex`.
- `preambulo.tex`: pacotes e configurações; carrega o template do Ramo.
- `template-ramo.tex` e `figs_template/`: template oficial dos relatórios (cabeçalho e rodapé do Ramo e capa com gestão, líder e integrantes).
- `title.tex`: capa, gerada pelo comando `\capaRamo{líder}{título}{integrantes}`.
- `introducao.tex` e `trabalho.tex`: conteúdo do relatório. Alguns projetos dividem o conteúdo em um arquivo por mês.
- `refs.bib`: referências bibliográficas, quando houver.
- PDFs do pré-projeto e dos relatórios parciais enviados durante o ano.

## Como compilar um relatório

É preciso ter uma distribuição LaTeX (TeX Live ou MiKTeX) com o `latexmk`. Dentro da pasta do projeto:

```sh
latexmk -pdf main-texto.tex
```

No P3, rode o comando em `P3gatometro-arduino/relatorio-final/src` usando `main.tex`. Os arquivos temporários da compilação (`.aux`, `.log` etc.) são ignorados pelo Git.
