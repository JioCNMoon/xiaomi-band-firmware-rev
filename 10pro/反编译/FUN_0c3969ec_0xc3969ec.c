// FUN_0c3969ec @ 0xc3969ec  (thumb)

void FUN_0c3969ec(int *param_1)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int iVar15;
  byte *pbVar16;
  uint *puVar17;
  ushort *puVar18;
  bool bVar19;
  uint *puStack_98;
  uint *puStack_94;
  uint *puStack_90;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int aiStack_30 [5];
  
  uVar8 = uRam200cc584;
  param_1[0x13] = param_1[0x12];
  *(undefined1 *)((int)param_1 + 0x2d1) = 0;
  FUN_0c36f73c(uVar8,&UNK_0c4555e9,param_1 + 0x12,1);
  FUN_0c130d20(6,0x2cb76df0,0x2cb767a4,(param_1[0x13] - param_1[0x12]) * -0x45d1745d);
  iVar7 = param_1[0x12];
  uVar9 = param_1[0x13];
  if ((int)(uVar9 - iVar7) < 1) {
    iVar11 = (uVar9 - iVar7) * -0x45d1745d;
  }
  else {
    iVar15 = 0;
    do {
      FUN_0c130d20(6,0x2cb76e10,0x2cb767a4,iVar15);
      iVar7 = param_1[0x12];
      uVar9 = param_1[0x13];
      iVar11 = (uVar9 - iVar7) * -0x45d1745d;
      iVar15 = iVar15 + 1;
    } while ((int)(iVar15 + (uVar9 - iVar7) * 0x45d1745d) < 0 != SBORROW4(iVar15,iVar11));
  }
  if (iVar7 + 0x6eU < uVar9) {
    iVar11 = 0x6e;
    param_1[0x16] = iVar7 + 0x6eU;
LAB_0c396a76:
    iStack_44 = iVar7;
    iVar7 = FUN_0c689664(iVar11);
    iStack_40 = iVar7;
    iStack_38 = iVar11 + iVar7;
    func_0x0c4c8db0(iVar7,iStack_44,iVar11);
    iStack_3c = iVar11 + iVar7;
LAB_0c396a90:
    iVar11 = iStack_3c;
    aiStack_30[2] = 0;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    iVar3 = FUN_0c3949e4(&iStack_40,aiStack_30,0x48);
    iVar15 = aiStack_30[0];
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb76e5c,0x2cb767a4,0);
      uVar8 = extraout_r1_00;
      iVar15 = aiStack_30[0];
    }
    else {
      FUN_0c9fdc5c(param_1[6],10,aiStack_30[0]);
      FUN_0c130d20(3,0x2cb76e34,0x2cb767a4);
      uVar8 = extraout_r1;
    }
    iVar3 = FUN_0c1245e8(param_1[0x20],uVar8,1,0);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cb76e8c,0x2cb767a4);
    }
    else {
      FUN_0c130d20(3,0x2cb76e74,0x2cb767a4);
    }
    if (iVar15 != 0) {
      FUN_0c688864(iVar15,aiStack_30[2] - iVar15);
    }
    if (iVar7 != 0) {
      FUN_0c688864(iVar7,iVar11 - iVar7);
    }
    return;
  }
  iVar11 = iVar11 * 0xb;
  iVar15 = iVar7 + iVar11;
  iStack_40 = 0;
  iStack_3c = 0;
  param_1[0x16] = iVar15;
  iStack_38 = 0;
  if (iVar11 == 0) {
    iVar7 = 0;
    goto LAB_0c396a90;
  }
  if (-1 < iVar11) goto LAB_0c396a76;
  heapcheck();
  *param_1 = iVar15;
  param_1[1] = (int)auStack_48;
  *(char *)((int)(param_1 + 2) + (int)auStack_48) = (char)extraout_r1_01;
  *(int *)(iVar11 + 0x78) = iVar11;
  uStack_70 = uRam0000005c >> 0x11;
  uStack_74 = *(undefined4 *)(*(ushort *)(iVar11 + 0x1c) + 100);
  iVar7 = *(int *)(iVar15 + 0x60);
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  if (1 < (ushort)(*(short *)(extraout_r1_01 + 8) - 2U)) goto LAB_0c396b98;
  puVar18 = *(ushort **)(extraout_r1_01 + 0x10);
  puStack_98 = (uint *)0x0;
  puStack_94 = (uint *)0x0;
  uVar9 = (uint)*puVar18;
  puStack_90 = (uint *)0x0;
  puStack_68 = auStack_48;
  if (uVar9 < 7) {
    puStack_88 = (undefined4 *)0x0;
    puStack_84 = (undefined4 *)0x0;
    puStack_80 = (undefined4 *)0x0;
    FUN_0c130d20(7,0x2cb76ea4,0x2cb767a4);
    FUN_0c395a08(iVar7,&puStack_98,&puStack_88);
    goto LAB_0c396b98;
  }
  uVar12 = uVar9 / 7 + (uVar9 - uVar9 / 7 >> 1) >> 2;
  iVar11 = uVar12 * 0xc;
  puVar4 = (uint *)FUN_0c689664(iVar11,uVar9 * 0x24924925);
  puStack_90 = puVar4 + uVar12 * 3;
  puVar13 = puVar4;
  if (puVar4 == (uint *)0x0) {
    if (puStack_90 != (uint *)0xc) {
      puVar13 = (uint *)0xc;
      goto LAB_0c396c2c;
    }
  }
  else {
LAB_0c396c2c:
    do {
      puVar13[2] = 0;
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13 = puVar13 + 3;
    } while (puStack_90 != puVar13);
  }
  puVar13 = puVar4 + (((iVar11 - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
  iVar15 = uVar12 * 7;
  puStack_98 = puVar4;
  puStack_94 = puVar13;
  puVar5 = (undefined4 *)FUN_0c689664(iVar15);
  puStack_84 = (undefined4 *)((int)puVar5 + iVar15);
  puVar14 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    if (puStack_84 != (undefined4 *)0x7) {
      puVar14 = (undefined4 *)0x7;
      goto LAB_0c396c7c;
    }
  }
  else {
LAB_0c396c7c:
    do {
      *puVar14 = 0;
      *(undefined4 *)((int)puVar14 + 3) = 0;
      puVar14 = (undefined4 *)((int)puVar14 + 7);
    } while (puStack_84 != puVar14);
  }
  iVar3 = 2;
  uVar9 = 0;
  puStack_88 = puVar5;
  puStack_80 = puStack_84;
  FUN_0c130d20(7,0x2cb76ea4,0x2cb767a4,uVar12);
  pbVar16 = (byte *)((int)puVar4 + 1);
  do {
    iVar6 = (int)puVar18 + iVar3;
    FUN_0c36eff4(iVar6,pbVar16 + -1);
    *(undefined4 *)((int)puVar5 + iVar3 + -2) = *(undefined4 *)((int)puVar18 + iVar3);
    uVar1 = *(undefined2 *)(iVar6 + 4);
    *(undefined1 *)((int)puVar5 + iVar3 + 4) = *(undefined1 *)(iVar6 + 6);
    bVar2 = pbVar16[-1];
    *(undefined2 *)((int)puVar5 + iVar3 + 2) = uVar1;
    pbVar10 = (byte *)((uint)bVar2 << 0x1f);
    bVar19 = (int)pbVar10 < 0;
    if (bVar19) {
      pbVar10 = *(byte **)(pbVar16 + 7);
    }
    if (!bVar19) {
      pbVar10 = pbVar16;
    }
    FUN_0c130d20(7,0x2cb76ec4,0x2cb767a4,*(undefined4 *)((int)puVar18 + iVar3),pbVar10);
    uVar9 = uVar9 + 1;
    pbVar16 = pbVar16 + 0xc;
    iVar3 = iVar3 + 7;
  } while (uVar9 < uVar12);
  FUN_0c395a08(iVar7,&puStack_98,&puStack_88);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c688864(puVar5,iVar15);
  }
  if (puVar4 != (uint *)0x0) {
    while (puVar17 = puVar13, puVar4 != puVar13) {
      while (puVar13 = puVar17 + -3, (int)((uint)(byte)*puVar13 << 0x1f) < 0) {
        FUN_0c688864(puVar17[-1],*puVar13 & 0xfffffffe);
        puVar17 = puVar13;
        if (puVar4 == puVar13) goto LAB_0c396d24;
      }
    }
LAB_0c396d24:
    FUN_0c688864(puVar4,iVar11);
  }
LAB_0c396b98:
  if (*(int *)(iVar7 + 0x1c) != *(int *)(iVar7 + 0x20)) {
    *(undefined1 *)(iVar7 + 0x1ac) = 1;
  }
  if (*(int *)(iVar7 + 0x28) != *(int *)(iVar7 + 0x2c)) {
    *(undefined1 *)(iVar7 + 0x1ad) = 1;
  }
  return;
}


