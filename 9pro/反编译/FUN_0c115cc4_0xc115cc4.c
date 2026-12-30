// FUN_0c115cc4 @ 0xc115cc4  (thumb)

undefined4 FUN_0c115cc4(void)

{
  undefined4 uVar1;
  
  if (-1 < (int)((uint)bRam200bc6ac << 0x1d)) {
    if (uRam200bc694 < uRam200bc6a8) {
      return 0xe0;
    }
    if (cRam200bc688 == '\x04') {
      uVar1 = scroll_hidden_cb(uRam200bc6a8 & 0xffff,uRam200bc6a4);
      return uVar1;
    }
  }
  return 3;
}


