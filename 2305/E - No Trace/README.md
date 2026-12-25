<h2><a href="https://codeforces.com/contest/2305/problem/E" target="_blank" rel="noopener noreferrer">2305E — No Trace</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2305E](https://codeforces.com/contest/2305/problem/E) |

## Topics
`combinatorics` `data structures` `greedy` `hashing` `math` `sortings`

---

## Problem Statement

<div class="header"><div class="title">E. No Trace</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p> </p><p>The scoreboard for a New Year's quiz has two counters, $$$A$$$ and $$$B$$$. They hold integers, possibly negative. There are two types of commands: </p><ul> <li> <span class="tex-font-style-tt">T x</span>: add $$$x$$$ to $$$A$$$ and subtract $$$x$$$ from $$$B$$$; </li><li> <span class="tex-font-style-tt">S</span>: swap the values of $$$A$$$ and $$$B$$$. </li></ul><center> <img class="tex-graphics" src="https://espresso.codeforces.com/2905a801500e84cefba62c5bd42c65aca95c7723.png" style="max-width: 100.0%;max-height: 100.0%;" width="284px"> </center><p>A sequence of commands is called <span class="tex-font-style-underline">traceless</span> if it returns both counters to their initial values <span class="tex-font-style-bf">whatever these initial values are</span>. For example, the single command <span class="tex-font-style-tt">S</span> is not traceless: it keeps the pair $$$(0,0)$$$, but turns $$$(1,0)$$$ into $$$(0,1)$$$. The sequence <span class="tex-font-style-tt">SS</span> is traceless.</p><p>You are given a log of $$$n$$$ commands. Count the pairs of indices $$$(l,r)$$$ with $$$1 \le l \le r \le n$$$ such that the commands with indices from $$$l$$$ to $$$r$$$, executed in their original order, form a traceless sequence.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains one integer $$$n$$$ ($$$1 \le n \le 2\cdot 10^5$$$) — the number of commands.</p><p>Each of the next $$$n$$$ lines contains either <span class="tex-font-style-tt">S</span> or <span class="tex-font-style-tt">T x</span>, where $$$x$$$ is an integer ($$$-10^9 \le x \le 10^9$$$). In particular, $$$x=0$$$ is allowed. Commands use uppercase Latin letters.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print one integer — the number of such pairs $$$(l,r)$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008402953692330198" id="id004172222507452663" class="input-output-copier">Copy</div></div><pre data-content="8
4
T 1
S
T 1
S
6
S
S
T 2
S
T 2
S
1
S
1
T 0
3
T -2
T 2
S
3
S
T 1
S
5
T 1000000000
T 1000000000
T 1000000000
T 1000000000
T 294967296
5
T 1000000000
T 1000000000
T 1000000000
T 485689255
S
" id="id008402953692330198"><div class="test-example-line test-example-line-even test-example-line-0">8</div><div class="test-example-line test-example-line-odd test-example-line-1">4</div><div class="test-example-line test-example-line-odd test-example-line-1">T 1</div><div class="test-example-line test-example-line-odd test-example-line-1">S</div><div class="test-example-line test-example-line-odd test-example-line-1">T 1</div><div class="test-example-line test-example-line-odd test-example-line-1">S</div><div class="test-example-line test-example-line-even test-example-line-2">6</div><div class="test-example-line test-example-line-even test-example-line-2">S</div><div class="test-example-line test-example-line-even test-example-line-2">S</div><div class="test-example-line test-example-line-even test-example-line-2">T 2</div><div class="test-example-line test-example-line-even test-example-line-2">S</div><div class="test-example-line test-example-line-even test-example-line-2">T 2</div><div class="test-example-line test-example-line-even test-example-line-2">S</div><div class="test-example-line test-example-line-odd test-example-line-3">1</div><div class="test-example-line test-example-line-odd test-example-line-3">S</div><div class="test-example-line test-example-line-even test-example-line-4">1</div><div class="test-example-line test-example-line-even test-example-line-4">T 0</div><div class="test-example-line test-example-line-odd test-example-line-5">3</div><div class="test-example-line test-example-line-odd test-example-line-5">T -2</div><div class="test-example-line test-example-line-odd test-example-line-5">T 2</div><div class="test-example-line test-example-line-odd test-example-line-5">S</div><div class="test-example-line test-example-line-even test-example-line-6">3</div><div class="test-example-line test-example-line-even test-example-line-6">S</div><div class="test-example-line test-example-line-even test-example-line-6">T 1</div><div class="test-example-line test-example-line-even test-example-line-6">S</div><div class="test-example-line test-example-line-odd test-example-line-7">5</div><div class="test-example-line test-example-line-odd test-example-line-7">T 1000000000</div><div class="test-example-line test-example-line-odd test-example-line-7">T 1000000000</div><div class="test-example-line test-example-line-odd test-example-line-7">T 1000000000</div><div class="test-example-line test-example-line-odd test-example-line-7">T 1000000000</div><div class="test-example-line test-example-line-odd test-example-line-7">T 294967296</div><div class="test-example-line test-example-line-even test-example-line-8">5</div><div class="test-example-line test-example-line-even test-example-line-8">T 1000000000</div><div class="test-example-line test-example-line-even test-example-line-8">T 1000000000</div><div class="test-example-line test-example-line-even test-example-line-8">T 1000000000</div><div class="test-example-line test-example-line-even test-example-line-8">T 485689255</div><div class="test-example-line test-example-line-even test-example-line-8">S</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008853184542739484" id="id003233039394473982" class="input-output-copier">Copy</div></div><pre data-content="1
4
0
1
1
0
0
0
" id="id008853184542739484"><div class="test-example-line test-example-line-odd test-example-line-1">1</div><div class="test-example-line test-example-line-even test-example-line-2">4</div><div class="test-example-line test-example-line-odd test-example-line-3">0</div><div class="test-example-line test-example-line-even test-example-line-4">1</div><div class="test-example-line test-example-line-odd test-example-line-5">1</div><div class="test-example-line test-example-line-even test-example-line-6">0</div><div class="test-example-line test-example-line-odd test-example-line-7">0</div><div class="test-example-line test-example-line-even test-example-line-8">0</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, only the whole log is traceless: the counters change as $$$(A,B) \to (A+1,B-1) \to (B-1,A+1) \to (B,A) \to (A,B)$$$.</p><p>In the second test case, the traceless segments are $$$(1,2)$$$, $$$(1,6)$$$, $$$(2,5)$$$, and $$$(3,6)$$$.</p><p>In the third test case, the only segment is the single command <span class="tex-font-style-tt">S</span>, which is not traceless.</p><p>In the fourth test case, adding and subtracting $$$0$$$ changes neither counter.</p></div>