// FUN_0cacd0a8 @ 0xcacd0a8  (thumb)

int FUN_0cacd0a8(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  
  if (1 < param_2) {
    iVar3 = 1;
    iVar1 = 0;
    pfVar2 = (float *)(param_1 + 4);
    do {
      fVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      if ((int)((uint)(fVar4 < *(float *)(param_1 + iVar1 * 4)) << 0x1f) < 0) {
        iVar1 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
    return iVar1;
  }
  return 0;
}


