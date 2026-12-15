// FUN_0c3ea414 @ 0xc3ea414  (thumb)

undefined4 FUN_0c3ea414(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  
  uVar8 = param_1[0x3a];
  if (uVar8 == 0) {
    return 1;
  }
  uVar1 = uVar8 - 1;
  if ((uVar1 & uVar8) == 0) {
    uVar6 = uVar1 & 1;
    piVar10 = *(int **)(param_1[0x39] + uVar6 * 4);
  }
  else {
    uVar6 = uVar8 - 1;
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    piVar10 = *(int **)(param_1[0x39] + uVar6 * 4);
  }
  if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
    if ((uVar1 & uVar8) == 0) {
      do {
        if (piVar10[1] == 1) {
          if (piVar10[2] == 1) goto LAB_0c3ea47a;
        }
        else if (uVar6 != (piVar10[1] & uVar1)) {
          return 1;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    else {
      uVar1 = piVar10[1];
      if (uVar1 == 1) goto LAB_0c3ea470;
      while( true ) {
        if (uVar8 <= uVar1) {
          uVar1 = uVar1 - uVar8 * (uVar1 / uVar8);
        }
        if (uVar6 != uVar1) break;
        while( true ) {
          piVar10 = (int *)*piVar10;
          if (piVar10 == (int *)0x0) {
            return 1;
          }
          uVar1 = piVar10[1];
          if (uVar1 != 1) break;
LAB_0c3ea470:
          if (piVar10[2] == 1) goto LAB_0c3ea47a;
        }
      }
    }
  }
  return 1;
LAB_0c3ea47a:
  iVar17 = *param_1;
  uVar2 = func_0x0c596de8(*(undefined4 *)(iVar17 + 8));
  iVar17 = FUN_0c43ede8(iVar17,uVar2);
  iVar3 = FUN_0c4abaac(param_2);
  if (iVar17 == iVar3) {
    return 0;
  }
  puVar13 = (undefined4 *)param_1[0x42];
  puVar22 = (undefined4 *)param_1[0x43];
  iVar7 = piVar10[3];
  if (*(byte *)(piVar10 + 6) < 9) {
    uVar2 = *(undefined4 *)((uint)*(byte *)(piVar10 + 6) * 4 + 0x2cdaa058);
  }
  else {
    uVar2 = 0x1c05e571;
  }
  iVar11 = piVar10[4];
  iVar4 = piVar10[5];
  if (puVar13 != puVar22) {
    if (puVar13 != (undefined4 *)0x0) {
      puVar13[6] = iVar11;
      *puVar13 = uVar2;
      puVar13[10] = iVar7;
      puVar13[7] = iVar4;
      puVar13[3] = piVar10 + 6;
      puVar13[4] = iVar17;
      puVar13[5] = iVar3;
      puVar13[2] = param_1;
      puVar13[1] = &UNK_0c3ec01d;
      puVar13[8] = 1;
      *(undefined2 *)(puVar13 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar13 + 0xb);
    return 0;
  }
  puVar21 = (undefined4 *)param_1[0x41];
  uVar1 = (int)puVar13 - (int)puVar21;
  iVar15 = (int)uVar1 >> 2;
  uVar8 = iVar15 * -0x45d1745d + 1;
  if (0x5d1745d < uVar8) {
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
  if (uVar1 < 0x7fffffbd) {
    if ((uint)(iVar15 * 0x745d1746) < uVar8) {
      iVar15 = uVar1 + 0x2c;
    }
    else {
      if (iVar15 * 0x745d1746 == 0) {
        iVar5 = 0;
        iVar15 = 0;
        goto LAB_0c3ea57e;
      }
      iVar15 = iVar15 * 8;
    }
  }
  else {
    iVar15 = -4;
  }
  iVar5 = FUN_0c9c1e5c(iVar15);
  puVar21 = (undefined4 *)param_1[0x41];
  puVar13 = (undefined4 *)param_1[0x42];
  puVar22 = (undefined4 *)param_1[0x43];
  iVar15 = iVar5 + iVar15;
LAB_0c3ea57e:
  puVar16 = (undefined4 *)(iVar5 + uVar1);
  if (puVar16 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar5 + uVar1) = uVar2;
    puVar16[5] = iVar3;
    puVar16[6] = iVar11;
    puVar16[3] = piVar10 + 6;
    puVar16[4] = iVar17;
    puVar16[7] = iVar4;
    puVar16[2] = param_1;
    puVar16[10] = iVar7;
    puVar16[8] = 1;
    *(undefined2 *)(puVar16 + 9) = 0;
    puVar16[1] = &UNK_0c3ec01d;
  }
  puVar18 = puVar16 + 0xb;
  puVar19 = puVar13;
  puVar20 = puVar16;
  if (puVar13 != puVar21) {
    do {
      puVar14 = puVar19 + -0xb;
      uVar2 = puVar19[-10];
      uVar9 = puVar19[-9];
      uVar12 = puVar19[-8];
      puVar20[-0xb] = *puVar14;
      puVar20[-10] = uVar2;
      puVar20[-9] = uVar9;
      puVar20[-8] = uVar12;
      uVar2 = puVar19[-6];
      uVar9 = puVar19[-5];
      uVar12 = puVar19[-4];
      puVar20[-7] = puVar19[-7];
      puVar20[-6] = uVar2;
      puVar20[-5] = uVar9;
      puVar20[-4] = uVar12;
      uVar2 = puVar19[-2];
      uVar9 = puVar19[-1];
      puVar20[-3] = puVar19[-3];
      puVar20[-2] = uVar2;
      puVar20[-1] = uVar9;
      puVar19 = puVar14;
      puVar20 = puVar20 + -0xb;
    } while (puVar21 != puVar14);
    puVar16 = puVar16 + (((uint)((int)puVar13 + (-0x2c - (int)puVar21)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar16;
  param_1[0x42] = (int)puVar18;
  param_1[0x43] = iVar15;
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar21,(int)puVar22 - (int)puVar21);
  }
  return 0;
}


