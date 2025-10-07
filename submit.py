# これは何？
# →ojを使って既存ファイルの削除、コンパイル、提出を一括で行ってくれるコマンドのプログラム。実際に使うときは単に"submit URL"とすればよい


import sys
import subprocess

args = sys.argv

url = args[1]

res = subprocess.run(["g++", "-O0", "-std=c++23",
                     "-D_GLIBCXX_DEBUG", "-I", "ac-library", "main.cpp"], stdout=subprocess.PIPE)
if(res.returncode == 1):
    print("compile error.")
    sys.exit()


print("compiled!!!!!!")
subprocess.call(["rm", "-rf", "test"])
res1 = subprocess.run(["oj", "d", url], stdout=subprocess.PIPE)
print(str(res1.stdout.decode("utf-8")))
res2 = subprocess.run(["oj", "t"], stdout=subprocess.PIPE)
print(str(res2.stdout.decode("utf-8")))
res2 = str(res2)
key = res2.split(" ")[-3]
if(key == "success:"):
    print('\033[34m'+'success!!!!'+'\033[0m')
    res3 = subprocess.run(["oj", "s", "main.cpp", "-y"],
                          stdout=subprocess.PIPE)
else:
    print('\033[31m'+'test case failed.'+'\033[0m')
