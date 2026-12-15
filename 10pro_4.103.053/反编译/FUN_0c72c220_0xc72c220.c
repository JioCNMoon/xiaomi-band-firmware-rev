// FUN_0c72c220 @ 0xc72c220  (thumb)

void FUN_0c72c220(void)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iRam2010c8f0 = iRam2010c8f0 + 1;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_24 = 3;
  uStack_14 = 0;
  FUN_0c8fb0e8(&uStack_24);
  FUN_0ca4ef40(6,0,0x2cc83034,0x2cc805e4,0x2cdd8234,iRam2010c8f0);
  if (iRam2010c8f0 != iRam2010c8f4) {
    return;
  }
  (*(code *)0x1c064fd9)(uRam2010c8ec);
  return;
}


