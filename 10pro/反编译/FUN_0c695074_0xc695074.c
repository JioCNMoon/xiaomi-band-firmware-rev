// FUN_0c695074 @ 0xc695074  (thumb)

float FUN_0c695074(float param_1,short *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_2 == (short *)0x0) {
    return -1.0;
  }
  iVar8 = (int)*param_2;
  if ((((char)param_2[2] == '\0') && (pfVar4 = *(float **)(param_2 + 8), pfVar4 != (float *)0x0)) &&
     (*(undefined1 *)(param_2 + 2) = 1, 1 < iVar8)) {
    pfVar2 = (float *)(param_2 + 0xc);
    iVar6 = 0;
    do {
      fVar11 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      iVar6 = iVar6 + 1;
      *pfVar2 = param_1 * fVar11;
      pfVar2 = pfVar2 + 1;
    } while (iVar6 != iVar8 + -1);
    pfVar4 = *(float **)(param_2 + 4);
    fVar11 = param_1 * *pfVar4;
  }
  else {
    pfVar4 = *(float **)(param_2 + 4);
    fVar11 = param_1 * *pfVar4;
    if (iVar8 < 2) {
      return fVar11;
    }
  }
  pfVar2 = (float *)(param_2 + 0xc);
  fVar11 = fVar11 + *pfVar2;
  pfVar4 = pfVar4 + 1;
  pfVar7 = (float *)(*(int *)(param_2 + 6) + 4);
  if (iVar8 != 2) {
    iVar6 = 0;
    pfVar1 = pfVar4;
    pfVar3 = pfVar7;
    pfVar5 = pfVar2;
    do {
      fVar9 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar10 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      iVar6 = iVar6 + 1;
      *pfVar5 = pfVar5[1] + param_1 * fVar9 + fVar10 * -fVar11;
      pfVar5 = pfVar5 + 1;
    } while (iVar6 != iVar8 + -2);
    iVar8 = iVar8 + 0x3ffffffe;
    pfVar4 = pfVar4 + iVar8;
    pfVar7 = pfVar7 + iVar8;
    pfVar2 = pfVar2 + iVar8;
  }
  *pfVar2 = -(*pfVar7 * fVar11) + param_1 * *pfVar4;
  return fVar11;
}


