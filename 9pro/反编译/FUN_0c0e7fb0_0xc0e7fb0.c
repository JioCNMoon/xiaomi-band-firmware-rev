// FUN_0c0e7fb0 @ 0xc0e7fb0  (thumb)

undefined4 FUN_0c0e7fb0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = (uint)*(short *)(param_4 + 2);
  iVar1 = FUN_0c44ed14(param_2,param_1);
  if (iVar1 == 0) {
    iVar1 = uVar2 + 0x1f;
    if (iVar1 < 0) {
      iVar1 = uVar2 + 0x3e;
    }
    iVar1 = (iVar1 << 0x13) >> 0x18;
    if ((int)(uVar2 + iVar1 * -0x20) < 0 == SBORROW4(uVar2,iVar1 * 0x20)) {
      uVar3 = 0;
    }
    else if ((1 << (uVar2 & 0x1f) & *(uint *)(param_2 + ((int)uVar2 >> 5) * 4)) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  FUN_0c44ed14(param_3,param_2,param_4 + 0x24);
  return uVar3;
}


