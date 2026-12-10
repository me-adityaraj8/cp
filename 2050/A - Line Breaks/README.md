<h2><a href="https://codeforces.com/contest/2050/problem/A" target="_blank" rel="noopener noreferrer">2050A — Line Breaks</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++17 (GCC 7-32) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2050A](https://codeforces.com/contest/2050/problem/A) |

## Topics
`implementation`

---

## Problem Statement

<div class="header"><div class="title">A. Line Breaks</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Kostya has a text $$$s$$$ consisting of $$$n$$$ words made up of Latin alphabet letters. He also has two strips on which he must write the text. The first strip can hold $$$m$$$ characters, while the second can hold as many as needed.</p><p>Kostya must choose a number $$$x$$$ and write the first $$$x$$$ words from $$$s$$$ on the first strip, while all the remaining words are written on the second strip. To save space, the words are written without gaps, but each word must be entirely on one strip.</p><p>Since space on the second strip is very valuable, Kostya asks you to choose the maximum possible number $$$x$$$ such that all words $$$s_1, s_2, \dots, s_x$$$ fit on the first strip of length $$$m$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains an integer $$$t$$$ ($$$1 \le t \le 1000$$$) — the number of test cases.</p><p>The first line of each test case contains two integers $$$n$$$ and $$$m$$$ ($$$1 \le n \le 50$$$; $$$1 \le m \le 500$$$) — the number of words in the list and the maximum number of characters that can be on the first strip.</p><p>The next $$$n$$$ lines contain one word $$$s_i$$$ of lowercase Latin letters, where the length of $$$s_i$$$ does not exceed $$$10$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output the maximum number of words $$$x$$$ such that the first $$$x$$$ words have a total length of no more than $$$m$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0045119698044796186" id="id0028827269347774964" class="input-output-copier">Copy</div></div><pre data-content="5
3 1
a
b
c
2 9
alpha
beta
4 12
hello
world
and
codeforces
3 2
ab
c
d
3 2
abc
ab
a
" id="id0045119698044796186"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">3 1</div><div class="test-example-line test-example-line-odd test-example-line-1">a</div><div class="test-example-line test-example-line-odd test-example-line-1">b</div><div class="test-example-line test-example-line-odd test-example-line-1">c</div><div class="test-example-line test-example-line-even test-example-line-2">2 9</div><div class="test-example-line test-example-line-even test-example-line-2">alpha</div><div class="test-example-line test-example-line-even test-example-line-2">beta</div><div class="test-example-line test-example-line-odd test-example-line-3">4 12</div><div class="test-example-line test-example-line-odd test-example-line-3">hello</div><div class="test-example-line test-example-line-odd test-example-line-3">world</div><div class="test-example-line test-example-line-odd test-example-line-3">and</div><div class="test-example-line test-example-line-odd test-example-line-3">codeforces</div><div class="test-example-line test-example-line-even test-example-line-4">3 2</div><div class="test-example-line test-example-line-even test-example-line-4">ab</div><div class="test-example-line test-example-line-even test-example-line-4">c</div><div class="test-example-line test-example-line-even test-example-line-4">d</div><div class="test-example-line test-example-line-odd test-example-line-5">3 2</div><div class="test-example-line test-example-line-odd test-example-line-5">abc</div><div class="test-example-line test-example-line-odd test-example-line-5">ab</div><div class="test-example-line test-example-line-odd test-example-line-5">a</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0047169389413768503" id="id005522041367303685" class="input-output-copier">Copy</div></div><pre id="id0047169389413768503">1
2
2
1
0
</pre></div></div></div>