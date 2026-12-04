# [Unrated] 끝까지 외친 정수의 개수 - 25420 

[문제 링크](https://acmicpc.net/problem/25420) 

### 성능 요약

메모리: 3528 KB, 시간: 10 ms, 언어: C++17, 점수: 100점

### 분류

분류 없음

### 제출 일자

2026년 12월 04일 21:07:56

### 문제 설명

<p>두 명의 학생이 1이상 <em>n</em>이하의 정수를 외치는 게임을 하고 있다. 첫 번째 학생이 먼저 정수를 외친 후 두 명의 학생이 교대로 정수를 외친다. 이전 학생이 외친&nbsp;정수가 <em>a</em>이면 현재 학생은 (<em>a</em> + 1)이상 (<em>a</em> + <em>k</em>)이하의 정수를 외쳐야 한다. 맨 처음 첫 번째 학생은 1이상 <em>k</em>이하의 정수를 외쳐야 한다. 추가로, 두 명의 학생이 외칠 수 없는 정수 목록이 주어지고, 두 명의 학생은&nbsp;목록에 있는 정수를 외칠 수 없다.&nbsp;마지막에 정수를 못 외치는 학생이 게임을 진다.&nbsp;<strong>현재 학생이 이길 수 있는 정수가 있으면 현재 학생이 이기면서 두 명의 학생이 앞으로 외칠&nbsp;정수&nbsp;개수의&nbsp;합이&nbsp;최소가&nbsp;되도록 플레이하고, 현재 학생이 이길 수 있는 숫자가 없으면 두 명의 학생이 앞으로 외칠&nbsp;정수&nbsp;개수의 합이&nbsp;최대가 되도록 플레이한다</strong>. 현재 학생이 외칠 수 있는 정수가 여러 개이면, 외칠 수 있는 정수 중 하나를 외친다. 두 명의 학생이 규칙에 맞게 플레이&nbsp;했을 때, 두 명의 학생이 외친 정수 개수의 합을 출력하자.</p>

### 입력 

 <p>첫 번째 줄에 <em>n</em>과 <em>k</em>가 공백을 사이에 두고 순서대로 주어진다.</p>

<p>두 번째 줄에 두 명의 학생이 외칠 수 없는 서로 다른 정수가 빈칸을 사이에 두고 오름차순으로 주어진다.</p>

### 출력 

 <p>첫 번째 줄에 두 명의 학생이 규칙에 맞게 플레이&nbsp;했을 때, 두 명의 학생이 외친 정수&nbsp;개수의&nbsp;합을 출력한다.</p>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>30</td><td class="subtask-body"><p>1 ≤ <em>n</em>, <em>k</em> ≤ 20</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>70</td><td class="subtask-body"><p>1 ≤ <em>n</em> ≤ 100,000<br>
1 ≤ <em>k</em> ≤ 100</p>
</td></tr></tbody></table></div>

