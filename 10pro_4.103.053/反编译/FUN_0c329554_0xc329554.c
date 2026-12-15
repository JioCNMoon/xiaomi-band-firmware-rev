// FUN_0c329554 @ 0xc329554  (thumb)

uint FUN_0c329554(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0c32a3c4(param_1 + 0x78);
  if ((uVar1 & 0xf000) == 0) {
    uVar3 = (uint)*(byte *)(param_1 + 0xb0);
    if (uVar3 == 0) {
      iVar2 = func_0x0c5975d8(param_1 + 0x14);
      if (*(char *)(param_1 + iVar2 + 0x13) == '/') {
LAB_0c32959a:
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
        goto LAB_0c32959a;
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


