// FUN_0c396b84 @ 0xc396b84  (thumb)

void FUN_0c396b84(int param_1,int param_2)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int iVar13;
  byte *pbVar14;
  uint *puVar15;
  ushort *puVar16;
  bool bVar17;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  
  if (1 < (ushort)(*(short *)(param_2 + 8) - 2U)) goto LAB_0c396b98;
  puVar16 = *(ushort **)(param_2 + 0x10);
  puStack_48 = (uint *)0x0;
  puStack_44 = (uint *)0x0;
  uVar7 = (uint)*puVar16;
  puStack_40 = (uint *)0x0;
  if (uVar7 < 7) {
    puStack_38 = (undefined4 *)0x0;
    puStack_34 = (undefined4 *)0x0;
    puStack_30 = (undefined4 *)0x0;
    FUN_0c130d20(7,0x2cb76ea4,0x2cb767a4);
    FUN_0c395a08(param_1,&puStack_48,&puStack_38);
    goto LAB_0c396b98;
  }
  uVar9 = uVar7 / 7 + (uVar7 - uVar7 / 7 >> 1) >> 2;
  iVar10 = uVar9 * 0xc;
  puVar4 = (uint *)FUN_0c689664(iVar10,uVar7 * 0x24924925);
  puStack_40 = puVar4 + uVar9 * 3;
  puVar11 = puVar4;
  if (puVar4 == (uint *)0x0) {
    if (puStack_40 != (uint *)0xc) {
      puVar11 = (uint *)0xc;
      goto LAB_0c396c2c;
    }
  }
  else {
LAB_0c396c2c:
    do {
      puVar11[2] = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11 = puVar11 + 3;
    } while (puStack_40 != puVar11);
  }
  puVar11 = puVar4 + (((iVar10 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  iVar3 = uVar9 * 7;
  puStack_48 = puVar4;
  puStack_44 = puVar11;
  puVar5 = (undefined4 *)FUN_0c689664(iVar3);
  puStack_34 = (undefined4 *)((int)puVar5 + iVar3);
  puVar12 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    if (puStack_34 != (undefined4 *)0x7) {
      puVar12 = (undefined4 *)0x7;
      goto LAB_0c396c7c;
    }
  }
  else {
LAB_0c396c7c:
    do {
      *puVar12 = 0;
      *(undefined4 *)((int)puVar12 + 3) = 0;
      puVar12 = (undefined4 *)((int)puVar12 + 7);
    } while (puStack_34 != puVar12);
  }
  iVar13 = 2;
  uVar7 = 0;
  puStack_38 = puVar5;
  puStack_30 = puStack_34;
  FUN_0c130d20(7,0x2cb76ea4,0x2cb767a4,uVar9);
  pbVar14 = (byte *)((int)puVar4 + 1);
  do {
    iVar6 = (int)puVar16 + iVar13;
    FUN_0c36eff4(iVar6,pbVar14 + -1);
    *(undefined4 *)((int)puVar5 + iVar13 + -2) = *(undefined4 *)((int)puVar16 + iVar13);
    uVar1 = *(undefined2 *)(iVar6 + 4);
    *(undefined1 *)((int)puVar5 + iVar13 + 4) = *(undefined1 *)(iVar6 + 6);
    bVar2 = pbVar14[-1];
    *(undefined2 *)((int)puVar5 + iVar13 + 2) = uVar1;
    pbVar8 = (byte *)((uint)bVar2 << 0x1f);
    bVar17 = (int)pbVar8 < 0;
    if (bVar17) {
      pbVar8 = *(byte **)(pbVar14 + 7);
    }
    if (!bVar17) {
      pbVar8 = pbVar14;
    }
    FUN_0c130d20(7,0x2cb76ec4,0x2cb767a4,*(undefined4 *)((int)puVar16 + iVar13),pbVar8);
    uVar7 = uVar7 + 1;
    pbVar14 = pbVar14 + 0xc;
    iVar13 = iVar13 + 7;
  } while (uVar7 < uVar9);
  FUN_0c395a08(param_1,&puStack_48,&puStack_38);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c688864(puVar5,iVar3);
  }
  if (puVar4 != (uint *)0x0) {
    while (puVar15 = puVar11, puVar4 != puVar11) {
      while (puVar11 = puVar15 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
        FUN_0c688864(puVar15[-1],*puVar11 & 0xfffffffe);
        puVar15 = puVar11;
        if (puVar4 == puVar11) goto LAB_0c396d24;
      }
    }
LAB_0c396d24:
    FUN_0c688864(puVar4,iVar10);
  }
LAB_0c396b98:
  if (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x20)) {
    *(undefined1 *)(param_1 + 0x1ac) = 1;
  }
  if (*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x2c)) {
    *(undefined1 *)(param_1 + 0x1ad) = 1;
  }
  return;
}


