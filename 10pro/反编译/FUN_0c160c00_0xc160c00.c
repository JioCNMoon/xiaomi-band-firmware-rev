// FUN_0c160c00 @ 0xc160c00  (FUN_0c3a2658)

int FUN_0c160c00(int param_1,undefined4 param_2,undefined4 param_3)

{
  char in_NG;
  char in_ZR;
  char in_OV;
  
  if (in_ZR != '\0') {
    return param_1;
  }
  if (in_NG == in_OV) {
    if (param_1 == 24000) {
      return 16000;
    }
  }
  else {
    if (param_1 == 8000) {
      return 8000;
    }
    if (param_1 == 12000) {
      return 8000;
    }
  }
  func_0x0c130d20(1,0x2cccbbf9,0x2ccd3d69,0x22a,param_1,param_2,param_3);
  return 0;
}


