// FUN_0c024ba8 @ 0xc024ba8  (thumb)

undefined1 FUN_0c024ba8(void)

{
  undefined1 uVar1;
  
  if (bRam200b08e1 < 0x2b) {
    return *(undefined1 *)(bRam200b08e1 + 0x200b2810);
  }
  if ((int)(uRam40000060 << 0x14) < 0) {
    if ((int)(uRam40000060 << 0x13) < 0) {
      return 7;
    }
    if ((uRam400000a8 & 3) != 0) {
      if ((uRam400000a8 & 3) == 1) {
        uVar1 = 5;
      }
      else {
        uVar1 = 4;
      }
      return uVar1;
    }
  }
  else if ((uRam40000060 & 0x600) != 0x400) {
    if ((uRam40000060 & 0x600) == 0x600) {
      return 4;
    }
    if ((uRam40000060 & 0x100) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 3;
    }
    return uVar1;
  }
  return 6;
}


