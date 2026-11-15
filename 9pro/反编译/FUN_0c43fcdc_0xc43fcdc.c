//  @ 0xc43fcdc  (thumb)

float FUN_0c43fcdc(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 0.0;
  pfVar1 = param_2;
  pfVar2 = param_1;
  do {
    fVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    fVar5 = fVar5 + fVar3 * fVar4;
  } while (pfVar2 != param_1 + 3);
  fVar3 = (float)func_0x0c487eb0(*param_1 * *param_1 + 0.0 + param_1[1] * param_1[1] +
                                 param_1[2] * param_1[2]);
  fVar4 = (float)func_0x0c487eb0(*param_2 * *param_2 + 0.0 + param_2[1] * param_2[1] +
                                 param_2[2] * param_2[2]);
  fVar3 = fVar3 * fVar4;
  if ((0.0 <= fVar3) && (fVar3 == 0.0)) {
    return 1.0;
  }
  return fVar5 / fVar3;
}


