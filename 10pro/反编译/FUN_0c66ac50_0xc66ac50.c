// FUN_0c66ac50 @ 0xc66ac50  (thumb)

undefined4 FUN_0c66ac50(void)

{
  bRam20128505 = bRam20128505 & 0xdf;
  if (iRam201284e0 != 0) {
    FUN_0c6560e0();
    iRam201284e0 = 0;
  }
  if (iRam201284c4 != 0) {
    if ((*(char *)(iRam201284c4 + 8) == '\x05') && (*(int *)(iRam201284c4 + 0xc) != 0)) {
      FUN_0c6608d8(*(int *)(iRam201284c4 + 0xc));
    }
    FUN_0c6608d8(iRam201284c4);
    iRam201284c4 = 0;
  }
  if (cRam201284f0 != '@') {
    return 1;
  }
  if (iRam201284f8 != 0) {
    FUN_0c6608d8();
  }
  iRam201284f8 = 0;
  return 1;
}


