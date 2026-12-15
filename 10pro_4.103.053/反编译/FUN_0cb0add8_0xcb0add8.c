// FUN_0cb0add8 @ 0xcb0add8  (thumb)

float FUN_0cb0add8(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if (param_2 == 0) {
    return -1.0;
  }
  if (param_2 != 1) {
    iVar3 = -(param_2 * 4 + 7U & 0xfffffff8);
    pfVar4 = (float *)(&stack0xffffffc0 + iVar3);
    pfVar1 = (float *)(&stack0xffffffc0 + iVar3);
    pfVar7 = (float *)(&stack0xffffffc0 + iVar3);
    if (param_2 < 1) {
      fVar9 = (float)FUN_0cacd1a0(&stack0xffffffc0 + iVar3);
      fVar10 = (float)FUN_0cacd1a0(param_1,param_2);
      FUN_0cacd1a0(&stack0xffffffc0 + iVar3,param_2);
      FUN_0cacd1a0(&stack0xffffffc0 + iVar3,param_2);
      fVar15 = 0.0 / (float)(longlong)param_2;
      FUN_0cacd1a0(&stack0xffffffc0 + iVar3,param_2);
      FUN_0cacd1a0(param_1,param_2);
      FUN_0cacd1a0(param_1,param_2);
      FUN_0cacd1a0(param_1,param_2);
      fVar11 = fVar15;
      fVar12 = fVar15;
    }
    else {
      iVar6 = 0;
      do {
        iVar5 = iVar6;
        iVar6 = iVar5 + 1;
        *pfVar4 = (float)(longlong)iVar5;
        pfVar4 = pfVar4 + 1;
      } while (param_2 != iVar6);
      fVar9 = (float)FUN_0cacd1a0(&stack0xffffffc0 + iVar3,iVar6);
      fVar10 = (float)FUN_0cacd1a0(param_1,iVar6);
      fVar11 = (float)FUN_0cacd1a0(&stack0xffffffc0 + iVar3,iVar6);
      fVar12 = (float)FUN_0cacd1a0(&stack0xffffffc0 + iVar3,iVar6);
      fVar14 = 0.0;
      iVar2 = 0;
      do {
        fVar15 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        bVar8 = iVar5 != iVar2;
        fVar14 = fVar14 + (fVar15 - fVar11) * (fVar15 - fVar12);
        iVar2 = iVar2 + 1;
      } while (bVar8);
      fVar17 = (float)(longlong)iVar6;
      fVar11 = (float)FUN_0cacd1a0(&stack0xffffffc0 + iVar3,iVar6);
      fVar12 = (float)FUN_0cacd1a0(param_1,iVar6);
      fVar13 = 0.0;
      iVar3 = 0;
      pfVar1 = param_1;
      do {
        fVar15 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        fVar16 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        bVar8 = iVar5 != iVar3;
        fVar13 = fVar13 + (fVar15 - fVar11) * (fVar16 - fVar12);
        iVar3 = iVar3 + 1;
      } while (bVar8);
      fVar11 = (float)FUN_0cacd1a0(param_1,iVar6);
      fVar12 = (float)FUN_0cacd1a0(param_1,iVar6);
      fVar15 = 0.0;
      iVar3 = 0;
      do {
        fVar16 = *param_1;
        param_1 = param_1 + 1;
        bVar8 = iVar5 != iVar3;
        fVar15 = fVar15 + (fVar16 - fVar11) * (fVar16 - fVar12);
        iVar3 = iVar3 + 1;
      } while (bVar8);
      fVar15 = fVar15 / fVar17;
      fVar11 = fVar13 / fVar17;
      fVar12 = fVar14 / fVar17;
    }
    FUN_0c5614a8(fVar12 * fVar15);
    return fVar10 + -(fVar11 / fVar12) * fVar9 + (float)(longlong)(param_2 + -1) * (fVar11 / fVar12)
    ;
  }
  return *param_1;
}


