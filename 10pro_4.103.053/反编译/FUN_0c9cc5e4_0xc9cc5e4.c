// FUN_0c9cc5e4 @ 0xc9cc5e4  (thumb)

undefined4 FUN_0c9cc5e4(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_0ca4ef40(1,0,0x2ce141f0,0x2ce1d33d,0x1e7,param_1,param_3);
  return 0;
}


