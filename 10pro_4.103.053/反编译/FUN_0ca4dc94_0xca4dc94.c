// FUN_0ca4dc94 @ 0xca4dc94  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4de3e) */
/* WARNING: Removing unreachable block (ram,0x0ca4de92) */
/* WARNING: Removing unreachable block (ram,0x0ca4de5e) */
/* WARNING: Removing unreachable block (ram,0x0ca4d954) */
/* WARNING: Removing unreachable block (ram,0x0ca4d992) */
/* WARNING: Removing unreachable block (ram,0x0ca4d66a) */

uint * FUN_0ca4dc94(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 unaff_r5;
  uint *unaff_r8;
  uint **ppuVar10;
  undefined4 uVar11;
  char cVar12;
  char cVar13;
  bool bVar14;
  undefined8 uVar15;
  uint *puStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  uint auStack_40 [2];
  uint *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_10 = param_4;
  if (param_1 != (uint *)0x0) {
    puVar1 = (uint *)FUN_0ca47178(param_2,param_3,1,param_1[4]);
    if (-1 < (int)puVar1) {
      uVar7 = *param_1;
      *param_1 = uVar7 + (int)puVar1;
      param_1[1] = param_1[1] + (uint)CARRY4(uVar7,(uint)puVar1);
      return puVar1;
    }
    piVar2 = (int *)FUN_0ca40254();
    return (uint *)-*piVar2;
  }
  cVar12 = '\0';
  uVar11 = 0xca4dcd1;
  puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfd514,0x4a,0);
  if (cVar12 == '\0') {
LAB_0ca4dcfc:
    return (uint *)-(int)puVar1;
  }
  cVar12 = '\0';
  uStack_20 = param_4;
  puStack_1c = param_1;
  puStack_18 = &uStack_10;
  uStack_14 = uVar11;
  if (puVar1 != (uint *)0x0) {
    puVar3 = (uint *)FUN_0ca47568(puVar1[4]);
    if (puVar3 == (uint *)0xffffffff) {
      piVar2 = (int *)FUN_0ca40254();
      puVar1 = (uint *)*piVar2;
      goto LAB_0ca4dcfc;
    }
LAB_0ca4dce6:
    uVar7 = *puVar1;
    *puVar1 = uVar7 + 1;
    puVar1[1] = puVar1[1] + (uint)(0xfffffffe < uVar7);
    return puVar3;
  }
  bVar14 = false;
  cVar13 = '\0';
  uVar11 = 0xca4dd0b;
  uVar15 = FUN_0ca3dfe4(0x2ccfd514,0x2e,0);
  puVar3 = (uint *)uVar15;
  if (cVar13 != '\0') {
    puVar3[0] = 0;
    puVar3[1] = 0;
    puVar3[2] = 0xca4dcd5;
    puVar3[3] = 0xca4dc95;
    puVar3[4] = (uint)((ulonglong)uVar15 >> 0x20);
    return puVar3;
  }
  if (!bVar14 && cVar12 == '\0') goto LAB_0ca4dce6;
  puStack_28 = &uStack_20;
  uStack_24 = uVar11;
  if ((puVar3 != (uint *)0x0) && (uVar7 = puVar3[6], uVar7 != 0)) {
    FUN_0ca47e70();
    puVar1 = (uint *)FUN_0ca47954(uVar7);
    FUN_0ca47e80(uVar7);
    return puVar1;
  }
  ppuVar10 = &puStack_28;
  uVar6 = 0;
  cVar12 = '\0';
  uVar15 = FUN_0ca3dfe4(0x2ccfd544);
  uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
  puVar3 = (uint *)uVar15;
  puVar1 = (uint *)0x0;
  if (cVar12 != '\0') {
    cVar12 = '\0';
    auStack_40[1] = 0;
    auStack_40[0] = param_4;
    if (puVar3 != (uint *)0x0) {
      uVar7 = puVar3[6];
      if (uVar7 != 0) {
        while (puVar4 = (uint *)FUN_0ca47704(uVar11,1,uVar6,uVar7), (int)puVar4 < 0) {
          piVar2 = (int *)FUN_0ca40254();
          if (*piVar2 != 4) {
            return (uint *)-*piVar2;
          }
          uVar7 = puVar3[6];
        }
        param_4 = *puVar3 + (int)puVar4;
        uVar7 = puVar3[1] + ((int)puVar4 >> 0x1f) + (uint)CARRY4(*puVar3,(uint)puVar4);
        goto LAB_0ca4dd92;
      }
      param_4 = 0;
      puVar1 = puVar3;
      unaff_r5 = uVar11;
    }
    uVar7 = 0;
    bVar14 = false;
    cVar13 = '\0';
    uVar11 = 0xca4dda7;
    uVar15 = FUN_0ca3dfe4(0x2ccfd544);
    puVar4 = (uint *)uVar15;
    if (cVar13 == '\0') {
      puVar3 = puVar1;
      if (!bVar14 && cVar12 == '\0') {
        return unaff_r8;
      }
LAB_0ca4dd92:
      *puVar3 = param_4;
      puVar3[1] = uVar7;
      return puVar4;
    }
    ppuVar10 = &puStack_50;
    puStack_50 = puVar1;
    uStack_4c = unaff_r5;
    puStack_48 = auStack_40;
    uStack_44 = uVar11;
    if ((puVar4 != (uint *)0x0) && (uVar7 = puVar4[6], puVar1 = puVar4, uVar7 != 0)) {
      while( true ) {
        iVar5 = FUN_0ca47a88((int)((ulonglong)uVar15 >> 0x20),uVar7);
        if ((uint *)(iVar5 + 1) != (uint *)0x0) {
          uVar7 = *puVar4;
          *puVar4 = uVar7 + 1;
          puVar4[1] = puVar4[1] + (uint)(0xfffffffe < uVar7);
          return (uint *)(iVar5 + 1);
        }
        puVar1 = (uint *)FUN_0ca40254();
        if (*puVar1 != 4) break;
        uVar7 = puVar4[6];
      }
      return puVar1;
    }
  }
  cVar12 = '\0';
  uVar15 = FUN_0ca3dfe4(0x2ccfd544);
  uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
  puVar3 = (uint *)uVar15;
  if (cVar12 != '\0') {
    ppuVar10[-1] = (uint *)ppuVar10;
    puVar3[2] = 0xca4ddad;
    puVar3[3] = 0xca4dd5d;
    if (*(int *)(uVar7 + 0x2c) == 0) {
      uVar8 = 0xca4a345;
    }
    else {
      uVar8 = 0xca4dd41;
      if ((*(ushort *)(uVar7 + 0x7c) & 0x100) == 0) {
        uVar8 = 0xca4a345;
      }
    }
    puVar3[5] = uVar8;
    puVar3[6] = uVar7;
    puVar3[0] = 0;
    puVar3[1] = 0;
    return puVar3;
  }
  pcVar9 = *(code **)(*(int *)(puVar1[6] + 0x14) + 0x14);
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(puVar1[6],0x50d,0);
  }
  return puVar3;
}


