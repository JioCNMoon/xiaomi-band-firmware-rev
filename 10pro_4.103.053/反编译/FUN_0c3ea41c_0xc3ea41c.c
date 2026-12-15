// FUN_0c3ea41c @ 0xc3ea41c  (thumb)

undefined4 FUN_0c3ea41c(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  
  uVar1 = param_3 - 1;
  if ((uVar1 & param_3) == 0) {
    uVar6 = uVar1 & 1;
    piVar9 = *(int **)(param_1[0x39] + uVar6 * 4);
  }
  else {
    uVar6 = param_3 - 1;
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    piVar9 = *(int **)(param_1[0x39] + uVar6 * 4);
  }
  if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
    if ((uVar1 & param_3) == 0) {
      do {
        if (piVar9[1] == 1) {
          if (piVar9[2] == 1) goto LAB_0c3ea47a;
        }
        else if (uVar6 != (piVar9[1] & uVar1)) {
          return 1;
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
    else {
      uVar1 = piVar9[1];
      if (uVar1 == 1) goto LAB_0c3ea470;
      while( true ) {
        if (param_3 <= uVar1) {
          uVar1 = uVar1 - param_3 * (uVar1 / param_3);
        }
        if (uVar6 != uVar1) break;
        while( true ) {
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) {
            return 1;
          }
          uVar1 = piVar9[1];
          if (uVar1 != 1) break;
LAB_0c3ea470:
          if (piVar9[2] == 1) goto LAB_0c3ea47a;
        }
      }
    }
  }
  return 1;
LAB_0c3ea47a:
  iVar16 = *param_1;
  uVar2 = func_0x0c596de8(*(undefined4 *)(iVar16 + 8));
  iVar16 = FUN_0c43ede8(iVar16,uVar2);
  iVar3 = FUN_0c4abaac(param_2);
  if (iVar16 == iVar3) {
    return 0;
  }
  puVar12 = (undefined4 *)param_1[0x42];
  puVar21 = (undefined4 *)param_1[0x43];
  iVar7 = piVar9[3];
  if (*(byte *)(piVar9 + 6) < 9) {
    uVar2 = *(undefined4 *)((uint)*(byte *)(piVar9 + 6) * 4 + 0x2cdaa058);
  }
  else {
    uVar2 = 0x1c05e571;
  }
  iVar10 = piVar9[4];
  iVar4 = piVar9[5];
  if (puVar12 != puVar21) {
    if (puVar12 != (undefined4 *)0x0) {
      puVar12[6] = iVar10;
      *puVar12 = uVar2;
      puVar12[10] = iVar7;
      puVar12[7] = iVar4;
      puVar12[3] = piVar9 + 6;
      puVar12[4] = iVar16;
      puVar12[5] = iVar3;
      puVar12[2] = param_1;
      puVar12[1] = &UNK_0c3ec01d;
      puVar12[8] = 1;
      *(undefined2 *)(puVar12 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar12 + 0xb);
    return 0;
  }
  puVar20 = (undefined4 *)param_1[0x41];
  uVar6 = (int)puVar12 - (int)puVar20;
  iVar14 = (int)uVar6 >> 2;
  uVar1 = iVar14 * -0x45d1745d + 1;
  if (0x5d1745d < uVar1) {
    FUN_0ca47fd4();
    uRam20103534 = 0;
    uRam20103538 = 0;
    uRam20103530 = 0;
    uRam20103540 = 0x3f800000;
    uRam2010353c = 0;
    FUN_0ca41f00(0x20103530,0xc3e8a5d,0x200ee6fc);
    uRam2010351c = 0;
    uRam20103520 = 0;
    uRam20103524 = 0;
    uRam20103528 = 0;
    uRam2010352c = 0x3f800000;
    FUN_0ca41f00(0x2010351c,0xc3e8a89,0x200ee6fc);
    FUN_0c9c21e8(0x20103510,0x2cc9229c,1);
    return 0;
  }
  if (uVar6 < 0x7fffffbd) {
    if ((uint)(iVar14 * 0x745d1746) < uVar1) {
      iVar14 = uVar6 + 0x2c;
    }
    else {
      if (iVar14 * 0x745d1746 == 0) {
        iVar5 = 0;
        iVar14 = 0;
        goto LAB_0c3ea57e;
      }
      iVar14 = iVar14 * 8;
    }
  }
  else {
    iVar14 = -4;
  }
  iVar5 = FUN_0c9c1e5c(iVar14);
  puVar20 = (undefined4 *)param_1[0x41];
  puVar12 = (undefined4 *)param_1[0x42];
  puVar21 = (undefined4 *)param_1[0x43];
  iVar14 = iVar5 + iVar14;
LAB_0c3ea57e:
  puVar15 = (undefined4 *)(iVar5 + uVar6);
  if (puVar15 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar5 + uVar6) = uVar2;
    puVar15[5] = iVar3;
    puVar15[6] = iVar10;
    puVar15[3] = piVar9 + 6;
    puVar15[4] = iVar16;
    puVar15[7] = iVar4;
    puVar15[2] = param_1;
    puVar15[10] = iVar7;
    puVar15[8] = 1;
    *(undefined2 *)(puVar15 + 9) = 0;
    puVar15[1] = &UNK_0c3ec01d;
  }
  puVar17 = puVar15 + 0xb;
  puVar18 = puVar12;
  puVar19 = puVar15;
  if (puVar12 != puVar20) {
    do {
      puVar13 = puVar18 + -0xb;
      uVar2 = puVar18[-10];
      uVar8 = puVar18[-9];
      uVar11 = puVar18[-8];
      puVar19[-0xb] = *puVar13;
      puVar19[-10] = uVar2;
      puVar19[-9] = uVar8;
      puVar19[-8] = uVar11;
      uVar2 = puVar18[-6];
      uVar8 = puVar18[-5];
      uVar11 = puVar18[-4];
      puVar19[-7] = puVar18[-7];
      puVar19[-6] = uVar2;
      puVar19[-5] = uVar8;
      puVar19[-4] = uVar11;
      uVar2 = puVar18[-2];
      uVar8 = puVar18[-1];
      puVar19[-3] = puVar18[-3];
      puVar19[-2] = uVar2;
      puVar19[-1] = uVar8;
      puVar18 = puVar13;
      puVar19 = puVar19 + -0xb;
    } while (puVar20 != puVar13);
    puVar15 = puVar15 + (((uint)((int)puVar12 + (-0x2c - (int)puVar20)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar15;
  param_1[0x42] = (int)puVar17;
  param_1[0x43] = iVar14;
  if (puVar20 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar20,(int)puVar21 - (int)puVar20);
  }
  return 0;
}


