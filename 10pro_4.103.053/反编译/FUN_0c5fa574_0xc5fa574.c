// FUN_0c5fa574 @ 0xc5fa574  (thumb)

void FUN_0c5fa574(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam2010525c == 0) {
    uStack_1c = uRam2cdc4bc8;
    uStack_18 = uRam2cdc4bcc;
    uStack_14 = uRam2cdc4bd0;
    iRam2010525c = FUN_0c5f5674(&uStack_1c,0);
    if (iRam2010525c != 0) {
      *(undefined4 *)(iRam2010525c + 0x4c) = 0xc5fa525;
      return;
    }
  }
  return;
}


