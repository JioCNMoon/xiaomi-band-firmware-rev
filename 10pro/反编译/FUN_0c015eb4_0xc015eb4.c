// FUN_0c015eb4 @ 0xc015eb4  (FUN_0c3a2658)

void FUN_0c015eb4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = param_1[4] + param_1[5] + param_1[6] + param_1[7] +
          *param_1 + param_1[1] + param_1[2] + param_1[3] + 0.0;
  fVar9 = param_1[1] + -fVar8 * 0.125;
  fVar1 = *param_1 + -fVar8 * 0.125;
  fVar2 = param_1[2] + -fVar8 * 0.125;
  fVar7 = param_1[5] + -fVar8 * 0.125;
  fVar3 = param_1[4] + -fVar8 * 0.125;
  fVar5 = param_1[3] + -fVar8 * 0.125;
  fVar4 = param_1[6] + -fVar8 * 0.125;
  fVar6 = param_1[7] + -fVar8 * 0.125;
  fVar8 = -fVar8;
  fVar1 = (float)func_0x0c029504((fVar9 * fVar9 + fVar1 * fVar1 + fVar2 * fVar2 + fVar5 * fVar5 +
                                  0.0 + fVar7 * fVar7 + fVar3 * fVar3 + fVar4 * fVar4 +
                                        fVar6 * fVar6) * 0.125 + 0.001);
  fVar1 = 1.0 / fVar1;
  *param_2 = fVar1 * (*param_1 + fVar8 * 0.125);
  param_2[1] = fVar1 * (param_1[1] + fVar8 * 0.125);
  param_2[2] = fVar1 * (param_1[2] + fVar8 * 0.125);
  param_2[3] = fVar1 * (param_1[3] + fVar8 * 0.125);
  param_2[4] = fVar1 * (param_1[4] + fVar8 * 0.125);
  param_2[5] = fVar1 * (param_1[5] + fVar8 * 0.125);
  param_2[6] = fVar1 * (param_1[6] + fVar8 * 0.125);
  param_2[7] = fVar1 * (param_1[7] + fVar8 * 0.125);
  func_0x0c01615c(param_2,0x200a3040,param_2,1,8,1,8,0);
  func_0x0c01615c(param_2,0x200a3020,param_2,1,8,1,8,2);
  return;
}


