//  @ 0xc45cdc4  (thumb)

void FUN_0c45cdc4(float param_1,byte *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  byte bVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfStack_3c;
  float afStack_34 [2];
  
  pfVar6 = *(float **)(param_2 + 0xc);
  fVar15 = *(float *)(param_2 + 0x10);
  uVar9 = (uint)*param_2;
  if ((pfVar6 != (float *)0x0) &&
     (afStack_34[0] = param_1,
     iVar1 = func_0x0c3fc27e(0,uVar9,1,pfVar6,afStack_34,0x200e1d6c,param_2), iVar1 == 0)) {
    pfVar8 = (float *)0x200e1dbc;
    pfVar2 = (float *)0x200e1dbc;
    pfVar4 = (float *)0x200e1d6c;
    pfStack_3c = (float *)0x200e1d6c;
    pfVar10 = pfVar6 + uVar9;
    for (pfVar7 = pfVar6; pfVar7 != pfVar10; pfVar7 = pfVar7 + 1) {
      fVar11 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      *pfVar2 = *pfVar7 + fVar11 * 0.02;
      pfVar2 = pfVar2 + 1;
    }
    pfVar7 = (float *)0x200e1d80;
    iVar1 = func_0x0c3fc27e(0x3ca3d70a,uVar9,1,0x200e1dbc,afStack_34,0x200e1d80,param_2);
    if (iVar1 == 0) {
      pfVar5 = (float *)0x200e1d80;
      pfVar4 = (float *)0x200e1dbc;
      for (pfVar2 = pfVar6; pfVar2 != pfVar10; pfVar2 = pfVar2 + 1) {
        fVar11 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        *pfVar4 = *pfVar2 + fVar11 * 0.02;
        pfVar4 = pfVar4 + 1;
      }
      pfVar2 = (float *)0x200e1d94;
      iVar1 = func_0x0c3fc27e(0x3ca3d70a,uVar9,1,0x200e1dbc,afStack_34,0x200e1d94,param_2);
      if (iVar1 == 0) {
        pfVar5 = (float *)0x200e1d94;
        for (pfVar4 = pfVar6; pfVar4 != pfVar10; pfVar4 = pfVar4 + 1) {
          fVar11 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          *pfVar8 = *pfVar4 + fVar11 * 0.04;
          pfVar8 = pfVar8 + 1;
        }
        pfVar8 = (float *)0x200e1da8;
        iVar1 = func_0x0c3fc27e(0x3d23d70a,uVar9,1,0x200e1dbc,afStack_34,0x200e1da8,param_2);
        pfVar4 = pfVar6;
        if (iVar1 == 0) {
          for (; pfVar4 != pfVar10; pfVar4 = pfVar4 + 1) {
            fVar12 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            fVar11 = *pfVar2;
            pfVar2 = pfVar2 + 1;
            fVar14 = *pfStack_3c;
            pfStack_3c = pfStack_3c + 1;
            fVar13 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            *pfVar4 = *pfVar4 + (fVar14 + (fVar12 + fVar11) * 2.0 + fVar13) * 0.04 * 0.16666667;
          }
          fVar15 = fVar15 * param_1;
          for (bVar3 = 0; uVar9 = (uint)bVar3, uVar9 <= param_2[1]; bVar3 = bVar3 + 1) {
            fVar15 = fVar15 + *(float *)(*(int *)(param_2 + 8) + (param_2[1] - uVar9) * 4) *
                              pfVar6[uVar9];
          }
          *param_3 = fVar15;
        }
      }
    }
  }
  return;
}


