// FUN_0c599398 @ 0xc599398  (thumb)

void FUN_0c599398(int param_1,int param_2)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  uint *puVar15;
  ushort *puVar16;
  byte *pbVar17;
  undefined8 uStack_48;
  uint *puStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  
  if (1 < (ushort)(*(short *)(param_2 + 8) - 2U)) goto LAB_0c5993ac;
  puVar16 = *(ushort **)(param_2 + 0x10);
  uStack_48 = 0;
  uVar7 = (uint)*puVar16;
  puStack_40 = (uint *)0x0;
  if (uVar7 < 0xb) {
    uStack_38 = 0;
    puStack_30 = (undefined4 *)0x0;
    FUN_0c5986ec(param_1,&uStack_48,&uStack_38);
    goto LAB_0c5993ac;
  }
  uVar11 = uVar7 / 0xb;
  iVar12 = uVar11 * 0xc;
  puVar4 = (uint *)FUN_0c9c1e5c(iVar12,uVar7 * -0x45d1745d);
  puStack_40 = puVar4 + uVar11 * 3;
  puVar8 = puVar4;
  if (puVar4 == (uint *)0x0) {
    if (puStack_40 != (uint *)0xc) {
      puVar8 = (uint *)0xc;
      goto LAB_0c599432;
    }
  }
  else {
LAB_0c599432:
    do {
      puVar8[2] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 3;
    } while (puStack_40 != puVar8);
  }
  puVar8 = puVar4 + (((iVar12 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  uStack_48 = CONCAT44(puVar8,puVar4);
  iVar3 = uVar11 * 0xb;
  puVar5 = (undefined4 *)FUN_0c9c1e5c(iVar3);
  puStack_30 = (undefined4 *)((int)puVar5 + iVar3);
  puVar9 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    if (puStack_30 != (undefined4 *)0xb) {
      puVar9 = (undefined4 *)0xb;
      goto LAB_0c599488;
    }
  }
  else {
LAB_0c599488:
    do {
      puVar9[1] = 0;
      *puVar9 = 0;
      *(undefined4 *)((int)puVar9 + 7) = 0;
      puVar9 = (undefined4 *)((int)puVar9 + 0xb);
    } while (puStack_30 != puVar9);
  }
  iVar13 = 2;
  pbVar14 = (byte *)((int)puVar4 + 1);
  uVar7 = 0;
  uStack_38 = CONCAT44(puStack_30,puVar5);
  do {
    iVar6 = (int)puVar16 + iVar13;
    FUN_0c560944(iVar6,pbVar14 + -1);
    uVar10 = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)((int)puVar5 + iVar13 + -2) = *(undefined4 *)((int)puVar16 + iVar13);
    *(undefined4 *)((int)puVar5 + iVar13 + 2) = uVar10;
    uVar1 = *(undefined2 *)(iVar6 + 8);
    *(undefined1 *)((int)puVar5 + iVar13 + 8) = *(undefined1 *)(iVar6 + 10);
    bVar2 = pbVar14[-1];
    *(undefined2 *)((int)puVar5 + iVar13 + 6) = uVar1;
    pbVar17 = pbVar14;
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      pbVar17 = *(byte **)(pbVar14 + 7);
    }
    FUN_0ca4ef40(6,0,0x2cc36210,0x2cc35ea8,*(undefined4 *)((int)puVar16 + iVar13),pbVar17);
    uVar7 = uVar7 + 1;
    pbVar14 = pbVar14 + 0xc;
    iVar13 = iVar13 + 0xb;
  } while (uVar7 < uVar11);
  FUN_0c5986ec(param_1,&uStack_48,&uStack_38);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar5,iVar3);
  }
  if (puVar4 != (uint *)0x0) {
    while (puVar15 = puVar8, puVar4 != puVar8) {
      while (puVar8 = puVar15 + -3, (int)((uint)(byte)*puVar8 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar15[-1],*puVar8 & 0xfffffffe);
        puVar15 = puVar8;
        if (puVar4 == puVar8) goto LAB_0c599532;
      }
    }
LAB_0c599532:
    FUN_0c9c1eac(puVar4,iVar12);
  }
LAB_0c5993ac:
  if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 0x38)) {
    *(undefined1 *)(param_1 + 0x220) = 1;
  }
  if (*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x44)) {
    *(undefined1 *)(param_1 + 0x221) = 1;
  }
  return;
}


