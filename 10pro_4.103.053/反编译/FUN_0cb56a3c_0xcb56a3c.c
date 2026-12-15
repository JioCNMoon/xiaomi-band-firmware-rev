// FUN_0cb56a3c @ 0xcb56a3c  (thumb)

undefined4 FUN_0cb56a3c(float *param_1,float *param_2)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fStack_3c = -(param_1[7] * param_1[5]) + param_1[4] * param_1[8];
  fStack_38 = -(param_1[1] * param_1[8]) + param_1[7] * param_1[2];
  fStack_34 = -(param_1[2] * param_1[4]) + param_1[5] * param_1[1];
  fVar7 = fStack_38 * param_1[3] + fStack_3c * *param_1 + fStack_34 * param_1[6];
  fVar4 = (float)FUN_0caa3d34(fVar7);
  if ((int)((uint)(fVar4 < 1.1920929e-07) << 0x1f) < 0) {
    uVar1 = 0;
  }
  else {
    fVar5 = param_1[3];
    fVar4 = param_1[6];
    fVar7 = 1.0 / fVar7;
    fVar6 = *param_1;
    fStack_30 = -(param_1[8] * fVar5) + param_1[5] * fVar4;
    fStack_2c = -(param_1[2] * fVar4) + param_1[8] * fVar6;
    fStack_28 = -(fVar6 * param_1[5]) + fVar5 * param_1[2];
    fStack_24 = -(param_1[4] * fVar4) + fVar5 * param_1[7];
    pfVar3 = &fStack_3c;
    fStack_20 = -(param_1[7] * fVar6) + fVar4 * param_1[1];
    fStack_1c = -(param_1[1] * fVar5) + fVar6 * param_1[4];
    iVar2 = 0;
    do {
      *pfVar3 = *pfVar3 * fVar7;
      pfVar3[1] = pfVar3[1] * fVar7;
      iVar2 = iVar2 + 1;
      pfVar3[2] = pfVar3[2] * fVar7;
      pfVar3 = pfVar3 + 3;
    } while (iVar2 != 3);
    *param_2 = fStack_3c;
    param_2[1] = fStack_38;
    param_2[2] = fStack_34;
    param_2[3] = fStack_30;
    param_2[4] = fStack_2c;
    param_2[5] = fStack_28;
    param_2[6] = fStack_24;
    param_2[7] = fStack_20;
    uVar1 = 1;
    param_2[8] = fStack_1c;
  }
  return uVar1;
}


