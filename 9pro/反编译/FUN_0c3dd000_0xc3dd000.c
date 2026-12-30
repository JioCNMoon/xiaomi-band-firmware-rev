// FUN_0c3dd000 @ 0xc3dd000  (thumb)

int * FUN_0c3dd000(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c75543d,0x2c6eb22e,0x2c758b18,param_4);
    piVar1 = (int *)0x0;
  }
  else {
    for (piVar1 = piRam200d165c; piVar1 != (int *)0x0;
        piVar1 = *(int **)((int)piVar1 + iRam200d1658 + 4)) {
      if (*piVar1 == param_1) {
        return (int *)0x1;
      }
    }
  }
  return piVar1;
}


