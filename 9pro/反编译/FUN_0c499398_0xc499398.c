// FUN_0c499398 @ 0xc499398  (thumb)

int FUN_0c499398(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_0c06b0e8(1,0x2c7a1a90,0x2c7a1e05,0x224,param_1,param_2,param_3);
  return 0;
}


