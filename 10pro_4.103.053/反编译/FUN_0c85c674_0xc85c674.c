// FUN_0c85c674 @ 0xc85c674  (thumb)

int FUN_0c85c674(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) < 1)) ||
     (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf857c,0x2cdf856c);
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) &&
         (*(int *)(iVar1 + 0xc) == param_4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 0x20;
    } while (*(int *)(param_1 + 0x18) != iVar2);
  }
  return 0;
}


