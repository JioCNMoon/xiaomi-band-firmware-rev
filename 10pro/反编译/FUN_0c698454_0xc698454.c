// FUN_0c698454 @ 0xc698454  (thumb)

void FUN_0c698454(float *param_1,uint param_2)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar3 = param_2 >> 2;
  if (uVar3 != 0) {
    fVar4 = 0.0;
    pfVar1 = param_1 + 4;
    do {
      fVar5 = pfVar1[-4];
      fVar6 = pfVar1[-3];
      if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
        fVar5 = fVar4;
      }
      pfVar1[-4] = fVar5;
      if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
        fVar6 = fVar4;
      }
      fVar5 = pfVar1[-2];
      pfVar1[-3] = fVar6;
      fVar6 = pfVar1[-1];
      if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
        fVar5 = fVar4;
      }
      if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
        fVar6 = fVar4;
      }
      pfVar1[-2] = fVar5;
      pfVar2 = pfVar1 + 4;
      pfVar1[-1] = fVar6;
      pfVar1 = pfVar2;
    } while (param_1 + (uVar3 - 1 & 0xffff) * 4 + 8 != pfVar2);
    param_1 = param_1 + uVar3 * 4;
  }
  if ((param_2 & 3) != 0) {
    pfVar1 = param_1;
    do {
      fVar4 = *pfVar1;
      pfVar2 = pfVar1 + 1;
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        fVar4 = 0.0;
      }
      *pfVar1 = fVar4;
      pfVar1 = pfVar2;
    } while (pfVar2 != param_1 + (param_2 & 3));
  }
  return;
}


