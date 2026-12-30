// FUN_0c3f0cb8 @ 0xc3f0cb8  (thumb)

int FUN_0c3f0cb8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  
  if (1 < param_2) {
    iVar2 = 1;
    iVar1 = 0;
    pfVar3 = (float *)(param_1 + 4);
    do {
      fVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      if ((int)((uint)(fVar4 < *(float *)(param_1 + iVar1 * 4)) << 0x1f) < 0) {
        iVar1 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (param_2 != iVar2);
    return iVar1;
  }
  return 0;
}


