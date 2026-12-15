// FUN_0c3f2544 @ 0xc3f2544  (thumb)

undefined4 FUN_0c3f2544(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined8 uVar24;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  
  uVar12 = param_1[0x3a];
  if (uVar12 != 0) {
    uVar23 = uVar12 - 1;
    if ((uVar12 & uVar23) == 0) {
      uVar20 = uVar23 & 0x2000;
      iVar7 = uVar20 << 2;
    }
    else if (uVar12 < 0x2001) {
      uVar20 = 0x2000 - uVar12 * (0x2000 / uVar12);
      iVar7 = uVar20 * 4;
    }
    else {
      iVar7 = 0x8000;
      uVar20 = 0x2000;
    }
    if ((*(int **)(param_1[0x39] + iVar7) != (int *)0x0) &&
       (piVar10 = (int *)**(int **)(param_1[0x39] + iVar7), piVar10 != (int *)0x0)) {
      if ((uVar12 & uVar23) == 0) {
        do {
          if (piVar10[1] == 0x2000) {
            if (piVar10[2] == 0x2000) goto LAB_0c3f25a6;
          }
          else if (uVar20 != (uVar23 & piVar10[1])) {
            return 1;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
      else {
        uVar23 = piVar10[1];
        if (uVar23 == 0x2000) goto LAB_0c3f259e;
        while( true ) {
          if (uVar12 <= uVar23) {
            uVar23 = uVar23 - uVar12 * (uVar23 / uVar12);
          }
          if (uVar20 != uVar23) break;
          while( true ) {
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return 1;
            }
            uVar23 = piVar10[1];
            if (uVar23 != 0x2000) break;
LAB_0c3f259e:
            if (piVar10[2] == 0x2000) goto LAB_0c3f25a6;
          }
        }
      }
    }
  }
  return 1;
LAB_0c3f25a6:
  iVar7 = *param_1;
  uVar2 = FUN_0c453cb0(iVar7 + 0x80);
  iVar7 = FUN_0c43ede8(iVar7,uVar2,1);
  uVar24 = FUN_0c4abaac(param_2);
  iVar6 = (int)((ulonglong)uVar24 >> 0x20);
  iVar3 = (int)uVar24;
  if (iVar7 == iVar3) {
    return 0;
  }
  puVar11 = (undefined4 *)param_1[0x42];
  puVar19 = (undefined4 *)param_1[0x43];
  uVar12 = (uint)*(byte *)(piVar10 + 6);
  iVar17 = piVar10[4];
  iVar4 = piVar10[5];
  if (uVar12 < 9) {
    iVar6 = 0x2cdaa058;
  }
  iVar13 = piVar10[3];
  if (uVar12 < 9) {
    uVar2 = *(undefined4 *)(iVar6 + uVar12 * 4);
  }
  else {
    uVar2 = 0x1c05e571;
  }
  if (puVar19 != puVar11) {
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[3] = piVar10 + 6;
      puVar11[4] = iVar7;
      *puVar11 = uVar2;
      puVar11[7] = iVar4;
      puVar11[5] = iVar3;
      puVar11[2] = param_1;
      puVar11[6] = iVar17;
      puVar11[10] = iVar13;
      puVar11[1] = &UNK_0c3ec065;
      puVar11[8] = 1;
      *(undefined2 *)(puVar11 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar11 + 0xb);
    return 0;
  }
  puVar14 = (undefined4 *)param_1[0x41];
  uVar23 = (int)puVar19 - (int)puVar14;
  iVar6 = (int)uVar23 >> 2;
  uVar12 = iVar6 * -0x45d1745d + 1;
  if (0x5d1745d < uVar12) {
    FUN_0ca47fd4();
    puVar11 = puVar11 + 3;
    FUN_0c3f1730(puVar14,puVar11,iVar3);
    FUN_0c3f19b4(puVar14,puVar11,iVar3);
    FUN_0c3f1c38(puVar14,puVar11,iVar3);
    FUN_0c3f14b8(puVar14,puVar11,iVar3);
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
  if (uVar23 < 0x7fffffbd) {
    if ((uint)(iVar6 * 0x745d1746) < uVar12) {
      iVar6 = uVar23 + 0x2c;
    }
    else {
      if (iVar6 * 0x745d1746 == 0) {
        iVar5 = 0;
        iVar6 = 0;
        goto LAB_0c3f245a;
      }
      iVar6 = iVar6 * 8;
    }
  }
  else {
    iVar6 = -4;
  }
  iVar5 = FUN_0c9c1e5c(iVar6);
  puVar14 = (undefined4 *)param_1[0x41];
  puVar11 = (undefined4 *)param_1[0x42];
  puVar19 = (undefined4 *)param_1[0x43];
  iVar6 = iVar6 + iVar5;
LAB_0c3f245a:
  puVar21 = (undefined4 *)(iVar5 + uVar23);
  if (puVar21 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar5 + uVar23) = uVar2;
    puVar21[3] = piVar10 + 6;
    puVar21[4] = iVar7;
    puVar21[5] = iVar3;
    puVar21[6] = iVar17;
    puVar21[7] = iVar4;
    puVar21[2] = param_1;
    puVar21[10] = iVar13;
    puVar21[8] = 1;
    *(undefined2 *)(puVar21 + 9) = 0;
    puVar21[1] = &UNK_0c3ec065;
  }
  puVar15 = puVar21 + 0xb;
  puVar16 = puVar11;
  puVar18 = puVar21;
  if (puVar11 != puVar14) {
    do {
      puVar22 = puVar16 + -0xb;
      uVar2 = puVar16[-10];
      uVar8 = puVar16[-9];
      uVar9 = puVar16[-8];
      puVar18[-0xb] = *puVar22;
      puVar18[-10] = uVar2;
      puVar18[-9] = uVar8;
      puVar18[-8] = uVar9;
      uVar2 = puVar16[-6];
      uVar8 = puVar16[-5];
      uVar9 = puVar16[-4];
      puVar18[-7] = puVar16[-7];
      puVar18[-6] = uVar2;
      puVar18[-5] = uVar8;
      puVar18[-4] = uVar9;
      uVar2 = puVar16[-2];
      uVar8 = puVar16[-1];
      puVar18[-3] = puVar16[-3];
      puVar18[-2] = uVar2;
      puVar18[-1] = uVar8;
      puVar16 = puVar22;
      puVar18 = puVar18 + -0xb;
    } while (puVar14 != puVar22);
    puVar21 = puVar21 + (((uint)((int)puVar11 + (-0x2c - (int)puVar14)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar21;
  param_1[0x42] = (int)puVar15;
  param_1[0x43] = iVar6;
  if (puVar14 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(puVar14,(int)puVar19 - (int)puVar14);
  return 0;
}


