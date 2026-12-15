// FUN_0c9cc5e8 @ 0xc9cc5e8  (thumb)

int FUN_0c9cc5e8(int param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_0ca4ef40(1,0,0x2ce141f0,0x2ce1d33d,0x1e7,param_1,param_3);
  return 0;
}


