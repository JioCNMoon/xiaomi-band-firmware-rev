// FUN_0c3eb2b0 @ 0xc3eb2b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3eb2b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int *piVar26;
  undefined4 *puVar27;
  int iVar28;
  undefined4 *puVar29;
  int iVar30;
  int *piVar31;
  uint uVar32;
  undefined4 *puVar33;
  int *piVar34;
  undefined4 *puVar35;
  int *piVar36;
  int *piStack_74;
  int iStack_44;
  int aiStack_40 [7];
  
  uVar21 = param_1[0x3a];
  if (uVar21 != 0) {
    uVar15 = uVar21 - 1;
    if ((uVar15 & uVar21) == 0) {
      uVar32 = uVar15 & 0x800000;
      iVar10 = uVar32 << 2;
    }
    else if (uVar21 < 0x800001) {
      uVar32 = 0x800000 - uVar21 * (0x800000 / uVar21);
      iVar10 = uVar32 * 4;
    }
    else {
      iVar10 = 0x2000000;
      uVar32 = 0x800000;
    }
    if ((*(int **)(param_1[0x39] + iVar10) != (int *)0x0) &&
       (piVar19 = (int *)**(int **)(param_1[0x39] + iVar10), piVar19 != (int *)0x0)) {
      if ((uVar15 & uVar21) == 0) {
        do {
          if (piVar19[1] == 0x800000) {
            if (piVar19[2] == 0x800000) goto LAB_0c3eb32a;
          }
          else if (uVar32 != (piVar19[1] & uVar15)) {
            return 1;
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
      }
      else {
        uVar15 = piVar19[1];
        if (uVar15 == 0x800000) goto LAB_0c3eb31e;
        while( true ) {
          if (uVar21 <= uVar15) {
            uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
          }
          if (uVar32 != uVar15) break;
          while( true ) {
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return 1;
            }
            uVar15 = piVar19[1];
            if (uVar15 != 0x800000) break;
LAB_0c3eb31e:
            if (piVar19[2] == 0x800000) goto LAB_0c3eb32a;
          }
        }
      }
    }
  }
  return 1;
LAB_0c3eb32a:
  iVar30 = *param_1;
  aiStack_40[1] = 5;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  iVar10 = FUN_0c439cd0(iVar30,aiStack_40 + 1,param_2);
  if (iVar10 == 0) {
    FUN_0c45f594(1,0x2cc1b918,0x2cc1b8e4,param_2);
    return 4;
  }
  iStack_44 = 0;
  aiStack_40[0] = 0;
  if (*(int *)(iVar30 + 0xa4) == 0) {
    return 4;
  }
  iVar10 = *(int *)(*(int *)(iVar30 + 0xa4) + 0x48);
  if (iVar10 == 0) {
    return 4;
  }
  iVar10 = *(int *)(iVar10 + 0x20);
  if (iVar10 == 0) {
    return 4;
  }
  iVar1 = func_0x0c5967c8(iVar10);
  iVar2 = func_0x0c597850(iVar10);
  FUN_0c439cb8(iVar30,aiStack_40 + 1,&iStack_44,aiStack_40);
  iVar30 = aiStack_40[0];
  iVar10 = iStack_44;
  uVar21 = (uint)*(byte *)(piVar19 + 6);
  iVar3 = piVar19[4];
  iVar13 = aiStack_40[0];
  if (uVar21 < 9) {
    iVar13 = 0x2cdaa058;
  }
  iVar4 = piVar19[5];
  if (uVar21 < 9) {
    iVar13 = *(int *)(iVar13 + uVar21 * 4);
  }
  iVar5 = piVar19[3];
  if (8 < uVar21) {
    iVar13 = 0x1c05e571;
  }
  if (*(byte *)(piVar19 + 6) < 9) {
    iVar16 = *(int *)((uint)*(byte *)(piVar19 + 6) * 4 + 0x2cdaa058);
  }
  else {
    iVar16 = 0x1c05e571;
  }
  iVar6 = piVar19[4];
  iVar7 = piVar19[5];
  iVar8 = piVar19[3];
  piVar22 = (int *)param_1[0x42];
  piVar26 = (int *)param_1[0x43];
  if (piVar22 == piVar26) {
    piVar31 = (int *)param_1[0x41];
    uVar15 = (int)piVar22 - (int)piVar31;
    iVar28 = (int)uVar15 >> 2;
    uVar21 = iVar28 * -0x45d1745d + 1;
    if (0x5d1745d < uVar21) goto LAB_0c3eb72a;
    if (uVar15 < 0x7fffffbd) {
      if ((uint)(iVar28 * 0x745d1746) < uVar21) {
        iVar28 = uVar15 + 0x2c;
        goto LAB_0c3eb6ee;
      }
      if (iVar28 * 0x745d1746 != 0) {
        iVar28 = iVar28 * 8;
        goto LAB_0c3eb6ee;
      }
      iVar9 = 0;
      piVar26 = (int *)0x0;
      piStack_74 = piVar22;
    }
    else {
      iVar28 = -4;
LAB_0c3eb6ee:
      iVar9 = FUN_0c9c1e5c(iVar28);
      piVar26 = (int *)(iVar28 + iVar9);
      piVar31 = (int *)param_1[0x41];
      piVar22 = (int *)param_1[0x42];
      piStack_74 = (int *)param_1[0x43];
    }
    piVar18 = (int *)(iVar9 + uVar15);
    if (piVar18 != (int *)0x0) {
      *(int *)(iVar9 + uVar15) = iVar13;
      piVar18[3] = (int)(piVar19 + 6);
      piVar18[4] = iVar1;
      piVar18[7] = iVar4;
      piVar18[5] = iVar10;
      piVar18[10] = iVar5;
      piVar18[6] = iVar3;
      piVar18[2] = (int)param_1;
      piVar18[8] = 1;
      *(undefined2 *)(piVar18 + 9) = 0;
      piVar18[1] = (int)&UNK_0c3ebae1;
    }
    piVar34 = piVar18 + 0xb;
    piVar12 = piVar18;
    piVar36 = piVar22;
    if (piVar22 != piVar31) {
      do {
        piVar20 = piVar36 + -0xb;
        iVar10 = piVar36[-10];
        iVar13 = piVar36[-9];
        iVar1 = piVar36[-8];
        piVar12[-0xb] = *piVar20;
        piVar12[-10] = iVar10;
        piVar12[-9] = iVar13;
        piVar12[-8] = iVar1;
        iVar10 = piVar36[-6];
        iVar13 = piVar36[-5];
        iVar1 = piVar36[-4];
        piVar12[-7] = piVar36[-7];
        piVar12[-6] = iVar10;
        piVar12[-5] = iVar13;
        piVar12[-4] = iVar1;
        iVar10 = piVar36[-2];
        iVar13 = piVar36[-1];
        piVar12[-3] = piVar36[-3];
        piVar12[-2] = iVar10;
        piVar12[-1] = iVar13;
        piVar12 = piVar12 + -0xb;
        piVar36 = piVar20;
      } while (piVar31 != piVar20);
      piVar12 = piVar18 + (((uint)((int)piVar22 + (-0x2c - (int)piVar31)) >> 2) * 0x3a2e8ba3 &
                          0x3fffffff) * -0xb + -0xb;
    }
    param_1[0x41] = (int)piVar12;
    param_1[0x42] = (int)piVar34;
    param_1[0x43] = (int)piVar26;
    if (piVar31 == (int *)0x0) {
      if (piVar34 != piVar26) {
        piVar22 = piVar18 + 0x16;
        goto LAB_0c3eb430;
      }
    }
    else {
      FUN_0c9c1eac(piVar31,(int)piStack_74 - (int)piVar31);
      piVar34 = (int *)param_1[0x42];
      piVar26 = (int *)param_1[0x43];
      if (piVar34 != piVar26) {
        piVar22 = (int *)0x2c;
        if (piVar34 == (int *)0x0) goto LAB_0c3eb472;
        piVar22 = piVar34 + 0xb;
LAB_0c3eb430:
        *piVar34 = iVar16;
        piVar34[3] = (int)(piVar19 + 6);
        piVar34[1] = (int)&UNK_0c3ebcb1;
        piVar34[4] = iVar2;
        piVar34[8] = 1;
        piVar34[5] = iVar30;
        piVar34[2] = (int)param_1;
        piVar34[6] = iVar6;
        piVar34[7] = iVar7;
        piVar34[10] = iVar8;
        *(undefined2 *)(piVar34 + 9) = 0;
LAB_0c3eb472:
        param_1[0x42] = (int)piVar22;
        return 0;
      }
    }
  }
  else {
    piVar34 = piVar22 + 0xb;
    if (piVar22 != (int *)0x0) {
      *piVar22 = iVar13;
      piVar22[2] = (int)param_1;
      piVar22[7] = iVar4;
      piVar22[3] = (int)(piVar19 + 6);
      piVar22[4] = iVar1;
      piVar22[10] = iVar5;
      piVar22[8] = 1;
      *(undefined2 *)(piVar22 + 9) = 0;
      piVar22[5] = iStack_44;
      piVar22[6] = iVar3;
      piVar22[1] = (int)&UNK_0c3ebae1;
      piVar26 = (int *)param_1[0x43];
    }
    param_1[0x42] = (int)piVar34;
    if (piVar34 != piVar26) {
      piVar22 = piVar22 + 0x16;
      goto LAB_0c3eb430;
    }
  }
  uVar15 = (int)piVar26 - param_1[0x41];
  iVar10 = (int)uVar15 >> 2;
  uVar21 = iVar10 * -0x45d1745d + 1;
  if (uVar21 < 0x5d1745e) {
    if (uVar15 < 0x7fffffbd) {
      if ((uint)(iVar10 * 0x745d1746) < uVar21) {
        iVar10 = uVar15 + 0x2c;
      }
      else {
        iVar10 = iVar10 * 8;
      }
    }
    else {
      iVar10 = -4;
    }
    iVar13 = FUN_0c9c1e5c(iVar10);
    puVar29 = (undefined4 *)(iVar13 + uVar15);
    iVar1 = param_1[0x43];
    puVar25 = (undefined4 *)param_1[0x41];
    puVar27 = (undefined4 *)param_1[0x42];
    if (puVar29 != (undefined4 *)0x0) {
      *(int *)(iVar13 + uVar15) = iVar16;
      puVar29[2] = param_1;
      puVar29[8] = 1;
      *(undefined2 *)(puVar29 + 9) = 0;
      puVar29[3] = piVar19 + 6;
      puVar29[4] = iVar2;
      puVar29[1] = &UNK_0c3ebcb1;
      puVar29[5] = iVar30;
      puVar29[6] = iVar6;
      puVar29[7] = iVar7;
      puVar29[10] = iVar8;
    }
    puVar23 = puVar29 + 0xb;
    puVar33 = puVar27;
    puVar35 = puVar29;
    if (puVar27 != puVar25) {
      do {
        puVar24 = puVar33 + -0xb;
        uVar11 = puVar33[-10];
        uVar14 = puVar33[-9];
        uVar17 = puVar33[-8];
        puVar35[-0xb] = *puVar24;
        puVar35[-10] = uVar11;
        puVar35[-9] = uVar14;
        puVar35[-8] = uVar17;
        uVar11 = puVar33[-6];
        uVar14 = puVar33[-5];
        uVar17 = puVar33[-4];
        puVar35[-7] = puVar33[-7];
        puVar35[-6] = uVar11;
        puVar35[-5] = uVar14;
        puVar35[-4] = uVar17;
        uVar11 = puVar33[-2];
        uVar14 = puVar33[-1];
        puVar35[-3] = puVar33[-3];
        puVar35[-2] = uVar11;
        puVar35[-1] = uVar14;
        puVar33 = puVar24;
        puVar35 = puVar35 + -0xb;
      } while (puVar25 != puVar24);
      puVar29 = puVar29 + (((uint)((int)puVar27 + (-0x2c - (int)puVar25)) >> 2) * 0x3a2e8ba3 &
                          0x3fffffff) * -0xb + -0xb;
    }
    param_1[0x41] = (int)puVar29;
    param_1[0x42] = (int)puVar23;
    param_1[0x43] = iVar10 + iVar13;
    if (puVar25 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar25,iVar1 - (int)puVar25);
    }
    return 0;
  }
LAB_0c3eb72a:
  FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


