// FUN_0c8fcb18 @ 0xc8fcb18  (thumb)

undefined4 FUN_0c8fcb18(byte param_1)

{
  uint uVar1;
  int iVar2;
  
  if (((param_1 & bRam20119a6c) == 0) || (uVar1 = bRam20119ab4 & 1, (bRam20119ab4 & 1) != 0)) {
    if (((param_1 & bRam20119abc) == 0) || ((int)((uint)bRam20119b04 << 0x1f) < 0)) {
      if ((param_1 & bRam20119b0c) == 0) {
        return 0;
      }
      if ((int)((uint)bRam20119b54 << 0x1f) < 0) {
        return 0;
      }
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  iVar2 = uVar1 * 0x50;
  *(byte *)(iVar2 + 0x20119ab4) = *(byte *)(iVar2 + 0x20119ab4) | 1;
  return *(undefined4 *)(iVar2 + 0x20119a68);
}


