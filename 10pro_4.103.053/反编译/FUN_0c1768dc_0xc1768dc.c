// FUN_0c1768dc @ 0xc1768dc  (thumb)

undefined4 FUN_0c1768dc(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (param_2 == (float *)0x0) {
    param_1[1] = 0.0;
    *param_1 = 1.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
    param_1[4] = 1.0;
    param_1[5] = 0.0;
    param_1[6] = 0.0;
    param_1[7] = 0.0;
    param_1[8] = 1.0;
  }
  else {
    fVar2 = param_2[8];
    fVar3 = param_2[7];
    fVar4 = param_2[6];
    fVar7 = -(param_2[3] * fVar2) + param_2[5] * fVar4;
    fVar6 = -(param_2[5] * fVar3) + param_2[4] * fVar2;
    fVar5 = -(fVar4 * param_2[4]) + fVar3 * param_2[3];
    fVar8 = fVar7 * param_2[1] + *param_2 * fVar6 + param_2[2] * fVar5;
    if (fVar8 == 0.0) {
      return 0;
    }
    fVar8 = 1.0 / fVar8;
    if ((fVar4 == 0.0) && (fVar3 == 0.0)) {
      bVar1 = fVar2 == 1.0;
    }
    else {
      bVar1 = false;
    }
    *param_1 = fVar6 * fVar8;
    param_1[1] = (-(param_2[8] * param_2[1]) + param_2[7] * param_2[2]) * fVar8;
    fVar2 = param_2[4];
    fVar6 = param_2[2];
    fVar3 = param_2[1];
    fVar4 = param_2[5];
    param_1[3] = fVar7 * fVar8;
    param_1[2] = (-(fVar6 * fVar2) + fVar3 * fVar4) * fVar8;
    param_1[4] = (-(param_2[2] * param_2[6]) + *param_2 * param_2[8]) * fVar8;
    param_1[5] = (-(param_2[5] * *param_2) + param_2[3] * param_2[2]) * fVar8;
    if (bVar1) {
      fVar8 = 1.0;
      param_1[6] = 0.0;
      param_1[7] = 0.0;
    }
    else {
      param_1[6] = fVar5 * fVar8;
      param_1[7] = (-(param_2[7] * *param_2) + param_2[6] * param_2[1]) * fVar8;
      fVar8 = (-(param_2[1] * param_2[3]) + *param_2 * param_2[4]) * fVar8;
    }
    param_1[8] = fVar8;
  }
  return 1;
}


