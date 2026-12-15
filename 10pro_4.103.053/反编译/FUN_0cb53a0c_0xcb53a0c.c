// FUN_0cb53a0c @ 0xcb53a0c  (thumb)

int FUN_0cb53a0c(undefined4 param_1,int param_2,int param_3,short *param_4)

{
  int iVar1;
  short sVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (((in_ZR || in_NG != in_OV) || (param_2 < 1)) || (param_2 < param_3)) {
    param_3 = 0;
  }
  else {
    sVar2 = 0;
    do {
      iVar1 = (int)sVar2;
      if (*param_4 == -0x8000) {
        return iVar1;
      }
      if (param_4[1] == -0x8000) {
        return iVar1;
      }
      if (param_4[2] == -0x8000) {
        return iVar1;
      }
      sVar2 = sVar2 + 1;
      param_4 = param_4 + 3;
    } while (sVar2 < param_3);
  }
  return param_3;
}


