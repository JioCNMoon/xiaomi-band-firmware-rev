// FUN_0c396d68 @ 0xc396d68  (thumb)

void FUN_0c396d68(int param_1,int param_2)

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
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  uint *puVar16;
  ushort *puVar17;
  bool bVar18;
  undefined8 uStack_48;
  uint *puStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  
  if (1 < (ushort)(*(short *)(param_2 + 8) - 2U)) goto LAB_0c396d7c;
  puVar17 = *(ushort **)(param_2 + 0x10);
  uStack_48 = 0;
  uVar7 = (uint)*puVar17;
  puStack_40 = (uint *)0x0;
  if (uVar7 < 0xb) {
    uStack_38 = 0;
    puStack_30 = (undefined4 *)0x0;
    FUN_0c395f68(param_1,&uStack_48,&uStack_38);
    goto LAB_0c396d7c;
  }
  uVar12 = uVar7 / 0xb;
  iVar13 = uVar12 * 0xc;
  puVar4 = (uint *)FUN_0c689664(iVar13,uVar7 * -0x45d1745d);
  puStack_40 = puVar4 + uVar12 * 3;
  puVar8 = puVar4;
  if (puVar4 == (uint *)0x0) {
    if (puStack_40 != (uint *)0xc) {
      puVar8 = (uint *)0xc;
      goto LAB_0c396e02;
    }
  }
  else {
LAB_0c396e02:
    do {
      puVar8[2] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 3;
    } while (puStack_40 != puVar8);
  }
  puVar8 = puVar4 + (((iVar13 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  uStack_48 = CONCAT44(puVar8,puVar4);
  iVar3 = uVar12 * 0xb;
  puVar5 = (undefined4 *)FUN_0c689664(iVar3);
  puStack_30 = (undefined4 *)((int)puVar5 + iVar3);
  puVar9 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    if (puStack_30 != (undefined4 *)0xb) {
      puVar9 = (undefined4 *)0xb;
      goto LAB_0c396e58;
    }
  }
  else {
LAB_0c396e58:
    do {
      puVar9[1] = 0;
      *puVar9 = 0;
      *(undefined4 *)((int)puVar9 + 7) = 0;
      puVar9 = (undefined4 *)((int)puVar9 + 0xb);
    } while (puStack_30 != puVar9);
  }
  iVar14 = 2;
  uVar7 = 0;
  uStack_38 = CONCAT44(puStack_30,puVar5);
  pbVar15 = (byte *)((int)puVar4 + 1);
  do {
    iVar6 = (int)puVar17 + iVar14;
    page_categories(iVar6,pbVar15 + -1);
    uVar10 = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)((int)puVar5 + iVar14 + -2) = *(undefined4 *)((int)puVar17 + iVar14);
    *(undefined4 *)((int)puVar5 + iVar14 + 2) = uVar10;
    uVar1 = *(undefined2 *)(iVar6 + 8);
    *(undefined1 *)((int)puVar5 + iVar14 + 8) = *(undefined1 *)(iVar6 + 10);
    bVar2 = pbVar15[-1];
    *(undefined2 *)((int)puVar5 + iVar14 + 6) = uVar1;
    pbVar11 = (byte *)((uint)bVar2 << 0x1f);
    bVar18 = (int)pbVar11 < 0;
    if (bVar18) {
      pbVar11 = *(byte **)(pbVar15 + 7);
    }
    if (!bVar18) {
      pbVar11 = pbVar15;
    }
    FUN_0c130d20(6,0x2cb76ec4,0x2cb767a4,*(undefined4 *)((int)puVar17 + iVar14),pbVar11);
    uVar7 = uVar7 + 1;
    pbVar15 = pbVar15 + 0xc;
    iVar14 = iVar14 + 0xb;
  } while (uVar7 < uVar12);
  FUN_0c395f68(param_1,&uStack_48,&uStack_38);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c688864(puVar5,iVar3);
  }
  if (puVar4 != (uint *)0x0) {
    while (puVar16 = puVar8, puVar4 != puVar8) {
      while (puVar8 = puVar16 + -3, (int)((uint)(byte)*puVar8 << 0x1f) < 0) {
        FUN_0c688864(puVar16[-1],*puVar8 & 0xfffffffe);
        puVar16 = puVar8;
        if (puVar4 == puVar8) goto LAB_0c396efa;
      }
    }
LAB_0c396efa:
    FUN_0c688864(puVar4,iVar13);
  }
LAB_0c396d7c:
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x40)) {
    *(undefined1 *)(param_1 + 0x2d0) = 1;
  }
  if (*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x4c)) {
    *(undefined1 *)(param_1 + 0x2d1) = 1;
  }
  return;
}


