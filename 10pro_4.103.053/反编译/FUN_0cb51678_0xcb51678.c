// FUN_0cb51678 @ 0xcb51678  (thumb)

int FUN_0cb51678(float *param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  
  if (((param_3 < 1) || (param_2 < 1)) || (param_2 < param_3)) {
    return 0;
  }
  sVar2 = 0;
  do {
    iVar1 = (int)sVar2;
    if (*param_1 < 3.4028235e+38 == NAN(*param_1)) {
      return iVar1;
    }
    if (param_1[1] < 3.4028235e+38 == NAN(param_1[1])) {
      return iVar1;
    }
    if (param_1[2] < 3.4028235e+38 == NAN(param_1[2])) {
      return iVar1;
    }
    sVar2 = sVar2 + 1;
    param_1 = param_1 + 3;
  } while (sVar2 < param_3);
  return param_3;
}


