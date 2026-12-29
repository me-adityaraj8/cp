<h2><a href="https://codeforces.com/contest/1237/problem/C2" target="_blank" rel="noopener noreferrer">1237C2 — Balanced Removals (Harder)</a></h2>

| | |
|---|---|
| **Difficulty** | 1900 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1237C2](https://codeforces.com/contest/1237/problem/C2) |

## Topics
`binary search` `constructive algorithms` `divide and conquer` `greedy` `implementation` `sortings`

---

## Problem Statement

<div class="header"><div class="title">C2. Balanced Removals (Harder)</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>512 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p><span class="tex-font-style-it">This is a harder version of the problem. In this version, $$$n \le 50\,000$$$.</span></p><p>There are $$$n$$$ distinct points in three-dimensional space numbered from $$$1$$$ to $$$n$$$. The $$$i$$$-th point has coordinates $$$(x_i, y_i, z_i)$$$. The number of points $$$n$$$ is even.</p><p>You'd like to remove all $$$n$$$ points using a sequence of $$$\frac{n}{2}$$$ snaps. In one snap, you can remove any two points $$$a$$$ and $$$b$$$ that have not been removed yet and form a <span class="tex-font-style-it">perfectly balanced</span> pair. A pair of points $$$a$$$ and $$$b$$$ is perfectly balanced if no other point $$$c$$$ (that has not been removed yet) lies within the axis-aligned minimum bounding box of points $$$a$$$ and $$$b$$$.</p><p>Formally, point $$$c$$$ lies within the axis-aligned minimum bounding box of points $$$a$$$ and $$$b$$$ if and only if $$$\min(x_a, x_b) \le x_c \le \max(x_a, x_b)$$$, $$$\min(y_a, y_b) \le y_c \le \max(y_a, y_b)$$$, and $$$\min(z_a, z_b) \le z_c \le \max(z_a, z_b)$$$. Note that the bounding box might be degenerate. </p><p>Find a way to remove all points in $$$\frac{n}{2}$$$ snaps.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains a single integer $$$n$$$ ($$$2 \le n \le 50\,000$$$; $$$n$$$ is even), denoting the number of points.</p><p>Each of the next $$$n$$$ lines contains three integers $$$x_i$$$, $$$y_i$$$, $$$z_i$$$ ($$$-10^8 \le x_i, y_i, z_i \le 10^8$$$), denoting the coordinates of the $$$i$$$-th point.</p><p>No two points coincide.</p></div><div class="output-specification"><div class="section-title">Output</div><p>Output $$$\frac{n}{2}$$$ pairs of integers $$$a_i, b_i$$$ ($$$1 \le a_i, b_i \le n$$$), denoting the indices of points removed on snap $$$i$$$. Every integer between $$$1$$$ and $$$n$$$, inclusive, must appear in your output exactly once.</p><p>We can show that it is always possible to remove all points. If there are many solutions, output any of them.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id005032791536447704" id="id007632842894012665" class="input-output-copier">Copy</div></div><pre id="id005032791536447704">6
3 1 0
0 3 0
2 2 0
1 0 0
1 3 0
0 1 0
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007295450007105062" id="id007720066370799555" class="input-output-copier">Copy</div></div><pre id="id007295450007105062">3 6
5 1
2 4
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0007179063787141604" id="id0023031453858043205" class="input-output-copier">Copy</div></div><pre id="id0007179063787141604">8
0 1 1
1 0 1
1 1 0
1 1 1
2 2 2
3 2 2
2 3 2
2 2 3
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006162220435221244" id="id00739416011214924" class="input-output-copier">Copy</div></div><pre id="id006162220435221244">4 5
1 6
2 7
3 8
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first example, here is what points and their corresponding bounding boxes look like (drawn in two dimensions for simplicity, as all points lie on $$$z = 0$$$ plane). Note that order of removing matters: for example, points $$$5$$$ and $$$1$$$ don't form a perfectly balanced pair initially, but they do after point $$$3$$$ is removed. </p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/167454c917d62a801abf3bf4c75746f11b6da23e.png" style="max-width: 100.0%;max-height: 100.0%;"> </center></div>