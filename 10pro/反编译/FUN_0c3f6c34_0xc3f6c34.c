// FUN_0c3f6c34 @ 0xc3f6c34  (thumb)

undefined4 FUN_0c3f6c34(byte param_1)

{
  uint uVar1;
  int iVar2;
  
  if (((param_1 & bRam2010be90) == 0) || (uVar1 = bRam2010bed8 & 1, (bRam2010bed8 & 1) != 0)) {
    if (((param_1 & bRam2010bee0) == 0) || ((int)((uint)bRam2010bf28 << 0x1f) < 0)) {
      if ((param_1 & bRam2010bf30) == 0) {
        return 0;
      }
      if ((int)((uint)bRam2010bf78 << 0x1f) < 0) {
        return 0;
      }
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  iVar2 = uVar1 * 0x50;
  *(byte *)(iVar2 + 0x2010bed8) = *(byte *)(iVar2 + 0x2010bed8) | 1;
  return *(undefined4 *)(iVar2 + 0x2010be8c);
}


