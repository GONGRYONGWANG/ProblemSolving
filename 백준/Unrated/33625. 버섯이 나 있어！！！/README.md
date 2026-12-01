# [Unrated] 버섯이 나 있어!!! - 33625 

[문제 링크](https://acmicpc.net/problem/33625) 

### 성능 요약

메모리: 6136 KB, 시간: 384 ms, 언어: C++17, 점수: 100점

### 분류

분류 없음

### 제출 일자

2026년 12월 02일 00:21:14

### 문제 설명

<blockquote>
<p><strong>"<span style="color:#8e44ad;">キノコが生えてる!!</span>" (버섯이 나 있어!!)</strong></p>
</blockquote>

<p>경기과학고등학교의 기숙사인 우정 2관에는 경기과학고등학교 학생들, <span style="color:#f1c40f;">벌</span>, <span style="color:#8e44ad;">바퀴벌레</span>, <em>재우</em>, <strong>처음 보는 벌레</strong>, <span style="color:#f39c12;">달걀</span>🥚 등 다양한 생물들이 공존해서 살고 있다. 이 때문에 우정 2관은 환경 친화적이기로 무척이나 유명하다.</p>

<p>그러다 어느 날, 너무나도 환경 친화적인 나머지 우정 2관 샤워실에 <span style="color:#9b59b6;">버섯</span>이 자라기 시작했다!</p>

<p>버섯을 싫어하는 오토마치 피클은, 버섯들을 전부 없애버려야겠다고 생각했다.</p>

<p>샤워실에는 $N$송이의 버섯이 일렬로 자라나 있고, $i$ ($1 ≤ i ≤ N$)번째 버섯의 크기는 $a_i$이다.</p>

<p>피클은 특별한 도구를 사용하여 버섯의 크기를 줄인다. $i$번째 버섯과, 그 버섯과 인접한 $j$번째 버섯을 대상으로 하여 도구를 사용하면 다음의 효과를 얻을 수 있다.</p>

<ul>
<li><strong>$i$번째 버섯의 크기는 $a_i\, \&amp; \, a_j$가 된다. </strong><em>(&amp; 연산은 bitwise and 연산이며, 정의는 하단 노트에 설명되어 있다.)</em></li>
</ul>

<p>피클은 최대한 빨리 버섯을 없애고 라이트 노벨 <em>[경쟁 프로그래밍이라니 절대 무리라고 주장하는 한별이를 백일동안 철저하게 스트릭 채우게 하는 ps 이야기]</em> 를 보러 가고 싶어 하기 때문에, <strong>도구의 사용 횟수를 최소한으로 하여</strong> 모든 버섯의 크기를 $0$으로 만들려 한다.</p>

<p>게으른 피클을 위해, 도구의 최소 사용 횟수를 대신 구해 주자!</p>

### 입력 

 <p>첫 번째 줄에 버섯의 수 $N$이 주어진다.</p>

<p>두 번째 줄에 $N$개의 수 $a_1,\,a_2,\,\cdots,\,a_N$가 공백으로 구분되어 주어진다.</p>

### 출력 

 <p>모든 버섯의 크기를 $0$으로 만드는 것이 불가능하다면 <span style="color:#e74c3c;"><code>-1</code></span>을, 가능하다면 $0$으로 만들기 위한 도구 사용 횟수의 최솟값을 출력한다.</p>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>2</td><td class="subtask-body"><p>$a_1\,\&amp;\,a_2\,\&amp;\,\cdots\,\&amp;\,a_N\neq 0$</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>10</td><td class="subtask-body"><p>$N = 3$</p>
</td></tr><tr data-subtask-id="3"><td>3</td><td>18</td><td class="subtask-body"><p>$a_1 = 0$</p>
</td></tr><tr data-subtask-id="4"><td>4</td><td>30</td><td class="subtask-body"><p>$N \le 5000$</p>
</td></tr><tr data-subtask-id="5"><td>5</td><td>40</td><td class="subtask-body"><p>추가 제약 조건 없음.</p>
</td></tr></tbody></table></div>

