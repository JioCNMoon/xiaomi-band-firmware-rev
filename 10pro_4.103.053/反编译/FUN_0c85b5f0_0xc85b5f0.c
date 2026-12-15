// FUN_0c85b5f0 @ 0xc85b5f0  (thumb)

undefined4 FUN_0c85b5f0(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (puRam2011664c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbe68c,0x2ccbe684,0x2cdf663c);
  }
  else if (param_1 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf663c,0x2cdf6630);
  }
  else {
    bVar1 = *param_1;
    if (bVar1 == 3) {
      uStack_14 = puRam2011664c[1];
      uStack_18 = 0x50004;
      uVar2 = FUN_0c85b58c(&uStack_18);
      return uVar2;
    }
    if (bVar1 < 4) {
      if (bVar1 == 0) {
        FUN_0ca4ef40(4,0,0x2ccbe6e8,0x2ccbe684,0x2cdf663c);
      }
      else if (bVar1 == 1) {
        uStack_14 = *puRam2011664c;
        uStack_18 = 0x30002;
        uVar2 = FUN_0c85b58c(&uStack_18);
        return uVar2;
      }
    }
    else if (bVar1 == 0xff) {
      FUN_0ca4ef40(4,0,0x2ccbe70c,0x2ccbe684,0x2cdf663c);
    }
  }
  return 0xffffffff;
}


