// FUN_0c14e4e0 @ 0xc14e4e0  (thumb)

undefined4 FUN_0c14e4e0(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint auStack_1c [2];
  
  if (param_1[5] != 0) {
    return 0xffffffff;
  }
  if (param_2 < 0x40000000) {
    uVar3 = param_1[4];
    iVar4 = (param_1[3] * 3) / 2;
    if (iVar4 < param_2) {
      iVar4 = param_2;
    }
    if ((uVar3 == 0) && (0xff < param_3)) {
      uVar1 = motion_settings(param_1,iVar4);
      return uVar1;
    }
    iVar2 = FUN_0c14e3dc(*param_1,param_1[1],(0x11 - uVar3) + (iVar4 << (uVar3 & 0xff)),auStack_1c);
    if (iVar2 != 0) {
      param_1[1] = iVar2;
      iVar4 = (auStack_1c[0] >> (param_1[4] & 0xff)) + iVar4;
      if (iVar4 < 0x40000000) {
        param_1[3] = iVar4;
      }
      if (0x3fffffff < iVar4) {
        param_1[3] = 0x3fffffff;
      }
      return 0;
    }
  }
  else {
    FUN_0c14da0e(*param_1,0x2c65e02f);
  }
  uVar1 = FUN_0c14ad90(param_1);
  return uVar1;
}


