<h2><a href="https://codeforces.com/contest/2305/problem/D" target="_blank" rel="noopener noreferrer">2305D — Separate Lily Pads</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2305D](https://codeforces.com/contest/2305/problem/D) |

## Topics
`bitmasks` `data structures` `greedy`

---

## Problem Statement

<div class="header"><div class="title">D. Separate Lily Pads</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p> </p><p>$$$n$$$ frogs are posing on lily pads for a New Year's card. The lily pads are numbered with the positive integers. Frog $$$i$$$ starts on lily pad $$$a_i$$$. Several frogs may start on the same lily pad.</p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/a4b2f7499095d5a198b73eff6ac3c77f90cda356.png" style="max-width: 100.0%;max-height: 100.0%;" width="321px"> </center><p>In one move, you choose one frog. If it is on lily pad $$$x$$$, it jumps to lily pad $$$x+p$$$, where $$$p$$$ is the largest power of two that divides $$$x$$$. For example, a frog on lily pad $$$12$$$ jumps to lily pad $$$16$$$.</p><p>Find the minimum number of moves needed for all frogs to sit on different lily pads. You may make zero moves.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains one integer $$$n$$$ ($$$1 \le n \le 2\cdot10^5$$$) — the number of frogs.</p><p>The second line contains $$$n$$$ integers $$$a_1,a_2,\ldots,a_n$$$ ($$$1 \le a_i  \lt  2^{30}$$$) — the starting lily pads of the frogs. The numbers may repeat.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2\cdot10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print one integer — the minimum number of moves needed for all frogs to sit on different lily pads.</p></div><div class="sample-tests"><div class="section-title">Example</div><p><span class="tex-font-size-tiny"></span></p><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id003815164331866604" id="id009799023245263907" class="input-output-copier">Copy</div></div><pre data-content="7
3
12 12 16
4
1 3 5 7
7
1 1 1 1 5 5 6
4
8 8 8 8
6
6 536870912 536870912 536870912 536870912 536870912
2
1 4
66
8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8
" id="id003815164331866604"><div class="test-example-line test-example-line-even test-example-line-0">7</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">12 12 16</div><div class="test-example-line test-example-line-even test-example-line-2">4</div><div class="test-example-line test-example-line-even test-example-line-2">1 3 5 7</div><div class="test-example-line test-example-line-odd test-example-line-3">7</div><div class="test-example-line test-example-line-odd test-example-line-3">1 1 1 1 5 5 6</div><div class="test-example-line test-example-line-even test-example-line-4">4</div><div class="test-example-line test-example-line-even test-example-line-4">8 8 8 8</div><div class="test-example-line test-example-line-odd test-example-line-5">6</div><div class="test-example-line test-example-line-odd test-example-line-5">6 536870912 536870912 536870912 536870912 536870912</div><div class="test-example-line test-example-line-even test-example-line-6">2</div><div class="test-example-line test-example-line-even test-example-line-6">1 4</div><div class="test-example-line test-example-line-odd test-example-line-7">66</div><div class="test-example-line test-example-line-odd test-example-line-7">8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0041750211427964645" id="id00042045231616662626" class="input-output-copier">Copy</div></div><pre data-content="2
0
9
6
10
0
2145
" id="id0041750211427964645"><div class="test-example-line test-example-line-odd test-example-line-1">2</div><div class="test-example-line test-example-line-even test-example-line-2">0</div><div class="test-example-line test-example-line-odd test-example-line-3">9</div><div class="test-example-line test-example-line-even test-example-line-4">6</div><div class="test-example-line test-example-line-odd test-example-line-5">10</div><div class="test-example-line test-example-line-even test-example-line-6">0</div><div class="test-example-line test-example-line-odd test-example-line-7">2145</div></pre></div></div> </div><div class="note"><div class="section-title">Note</div><p>In the first test case, one frog can jump from $$$12$$$ to $$$16$$$ and then from $$$16$$$ to $$$32$$$. The three frogs now sit on lily pads $$$12$$$, $$$16$$$, and $$$32$$$. One move would leave two frogs together.</p><p>In the second test case, all frogs already sit on different lily pads.</p><p>In the third test case, three frogs can jump from $$$1$$$ to $$$2$$$, two from $$$2$$$ to $$$4$$$, and one from $$$4$$$ to $$$8$$$. One frog can then jump from $$$5$$$ to $$$6$$$ and on to $$$8$$$. There are now two frogs on lily pad $$$8$$$, so one of them jumps to $$$16$$$. This takes nine moves in total.</p></div>