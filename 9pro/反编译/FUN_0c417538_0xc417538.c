// FUN_0c417538 @ 0xc417538  (thumb)

float FUN_0c417538(int param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_s15;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar3 = (float *)(param_1 + 0x7c);
  iVar1 = param_1 + param_2 * 4;
  pfVar2 = pfVar3;
  iVar4 = iVar1;
  fVar8 = in_s15;
  do {
    fVar5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    in_s15 = in_s15 + fVar5;
    fVar8 = fVar8 + *(float *)(iVar4 + 0x10);
    iVar4 = iVar4 + 0xc;
  } while ((float *)(param_1 + 0xa0) != pfVar2);
  fVar9 = 0.0;
  fVar5 = fVar9;
  fVar10 = fVar9;
  do {
    fVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar6 = fVar6 - in_s15 / 9.0;
    fVar7 = *(float *)(iVar1 + 0x10) - fVar8 / 9.0;
    fVar9 = fVar9 + fVar6 * fVar6;
    fVar10 = fVar10 + fVar7 * fVar7;
    fVar5 = fVar5 + fVar6 * fVar7;
    iVar1 = iVar1 + 0xc;
  } while ((float *)(param_1 + 0xa0) != pfVar3);
  fVar8 = (float)FUN_0c487eb0(fVar9 * fVar10);
  return ((float)(longlong)param_3 * fVar5) / fVar8;
}


