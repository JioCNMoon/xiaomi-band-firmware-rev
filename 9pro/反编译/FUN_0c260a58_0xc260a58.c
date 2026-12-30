// FUN_0c260a58 @ 0xc260a58  (thumb)

int FUN_0c260a58(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1 + 5;
  if (*param_1 * 0x12 != 0) {
    do {
      iVar1 = FUN_0c25f900(iVar2,param_2);
      if ((iVar1 != 0) && (iVar1 = FUN_0c260a34(iVar2), iVar1 != 0)) {
        return iVar1;
      }
      iVar2 = iVar2 + 0x12;
    } while (iVar2 != (int)param_1 + 5 + *param_1 * 0x12);
  }
  return 0;
}


