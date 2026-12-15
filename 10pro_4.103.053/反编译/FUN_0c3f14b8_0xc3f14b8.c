// FUN_0c3f14b8 @ 0xc3f14b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c3f14b8(int *param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  int *extraout_r1;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined8 uVar23;
  int iStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  
  iVar16 = *param_1;
  uVar4 = func_0x0c596100(*(undefined4 *)(iVar16 + 8),0,0x12);
  puVar5 = (undefined4 *)FUN_0c43ede8(iVar16,uVar4,1);
  uVar23 = FUN_0c4abaac(param_3);
  iVar16 = (int)((ulonglong)uVar23 >> 0x20);
  puVar6 = (undefined4 *)uVar23;
  if (puVar5 == puVar6) {
    return 0;
  }
  piVar13 = (int *)param_1[0x42];
  piVar20 = (int *)param_1[0x43];
  uVar10 = (uint)*(byte *)(param_2 + 3);
  iVar19 = param_2[1];
  iVar7 = param_2[2];
  if (uVar10 < 9) {
    iVar16 = 0x2cdaa058;
  }
  piVar12 = param_2 + 3;
  iVar14 = *param_2;
  if (uVar10 < 9) {
    piVar11 = *(int **)(iVar16 + uVar10 * 4);
  }
  else {
    piVar11 = (int *)0x1c05e571;
  }
  if (piVar20 != piVar13) {
    if (piVar13 != (int *)0x0) {
      piVar13[3] = (int)piVar12;
      piVar13[4] = (int)puVar5;
      *piVar13 = (int)piVar11;
      piVar13[7] = iVar7;
      piVar13[5] = (int)puVar6;
      piVar13[2] = (int)param_1;
      piVar13[6] = iVar19;
      piVar13[10] = iVar14;
      piVar13[1] = (int)&UNK_0c3ebf8d;
      piVar13[8] = 1;
      *(undefined2 *)(piVar13 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar13 + 0xb);
    return 0;
  }
  piVar15 = (int *)param_1[0x41];
  puVar18 = (undefined4 *)((int)piVar20 - (int)piVar15);
  iVar16 = (int)puVar18 >> 2;
  uVar10 = iVar16 * -0x45d1745d + 1;
  if (0x5d1745d < uVar10) {
    iVar16 = 0xc3f1667;
    FUN_0ca47fd4();
    puVar9 = (undefined4 *)&UNK_0c3f17cc;
    piVar21 = extraout_r1;
    while( true ) {
      puVar18[-1] = piVar15;
      puVar18 = puVar18 + -1;
      if (piVar12 == piVar21) break;
LAB_0c3f114e:
      piVar12 = piVar12 + -1;
      piVar15 = (int *)*piVar12;
    }
    puVar9 = (undefined4 *)((int)puVar9 + ~((int)piVar11 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3));
LAB_0c3f116a:
    piVar13[0x4a] = (int)puVar9;
    piVar13[0x4b] = (int)puVar5;
    piVar13[0x4c] = iVar16;
    piVar12 = param_1;
    if (piVar21 != (int *)0x0) {
      FUN_0c9c1eac(piVar21,(int)piVar20 - (int)piVar21);
    }
    while (iStack_44 != (int)piVar12 + 0xb) {
      param_1 = piVar12 + 3;
      piVar20 = param_1;
      if ((int)((uint)*(byte *)((int)piVar12 + 0xb) << 0x1f) < 0) {
        piVar20 = *(int **)((int)piVar12 + 0x13);
      }
      iVar7 = FUN_0c4abbac(piVar20);
      piVar11 = (int *)piVar13[0x4b];
      piVar20 = (int *)piVar13[0x4c];
      if (piVar20 <= piVar11) goto code_r0x0c3f10f0;
      if (piVar11 != (int *)0x0) {
        *piVar11 = iVar7;
      }
      piVar13[0x4b] = (int)(piVar11 + 1);
      piVar12 = param_1;
    }
    iVar16 = piVar13[0x3e];
    if (iVar16 != piVar13[0x3f]) {
      uVar10 = 0;
      do {
        puVar5 = (undefined4 *)piVar13[0x4a];
        iVar7 = uVar10 * 4;
        if (uVar10 < (uint)(piVar13[0x4b] - (int)puVar5 >> 2)) {
          puVar5 = puVar5 + uVar10;
        }
        uVar10 = uVar10 + 1;
        *(undefined4 *)(*(int *)(iVar16 + iVar7) + 4) = *puVar5;
        iVar16 = piVar13[0x3e];
      } while (uVar10 < (uint)(piVar13[0x3f] - iVar16 >> 2));
    }
    if (puStack_40 != (uint *)0x0) {
      if (puStack_3c != puStack_40) {
        do {
          while (puVar2 = puStack_3c + -3, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_3c[-1],*puVar2 & 0xfffffffe);
            puStack_3c = puVar2;
            if (puVar2 == puStack_40) goto LAB_0c3f11d8;
          }
          puStack_3c = puVar2;
        } while (puVar2 != puStack_40);
      }
LAB_0c3f11d8:
      iVar16 = FUN_0c9c1eac(puStack_40,iVar14 - (int)puStack_40);
    }
    return iVar16;
  }
  if (puVar18 < (undefined4 *)0x7fffffbd) {
    if ((uint)(iVar16 * 0x745d1746) < uVar10) {
      puVar9 = puVar18 + 0xb;
    }
    else {
      if (iVar16 * 0x745d1746 == 0) {
        iVar16 = 0;
        puVar8 = (undefined *)0x0;
        goto LAB_0c3f1598;
      }
      puVar9 = (undefined4 *)(iVar16 * 8);
    }
  }
  else {
    puVar9 = (undefined4 *)0xfffffffc;
  }
  iVar16 = FUN_0c9c1e5c(puVar9);
  piVar15 = (int *)param_1[0x41];
  piVar13 = (int *)param_1[0x42];
  piVar20 = (int *)param_1[0x43];
  puVar8 = (undefined *)((int)puVar9 + iVar16);
LAB_0c3f1598:
  piVar21 = (int *)(iVar16 + (int)puVar18);
  if (piVar21 != (int *)0x0) {
    *(int **)(iVar16 + (int)puVar18) = piVar11;
    piVar21[3] = (int)piVar12;
    piVar21[4] = (int)puVar5;
    piVar21[5] = (int)puVar6;
    piVar21[6] = iVar19;
    piVar21[7] = iVar7;
    piVar21[2] = (int)param_1;
    piVar21[10] = iVar14;
    piVar21[8] = 1;
    *(undefined2 *)(piVar21 + 9) = 0;
    piVar21[1] = (int)&UNK_0c3ebf8d;
  }
  piVar17 = piVar21 + 0xb;
  piVar12 = piVar13;
  piVar11 = piVar21;
  if (piVar13 != piVar15) {
    do {
      piVar22 = piVar12 + -0xb;
      iVar16 = piVar12[-10];
      iVar7 = piVar12[-9];
      iVar19 = piVar12[-8];
      piVar11[-0xb] = *piVar22;
      piVar11[-10] = iVar16;
      piVar11[-9] = iVar7;
      piVar11[-8] = iVar19;
      iVar16 = piVar12[-6];
      iVar7 = piVar12[-5];
      iVar19 = piVar12[-4];
      piVar11[-7] = piVar12[-7];
      piVar11[-6] = iVar16;
      piVar11[-5] = iVar7;
      piVar11[-4] = iVar19;
      iVar16 = piVar12[-2];
      iVar7 = piVar12[-1];
      piVar11[-3] = piVar12[-3];
      piVar11[-2] = iVar16;
      piVar11[-1] = iVar7;
      piVar12 = piVar22;
      piVar11 = piVar11 + -0xb;
    } while (piVar15 != piVar22);
    piVar21 = piVar21 + (((uint)((int)piVar13 + (-0x2c - (int)piVar15)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)piVar21;
  param_1[0x42] = (int)piVar17;
  param_1[0x43] = (int)puVar8;
  if (piVar15 == (int *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(piVar15,(int)piVar20 - (int)piVar15);
  return 0;
code_r0x0c3f10f0:
  piVar21 = (int *)piVar13[0x4a];
  iVar19 = (int)piVar11 - (int)piVar21;
  uVar10 = (iVar19 >> 2) + 1;
  if (0x3fffffff < uVar10) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (int)piVar20 - (int)piVar21 >> 2;
  if (puVar6 < (undefined4 *)((int)piVar20 - (int)piVar21)) {
    iVar16 = -4;
  }
  else if (uVar1 * 2 < uVar10) {
    iVar16 = iVar19 + 4;
  }
  else {
    if ((uVar1 & 0x7fffffff) == 0) {
      iVar3 = 0;
      iVar16 = 0;
      goto LAB_0c3f1138;
    }
    iVar16 = uVar1 << 3;
  }
  iVar3 = FUN_0c9c1e5c(iVar16);
  piVar11 = (int *)piVar13[0x4b];
  piVar21 = (int *)piVar13[0x4a];
  piVar20 = (int *)piVar13[0x4c];
  iVar16 = iVar3 + iVar16;
LAB_0c3f1138:
  puVar9 = (undefined4 *)(iVar3 + iVar19);
  if (puVar9 != (undefined4 *)0x0) {
    *(int *)(iVar3 + iVar19) = iVar7;
  }
  puVar5 = puVar9 + 1;
  piVar12 = piVar11;
  puVar18 = puVar9;
  if (piVar11 != piVar21) goto LAB_0c3f114e;
  goto LAB_0c3f116a;
}


