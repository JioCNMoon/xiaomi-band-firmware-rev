// FUN_0c6cd898 @ 0xc6cd898  (thumb)

void FUN_0c6cd898(float *param_1,float *param_2,uint param_3,uint param_4)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  if (param_3 == 0) {
    return;
  }
  uVar3 = param_4;
  if (param_4 != 0) {
    uVar2 = param_3;
    if (param_4 <= param_3) {
      uVar2 = param_4;
    }
    uVar3 = 0;
    pfVar1 = param_1;
    pfVar4 = param_2;
    do {
      fVar5 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      uVar3 = uVar3 + 1 & 0xffff;
      *pfVar4 = fVar5 - *param_1;
      pfVar4 = pfVar4 + 1;
    } while (uVar3 < uVar2);
    if (param_3 <= uVar3) {
      return;
    }
  }
  pfVar1 = param_1 + (uVar3 - param_4);
  param_2 = param_2 + uVar3;
  param_1 = param_1 + uVar3;
  do {
    fVar6 = *param_1;
    param_1 = param_1 + 1;
    fVar5 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    uVar3 = uVar3 + 1 & 0xffff;
    *param_2 = fVar6 - fVar5;
    param_2 = param_2 + 1;
  } while (uVar3 < param_3);
  return;
}


