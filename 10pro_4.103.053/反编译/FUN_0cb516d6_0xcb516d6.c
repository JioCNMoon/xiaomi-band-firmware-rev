// FUN_0cb516d6 @ 0xcb516d6  (thumb)

int FUN_0cb516d6(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  short sVar5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (((in_ZR || in_NG != in_OV) || (param_2 < 1)) || (param_2 < param_3)) {
    param_3 = 0;
  }
  else {
    sVar5 = 0;
    pfVar3 = (float *)(param_1 + 0x24);
    do {
      iVar2 = (int)sVar5;
      pfVar1 = pfVar3 + -9;
      do {
        pfVar4 = pfVar1;
        if (*pfVar4 < 3.4028235e+38 == NAN(*pfVar4)) {
          return iVar2;
        }
        if (pfVar4[1] < 3.4028235e+38 == NAN(pfVar4[1])) {
          return iVar2;
        }
        if (pfVar4[2] < 3.4028235e+38 == NAN(pfVar4[2])) {
          return iVar2;
        }
        pfVar1 = pfVar4 + 3;
      } while (pfVar4 + 3 != pfVar3);
      sVar5 = sVar5 + 1;
      pfVar3 = pfVar4 + 0xc;
    } while (sVar5 < param_3);
  }
  return param_3;
}


