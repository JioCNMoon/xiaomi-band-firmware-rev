// FUN_0c18d4c8 @ 0xc18d4c8  (thumb)

int FUN_0c18d4c8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == 0) {
    return -0x3080;
  }
  uVar1 = FUN_0c184a90();
  if (uVar1 < param_4) {
    iVar2 = -0x3080;
  }
  else {
    iVar2 = FUN_0c18d1b4(param_1,param_2,param_5,param_6);
    if (iVar2 == -0x3180) {
      iVar2 = -0x3280;
    }
    else {
      if ((iVar2 == 0) && (iVar2 = FUN_0c184be8(param_1 + 0x24,param_3,param_4), iVar2 == 0)) {
        return 0;
      }
      if (iVar2 + 0x7f < 0 == SCARRY4(iVar2,0x7f)) {
        iVar2 = iVar2 + -0x3280;
      }
    }
  }
  return iVar2;
}


