// FUN_0c6cd9fc @ 0xc6cd9fc  (thumb)

float FUN_0c6cd9fc(float *param_1,uint param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  
  uVar6 = param_2 >> 2;
  fVar7 = 0.0;
  if (uVar6 != 0) {
    pfVar5 = param_1 + 4;
    do {
      pfVar1 = pfVar5 + -4;
      pfVar2 = pfVar5 + -3;
      pfVar3 = pfVar5 + -2;
      pfVar4 = pfVar5 + -1;
      pfVar5 = pfVar5 + 4;
      fVar7 = fVar7 + *pfVar1 + *pfVar2 + *pfVar3 + *pfVar4;
    } while (pfVar5 != param_1 + (uVar6 - 1 & 0xffff) * 4 + 8);
    param_1 = param_1 + uVar6 * 4;
  }
  param_2 = param_2 & 3;
  if ((param_2 != 0) && (fVar7 = fVar7 + *param_1, param_2 != 1)) {
    fVar7 = fVar7 + param_1[1];
    if (param_2 != 2) {
      fVar7 = fVar7 + param_1[2];
    }
  }
  return fVar7;
}


