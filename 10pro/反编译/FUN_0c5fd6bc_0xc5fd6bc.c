// FUN_0c5fd6bc @ 0xc5fd6bc  (thumb)

int FUN_0c5fd6bc(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (-1 < param_3 << 0x1f) {
    bRam20125478 = bRam20125478 + 1;
    uRam20125474 = param_1 + uRam20125474;
    if (10 < bRam20125478) {
      uRam20125474 = uRam20125474 - param_2;
      bRam20125478 = 10;
    }
    if (uRam20125474 == 0) {
      iVar1 = 0x7fff;
    }
    else {
      iVar1 = (int)(short)(int)(((float)bRam20125478 * 10000.0) / (float)uRam20125474);
    }
    return iVar1;
  }
  bRam20125478 = 0;
  uRam20125474 = 0;
  return 0x7fff;
}


