// FUN_0c85c6e4 @ 0xc85c6e4  (thumb)

int * FUN_0c85c6e4(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) < 1)) ||
     (piVar1 = *(int **)(param_1 + 0x14), piVar1 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8558,0x2cdf8544);
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*piVar1 == param_2) && (piVar1[1] == param_3)) && (piVar1[2] == param_4)) {
        return piVar1;
      }
      piVar1 = piVar1 + 4;
    } while (*(int *)(param_1 + 0x10) != iVar2);
  }
  return (int *)0x0;
}


