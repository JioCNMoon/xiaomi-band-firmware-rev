// FUN_0c3f2380 @ 0xc3f2380  (thumb)

undefined4 FUN_0c3f2380(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  
  iVar11 = *param_1;
  uVar2 = FUN_0c453cb0(iVar11 + 0x80);
  iVar11 = FUN_0c43ede8(iVar11,uVar2,1);
  uVar20 = FUN_0c4abaac(param_3);
  iVar5 = (int)((ulonglong)uVar20 >> 0x20);
  iVar3 = (int)uVar20;
  if (iVar11 == iVar3) {
    return 0;
  }
  puVar8 = (undefined4 *)param_1[0x42];
  puVar17 = (undefined4 *)param_1[0x43];
  uVar6 = (uint)*(byte *)(param_2 + 3);
  uVar15 = param_2[1];
  uVar2 = param_2[2];
  if (uVar6 < 9) {
    iVar5 = 0x2cdaa058;
  }
  uVar9 = *param_2;
  if (uVar6 < 9) {
    uVar7 = *(undefined4 *)(iVar5 + uVar6 * 4);
  }
  else {
    uVar7 = 0x1c05e571;
  }
  if (puVar17 != puVar8) {
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[3] = param_2 + 3;
      puVar8[4] = iVar11;
      *puVar8 = uVar7;
      puVar8[7] = uVar2;
      puVar8[5] = iVar3;
      puVar8[2] = param_1;
      puVar8[6] = uVar15;
      puVar8[10] = uVar9;
      puVar8[1] = &UNK_0c3ec065;
      puVar8[8] = 1;
      *(undefined2 *)(puVar8 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar8 + 0xb);
    return 0;
  }
  puVar10 = (undefined4 *)param_1[0x41];
  uVar13 = (int)puVar17 - (int)puVar10;
  iVar5 = (int)uVar13 >> 2;
  uVar6 = iVar5 * -0x45d1745d + 1;
  if (0x5d1745d < uVar6) {
    FUN_0ca47fd4();
    puVar8 = puVar8 + 3;
    FUN_0c3f1730(puVar10,puVar8,iVar3);
    FUN_0c3f19b4(puVar10,puVar8,iVar3);
    FUN_0c3f1c38(puVar10,puVar8,iVar3);
    FUN_0c3f14b8(puVar10,puVar8,iVar3);
    if (puStack_40 == (uint *)0x0) {
      return 0;
    }
    if (puStack_3c != puStack_40) {
      do {
        while (puVar1 = puStack_3c + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puStack_3c = puVar1;
          if (puVar1 == puStack_40) goto LAB_0c3f1faa;
        }
        FUN_0c9c1eac(puStack_3c[-1],*puVar1 & 0xfffffffe);
        puStack_3c = puVar1;
      } while (puVar1 != puStack_40);
    }
LAB_0c3f1faa:
    FUN_0c9c1eac(puStack_40,iStack_38 - (int)puStack_40);
    return 0;
  }
  if (uVar13 < 0x7fffffbd) {
    if ((uint)(iVar5 * 0x745d1746) < uVar6) {
      iVar5 = uVar13 + 0x2c;
    }
    else {
      if (iVar5 * 0x745d1746 == 0) {
        iVar4 = 0;
        iVar5 = 0;
        goto LAB_0c3f245a;
      }
      iVar5 = iVar5 * 8;
    }
  }
  else {
    iVar5 = -4;
  }
  iVar4 = FUN_0c9c1e5c(iVar5);
  puVar10 = (undefined4 *)param_1[0x41];
  puVar8 = (undefined4 *)param_1[0x42];
  puVar17 = (undefined4 *)param_1[0x43];
  iVar5 = iVar5 + iVar4;
LAB_0c3f245a:
  puVar18 = (undefined4 *)(iVar4 + uVar13);
  if (puVar18 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar4 + uVar13) = uVar7;
    puVar18[3] = param_2 + 3;
    puVar18[4] = iVar11;
    puVar18[5] = iVar3;
    puVar18[6] = uVar15;
    puVar18[7] = uVar2;
    puVar18[2] = param_1;
    puVar18[10] = uVar9;
    puVar18[8] = 1;
    *(undefined2 *)(puVar18 + 9) = 0;
    puVar18[1] = &UNK_0c3ec065;
  }
  puVar12 = puVar18 + 0xb;
  puVar14 = puVar8;
  puVar16 = puVar18;
  if (puVar8 != puVar10) {
    do {
      puVar19 = puVar14 + -0xb;
      uVar2 = puVar14[-10];
      uVar15 = puVar14[-9];
      uVar9 = puVar14[-8];
      puVar16[-0xb] = *puVar19;
      puVar16[-10] = uVar2;
      puVar16[-9] = uVar15;
      puVar16[-8] = uVar9;
      uVar2 = puVar14[-6];
      uVar15 = puVar14[-5];
      uVar9 = puVar14[-4];
      puVar16[-7] = puVar14[-7];
      puVar16[-6] = uVar2;
      puVar16[-5] = uVar15;
      puVar16[-4] = uVar9;
      uVar2 = puVar14[-2];
      uVar15 = puVar14[-1];
      puVar16[-3] = puVar14[-3];
      puVar16[-2] = uVar2;
      puVar16[-1] = uVar15;
      puVar14 = puVar19;
      puVar16 = puVar16 + -0xb;
    } while (puVar10 != puVar19);
    puVar18 = puVar18 + (((uint)((int)puVar8 + (-0x2c - (int)puVar10)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar18;
  param_1[0x42] = (int)puVar12;
  param_1[0x43] = iVar5;
  if (puVar10 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(puVar10,(int)puVar17 - (int)puVar10);
  return 0;
}


