// toExponential @ 0xc407844  (FUN_0c3a2658)

void toExponential(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  
  func_0x0c130d20(6,0x2cb8b614,0x2cb8b454,0x2cd1a9e4,param_4);
  if ((((param_1 != 0) && (pcVar2 = *(char **)(param_1 + 0x18), pcVar2 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x1c) != 0)) && ((*pcVar2 == '\x02' && ((pcVar2[4] & 0xfU) == 1)))) {
    func_0x0c130d20(6,0x2cb8b63c,0x2cb8b454,0x2cd1a9e4,param_4);
    iVar1 = func_0x0c3fe54c();
    if (iVar1 == 1) {
      iVar1 = func_0x0c31ae94(0x2cb81a74,0);
      if ((iVar1 != 0) && (iVar1 = func_0x0c31ae94(0x2cb71ca0,0), iVar1 != 0)) {
        toLowerCase();
      }
    }
    else {
      func_0x0c130d20(3,0x2cb8b5cc,0x2cb8b454,0x2cd1a9f0,param_4);
    }
    func_0x0c9e5108(uRam2010d968);
    uRam2010d968 = 0;
    return;
  }
  return;
}


