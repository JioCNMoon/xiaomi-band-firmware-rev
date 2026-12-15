// FUN_0c9230bc @ 0xc9230bc  (thumb)

int FUN_0c9230bc(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (-1 < param_3 << 0x1f) {
    bRam2011aa6c = bRam2011aa6c + 1;
    uRam2011aa68 = param_1 + uRam2011aa68;
    if (10 < bRam2011aa6c) {
      uRam2011aa68 = uRam2011aa68 - param_2;
      bRam2011aa6c = 10;
    }
    if (uRam2011aa68 == 0) {
      iVar1 = 0x7fff;
    }
    else {
      iVar1 = (int)(short)(int)(((float)bRam2011aa6c * 10000.0) / (float)uRam2011aa68);
    }
    return iVar1;
  }
  bRam2011aa6c = 0;
  uRam2011aa68 = 0;
  return 0x7fff;
}


