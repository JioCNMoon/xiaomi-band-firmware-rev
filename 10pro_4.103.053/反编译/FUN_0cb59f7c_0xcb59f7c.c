// FUN_0cb59f7c @ 0xcb59f7c  (thumb)

undefined4 FUN_0cb59f7c(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  
  iVar1 = 0x2014c918;
  iVar3 = 0x2014c918;
  for (iVar5 = 0; iVar5 < param_1; iVar5 = iVar5 + 1) {
    iVar9 = 0;
    puVar6 = (undefined4 *)(iVar1 + 0x40);
    do {
      iVar9 = iVar9 + 1;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    } while (iVar9 != param_1);
    *(undefined4 *)(iVar3 + 0x40) = 0x3f800000;
    iVar3 = iVar3 + 0x14;
    iVar1 = iVar1 + 0x10;
  }
  iVar1 = 0;
  pfVar2 = (float *)0x2014c918;
  while( true ) {
    if (param_1 <= iVar1) {
      return 1;
    }
    fVar11 = *(float *)(iVar1 * 0x14 + 0x2014c918);
    if (fVar11 == 0.0) break;
    pfVar7 = pfVar2;
    iVar3 = 0;
    do {
      iVar5 = iVar3;
      *pfVar7 = *pfVar7 / fVar11;
      pfVar7[0x10] = pfVar7[0x10] / fVar11;
      pfVar7 = pfVar7 + 1;
      iVar3 = iVar5 + 1;
    } while (param_1 != iVar5 + 1);
    pfVar7 = (float *)0x2014c918;
    iVar3 = 0;
    do {
      if (iVar1 != iVar3) {
        fVar11 = pfVar7[iVar1];
        iVar9 = 0;
        pfVar4 = pfVar7;
        pfVar8 = pfVar2;
        do {
          *pfVar4 = *pfVar4 + -fVar11 * *pfVar8;
          bVar10 = iVar5 != iVar9;
          pfVar4[0x10] = pfVar4[0x10] + -fVar11 * pfVar8[0x10];
          iVar9 = iVar9 + 1;
          pfVar4 = pfVar4 + 1;
          pfVar8 = pfVar8 + 1;
        } while (bVar10);
      }
      bVar10 = iVar5 != iVar3;
      iVar3 = iVar3 + 1;
      pfVar7 = pfVar7 + 4;
    } while (bVar10);
    iVar1 = iVar1 + 1;
    pfVar2 = pfVar2 + 4;
  }
  return 0;
}


