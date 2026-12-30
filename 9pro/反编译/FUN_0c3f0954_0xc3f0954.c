// FUN_0c3f0954 @ 0xc3f0954  (thumb)

float FUN_0c3f0954(float param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_2 == (ushort *)0x0) {
    return -1.0;
  }
  uVar1 = *param_2;
  iVar6 = (int)(short)uVar1;
  if (1 < iVar6) {
    pfVar4 = (float *)(*(int *)(param_2 + 6) + 4);
    pfVar3 = (float *)(*(int *)(param_2 + 2) + (iVar6 + -2) * 4);
    do {
      fVar7 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      param_1 = param_1 + -fVar7 * *pfVar3;
      pfVar3 = pfVar3 + -1;
    } while ((float *)(*(int *)(param_2 + 6) + 8 + (uVar1 - 2 & 0xffff) * 4) != pfVar4);
    iVar6 = iVar6 + 0x3fffffff;
    *(float *)(*(int *)(param_2 + 2) + iVar6 * 4) = param_1;
    iVar2 = *(int *)(param_2 + 4);
    pfVar3 = *(float **)(param_2 + 2);
    iVar5 = 4;
    fVar7 = *(float *)(iVar2 + iVar6 * 4) * *pfVar3;
    while( true ) {
      pfVar3 = (float *)((int)pfVar3 + iVar5);
      fVar9 = *pfVar3;
      fVar8 = *(float *)(iVar2 + (iVar6 * 4 - iVar5));
      iVar5 = iVar5 + 4;
      pfVar3[-1] = fVar9;
      fVar7 = fVar7 + fVar8 * fVar9;
      if ((uint)uVar1 * 4 == iVar5) break;
      pfVar3 = *(float **)(param_2 + 2);
      iVar2 = *(int *)(param_2 + 4);
    }
    return fVar7;
  }
  *(float *)(*(int *)(param_2 + 2) + (iVar6 + 0x3fffffff) * 4) = param_1;
  return *(float *)(*(int *)(param_2 + 4) + (iVar6 + 0x3fffffff) * 4) * **(float **)(param_2 + 2);
}


