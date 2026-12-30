// FUN_0c6cf28c @ 0xc6cf28c  (thumb)

float FUN_0c6cf28c(float param_1,float *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  iVar7 = (int)((param_1 * 256.0) / 1500.0 - 5.0);
  if (iVar7 < 1) {
    iVar3 = 8;
    iVar1 = 4;
    iVar7 = 1;
    pfVar2 = param_2;
  }
  else if (iVar7 < param_3 + -1) {
    iVar3 = (iVar7 + 0x3fffffff) * 4;
    iVar1 = iVar3 + 4;
    iVar3 = iVar3 + 8;
    pfVar2 = param_2 + iVar7 + 0x3fffffff;
  }
  else {
    iVar3 = (param_3 + 0x3ffffffd) * 4;
    iVar7 = param_3 + -2;
    iVar1 = iVar3 + 4;
    iVar3 = iVar3 + 8;
    pfVar2 = param_2 + param_3 + 0x3ffffffd;
  }
  fVar5 = *(float *)(iVar1 + (int)param_2);
  fVar4 = *pfVar2;
  fVar6 = *(float *)((int)param_2 + iVar3);
  if (((-1 < (int)((uint)((fVar5 - fVar4) * (fVar5 - fVar6) < 0.0) << 0x1f)) &&
      (fVar5 = (-fVar6 + fVar5 * 2.0) - fVar4,
      fVar4 = ((fVar6 - fVar4) / (fVar5 + fVar5) + (float)(longlong)iVar7 + 5.0) * 60.0 * 25.0 *
              0.00390625, (int)((uint)(param_1 < fVar4) << 0x1f) < 0)) &&
     ((int)((uint)(fVar4 - param_1 < 5.0) << 0x1f) < 0)) {
    param_1 = fVar4;
  }
  return param_1;
}


