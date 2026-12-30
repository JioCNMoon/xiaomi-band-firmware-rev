// FUN_0c42fc84 @ 0xc42fc84  (thumb)

uint FUN_0c42fc84(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  iVar2 = param_2 + -1;
  if (iVar2 < 0) {
    iVar2 = param_2 + 0xb;
    param_1 = param_1 - 1;
  }
  else {
    bVar4 = SBORROW4(iVar2,0xb);
    bVar3 = iVar2 != 0xb;
    if (0xb < iVar2) {
      iVar2 = param_2 + -0xd;
    }
    if (bVar3 && param_2 + -0xc < 0 == bVar4) {
      param_1 = param_1 + 1;
    }
  }
  if (iVar2 == 1) {
    if ((param_1 & 3) != 0) {
      return 0x1c;
    }
    if ((param_1 * -0x3d70a3d7 >> 2 | param_1 * 0x40000000) < 0x28f5c29) {
      uVar1 = ((param_1 * -0x3d70a3d7 >> 4 | param_1 * -0x70000000) < 0xa3d70b) + 0x1c;
    }
    else {
      uVar1 = 0x1d;
    }
  }
  else {
    uVar1 = iVar2 % 7 & 1;
    if (iVar2 % 7 < 0) {
      uVar1 = -uVar1;
    }
    uVar1 = 0x1f - uVar1 & 0xff;
  }
  return uVar1;
}


