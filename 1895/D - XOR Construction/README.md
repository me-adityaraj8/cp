<h2><a href="https://codeforces.com/contest/1895/problem/D" target="_blank" rel="noopener noreferrer">1895D — XOR Construction</a></h2>

| | |
|---|---|
| **Difficulty** | 1900 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1895D](https://codeforces.com/contest/1895/problem/D) |

## Topics
`bitmasks` `constructive algorithms` `data structures` `math` `string suffix structures` `trees`

---

## Problem Statement

<div class="header"><div class="title">D. XOR Construction</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>512 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given $$$n-1$$$ integers $$$a_1, a_2, \dots, a_{n-1}$$$.</p><p>Your task is to construct an array $$$b_1, b_2, \dots, b_n$$$ such that:</p><ul> <li> every integer from $$$0$$$ to $$$n-1$$$ appears in $$$b$$$ exactly once; </li><li> for every $$$i$$$ from $$$1$$$ to $$$n-1$$$, $$$b_i \oplus b_{i+1} = a_i$$$ (where $$$\oplus$$$ denotes the bitwise XOR operator). </li></ul></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains one integer $$$n$$$ ($$$2 \le n \le 2 \cdot 10^5$$$).</p><p>The second line contains $$$n-1$$$ integers $$$a_1, a_2, \dots, a_{n-1}$$$ ($$$0 \le a_i \le 2n$$$).</p><p>Additional constraint on the input: it's always possible to construct at least one valid array $$$b$$$ from the given sequence $$$a$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>Print $$$n$$$ integers $$$b_1, b_2, \dots, b_n$$$. If there are multiple such arrays, you may print any of them.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009312916590338506" id="id0062648292026806" class="input-output-copier">Copy</div></div><pre data-content="4
2 1 2
" id="id009312916590338506"><div class="test-example-line test-example-line-even test-example-line-0">4</div><div class="test-example-line test-example-line-even test-example-line-0">2 1 2</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007868113010223344" id="id00047188533678368505" class="input-output-copier">Copy</div></div><pre id="id007868113010223344">0 2 3 1 </pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008111516384636636" id="id007817634320698541" class="input-output-copier">Copy</div></div><pre data-content="6
1 6 1 4 1
" id="id008111516384636636"><div class="test-example-line test-example-line-even test-example-line-0">6</div><div class="test-example-line test-example-line-even test-example-line-0">1 6 1 4 1</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id003481500261959507" id="id005782193707584052" class="input-output-copier">Copy</div></div><pre id="id003481500261959507">2 3 5 4 0 1 </pre></div></div></div>