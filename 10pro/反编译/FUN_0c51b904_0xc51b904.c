// FUN_0c51b904 @ 0xc51b904  (thumb)

void FUN_0c51b904(void)

{
  uint uVar1;
  char acStack_18 [8];
  
  uVar1 = FUN_0c31ae94(0x2cbc5174,0);
  readjust_scroll(acStack_18,3);
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  if (uVar1 != (acStack_18[0] == '\x02')) {
    FUN_0c31ae44(0x2cbc5174);
    if (acStack_18[0] == '\x02') {
      FUN_0c9a8f80(0x2cb9b01c,&UNK_0c5db971);
      return;
    }
    if (iRam20118260 != 0) {
      func_0x0c4c8c08();
      iRam20118260 = 0;
    }
  }
  return;
}


