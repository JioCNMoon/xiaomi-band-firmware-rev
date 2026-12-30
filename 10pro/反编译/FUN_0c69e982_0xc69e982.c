// FUN_0c69e982 @ 0xc69e982  (thumb)

void FUN_0c69e982(int param_1,undefined1 param_2)

{
  bool in_ZR;
  bool in_CY;
  undefined4 in_s14;
  undefined4 in_s15;
  
  *(undefined1 *)(param_1 + 4) = param_2;
  if (in_CY && !in_ZR) {
    in_s14 = in_s15;
  }
  *(undefined4 *)(param_1 + 0x4c) = in_s14;
  FUN_0c67ddfc();
  FUN_0c36f218(2,0x2ccd0b29,0x2ccd0b7b,(int)cRam2cd5489a,0x2ccd0b29);
  return;
}


