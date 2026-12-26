<h2><a href="https://codeforces.com/contest/2029/problem/C" target="_blank" rel="noopener noreferrer">2029C — New Rating</a></h2>

| | |
|---|---|
| **Difficulty** | 1700 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2029C](https://codeforces.com/contest/2029/problem/C) |

## Topics
`binary search` `data structures` `dp` `greedy`

---

## Problem Statement

<div class="header"><div class="title">C. New Rating</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>512 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><div class="epigraph"><div class="epigraph-text"><span class="tex-font-style-it">Hello, <span class="tex-font-style-striked">Codeforces</span> Forcescode!</span></div><div class="epigraph-source"> </div></div><p>Kevin used to be a participant of Codeforces. Recently, the KDOI Team has developed a new Online Judge called Forcescode. </p><p>Kevin has participated in $$$n$$$ contests on Forcescode. In the $$$i$$$-th contest, his performance rating is $$$a_i$$$.</p><p>Now he has hacked into the backend of Forcescode and will select an interval $$$[l,r]$$$ ($$$1\le l\le r\le n$$$), then skip all of the contests in this interval. After that, his rating will be recalculated in the following way:</p><ul> <li> Initially, his rating is $$$x=0$$$; </li><li> For each $$$1\le i\le n$$$, after the $$$i$$$-th contest, <ul> <li> If $$$l\le i\le r$$$, this contest will be skipped, and the rating will remain unchanged; </li><li> Otherwise, his rating will be updated according to the following rules: <ul> <li> If $$$a_i \gt x$$$, his rating $$$x$$$ will increase by $$$1$$$; </li><li> If $$$a_i=x$$$, his rating $$$x$$$ will remain unchanged; </li><li> If $$$a_i \lt x$$$, his rating $$$x$$$ will decrease by $$$1$$$. </li></ul> </li></ul> </li></ul><p>You have to help Kevin to find his maximum possible rating after the recalculation if he chooses the interval $$$[l,r]$$$ optimally. Note that Kevin has to skip at least one contest.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line of the input contains a single integer $$$t$$$ ($$$1\le t\le 5\cdot 10^4$$$) — the number of test cases. The description of test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1\le n\le 3\cdot 10^5$$$) — the number of contests.</p><p>The second line contains $$$n$$$ integers $$$a_1,a_2,\ldots,a_n$$$ ($$$1\le a_i\le n$$$) — the performance ratings in the contests.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$3 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single integer — the maximum possible rating after the recalculation if Kevin chooses the interval optimally.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id007425612003791973" id="id004023108681847847" class="input-output-copier">Copy</div></div><pre data-content="5
6
1 2 3 4 5 6
7
1 2 1 1 1 3 4
1
1
9
9 9 8 2 4 4 3 5 3
10
1 2 3 4 1 3 2 1 1 10
" id="id007425612003791973"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">6</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2 3 4 5 6</div><div class="test-example-line test-example-line-even test-example-line-2">7</div><div class="test-example-line test-example-line-even test-example-line-2">1 2 1 1 1 3 4</div><div class="test-example-line test-example-line-odd test-example-line-3">1</div><div class="test-example-line test-example-line-odd test-example-line-3">1</div><div class="test-example-line test-example-line-even test-example-line-4">9</div><div class="test-example-line test-example-line-even test-example-line-4">9 9 8 2 4 4 3 5 3</div><div class="test-example-line test-example-line-odd test-example-line-5">10</div><div class="test-example-line test-example-line-odd test-example-line-5">1 2 3 4 1 3 2 1 1 10</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id005208942219844443" id="id009579255876887234" class="input-output-copier">Copy</div></div><pre id="id005208942219844443">5
4
0
4
5
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, Kevin must skip at least one contest. If he chooses any interval of length $$$1$$$, his rating after the recalculation will be equal to $$$5$$$.</p><p>In the second test case, Kevin's optimal choice is to select the interval $$$[3,5]$$$. During the recalculation, his rating changes as follows:</p><p>$$$$$$ 0 \xrightarrow{a_1=1} 1 \xrightarrow{a_2=2} 2 \xrightarrow{\mathtt{skip}} 2 \xrightarrow{\mathtt{skip}} 2 \xrightarrow{\mathtt{skip}} 2 \xrightarrow{a_6=3} 3 \xrightarrow{a_7=4} 4 $$$$$$</p><p>In the third test case, Kevin must skip the only contest, so his rating will remain at the initial value of $$$0$$$.</p><p>In the fourth test case, Kevin's optimal choice is to select the interval $$$[7,9]$$$. During the recalculation, his rating changes as follows:</p><p>$$$$$$ 0 \xrightarrow{a_1=9} 1 \xrightarrow{a_2=9} 2 \xrightarrow{a_3=8} 3 \xrightarrow{a_4=2} 2 \xrightarrow{a_5=4} 3 \xrightarrow{a_6=4} 4 \xrightarrow{\mathtt{skip}} 4 \xrightarrow{\mathtt{skip}} 4 \xrightarrow{\mathtt{skip}} 4 $$$$$$</p><p>In the fifth test case, Kevin's optimal choice is to select the interval $$$[5,9]$$$.</p></div>