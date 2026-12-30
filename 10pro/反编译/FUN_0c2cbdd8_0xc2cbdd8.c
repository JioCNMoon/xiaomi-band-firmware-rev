// FUN_0c2cbdd8 @ 0xc2cbdd8  (thumb)

uint FUN_0c2cbdd8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0c2ccc0c(param_1 + 0x78);
  if ((uVar1 & 0xf000) == 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0xb0);
    if (uVar3 == 0) {
      iVar2 = func_0x0c4c85b0(param_1 + 0x14);
      if (*(char *)(param_1 + iVar2 + 0x13) == '/') {
LAB_0c2cbe1e:
        return uVar1 | 0x4000;
      }
    }
    else if (uVar3 - 0x32 < 5) {
      switch(uVar3) {
      case 0x33:
        return uVar1 | 0x2000;
      case 0x34:
        return uVar1 | 0x6000;
      case 0x35:
        goto LAB_0c2cbe1e;
      case 0x36:
        return uVar1 | 0x1000;
      default:
        return uVar1 | 0xa000;
      }
    }
    uVar1 = uVar1 | 0x8000;
  }
  return uVar1;
}


