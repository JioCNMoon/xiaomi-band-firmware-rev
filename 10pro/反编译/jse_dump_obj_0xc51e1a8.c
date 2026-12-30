// jse_dump_obj @ 0xc51e1a8  (thumb)

void jse_dump_obj(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  if (param_3 == (byte *)0x0) {
    FUN_0c130d20(3,0x2cbc5a30,0x2cbc5d94,0x2cd2d83c);
    return;
  }
  uRam200d8808 = 5;
  if ((uint)bRam200d8818 == (uint)*param_3) {
    if (bRam200d8818 - 0x5b < 2) {
      FUN_0c9d9860(0x220004);
      return;
    }
    FUN_0c130d20(3,0x2cbc5a58,0x2cbc5d94,0x2cd2d83c);
  }
  return;
}


