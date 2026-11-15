// FUN_0c015d5c @ 0xc015d5c  (FUN_0c3a2658)

void FUN_0c015d5c(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = 0.0;
  pfVar5 = param_1 + 0x30;
  pfVar3 = param_1;
  do {
    pfVar4 = pfVar3 + 1;
    fVar8 = *pfVar3;
    pfVar1 = pfVar3 + 2;
    pfVar2 = pfVar3 + 3;
    pfVar3 = pfVar3 + 4;
    fVar7 = fVar7 + fVar8 + *pfVar4 + *pfVar1 + *pfVar2;
  } while (pfVar5 != pfVar3);
  fVar8 = (param_1[0x30] + fVar7) / 49.0;
  fVar7 = 0.0;
  pfVar3 = param_1;
  do {
    pfVar4 = pfVar3 + 1;
    fVar6 = *pfVar3;
    pfVar1 = pfVar3 + 2;
    pfVar2 = pfVar3 + 3;
    pfVar3 = pfVar3 + 4;
    fVar7 = fVar7 + (*pfVar4 - fVar8) * (*pfVar4 - fVar8) + (fVar6 - fVar8) * (fVar6 - fVar8) +
                    (*pfVar1 - fVar8) * (*pfVar1 - fVar8) + (*pfVar2 - fVar8) * (*pfVar2 - fVar8);
  } while (pfVar3 != pfVar5);
  fVar6 = param_1[0x30] - fVar8;
  fVar7 = (float)func_0x0c029504((fVar7 + fVar6 * fVar6) / 49.0 + 0.001);
  fVar7 = 1.0 / fVar7;
  pfVar3 = param_2;
  pfVar4 = param_1;
  do {
    *pfVar3 = (*pfVar4 - fVar8) * fVar7;
    pfVar3[1] = (pfVar4[1] - fVar8) * fVar7;
    pfVar3[2] = (pfVar4[2] - fVar8) * fVar7;
    pfVar1 = pfVar4 + 3;
    pfVar4 = pfVar4 + 4;
    pfVar3[3] = (*pfVar1 - fVar8) * fVar7;
    pfVar3 = pfVar3 + 4;
  } while (pfVar4 != pfVar5);
  param_2[0x30] = (param_1[0x30] - fVar8) * fVar7;
  func_0x0c01615c(param_2,0x200a44e4,param_2,1,0x31,1,0x31,0);
  func_0x0c01615c(param_2,0x200a4420,param_2,1,0x31,1,0x31,2);
  return;
}


