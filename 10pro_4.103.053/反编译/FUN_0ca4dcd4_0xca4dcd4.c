// FUN_0ca4dcd4 @ 0xca4dcd4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4de3e) */
/* WARNING: Removing unreachable block (ram,0x0ca4de92) */
/* WARNING: Removing unreachable block (ram,0x0ca4de5e) */
/* WARNING: Removing unreachable block (ram,0x0ca4d954) */
/* WARNING: Removing unreachable block (ram,0x0ca4d992) */
/* WARNING: Removing unreachable block (ram,0x0ca4d66a) */

uint * FUN_0ca4dcd4(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint *puVar9;
  undefined4 unaff_r5;
  uint *unaff_r8;
  uint **ppuVar10;
  undefined4 uVar11;
  char cVar12;
  char cVar13;
  char in_OV;
  bool bVar14;
  undefined8 uVar15;
  uint *puStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  undefined4 uStack_34;
  uint auStack_30 [2];
  uint *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = param_4;
  if (param_1 != (uint *)0x0) {
    puVar1 = (uint *)FUN_0ca47568(param_1[4]);
    if (puVar1 == (uint *)0xffffffff) {
      piVar2 = (int *)FUN_0ca40254();
      return (uint *)-*piVar2;
    }
LAB_0ca4dce6:
    uVar6 = *param_1;
    *param_1 = uVar6 + 1;
    param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar6);
    return puVar1;
  }
  bVar14 = false;
  cVar12 = '\0';
  uVar11 = 0xca4dd0b;
  uVar15 = FUN_0ca3dfe4(0x2ccfd514,0x2e,0);
  puVar1 = (uint *)uVar15;
  if (cVar12 != '\0') {
    puVar1[0] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0xca4dcd5;
    puVar1[3] = 0xca4dc95;
    puVar1[4] = (uint)((ulonglong)uVar15 >> 0x20);
    return puVar1;
  }
  if (!bVar14 && in_OV == '\0') goto LAB_0ca4dce6;
  puStack_18 = &uStack_10;
  uStack_14 = uVar11;
  if ((puVar1 != (uint *)0x0) && (uVar6 = puVar1[6], uVar6 != 0)) {
    FUN_0ca47e70();
    puVar1 = (uint *)FUN_0ca47954(uVar6);
    FUN_0ca47e80(uVar6);
    return puVar1;
  }
  ppuVar10 = &puStack_18;
  uVar5 = 0;
  cVar12 = '\0';
  uVar15 = FUN_0ca3dfe4(0x2ccfd544);
  uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
  puVar9 = (uint *)uVar15;
  puVar1 = (uint *)0x0;
  if (cVar12 != '\0') {
    cVar12 = '\0';
    auStack_30[1] = 0;
    auStack_30[0] = param_4;
    if (puVar9 != (uint *)0x0) {
      uVar6 = puVar9[6];
      if (uVar6 != 0) {
        while (puVar3 = (uint *)FUN_0ca47704(uVar11,1,uVar5,uVar6), (int)puVar3 < 0) {
          piVar2 = (int *)FUN_0ca40254();
          if (*piVar2 != 4) {
            return (uint *)-*piVar2;
          }
          uVar6 = puVar9[6];
        }
        param_4 = *puVar9 + (int)puVar3;
        uVar6 = puVar9[1] + ((int)puVar3 >> 0x1f) + (uint)CARRY4(*puVar9,(uint)puVar3);
        goto LAB_0ca4dd92;
      }
      param_4 = 0;
      puVar1 = puVar9;
      unaff_r5 = uVar11;
    }
    uVar6 = 0;
    bVar14 = false;
    cVar13 = '\0';
    uVar11 = 0xca4dda7;
    uVar15 = FUN_0ca3dfe4(0x2ccfd544);
    puVar3 = (uint *)uVar15;
    if (cVar13 == '\0') {
      puVar9 = puVar1;
      if (!bVar14 && cVar12 == '\0') {
        return unaff_r8;
      }
LAB_0ca4dd92:
      *puVar9 = param_4;
      puVar9[1] = uVar6;
      return puVar3;
    }
    ppuVar10 = &puStack_40;
    puStack_40 = puVar1;
    uStack_3c = unaff_r5;
    puStack_38 = auStack_30;
    uStack_34 = uVar11;
    if ((puVar3 != (uint *)0x0) && (uVar6 = puVar3[6], puVar1 = puVar3, uVar6 != 0)) {
      while( true ) {
        iVar4 = FUN_0ca47a88((int)((ulonglong)uVar15 >> 0x20),uVar6);
        if ((uint *)(iVar4 + 1) != (uint *)0x0) {
          uVar6 = *puVar3;
          *puVar3 = uVar6 + 1;
          puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar6);
          return (uint *)(iVar4 + 1);
        }
        puVar1 = (uint *)FUN_0ca40254();
        if (*puVar1 != 4) break;
        uVar6 = puVar3[6];
      }
      return puVar1;
    }
  }
  cVar12 = '\0';
  uVar15 = FUN_0ca3dfe4(0x2ccfd544);
  uVar6 = (uint)((ulonglong)uVar15 >> 0x20);
  puVar9 = (uint *)uVar15;
  if (cVar12 != '\0') {
    ppuVar10[-1] = (uint *)ppuVar10;
    puVar9[2] = 0xca4ddad;
    puVar9[3] = 0xca4dd5d;
    if (*(int *)(uVar6 + 0x2c) == 0) {
      uVar7 = 0xca4a345;
    }
    else {
      uVar7 = 0xca4dd41;
      if ((*(ushort *)(uVar6 + 0x7c) & 0x100) == 0) {
        uVar7 = 0xca4a345;
      }
    }
    puVar9[5] = uVar7;
    puVar9[6] = uVar6;
    puVar9[0] = 0;
    puVar9[1] = 0;
    return puVar9;
  }
  pcVar8 = *(code **)(*(int *)(puVar1[6] + 0x14) + 0x14);
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(puVar1[6],0x50d,0);
  }
  return puVar9;
}


