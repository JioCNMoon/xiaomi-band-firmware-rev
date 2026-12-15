// FUN_0caddc14 @ 0xcaddc14  (thumb)

float FUN_0caddc14(float *param_1,int param_2)

{
  bool bVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *param_1;
  pfVar2 = param_1 + 1;
  fVar5 = fVar4;
  do {
    fVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    bVar1 = fVar3 < fVar5 == (NAN(fVar3) || NAN(fVar5));
    fVar5 = (float)((uint)(fVar3 != fVar5 && bVar1) * (int)fVar3 +
                   (uint)(fVar3 == fVar5 || !bVar1) * (int)fVar5);
    if ((int)((uint)(fVar3 < fVar4) << 0x1f) < 0) {
      fVar4 = fVar3;
    }
  } while (pfVar2 != param_1 + param_2);
  return fVar5 - fVar4;
}


