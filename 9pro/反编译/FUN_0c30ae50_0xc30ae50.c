// FUN_0c30ae50 @ 0xc30ae50  (thumb)

int FUN_0c30ae50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  char *apcStack_1c [2];
  
  iVar1 = FUN_0c30af20(param_1,param_2,apcStack_1c,param_3,param_6,param_7);
  if (param_5 != (int *)0x0) {
    *param_5 = iVar1;
  }
  if (iVar1 != 0) {
    iVar2 = func_0x0c434c78(apcStack_1c[0],0x2c6f6a08);
    if (iVar2 == 0) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else {
      iVar2 = func_0x0c434c78(apcStack_1c[0],0x2c62b00f);
      if (iVar2 != 0) {
        if (*apcStack_1c[0] != '\0') {
          iVar1 = FUN_0c30abe4(iVar1);
        }
      }
    }
  }
  if (param_4 != 0) {
    iVar1 = FUN_0c30ad68(iVar1);
  }
  return iVar1;
}


