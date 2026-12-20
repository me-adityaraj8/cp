<h2><a href="https://codeforces.com/contest/1948/problem/C" target="_blank" rel="noopener noreferrer">1948C — Arrow Path</a></h2>

| | |
|---|---|
| **Difficulty** | 1300 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1948C](https://codeforces.com/contest/1948/problem/C) |

## Topics
`brute force` `constructive algorithms` `dfs and similar` `dp` `graphs` `shortest paths`

---

## Problem Statement

<div class="header"><div class="title">C. Arrow Path</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>There is a grid, consisting of $$$2$$$ rows and $$$n$$$ columns. The rows are numbered from $$$1$$$ to $$$2$$$ from top to bottom. The columns are numbered from $$$1$$$ to $$$n$$$ from left to right. Each cell of the grid contains an arrow pointing either to the left or to the right. No arrow points outside the grid.</p><p>There is a robot that starts in a cell $$$(1, 1)$$$. Every second, the following two actions happen one after another: </p><ol> <li> Firstly, the robot moves left, right, down or up (<span class="tex-font-style-bf">it can't try to go outside the grid, and can't skip a move</span>); </li><li> then it moves along the arrow that is placed in the current cell (the cell it ends up after its move). </li></ol><p>Your task is to determine whether the robot can reach the cell $$$(2, n)$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases.</p><p>The first line of each test case contains a single integer ($$$2 \le n \le 2 \cdot 10^5$$$).</p><p>The second line contains a string consisting of exactly $$$n$$$ characters <span class="tex-font-style-tt"><</span> and/or <span class="tex-font-style-tt">></span> — the first row of the grid.</p><p>The third line contains a string consisting of exactly $$$n$$$ characters <span class="tex-font-style-tt"><</span> and/or <span class="tex-font-style-tt">></span> — the second row of the grid.</p><p>Additional constraints on the input: </p><ul> <li> $$$n$$$ is even; </li><li> there are no arrows pointing outside the grid; </li><li> the sum of $$$n$$$ over all test cases doesn't exceed $$$2 \cdot 10^5$$$. </li></ul></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print <span class="tex-font-style-tt">YES</span> if the robot can reach the cell $$$(2, n)$$$; otherwise, print <span class="tex-font-style-tt">NO</span>.</p><p>You can print each letter in any case. For example, <span class="tex-font-style-tt">yes</span>, <span class="tex-font-style-tt">Yes</span>, <span class="tex-font-style-tt">YeS</span> will all be recognized as positive answer.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id006169016884387597" id="id007738839973259872" class="input-output-copier">Copy</div></div><pre data-content="4
4
>><<
>>><
2
><
><
4
>>><
>><<
6
>><<><
><>>><
" id="id006169016884387597"><div class="test-example-line test-example-line-even test-example-line-0">4</div><div class="test-example-line test-example-line-odd test-example-line-1">4</div><div class="test-example-line test-example-line-odd test-example-line-1">>><<</div><div class="test-example-line test-example-line-odd test-example-line-1">>>><</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-even test-example-line-2">><</div><div class="test-example-line test-example-line-even test-example-line-2">><</div><div class="test-example-line test-example-line-odd test-example-line-3">4</div><div class="test-example-line test-example-line-odd test-example-line-3">>>><</div><div class="test-example-line test-example-line-odd test-example-line-3">>><<</div><div class="test-example-line test-example-line-even test-example-line-4">6</div><div class="test-example-line test-example-line-even test-example-line-4">>><<><</div><div class="test-example-line test-example-line-even test-example-line-4">><>>><</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007190939845705254" id="id0045566088921666137" class="input-output-copier">Copy</div></div><pre id="id007190939845705254">YES
YES
NO
YES
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example, one of the possible paths looks as follows: $$$(1, 1) \rightarrow (1, 2) \rightarrow (1, 3) \rightarrow (2, 3) \rightarrow (2, 4)$$$.</p><p>In the second example, one of the possible paths looks as follows: $$$(1, 1) \rightarrow (2, 1) \rightarrow (2, 2)$$$.</p><p>In the third example, there is no way to reach the cell $$$(2, 4)$$$.</p><p>In the fourth example, one of the possible paths looks as follows: $$$(1, 1) \rightarrow (2, 1) \rightarrow (2, 2) \rightarrow (1, 2) \rightarrow (1, 3) \rightarrow (2, 3) \rightarrow (2, 4) \rightarrow (2, 5) \rightarrow (2, 6)$$$.</p></div>