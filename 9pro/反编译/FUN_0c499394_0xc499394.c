// FUN_0c499394 @ 0xc499394  (thumb)

undefined4 FUN_0c499394(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 16000) {
    return 16000;
  }
  if (param_1 < 0x3e81) {
    if (param_1 == 8000) {
      return 8000;
    }
    if (param_1 == 12000) {
      return 8000;
    }
  }
  else if (param_1 == 24000) {
    return 16000;
  }
  FUN_0c06b0e8(1,0x2c7a1a90,0x2c7a1e05,0x224,param_1,param_2,param_3);
  return 0;
}


