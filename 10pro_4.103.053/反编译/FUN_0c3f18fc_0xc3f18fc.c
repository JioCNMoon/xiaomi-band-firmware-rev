// FUN_0c3f18fc @ 0xc3f18fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3f18fc(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r1;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined8 uVar22;
  
  uVar10 = param_1[0x3a];
  if (uVar10 != 0) {
    uVar21 = uVar10 - 1;
    if ((uVar10 & uVar21) == 0) {
      uVar18 = uVar21 & 0x100;
      iVar4 = uVar18 << 2;
    }
    else if (uVar10 < 0x101) {
      uVar18 = 0x100 - uVar10 * (0x100 / uVar10);
      iVar4 = uVar18 * 4;
    }
    else {
      iVar4 = 0x400;
      uVar18 = 0x100;
    }
    if ((*(int **)(param_1[0x39] + iVar4) != (int *)0x0) &&
       (piVar8 = (int *)**(int **)(param_1[0x39] + iVar4), piVar8 != (int *)0x0)) {
      if ((uVar10 & uVar21) == 0) {
        do {
          if (piVar8[1] == 0x100) {
            if (piVar8[2] == 0x100) goto LAB_0c3f195e;
          }
          else if (uVar18 != (uVar21 & piVar8[1])) {
            return 1;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        uVar21 = piVar8[1];
        if (uVar21 == 0x100) goto LAB_0c3f1956;
        while( true ) {
          if (uVar10 <= uVar21) {
            uVar21 = uVar21 - uVar10 * (uVar21 / uVar10);
          }
          if (uVar18 != uVar21) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) {
              return 1;
            }
            uVar21 = piVar8[1];
            if (uVar21 != 0x100) break;
LAB_0c3f1956:
            if (piVar8[2] == 0x100) goto LAB_0c3f195e;
          }
        }
      }
    }
  }
  return 1;
LAB_0c3f195e:
  iVar4 = *param_1;
  uVar1 = func_0x0c596100(*(undefined4 *)(iVar4 + 8),0,0x10);
  uVar10 = FUN_0c43ede8(iVar4,uVar1,1);
  uVar22 = FUN_0c4abaac(param_2);
  iVar4 = (int)((ulonglong)uVar22 >> 0x20);
  uVar21 = (uint)uVar22;
  if (uVar10 == uVar21) {
    return 0;
  }
  puVar9 = (uint *)param_1[0x42];
  puVar17 = (uint *)param_1[0x43];
  uVar6 = (uint)*(byte *)(piVar8 + 6);
  uVar16 = piVar8[4];
  uVar18 = piVar8[5];
  if (uVar6 < 9) {
    iVar4 = 0x2cdaa058;
  }
  piVar7 = piVar8 + 6;
  uVar11 = piVar8[3];
  if (uVar6 < 9) {
    uVar6 = *(uint *)(iVar4 + uVar6 * 4);
  }
  else {
    uVar6 = 0x1c05e571;
  }
  if (puVar17 != puVar9) {
    if (puVar9 != (uint *)0x0) {
      puVar9[3] = (uint)piVar7;
      puVar9[4] = uVar10;
      *puVar9 = uVar6;
      puVar9[7] = uVar18;
      puVar9[5] = uVar21;
      puVar9[2] = (uint)param_1;
      puVar9[6] = uVar16;
      puVar9[10] = uVar11;
      puVar9[1] = (uint)&UNK_0c3ebf45;
      puVar9[8] = 1;
      *(undefined2 *)(puVar9 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar9 + 0xb);
    return 0;
  }
  puVar12 = (uint *)param_1[0x41];
  uVar14 = (int)puVar17 - (int)puVar12;
  iVar4 = (int)uVar14 >> 2;
  uVar2 = iVar4 * -0x45d1745d + 1;
  if (0x5d1745d < uVar2) {
    FUN_0ca47fd4();
    puVar17 = (uint *)0xc3f1a44;
    if (0x3fffffff < uVar6) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar10 < 0x7ffffff9) {
      if ((uint)((int)piVar7 * 2) < uVar6) {
        iVar4 = uVar6 << 2;
      }
      else {
        if (((uint)piVar7 & 0x7fffffff) == 0) {
          iVar3 = 0;
          uVar21 = 0;
          uVar18 = extraout_r1;
          goto LAB_0c3f1414;
        }
        iVar4 = (int)piVar7 << 3;
      }
    }
    else {
      iVar4 = -4;
    }
    iVar3 = FUN_0c9c1e5c(iVar4);
    puVar9 = (uint *)puVar12[0x37];
    puVar17 = (uint *)puVar12[0x36];
    uVar18 = puVar12[0x38];
    uVar21 = iVar4 + iVar3;
LAB_0c3f1414:
    puVar19 = (uint *)(iVar3 + uVar10);
    if (puVar19 != (uint *)0x0) {
      *(int **)(iVar3 + uVar10) = param_1;
    }
    puVar13 = puVar19 + 1;
    puVar5 = puVar19;
    puVar15 = puVar9;
    if (puVar9 != puVar17) {
      do {
        puVar20 = puVar15;
        puVar15 = puVar20 + -1;
        puVar5[-1] = *puVar15;
        puVar5 = puVar5 + -1;
      } while (puVar17 != puVar15);
      puVar19 = (uint *)((int)puVar19 + ~((int)puVar9 - (int)puVar20 & 0xfffffffcU ^ 3));
    }
    puVar12[0x36] = (uint)puVar19;
    puVar12[0x37] = (uint)puVar13;
    puVar12[0x38] = uVar21;
    if (puVar17 == (uint *)0x0) {
      return 0;
    }
    uVar1 = FUN_0c9c1e9c(puVar17,uVar18 - (int)puVar17);
    return uVar1;
  }
  if (uVar14 < 0x7fffffbd) {
    if ((uint)(iVar4 * 0x745d1746) < uVar2) {
      iVar4 = uVar14 + 0x2c;
    }
    else {
      if (iVar4 * 0x745d1746 == 0) {
        iVar3 = 0;
        iVar4 = 0;
        goto LAB_0c3f1810;
      }
      iVar4 = iVar4 * 8;
    }
  }
  else {
    iVar4 = -4;
  }
  iVar3 = FUN_0c9c1e5c(iVar4);
  puVar12 = (uint *)param_1[0x41];
  puVar9 = (uint *)param_1[0x42];
  puVar17 = (uint *)param_1[0x43];
  iVar4 = iVar4 + iVar3;
LAB_0c3f1810:
  puVar19 = (uint *)(iVar3 + uVar14);
  if (puVar19 != (uint *)0x0) {
    *(uint *)(iVar3 + uVar14) = uVar6;
    puVar19[3] = (uint)piVar7;
    puVar19[4] = uVar10;
    puVar19[5] = uVar21;
    puVar19[6] = uVar16;
    puVar19[7] = uVar18;
    puVar19[2] = (uint)param_1;
    puVar19[10] = uVar11;
    puVar19[8] = 1;
    *(undefined2 *)(puVar19 + 9) = 0;
    puVar19[1] = (uint)&UNK_0c3ebf45;
  }
  puVar13 = puVar19 + 0xb;
  puVar15 = puVar9;
  puVar5 = puVar19;
  if (puVar9 != puVar12) {
    do {
      puVar20 = puVar15 + -0xb;
      uVar10 = puVar15[-10];
      uVar21 = puVar15[-9];
      uVar18 = puVar15[-8];
      puVar5[-0xb] = *puVar20;
      puVar5[-10] = uVar10;
      puVar5[-9] = uVar21;
      puVar5[-8] = uVar18;
      uVar10 = puVar15[-6];
      uVar21 = puVar15[-5];
      uVar18 = puVar15[-4];
      puVar5[-7] = puVar15[-7];
      puVar5[-6] = uVar10;
      puVar5[-5] = uVar21;
      puVar5[-4] = uVar18;
      uVar10 = puVar15[-2];
      uVar21 = puVar15[-1];
      puVar5[-3] = puVar15[-3];
      puVar5[-2] = uVar10;
      puVar5[-1] = uVar21;
      puVar15 = puVar20;
      puVar5 = puVar5 + -0xb;
    } while (puVar12 != puVar20);
    puVar19 = puVar19 + (((uint)((int)puVar9 + (-0x2c - (int)puVar12)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar19;
  param_1[0x42] = (int)puVar13;
  param_1[0x43] = iVar4;
  if (puVar12 == (uint *)0x0) {
    return 0;
  }
  FUN_0c9c1eac(puVar12,(int)puVar17 - (int)puVar12);
  return 0;
}


