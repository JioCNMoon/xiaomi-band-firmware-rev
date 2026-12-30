// FUN_0c05c854 @ 0xc05c854  (thumb)

float FUN_0c05c854(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  pfVar1 = (float *)0x2c5e3d40;
  iVar2 = 0;
  fVar4 = (float)(longlong)param_1;
  do {
    fVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    if (fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
      if (iVar2 == 0) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = (fVar4 - fVar3) / (*(float *)(iVar2 * 4 + 0x2c5e3d3c) - fVar3);
        if (0x27 < iVar2) {
          return (float)(longlong)(iVar2 + -0x28) - fVar4;
        }
      }
      return (float)(longlong)(iVar2 + -0x28) - fVar4;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xa6);
  fVar3 = 126.0;
  if (-1 < (int)((uint)(fVar4 < 7.21) << 0x1f)) {
    fVar3 = -666.0;
  }
  return fVar3;
}


