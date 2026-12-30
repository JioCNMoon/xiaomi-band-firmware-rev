// FUN_0c6e871c @ 0xc6e871c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6e871c(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *unaff_r4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 unaff_r7;
  float *pfVar8;
  int unaff_r9;
  undefined4 in_r12;
  int iVar9;
  bool bVar10;
  float fVar11;
  
  while( true ) {
    if (param_1 <= param_4) break;
    iVar4 = 0;
    puVar7 = (undefined4 *)(param_2 + 0x50);
    do {
      iVar4 = iVar4 + 1;
      *puVar7 = unaff_r7;
      puVar7 = puVar7 + 1;
    } while (iVar4 != param_1);
    *(undefined4 *)(param_3 + 0x54) = in_r12;
    param_4 = param_4 + 1;
    param_2 = param_2 + 0x10;
    param_3 = param_3 + 0x14;
  }
  iVar4 = 0;
  pfVar1 = _FUN_0c6e87bc;
  while( true ) {
    if (param_1 <= iVar4) {
      return 1;
    }
    fVar11 = *(float *)(iVar4 * 0x14 + unaff_r9);
    if (fVar11 == 0.0) break;
    pfVar2 = pfVar1;
    iVar6 = 0;
    do {
      iVar5 = iVar6;
      *pfVar2 = *pfVar2 / fVar11;
      pfVar2[0x10] = pfVar2[0x10] / fVar11;
      pfVar2 = pfVar2 + 1;
      iVar6 = iVar5 + 1;
    } while (param_1 != iVar5 + 1);
    iVar6 = 0;
    pfVar2 = unaff_r4;
    do {
      if (iVar4 != iVar6) {
        fVar11 = pfVar2[iVar4];
        iVar9 = 0;
        pfVar3 = pfVar2;
        pfVar8 = pfVar1;
        do {
          *pfVar3 = *pfVar3 + -fVar11 * *pfVar8;
          bVar10 = iVar5 != iVar9;
          pfVar3[0x10] = pfVar3[0x10] + -fVar11 * pfVar8[0x10];
          iVar9 = iVar9 + 1;
          pfVar3 = pfVar3 + 1;
          pfVar8 = pfVar8 + 1;
        } while (bVar10);
      }
      bVar10 = iVar5 != iVar6;
      iVar6 = iVar6 + 1;
      pfVar2 = pfVar2 + 4;
    } while (bVar10);
    iVar4 = iVar4 + 1;
    pfVar1 = pfVar1 + 4;
  }
  return 0;
}


