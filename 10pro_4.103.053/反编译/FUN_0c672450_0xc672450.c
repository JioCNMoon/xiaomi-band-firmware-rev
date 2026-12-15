// FUN_0c672450 @ 0xc672450  (thumb)

void FUN_0c672450(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x78) = *param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_2[1];
  *(undefined4 *)(param_1 + 0x80) = param_2[2];
  FUN_0c66f818();
  FUN_0c671138();
  if (iRam20107ab8 == 0) {
    iRam20107ab8 = FUN_0c8ee498(0x2ce0a798,0xc67120d);
  }
  if (iRam20107ab4 == 0) {
    iRam20107ab4 = FUN_0c8ee498(0x2ce0a7e0,0xc67176d);
  }
  if (iRam20107ab0 != 0) {
    return;
  }
  iRam20107ab0 = FUN_0c8ee498(0x2ce0a7c0,0xc671665);
  return;
}


