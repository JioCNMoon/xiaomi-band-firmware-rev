// FUN_0c3f0bd8 @ 0xc3f0bd8  (thumb)

float FUN_0c3f0bd8(float param_1,short *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_2 == (short *)0x0) {
    return -1.0;
  }
  iVar8 = (int)*param_2;
  pfVar4 = *(float **)(param_2 + 4);
  if (1 < iVar8) {
    pfVar5 = pfVar4 + 1;
    fVar9 = *(float *)(param_2 + 0xc) + param_1 * *pfVar4;
    pfVar4 = (float *)(param_2 + 0xc);
    pfVar6 = (float *)(*(int *)(param_2 + 6) + 4);
    if (iVar8 != 2) {
      iVar3 = 0;
      pfVar1 = pfVar6;
      pfVar2 = pfVar4;
      pfVar7 = pfVar5;
      do {
        fVar10 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        fVar11 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        iVar3 = iVar3 + 1;
        *pfVar2 = pfVar2[1] + param_1 * fVar10 + -fVar9 * fVar11;
        pfVar2 = pfVar2 + 1;
      } while (iVar3 != iVar8 + -2);
      pfVar5 = pfVar5 + iVar3;
      pfVar6 = pfVar6 + iVar3;
      pfVar4 = pfVar4 + iVar3;
    }
    *pfVar4 = -(*pfVar6 * fVar9) + param_1 * *pfVar5;
    return fVar9;
  }
  return param_1 * *pfVar4;
}


