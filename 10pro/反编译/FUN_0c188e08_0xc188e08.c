// FUN_0c188e08 @ 0xc188e08  (thumb)

int FUN_0c188e08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c18a604(param_2,param_4,1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) != 0x10)) {
    iVar1 = -0xd;
  }
  else {
    param_1 = param_1 + 0x20;
    FUN_0c18a64c(param_1);
    iVar1 = FUN_0c18a67c(param_1,iVar1);
    if (iVar1 == 0) {
      iVar1 = FUN_0c18a6c4(param_1,param_3,param_4,1);
      return iVar1;
    }
  }
  return iVar1;
}


