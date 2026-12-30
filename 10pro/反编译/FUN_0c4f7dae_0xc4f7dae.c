// FUN_0c4f7dae @ 0xc4f7dae  (thumb)

int FUN_0c4f7dae(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (iVar2 = (int)param_1 + 5, *param_1 * 0x12 != 0)) {
    do {
      iVar1 = (*param_2)(iVar2,param_3);
      if ((iVar1 != 0) && (iVar1 = FUN_0c4f7d2c(iVar2), iVar1 != 0)) {
        return iVar2;
      }
      iVar2 = iVar2 + 0x12;
    } while (iVar2 != (int)param_1 + 5 + *param_1 * 0x12);
  }
  return 0;
}


