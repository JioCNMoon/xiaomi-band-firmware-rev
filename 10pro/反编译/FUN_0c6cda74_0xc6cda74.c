// FUN_0c6cda74 @ 0xc6cda74  (thumb)

float FUN_0c6cda74(float param_1,float *param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  
  uVar6 = param_3 >> 2;
  fVar7 = 0.0;
  if (uVar6 != 0) {
    pfVar5 = param_2 + 4;
    do {
      pfVar1 = pfVar5 + -4;
      pfVar2 = pfVar5 + -3;
      pfVar3 = pfVar5 + -2;
      pfVar4 = pfVar5 + -1;
      pfVar5 = pfVar5 + 4;
      fVar7 = fVar7 + (*pfVar1 - param_1) * (*pfVar1 - param_1) +
              (*pfVar2 - param_1) * (*pfVar2 - param_1) + (*pfVar3 - param_1) * (*pfVar3 - param_1)
              + (*pfVar4 - param_1) * (*pfVar4 - param_1);
    } while (pfVar5 != param_2 + (uVar6 - 1 & 0xffff) * 4 + 8);
    param_2 = param_2 + uVar6 * 4;
  }
  param_3 = param_3 & 3;
  if (((param_3 != 0) && (fVar7 = fVar7 + (*param_2 - param_1) * (*param_2 - param_1), param_3 != 1)
      ) && (fVar7 = fVar7 + (param_2[1] - param_1) * (param_2[1] - param_1), param_3 != 2)) {
    fVar7 = fVar7 + (param_2[2] - param_1) * (param_2[2] - param_1);
  }
  return fVar7;
}


