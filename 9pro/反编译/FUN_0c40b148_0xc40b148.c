// FUN_0c40b148 @ 0xc40b148  (thumb)

float FUN_0c40b148(float *param_1,uint param_2)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  
  fVar3 = 0.0;
  pfVar2 = param_1;
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1 & 0xffff) {
    fVar3 = fVar3 + *pfVar2 + pfVar2[1] + pfVar2[2] + pfVar2[3];
    pfVar2 = pfVar2 + 4;
  }
  param_1 = param_1 + (param_2 >> 2) * 4;
  pfVar2 = param_1 + (param_2 & 3);
  for (; param_1 != pfVar2; param_1 = param_1 + 1) {
    fVar3 = fVar3 + *param_1;
  }
  return fVar3;
}


