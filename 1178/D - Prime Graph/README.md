<h2><a href="https://codeforces.com/contest/1178/problem/D" target="_blank" rel="noopener noreferrer">1178D — Prime Graph</a></h2>

| | |
|---|---|
| **Difficulty** | 1500 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1178D](https://codeforces.com/contest/1178/problem/D) |

## Topics
`constructive algorithms` `greedy` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">D. Prime Graph</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Every person likes prime numbers. Alice is a person, thus she also shares the love for them. Bob wanted to give her an affectionate gift but couldn't think of anything inventive. Hence, he will be giving her a graph. How original, Bob! Alice will surely be <span class="tex-font-style-it">thrilled</span>!</p><p>When building the graph, he needs four conditions to be satisfied: </p><ul> <li> It must be a simple undirected graph, i.e. without multiple (parallel) edges and self-loops. </li><li> The number of vertices must be exactly $$$n$$$ — a number he selected. This number is not necessarily prime. </li><li> The total number of edges must be prime. </li><li> The degree (i.e. the number of edges connected to the vertex) of each vertex must be prime. </li></ul><p>Below is an example for $$$n = 4$$$. The first graph (left one) is invalid as the degree of vertex $$$2$$$ (and $$$4$$$) equals to $$$1$$$, which is not prime. The second graph (middle one) is invalid as the total number of edges is $$$4$$$, which is not a prime number. The third graph (right one) is a valid answer for $$$n = 4$$$. </p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/76fd86cc29b386a6a2377194a05677ddab6455fa.png" style="max-width: 100.0%;max-height: 100.0%;"> </center><p>Note that the graph can be disconnected.</p><p>Please help Bob to find any such graph!</p></div><div class="input-specification"><div class="section-title">Input</div><p>The input consists of a single integer $$$n$$$ ($$$3 \leq n \leq 1\,000$$$) — the number of vertices.</p></div><div class="output-specification"><div class="section-title">Output</div><p>If there is no graph satisfying the conditions, print a single line containing the integer $$$-1$$$.</p><p>Otherwise, first print a line containing a prime number $$$m$$$ ($$$2 \leq m \leq \frac{n(n-1)}{2}$$$) — the number of edges in the graph. Then, print $$$m$$$ lines, the $$$i$$$-th of which containing two integers $$$u_i$$$, $$$v_i$$$ ($$$1 \leq u_i, v_i \leq n$$$) — meaning that there is an edge between vertices $$$u_i$$$ and $$$v_i$$$. The degree of each vertex must be prime. There must be no multiple (parallel) edges or self-loops.</p><p>If there are multiple solutions, you may print any of them.</p><p>Note that the graph can be disconnected.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008232097307630654" id="id006265574754718113" class="input-output-copier">Copy</div></div><pre id="id008232097307630654">4
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0007116998682192677" id="id002378985821006413" class="input-output-copier">Copy</div></div><pre id="id0007116998682192677">5
1 2
1 3
2 3
2 4
3 4</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id005390045660485017" id="id0024261740293403222" class="input-output-copier">Copy</div></div><pre id="id005390045660485017">8
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006877255059463953" id="id006578372580967179" class="input-output-copier">Copy</div></div><pre id="id006877255059463953">13
1 2
1 3
2 3
1 4
2 4
1 5
2 5
1 6
2 6
1 7
1 8
5 8
7 8
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>The first example was described in the statement.</p><p>In the second example, the degrees of vertices are $$$[7, 5, 2, 2, 3, 2, 2, 3]$$$. Each of these numbers is prime. Additionally, the number of edges, $$$13$$$, is also a prime number, hence both conditions are satisfied.</p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/de5b68618c4fcf13bcb0a681b632438cc43a5579.png" style="max-width: 100.0%;max-height: 100.0%;"> </center></div>