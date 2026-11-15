// refresh_data_lanuages @ 0xc51e1a8  (FUN_0c3a2658)

void refresh_data_lanuages(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  if (param_3 == (byte *)0x0) {
    func_0x0c130d20(3,0x2cbc5a30,0x2cbc5d94,0x2cd2d83c);
    return;
  }
  uRam200d8808 = 5;
  if ((uint)bRam200d8818 == (uint)*param_3) {
    if (bRam200d8818 - 0x5b < 2) {
      func_0x0c9d9860(0x220004);
      return;
    }
    func_0x0c130d20(3,0x2cbc5a58,0x2cbc5d94,0x2cd2d83c);
  }
  return;
}


