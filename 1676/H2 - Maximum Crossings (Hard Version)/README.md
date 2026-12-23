<h2><a href="https://codeforces.com/contest/1676/problem/H2" target="_blank" rel="noopener noreferrer">1676H2 — Maximum Crossings (Hard Version)</a></h2>

| | |
|---|---|
| **Difficulty** | 1500 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1676H2](https://codeforces.com/contest/1676/problem/H2) |

## Topics
`data structures` `divide and conquer` `sortings`

---

## Problem Statement

<div class="header"><div class="title">H2. Maximum Crossings (Hard Version)</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p><span class="tex-font-style-it">The only difference between the two versions is that in this version</span> $$$n \leq 2 \cdot 10^5$$$ and the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$<span class="tex-font-style-it">.</span></p><p>A <span class="tex-font-style-it">terminal</span> is a row of $$$n$$$ equal segments numbered $$$1$$$ to $$$n$$$ in order. There are two terminals, one above the other. </p><p>You are given an array $$$a$$$ of length $$$n$$$. For all $$$i = 1, 2, \dots, n$$$, there should be a straight wire from some point on segment $$$i$$$ of the top terminal to some point on segment $$$a_i$$$ of the bottom terminal. You can't select the endpoints of a segment. For example, the following pictures show two possible wirings if $$$n=7$$$ and $$$a=[4,1,4,6,7,7,5]$$$.</p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/106861ba6bbf2f527977f2f200aebab49cae6da6.png" style="zoom: 75.0%;max-width: 100.0%;max-height: 100.0%;"> </center><p>A <span class="tex-font-style-it">crossing</span> occurs when two wires share a point in common. In the picture above, crossings are circled in red.</p><p>What is the <span class="tex-font-style-bf">maximum</span> number of crossings there can be if you place the wires optimally?</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains an integer $$$t$$$ ($$$1 \leq t \leq 1000$$$) — the number of test cases.</p><p>The first line of each test case contains an integer $$$n$$$ ($$$1 \leq n \leq 2 \cdot 10^5$$$) — the length of the array.</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \dots, a_n$$$ ($$$1 \leq a_i \leq n$$$) — the elements of the array.</p><p>The sum of $$$n$$$ across all test cases does not exceed $$$2 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single integer — the <span class="tex-font-style-bf">maximum</span> number of crossings there can be if you place the wires optimally.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0044166917937589145" id="id005754518781185274" class="input-output-copier">Copy</div></div><pre data-content="4
7
4 1 4 6 7 7 5
2
2 1
1
1
3
2 2 2
" id="id0044166917937589145"><div class="test-example-line test-example-line-even test-example-line-0">4</div><div class="test-example-line test-example-line-odd test-example-line-1">7</div><div class="test-example-line test-example-line-odd test-example-line-1">4 1 4 6 7 7 5</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-even test-example-line-2">2 1</div><div class="test-example-line test-example-line-odd test-example-line-3">1</div><div class="test-example-line test-example-line-odd test-example-line-3">1</div><div class="test-example-line test-example-line-even test-example-line-4">3</div><div class="test-example-line test-example-line-even test-example-line-4">2 2 2</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006666350832791819" id="id00802735115102531" class="input-output-copier">Copy</div></div><pre id="id006666350832791819">6
1
0
3
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>The first test case is shown in the second picture in the statement.</p><p>In the second test case, the only wiring possible has the two wires cross, so the answer is $$$1$$$.</p><p>In the third test case, the only wiring possible has one wire, so the answer is $$$0$$$.</p></div>