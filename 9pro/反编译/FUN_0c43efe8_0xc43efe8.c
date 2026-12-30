// FUN_0c43efe8 @ 0xc43efe8  (thumb)

void FUN_0c43efe8(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar3;
  float fVar4;
  float *pfVar2;
  
  fVar3 = *param_1;
  *param_2 = fVar3;
  *param_3 = fVar3;
  pfVar1 = param_1 + 1;
  do {
    fVar4 = *pfVar1;
    pfVar2 = pfVar1 + 1;
    fVar3 = *param_2;
    if (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
      *param_2 = fVar4;
    }
    if ((int)((uint)(*pfVar1 < *param_3) << 0x1f) < 0) {
      *param_3 = *pfVar1;
    }
    pfVar1 = pfVar2;
  } while (pfVar2 != param_1 + 0x100);
  return;
}


