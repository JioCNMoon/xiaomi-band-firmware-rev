// FUN_0c195f20 @ 0xc195f20  (thumb)

int FUN_0c195f20(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c18a604(param_2,param_4,1,param_4,param_4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) != 0x10)) {
    iVar1 = -0x6100;
  }
  else if (param_2 == 2) {
    FUN_0c18a64c(param_1);
    iVar1 = FUN_0c18a67c(param_1,iVar1);
    if (iVar1 == 0) {
      if (param_5 != 0) {
        param_5 = 1;
      }
      iVar1 = FUN_0c18a6c4(param_1,param_3,param_4,param_5);
      return iVar1;
    }
  }
  else {
    iVar1 = -0x6080;
  }
  return iVar1;
}


