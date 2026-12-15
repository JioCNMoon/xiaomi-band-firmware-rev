// FUN_0c3f1684 @ 0xc3f1684  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c3f1684(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *extraout_r1;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  undefined8 uVar23;
  int iStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  
  uVar12 = param_1[0x3a];
  if (uVar12 != 0) {
    uVar22 = uVar12 - 1;
    if ((uVar12 & uVar22) == 0) {
      uVar19 = uVar22 & 0x80;
      iVar8 = uVar19 << 2;
    }
    else if (uVar12 < 0x81) {
      uVar19 = 0x80 - uVar12 * (0x80 / uVar12);
      iVar8 = uVar19 * 4;
    }
    else {
      iVar8 = 0x200;
      uVar19 = 0x80;
    }
    if ((*(int **)(param_1[0x39] + iVar8) != (int *)0x0) &&
       (piVar10 = (int *)**(int **)(param_1[0x39] + iVar8), piVar10 != (int *)0x0)) {
      if ((uVar12 & uVar22) == 0) {
        do {
          if (piVar10[1] == 0x80) {
            if (piVar10[2] == 0x80) goto LAB_0c3f16e0;
          }
          else if (uVar19 != (uVar22 & piVar10[1])) {
            return 1;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
      else {
        uVar22 = piVar10[1];
        if (uVar22 == 0x80) goto LAB_0c3f16da;
        while( true ) {
          if (uVar12 <= uVar22) {
            uVar22 = uVar22 - uVar12 * (uVar22 / uVar12);
          }
          if (uVar19 != uVar22) break;
          while( true ) {
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return 1;
            }
            uVar22 = piVar10[1];
            if (uVar22 != 0x80) break;
LAB_0c3f16da:
            if (piVar10[2] == 0x80) goto LAB_0c3f16e0;
          }
        }
      }
    }
  }
  return 1;
code_r0x0c3f10f0:
  piVar20 = (int *)piVar11[0x4a];
  iVar17 = (int)piVar10 - (int)piVar20;
  uVar12 = (iVar17 >> 2) + 1;
  if (0x3fffffff < uVar12) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar22 = (int)piVar18 - (int)piVar20 >> 2;
  if (puVar4 < (undefined4 *)((int)piVar18 - (int)piVar20)) {
    iVar8 = -4;
  }
  else if (uVar22 * 2 < uVar12) {
    iVar8 = iVar17 + 4;
  }
  else {
    if ((uVar22 & 0x7fffffff) == 0) {
      iVar6 = 0;
      iVar8 = 0;
      goto LAB_0c3f1138;
    }
    iVar8 = uVar22 << 3;
  }
  iVar6 = FUN_0c9c1e5c(iVar8);
  piVar10 = (int *)piVar11[0x4b];
  piVar20 = (int *)piVar11[0x4a];
  piVar18 = (int *)piVar11[0x4c];
  iVar8 = iVar6 + iVar8;
LAB_0c3f1138:
  puVar7 = (undefined4 *)(iVar6 + iVar17);
  if (puVar7 != (undefined4 *)0x0) {
    *(int *)(iVar6 + iVar17) = iVar5;
  }
  puVar3 = puVar7 + 1;
  piVar9 = piVar10;
  puVar16 = puVar7;
  if (piVar10 != piVar20) goto LAB_0c3f114e;
  goto LAB_0c3f116a;
LAB_0c3f16e0:
  iVar8 = *param_1;
  uVar2 = func_0x0c596100(*(undefined4 *)(iVar8 + 8),0,0x12);
  puVar3 = (undefined4 *)FUN_0c43ede8(iVar8,uVar2,1);
  uVar23 = FUN_0c4abaac(param_2);
  iVar8 = (int)((ulonglong)uVar23 >> 0x20);
  puVar4 = (undefined4 *)uVar23;
  if (puVar3 == puVar4) {
    return 0;
  }
  piVar11 = (int *)param_1[0x42];
  piVar18 = (int *)param_1[0x43];
  uVar12 = (uint)*(byte *)(piVar10 + 6);
  iVar17 = piVar10[4];
  iVar5 = piVar10[5];
  if (uVar12 < 9) {
    iVar8 = 0x2cdaa058;
  }
  piVar9 = piVar10 + 6;
  iVar13 = piVar10[3];
  if (uVar12 < 9) {
    piVar10 = *(int **)(iVar8 + uVar12 * 4);
  }
  else {
    piVar10 = (int *)0x1c05e571;
  }
  if (piVar18 != piVar11) {
    if (piVar11 != (int *)0x0) {
      piVar11[3] = (int)piVar9;
      piVar11[4] = (int)puVar3;
      *piVar11 = (int)piVar10;
      piVar11[7] = iVar5;
      piVar11[5] = (int)puVar4;
      piVar11[2] = (int)param_1;
      piVar11[6] = iVar17;
      piVar11[10] = iVar13;
      piVar11[1] = (int)&UNK_0c3ebf8d;
      piVar11[8] = 1;
      *(undefined2 *)(piVar11 + 9) = 0;
    }
    param_1[0x42] = (int)(piVar11 + 0xb);
    return 0;
  }
  piVar14 = (int *)param_1[0x41];
  puVar16 = (undefined4 *)((int)piVar18 - (int)piVar14);
  iVar8 = (int)puVar16 >> 2;
  uVar12 = iVar8 * -0x45d1745d + 1;
  if (0x5d1745d < uVar12) {
    iVar8 = 0xc3f1667;
    FUN_0ca47fd4();
    puVar7 = (undefined4 *)0xc3f17cc;
    piVar20 = extraout_r1;
    while( true ) {
      puVar16[-1] = piVar14;
      puVar16 = puVar16 + -1;
      if (piVar9 == piVar20) break;
LAB_0c3f114e:
      piVar9 = piVar9 + -1;
      piVar14 = (int *)*piVar9;
    }
    puVar7 = (undefined4 *)((int)puVar7 + ~((int)piVar10 + (-4 - (int)piVar20) & 0xfffffffcU ^ 3));
LAB_0c3f116a:
    piVar11[0x4a] = (int)puVar7;
    piVar11[0x4b] = (int)puVar3;
    piVar11[0x4c] = iVar8;
    piVar10 = param_1;
    if (piVar20 != (int *)0x0) {
      FUN_0c9c1eac(piVar20,(int)piVar18 - (int)piVar20);
    }
    while (iStack_44 != (int)piVar10 + 0xb) {
      param_1 = piVar10 + 3;
      piVar18 = param_1;
      if ((int)((uint)*(byte *)((int)piVar10 + 0xb) << 0x1f) < 0) {
        piVar18 = *(int **)((int)piVar10 + 0x13);
      }
      iVar5 = FUN_0c4abbac(piVar18);
      piVar10 = (int *)piVar11[0x4b];
      piVar18 = (int *)piVar11[0x4c];
      if (piVar18 <= piVar10) goto code_r0x0c3f10f0;
      if (piVar10 != (int *)0x0) {
        *piVar10 = iVar5;
      }
      piVar11[0x4b] = (int)(piVar10 + 1);
      piVar10 = param_1;
    }
    iVar8 = piVar11[0x3e];
    if (iVar8 != piVar11[0x3f]) {
      uVar12 = 0;
      do {
        puVar3 = (undefined4 *)piVar11[0x4a];
        iVar5 = uVar12 * 4;
        if (uVar12 < (uint)(piVar11[0x4b] - (int)puVar3 >> 2)) {
          puVar3 = puVar3 + uVar12;
        }
        uVar12 = uVar12 + 1;
        *(undefined4 *)(*(int *)(iVar8 + iVar5) + 4) = *puVar3;
        iVar8 = piVar11[0x3e];
      } while (uVar12 < (uint)(piVar11[0x3f] - iVar8 >> 2));
    }
    if (puStack_40 != (uint *)0x0) {
      if (puStack_3c != puStack_40) {
        do {
          while (puVar1 = puStack_3c + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_3c[-1],*puVar1 & 0xfffffffe);
            puStack_3c = puVar1;
            if (puVar1 == puStack_40) goto LAB_0c3f11d8;
          }
          puStack_3c = puVar1;
        } while (puVar1 != puStack_40);
      }
LAB_0c3f11d8:
      iVar8 = FUN_0c9c1eac(puStack_40,iVar13 - (int)puStack_40);
    }
    return iVar8;
  }
  if (puVar16 < (undefined4 *)0x7fffffbd) {
    if ((uint)(iVar8 * 0x745d1746) < uVar12) {
      puVar7 = puVar16 + 0xb;
    }
    else {
      if (iVar8 * 0x745d1746 == 0) {
        iVar8 = 0;
        iVar6 = 0;
        goto LAB_0c3f1598;
      }
      puVar7 = (undefined4 *)(iVar8 * 8);
    }
  }
  else {
    puVar7 = (undefined4 *)0xfffffffc;
  }
  iVar8 = FUN_0c9c1e5c(puVar7);
  piVar14 = (int *)param_1[0x41];
  piVar11 = (int *)param_1[0x42];
  piVar18 = (int *)param_1[0x43];
  iVar6 = (int)puVar7 + iVar8;
LAB_0c3f1598:
  piVar20 = (int *)(iVar8 + (int)puVar16);
  if (piVar20 != (int *)0x0) {
    *(int **)(iVar8 + (int)puVar16) = piVar10;
    piVar20[3] = (int)piVar9;
    piVar20[4] = (int)puVar3;
    piVar20[5] = (int)puVar4;
    piVar20[6] = iVar17;
    piVar20[7] = iVar5;
    piVar20[2] = (int)param_1;
    piVar20[10] = iVar13;
    piVar20[8] = 1;
    *(undefined2 *)(piVar20 + 9) = 0;
    piVar20[1] = (int)&UNK_0c3ebf8d;
  }
  piVar15 = piVar20 + 0xb;
  piVar10 = piVar11;
  piVar9 = piVar20;
  if (piVar11 != piVar14) {
    do {
      piVar21 = piVar10 + -0xb;
      iVar8 = piVar10[-10];
      iVar5 = piVar10[-9];
      iVar17 = piVar10[-8];
      piVar9[-0xb] = *piVar21;
      piVar9[-10] = iVar8;
      piVar9[-9] = iVar5;
      piVar9[-8] = iVar17;
      iVar8 = piVar10[-6];
      iVar5 = piVar10[-5];
      iVar17 = piVar10[-4];
      piVar9[-7] = piVar10[-7];
      piVar9[-6] = iVar8;
      piVar9[-5] = iVar5;
      piVar9[-4] = iVar17;
      iVar8 = piVar10[-2];
      iVar5 = piVar10[-1];
      piVar9[-3] = piVar10[-3];
      piVar9[-2] = iVar8;
      piVar9[-1] = iVar5;
      piVar10 = piVar21;
      piVar9 = piVar9 + -0xb;
    } while (piVar14 != piVar21);
    piVar20 = piVar20 + (((uint)((int)piVar11 + (-0x2c - (int)piVar14)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)piVar20;
  param_1[0x42] = (int)piVar15;
  param_1[0x43] = iVar6;
  if (piVar14 == (int *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(piVar14,(int)piVar18 - (int)piVar14);
  return 0;
}


