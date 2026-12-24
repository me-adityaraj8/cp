<h2><a href="https://codeforces.com/contest/2305/problem/B" target="_blank" rel="noopener noreferrer">2305B — Stable Wall</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2305B](https://codeforces.com/contest/2305/problem/B) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">B. Stable Wall</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p> </p><p>Rudolph the reindeer is building a wall of width $$$m$$$ using $$$n$$$ layers of ice bricks. Each layer is a string of $$$m$$$ characters: '<span class="tex-font-style-tt">#</span>' is a brick, and '<span class="tex-font-style-tt">.</span>' is an empty cell.</p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/7c5a0080ed130edbe2483c8d48d6715b725e9fde.png" style="max-width: 100.0%;max-height: 100.0%;" width="302px"> </center><p>You may stack the layers in any order, using each layer exactly once. A layer cannot be shifted, rotated, or flipped: its cell $$$j$$$ always stays in column $$$j$$$. Empty layers and equal layers are allowed.</p><p>The wall is stable if every brick outside the bottom layer has a brick directly below it. Can you build a stable wall?</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains two integers $$$n$$$ and $$$m$$$ ($$$1 \le n,m \le 100$$$) — the number of layers and the width of the wall.</p><p>The next $$$n$$$ lines contain strings $$$s_1,s_2,\ldots,s_n$$$, each of length $$$m$$$ and consisting only of '<span class="tex-font-style-tt">#</span>' and '<span class="tex-font-style-tt">.</span>'. These strings describe the layers. Empty layers and equal layers are allowed.</p><p>It is guaranteed that the sum of $$$n\cdot m$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print "<span class="tex-font-style-tt">YES</span>" if a stable wall can be built, and "<span class="tex-font-style-tt">NO</span>" otherwise.</p><p>You can output the answer in any case (upper or lower). For example, the strings "<span class="tex-font-style-tt">yEs</span>", "<span class="tex-font-style-tt">yes</span>", "<span class="tex-font-style-tt">Yes</span>", and "<span class="tex-font-style-tt">YES</span>" will be recognized as positive responses.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0021475774110242973" id="id008260040773591626" class="input-output-copier">Copy</div></div><pre data-content="7
4 4
#..#
####
...#
#..#
2 2
#.
.#
1 3
...
4 1
#
.
#
.
3 3
##.
#..
.##
3 2
#.
##
..
2 3
##.
..#
" id="id0021475774110242973"><div class="test-example-line test-example-line-even test-example-line-0">7</div><div class="test-example-line test-example-line-odd test-example-line-1">4 4</div><div class="test-example-line test-example-line-odd test-example-line-1">#..#</div><div class="test-example-line test-example-line-odd test-example-line-1">####</div><div class="test-example-line test-example-line-odd test-example-line-1">...#</div><div class="test-example-line test-example-line-odd test-example-line-1">#..#</div><div class="test-example-line test-example-line-even test-example-line-2">2 2</div><div class="test-example-line test-example-line-even test-example-line-2">#.</div><div class="test-example-line test-example-line-even test-example-line-2">.#</div><div class="test-example-line test-example-line-odd test-example-line-3">1 3</div><div class="test-example-line test-example-line-odd test-example-line-3">...</div><div class="test-example-line test-example-line-even test-example-line-4">4 1</div><div class="test-example-line test-example-line-even test-example-line-4">#</div><div class="test-example-line test-example-line-even test-example-line-4">.</div><div class="test-example-line test-example-line-even test-example-line-4">#</div><div class="test-example-line test-example-line-even test-example-line-4">.</div><div class="test-example-line test-example-line-odd test-example-line-5">3 3</div><div class="test-example-line test-example-line-odd test-example-line-5">##.</div><div class="test-example-line test-example-line-odd test-example-line-5">#..</div><div class="test-example-line test-example-line-odd test-example-line-5">.##</div><div class="test-example-line test-example-line-even test-example-line-6">3 2</div><div class="test-example-line test-example-line-even test-example-line-6">#.</div><div class="test-example-line test-example-line-even test-example-line-6">##</div><div class="test-example-line test-example-line-even test-example-line-6">..</div><div class="test-example-line test-example-line-odd test-example-line-7">2 3</div><div class="test-example-line test-example-line-odd test-example-line-7">##.</div><div class="test-example-line test-example-line-odd test-example-line-7">..#</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id001043360390675594" id="id006291750252880587" class="input-output-copier">Copy</div></div><pre data-content="YES
NO
YES
YES
NO
YES
NO
" id="id001043360390675594"><div class="test-example-line test-example-line-odd test-example-line-1">YES</div><div class="test-example-line test-example-line-even test-example-line-2">NO</div><div class="test-example-line test-example-line-odd test-example-line-3">YES</div><div class="test-example-line test-example-line-even test-example-line-4">YES</div><div class="test-example-line test-example-line-odd test-example-line-5">NO</div><div class="test-example-line test-example-line-even test-example-line-6">YES</div><div class="test-example-line test-example-line-odd test-example-line-7">NO</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, one possible order from top to bottom is "<span class="tex-font-style-tt">...#</span>", "<span class="tex-font-style-tt">#..#</span>", "<span class="tex-font-style-tt">#..#</span>", "<span class="tex-font-style-tt">####</span>".</p><p>In the second test case, either order leaves the brick in the top layer without a brick directly below it.</p><p>In the third test case, the single empty layer forms a stable wall.</p></div>