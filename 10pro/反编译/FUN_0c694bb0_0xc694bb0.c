// FUN_0c694bb0 @ 0xc694bb0  (thumb)

float FUN_0c694bb0(float param_1,ushort *param_2)

{
  ushort uVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (param_2 == (ushort *)0x0) {
    return -1.0;
  }
  uVar1 = *param_2;
  iVar4 = (int)(short)uVar1;
  iVar5 = (iVar4 + 0x3fffffff) * 4;
  pfVar6 = (float *)(*(int *)(param_2 + 2) + (iVar4 + 0x3fffffff) * 4);
  if (1 < iVar4) {
    pfVar2 = (float *)(*(int *)(param_2 + 2) + (iVar4 + -2) * 4);
    iVar7 = (iVar4 + -2) * 4;
    pfVar3 = (float *)(*(int *)(param_2 + 6) + 4);
    do {
      fVar9 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      param_1 = param_1 + -fVar9 * *pfVar2;
      pfVar2 = pfVar2 + -1;
    } while ((float *)(*(int *)(param_2 + 6) + 8 + (uVar1 - 2 & 0xffff) * 4) != pfVar3);
    *pfVar6 = param_1;
    fVar9 = *(float *)(*(int *)(param_2 + 4) + iVar7);
    pfVar6 = *(float **)(param_2 + 2);
    fVar8 = *(float *)(iVar5 + *(int *)(param_2 + 4));
    fVar10 = *pfVar6;
    *pfVar6 = pfVar6[1];
    fVar9 = pfVar6[1] * fVar9 + fVar8 * fVar10;
    if (iVar4 != 2) {
      iVar4 = 8;
      do {
        pfVar6 = (float *)(*(int *)(param_2 + 2) + iVar4);
        fVar10 = *pfVar6;
        fVar8 = *(float *)(*(int *)(param_2 + 4) + ((iVar7 + 4) - iVar4));
        iVar4 = iVar4 + 4;
        pfVar6[-1] = fVar10;
        fVar9 = fVar9 + fVar8 * fVar10;
      } while ((uint)uVar1 * 4 - iVar4 != 0);
    }
    return fVar9;
  }
  *pfVar6 = param_1;
  return *(float *)(*(int *)(param_2 + 4) + iVar5) * **(float **)(param_2 + 2);
}


