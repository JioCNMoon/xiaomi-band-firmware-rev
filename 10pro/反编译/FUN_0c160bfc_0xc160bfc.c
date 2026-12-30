// FUN_0c160bfc @ 0xc160bfc  (thumb)

undefined4 FUN_0c160bfc(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_0c130d20(1,0x2cccbbf9,0x2ccd3d69,0x22a,param_1,param_2,param_3);
  return 0;
}


