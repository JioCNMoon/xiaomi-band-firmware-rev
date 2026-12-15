// FUN_0c73d1b8 @ 0xc73d1b8  (thumb)

void FUN_0c73d1b8(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  
  pfVar2 = *(float **)(param_1 + 0xc);
  if ((pfVar2 != (float *)0x0) &&
     (pfVar1 = (float *)func_0x0c595db0(param_2), pfVar1 != (float *)0x0)) {
    fVar3 = *pfVar1;
    *pfVar2 = fVar3;
    iRam2010cba8 = (int)(fVar3 / 24.0);
    pfVar2[1] = pfVar1[1];
    pfVar2[2] = pfVar1[2];
    pfVar2[3] = pfVar1[3];
    pfVar2[4] = pfVar1[4];
    pfVar2[5] = pfVar1[5];
    pfVar2[6] = pfVar1[6];
    pfVar2[7] = pfVar1[8];
  }
  return;
}


