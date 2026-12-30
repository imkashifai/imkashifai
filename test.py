import subprocess as sp
import tempfile
from pathlib import Path
cases = {
    "grid": [("..... ...#. ..... ..... .....", "*****\n...#*\n....*\n....*\n....*"),
             ("..... ##### ..... ..... .....", "blocked"), ("?", None),
             ("..### .#### .#### .#### .....", "*.###\n*####\n*####\n*####\n*****")],
    "signal": [("70 80 1 2 3 4 90 95","0 2"), ("0 "*8,"-1 0"),
               ("0 0 0 0 0 70 70 70","5 3"), ("101 "*8,None)],
    "frames": [("0 "*18,"...\n...\n...\n0"),("20 0 0 0 0 0 0 0 0 0 19 20 0 0 0 0 0 0","#.#\n...\n...\n2"),
               ("0 "*9+"255 "*9,"###\n###\n###\n9"), ("-1 "*18,None)]
}
with tempfile.TemporaryDirectory() as tmp:
    for name, tests in cases.items():
        exe = Path(tmp)/name
        sp.run(["g++","-std=c++17","-Wall","-Wextra","-pedantic",Path(__file__).parent/(name+".cpp"),"-o",exe],check=True)
        for data, expected in tests:
            result = sp.run([exe],input=data,text=True,capture_output=True,timeout=3)
            assert (result.returncode,result.stdout.strip()) == ((2,"") if expected is None else (0,expected)), (name,data,result)
        print(name,len(tests),"passed")
