// FUN_0c43765c @ 0xc43765c  (thumb)

int FUN_0c43765c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1[8];
  if (((iVar5 == 0) || (*(int *)(iVar5 + 0x128) == 0)) ||
     (iVar4 = *(int *)(iVar5 + 300), iVar4 == 0)) {
    iVar5 = 0x2c76ea18;
  }
  else {
    iVar1 = lc_at_alarm_test(0x2c6aeb6d);
    if (iVar1 != 0) {
      if ((param_1[7] != -1) &&
         (iVar2 = FUN_0c066608(iVar1,param_1[7] * 0x50 + iVar4,0x10), iVar2 == 0)) {
        return param_1[1];
      }
      iVar6 = *(int *)(iVar5 + 0x128);
      for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
        iVar3 = FUN_0c066608(iVar4,iVar1,0x10);
        if (iVar3 == 0) {
          param_1[7] = iVar2;
          return iVar4 + 0x10;
        }
        iVar4 = iVar4 + 0x50;
      }
      FUN_0c06b0e8(6,0x2c76ea39,0x2c6a600e,0x2c76ea20,*param_1,iVar1);
    }
    iVar5 = *(int *)(iVar5 + 300) + 0x10;
  }
  return iVar5;
}


