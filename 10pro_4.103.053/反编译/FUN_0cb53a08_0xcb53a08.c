// FUN_0cb53a08 @ 0xcb53a08  (thumb)

int FUN_0cb53a08(short *param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  
  if (((param_3 < 1) || (param_2 < 1)) || (param_2 < param_3)) {
    param_3 = 0;
  }
  else {
    sVar2 = 0;
    do {
      iVar1 = (int)sVar2;
      if (*param_1 == -0x8000) {
        return iVar1;
      }
      if (param_1[1] == -0x8000) {
        return iVar1;
      }
      if (param_1[2] == -0x8000) {
        return iVar1;
      }
      sVar2 = sVar2 + 1;
      param_1 = param_1 + 3;
    } while (sVar2 < param_3);
  }
  return param_3;
}


