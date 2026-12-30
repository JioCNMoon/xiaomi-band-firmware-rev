// FUN_0c0ebfc8 @ 0xc0ebfc8  (thumb)

void FUN_0c0ebfc8(void)

{
  if ((bRam200bb0a8 < 4) && (cRam200bb206 == '\0')) {
    FUN_0c06b0e8(6,0x2c642df6,0x2c7439c5,0x2c645b42,bRam200bb0a8,3);
    bRam200bb0a8 = bRam200bb0a8 + 1;
    widget_refresh_rainbow(0x200ba49e);
  }
  else {
    FUN_0c06b0e8(6,0x2c642dd6,0x2c7439c5,0x2c645b42);
    bRam200bb0a8 = '\0';
  }
  return;
}


