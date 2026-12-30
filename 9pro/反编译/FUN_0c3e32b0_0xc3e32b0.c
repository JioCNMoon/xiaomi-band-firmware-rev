// FUN_0c3e32b0 @ 0xc3e32b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3e32b0(int *param_1)

{
  FUN_0c06b0e8(6,0x2c757944,_calculatePhysicsValue,0x2c758d9b,*param_1);
  FUN_0c3dc870(param_1);
  rle_image_decompress(param_1);
  FUN_0c1d7f1e(0x200a2ff4,0x200adc44,param_1,1);
  if (*param_1 == *_FUN_0c3e3338) {
    FUN_0c3e3088();
  }
  FUN_0c3dc900(param_1);
  if (param_1[1] != 0) {
    FUN_0c1c2784();
    param_1[1] = 0;
  }
  FUN_0c1d7ece(0x200adc44,param_1);
  FUN_0c3db170(param_1);
  FUN_0c3dc76c();
  return;
}


