// FUN_0c85c754 @ 0xc85c754  (thumb)

int FUN_0c85c754(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 8) < 1)) ||
     (iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8530,0x2cdf851c);
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) &&
         (*(int *)(iVar1 + 0xc) == param_4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 0x48;
    } while (*(int *)(param_1 + 8) != iVar2);
  }
  return 0;
}


