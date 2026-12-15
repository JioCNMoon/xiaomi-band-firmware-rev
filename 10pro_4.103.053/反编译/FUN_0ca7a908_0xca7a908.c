// FUN_0ca7a908 @ 0xca7a908  (thumb)

int FUN_0ca7a908(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [16];
  
  iVar1 = FUN_0ca71f14(param_1,0);
  if ((iVar1 == 0) || ((int)param_2 < 0)) {
    return -0x3080;
  }
  uVar2 = FUN_0ca71b14(param_1);
  iVar1 = param_1 + 0x18;
  if (param_2 < uVar2) {
    iVar3 = FUN_0ca73ebc(iVar1,param_2,param_3,param_4);
LAB_0ca7a966:
    if (iVar3 == 0) {
      iVar4 = param_1 + 0x24;
      iVar3 = FUN_0ca72fe8(iVar4,param_1 + 0xc,iVar1,param_1,param_1 + 0x48);
      if (iVar3 == 0) {
        FUN_0ca71764(auStack_2c);
        iVar1 = FUN_0ca725e8(auStack_2c,param_1,2);
        if ((iVar1 == 0) &&
           ((iVar3 = FUN_0ca71f14(iVar4,2), iVar3 < 0 ||
            (iVar3 = FUN_0ca71e74(iVar4,auStack_2c), 0 < iVar3)))) {
          iVar1 = -0x3080;
        }
        FUN_0ca7177c(auStack_2c);
        return iVar1;
      }
    }
  }
  else {
    iVar3 = FUN_0ca73f68(iVar1,3,param_1,param_3,param_4);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca725e8(iVar1,iVar1,1);
      if (iVar3 != -0xe) goto LAB_0ca7a966;
    }
    else if (iVar3 != -0xe) {
      return iVar3;
    }
    iVar3 = -0x3180;
  }
  return iVar3;
}


