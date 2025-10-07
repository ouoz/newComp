# これは何？
# →Rust専用のojを使って既存ファイルの削除、コンパイル、提出を一括で行ってくれるコマンドのプログラム。実際に使うときは単に"submit URL"とすればよい


import sys
import subprocess

args = sys.argv

url = args[1]


res = subprocess.run(["cargo", "build"], stdout=subprocess.PIPE)
subprocess.call(["cp", "target/debug/kabeuti", "a.out"], stdout=subprocess.PIPE)

if(res.returncode == 101):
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
    res3 = subprocess.run(["oj", "submit",url, r"src/main.rs", "-y"],
                          stdout=subprocess.PIPE)
else:
    print('\033[31m'+'test case failed.'+'\033[0m')
