// FUN_0cb06f98 @ 0xcb06f98  (thumb)

void FUN_0cb06f98(float *param_1,float *param_2,uint param_3,uint param_4)

{
  float *pfVar1;
  uint uVar2;
  uint in_r12;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  if (param_4 != 0) {
    uVar2 = param_3;
    if (param_4 <= param_3) {
      uVar2 = param_4;
    }
    in_r12 = 0;
    pfVar1 = param_1;
    pfVar3 = param_2;
    do {
      fVar4 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      in_r12 = in_r12 + 1 & 0xffff;
      *pfVar3 = fVar4 - *param_1;
      pfVar3 = pfVar3 + 1;
    } while (in_r12 < uVar2);
    if (param_3 <= in_r12) {
      return;
    }
  }
  pfVar1 = param_1 + (in_r12 - param_4);
  param_2 = param_2 + in_r12;
  param_1 = param_1 + in_r12;
  do {
    fVar5 = *param_1;
    param_1 = param_1 + 1;
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    in_r12 = in_r12 + 1 & 0xffff;
    *param_2 = fVar5 - fVar4;
    param_2 = param_2 + 1;
  } while (in_r12 < param_3);
  return;
}


