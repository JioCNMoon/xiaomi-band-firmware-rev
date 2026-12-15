// FUN_0c72e86c @ 0xc72e86c  (thumb)

uint FUN_0c72e86c(void)

{
  uint uVar1;
  undefined8 in_d7;
  undefined1 auStack_2e4 [12];
  byte bStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uRam200df858 = in_d7;
  uVar1 = FUN_0c347bc0(0x2010c92c);
  if ((uVar1 == 0) && (iRam2010c940 != 0)) {
    uStack_1c = FUN_0c347c5c(0x2010c92c);
    uStack_20 = 0x2cdd8440;
    FUN_0ca4ef40(3,0,0x2cc8393c,0x2cc87ddc);
    if (iRam2010c940 != 0) {
      uStack_2a8 = uRam2010c92c;
      uStack_2a4 = uRam2010c930;
      uVar1 = FUN_0c34ba98(iRam2010c940,auStack_2e4,0x70);
      uVar1 = uVar1 & 0xff;
      if (uVar1 == 0) {
        uVar1 = (uint)bStack_2d8;
      }
      return uVar1;
    }
    return 7;
  }
  return uVar1;
}


