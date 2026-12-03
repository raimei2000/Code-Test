// https://school.programmers.co.kr/learn/courses/30/lessons/12905
// 12905 가장 큰 정사각형 찾기

#include <algorithm>
#include <vector>

using namespace std;

int solution(vector<vector<int>> board) {
  int answer = 0;
  int n = board.size(), m = board[0].size();

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (board[i][j] && i > 0 && j > 0)
        board[i][j] = min({board[i - 1][j - 1], board[i - 1][j], board[i][j - 1]}) + 1;
      answer = max(answer, board[i][j]);
    }
  }

  return answer * answer;
}

/** 시간초과 풀이
#include <vector>

using namespace std;

int solution(vector<vector<int>> board)
{
    int answer = 0; // 한 변의 길이
    int n = board.size(), m = board[0].size();

    for (int x = 0; x < n; x++) {
        for (int y = 0; y < m; y++) {
            if (board[x][y] == 0) continue;
            int next = answer;
            if ((x + next >= n) || (y + next >= m)) continue;

            int k = 1;
            bool is_square = true;
            while (is_square && (x + k < n) && (y + k < m)) {
                for (int i = x; i <= x + k; i++) { // 오른쪽 변 검사
                    if (board[i][y + k] == 0) {
                        is_square = false;
                        break;
                    }
                }
                if (!is_square) continue;

                for (int i = y; i <= y + k; i++) { // 아래 변 검사
                    if (board[x + k][i] == 0) {
                        is_square = false;
                        break;
                    }
                }
                if (!is_square) continue;

                k++;
            }

            answer = k > answer ? k : answer;
        }
    }

    return answer * answer;
}
*/
