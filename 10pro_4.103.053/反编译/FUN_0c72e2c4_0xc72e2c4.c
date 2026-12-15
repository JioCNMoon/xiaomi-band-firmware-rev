// FUN_0c72e2c4 @ 0xc72e2c4  (thumb)

undefined4 FUN_0c72e2c4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc,0x2cdd8568);
  if (iRam2010c940 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uRam2010c91c = 0;
    uRam2010c932 = 0;
    if (iRam2010c920 != 0) {
      iVar1 = FUN_0c278a10(iRam2010c920);
      if (iVar1 != 0) {
        FUN_0c280a18(iRam2010c920);
      }
      FUN_0c278508(iRam2010c920,0xc72e34d);
      iRam2010c920 = 0;
      uRam200df850 = 1;
    }
    uRam2010c91c = 0;
    uVar2 = FUN_0c34ad94(iRam2010c940);
  }
  return uVar2;
}


