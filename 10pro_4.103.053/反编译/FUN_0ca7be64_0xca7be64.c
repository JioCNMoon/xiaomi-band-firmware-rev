// FUN_0ca7be64 @ 0xca7be64  (thumb)

int FUN_0ca7be64(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [16];
  
  iVar2 = param_2 + 0x18;
  iVar1 = FUN_0ca71f14(iVar2,0);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca71764(auStack_2c);
  iVar1 = FUN_0ca74014(auStack_2c,iVar2,param_1 + 4);
  if (iVar1 == 0) {
    iVar3 = param_2 + 0xc;
    iVar1 = FUN_0ca72794(iVar3,iVar3,auStack_2c);
    if ((iVar1 == 0) && (iVar1 = FUN_0ca7baa0(iVar3,param_1), iVar1 == 0)) {
      iVar1 = FUN_0ca72794(auStack_2c,auStack_2c);
      if (((iVar1 == 0) &&
          (((iVar1 = FUN_0ca7baa0(auStack_2c,param_1), iVar1 == 0 &&
            (iVar1 = FUN_0ca72794(param_2,param_2,auStack_2c), iVar1 == 0)) &&
           (iVar1 = FUN_0ca7baa0(param_2,param_1), iVar1 == 0)))) &&
         ((iVar1 = FUN_0ca72794(iVar3,iVar3,auStack_2c), iVar1 == 0 &&
          (iVar1 = FUN_0ca7baa0(iVar3,param_1), iVar1 == 0)))) {
        iVar1 = FUN_0ca71988(iVar2,1);
      }
    }
  }
  FUN_0ca7177c(auStack_2c);
  return iVar1;
}


