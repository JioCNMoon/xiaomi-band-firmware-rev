// FUN_0c417534 @ 0xc417534  (thumb)

float FUN_0c417534(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar8 = 0.0;
  pfVar3 = (float *)(param_1 + 0x7c);
  iVar1 = param_1 + param_2 * 4;
  pfVar2 = pfVar3;
  iVar4 = iVar1;
  fVar9 = fVar8;
  do {
    fVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar8 = fVar8 + fVar5;
    fVar9 = fVar9 + *(float *)(iVar4 + 0x10);
    iVar4 = iVar4 + 0xc;
  } while ((float *)(param_1 + 0xa0) != pfVar2);
  fVar10 = 0.0;
  fVar5 = fVar10;
  fVar11 = fVar10;
  do {
    fVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar6 = fVar6 - fVar8 / 9.0;
    fVar7 = *(float *)(iVar1 + 0x10) - fVar9 / 9.0;
    fVar10 = fVar10 + fVar6 * fVar6;
    fVar11 = fVar11 + fVar7 * fVar7;
    fVar5 = fVar5 + fVar6 * fVar7;
    iVar1 = iVar1 + 0xc;
  } while ((float *)(param_1 + 0xa0) != pfVar3);
  fVar9 = (float)FUN_0c487eb0(fVar10 * fVar11);
  return ((float)(longlong)param_3 * fVar5) / fVar9;
}


