// FUN_0c3dcf20 @ 0xc3dcf20  (thumb)

int * FUN_0c3dcf20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c7553e6,0x2c6eb22e,0x2c758d0d,param_4);
    piVar1 = (int *)0x0;
  }
  else {
    for (piVar1 = piRam200d165c; piVar1 != (int *)0x0;
        piVar1 = *(int **)((int)piVar1 + iRam200d1658 + 4)) {
      if (*piVar1 == param_1) {
        return (int *)(*(byte *)(piVar1 + 3) & 1);
      }
    }
  }
  return piVar1;
}


