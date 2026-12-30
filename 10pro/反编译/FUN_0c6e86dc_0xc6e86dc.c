// FUN_0c6e86dc @ 0xc6e86dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6e86dc(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  
  pfVar1 = _FUN_0c6e87bc;
  pfVar2 = _FUN_0c6e87bc;
  pfVar3 = _FUN_0c6e87bc;
  for (iVar5 = 0; iVar5 < param_1; iVar5 = iVar5 + 1) {
    iVar7 = 0;
    pfVar4 = pfVar2 + 0x10;
    do {
      iVar7 = iVar7 + 1;
      *pfVar4 = 0.0;
      pfVar4 = pfVar4 + 1;
    } while (iVar7 != param_1);
    pfVar3[0x10] = 1.0;
    pfVar3 = pfVar3 + 5;
    pfVar2 = pfVar2 + 4;
  }
  iVar5 = 0;
  pfVar2 = _FUN_0c6e87bc;
  while( true ) {
    if (param_1 <= iVar5) {
      return 1;
    }
    fVar11 = pfVar1[iVar5 * 5];
    if (fVar11 == 0.0) break;
    pfVar3 = pfVar2;
    iVar7 = 0;
    do {
      iVar6 = iVar7;
      *pfVar3 = *pfVar3 / fVar11;
      pfVar3[0x10] = pfVar3[0x10] / fVar11;
      pfVar3 = pfVar3 + 1;
      iVar7 = iVar6 + 1;
    } while (param_1 != iVar6 + 1);
    iVar7 = 0;
    pfVar3 = pfVar1;
    do {
      if (iVar5 != iVar7) {
        fVar11 = pfVar3[iVar5];
        iVar9 = 0;
        pfVar4 = pfVar3;
        pfVar8 = pfVar2;
        do {
          *pfVar4 = *pfVar4 + -fVar11 * *pfVar8;
          bVar10 = iVar6 != iVar9;
          pfVar4[0x10] = pfVar4[0x10] + -fVar11 * pfVar8[0x10];
          iVar9 = iVar9 + 1;
          pfVar4 = pfVar4 + 1;
          pfVar8 = pfVar8 + 1;
        } while (bVar10);
      }
      bVar10 = iVar6 != iVar7;
      iVar7 = iVar7 + 1;
      pfVar3 = pfVar3 + 4;
    } while (bVar10);
    iVar5 = iVar5 + 1;
    pfVar2 = pfVar2 + 4;
  }
  return 0;
}


