// FUN_0c5e4540 @ 0xc5e4540  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5e4540(void)

{
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam20124491 != '\0') {
    iRam201243e8 = iRam201243e8 + 1;
    if ((uint)(iRam201243e8 * -0x33333333 + _FUN_0c5e45bc) < 0x33333333) {
      uStack_28 = 0x10000000e;
      uStack_20 = 6;
      uStack_1c = 0;
      uStack_18 = 0;
      if (iRam20124300 != 0) {
        (**(code **)(iRam20124300 + 0x34))(uRam20124304,&uStack_28,&UNK_0c6a4805);
      }
    }
    if (-1 < iRam20124494) {
      iRam20124494 = iRam20124494 + 1000;
      FUN_0c5e44bc();
      return;
    }
  }
  return;
}


