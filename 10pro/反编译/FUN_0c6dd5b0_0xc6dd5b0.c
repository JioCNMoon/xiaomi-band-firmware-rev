// FUN_0c6dd5b0 @ 0xc6dd5b0  (thumb)

void FUN_0c6dd5b0(float *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar3 = param_3 - (param_3 >> 0x1f);
  iVar1 = param_3 / 2;
  if (param_2 < param_3) {
    func_0x0c4c8980(param_1 + param_2,0,(param_3 - param_2) * 4);
  }
  if (param_3 == 0x100) {
    FUN_0c6dd3f0(param_1,0x80,0x2cd85498,2);
    FUN_0c6dd39c(param_1,7);
  }
  fVar13 = *param_1;
  fVar9 = param_1[1];
  iVar2 = 0;
  pfVar7 = (float *)0x2cd85498;
  if (param_3 < 0) {
    param_3 = param_3 + 3;
  }
  pfVar4 = (float *)(((iVar3 >> 2) + 1) * 4 + 0x2cd85498);
  pfVar5 = param_1 + iVar1 * 2;
  pfVar6 = param_1;
  while( true ) {
    if (param_3 >> 2 < iVar2) break;
    fVar12 = *pfVar6;
    fVar16 = pfVar6[1];
    fVar15 = *pfVar5;
    fVar11 = pfVar5[1];
    fVar14 = fVar16 + fVar11;
    pfVar4 = pfVar4 + -1;
    fVar8 = (fVar16 - fVar11) + (fVar15 - fVar12) * *pfVar7 + -fVar14 * *pfVar4;
    fVar10 = fVar12 + fVar15 + fVar14 * *pfVar7 + (fVar15 - fVar12) * *pfVar4;
    fVar8 = (float)_fusion_pb_dispatch(fVar8 * fVar8 + fVar10 * fVar10);
    *pfVar6 = fVar8;
    fVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    fVar10 = (fVar11 - fVar16) + -fVar8 * (fVar12 - fVar15) + -fVar14 * *pfVar4;
    fVar8 = fVar12 + fVar15 + -fVar8 * fVar14 + (fVar12 - fVar15) * *pfVar4;
    fVar8 = (float)_fusion_pb_dispatch(fVar10 * fVar10 + fVar8 * fVar8);
    *pfVar5 = fVar8;
    iVar2 = iVar2 + 1;
    pfVar5 = pfVar5 + -2;
    pfVar6 = pfVar6 + 2;
  }
  pfVar4 = param_1 + 1;
  pfVar7 = param_1 + 2;
  for (iVar3 = 1; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    *pfVar4 = *pfVar7 * 0.5;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 2;
  }
  *param_1 = 0.0;
  (param_1 + iVar1 * 2)[-iVar1] = ABS(fVar13 - fVar9);
  return;
}


