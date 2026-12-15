// FUN_0ca7ac28 @ 0xca7ac28  (thumb)

int FUN_0ca7ac28(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == 0) {
    return -0x3080;
  }
  uVar1 = FUN_0ca71b14();
  if (uVar1 < param_4) {
    iVar2 = -0x3080;
  }
  else {
    iVar2 = FUN_0ca7a908(param_1,param_2,param_5,param_6);
    if (iVar2 == -0x3180) {
      iVar2 = -0x3280;
    }
    else {
      if ((iVar2 == 0) && (iVar2 = FUN_0ca71cb0(param_1 + 0x24,param_3,param_4), iVar2 == 0)) {
        return 0;
      }
      if (iVar2 + 0x7f < 0 == SCARRY4(iVar2,0x7f)) {
        iVar2 = iVar2 + -0x3280;
      }
    }
  }
  return iVar2;
}


