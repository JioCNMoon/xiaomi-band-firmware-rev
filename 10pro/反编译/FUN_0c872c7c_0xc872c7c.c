// FUN_0c872c7c @ 0xc872c7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c872c7c(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int *piVar27;
  undefined4 *puVar28;
  int iVar29;
  undefined4 *puVar30;
  int iVar31;
  int *piVar32;
  uint uVar33;
  undefined4 *puVar34;
  int *piVar35;
  undefined4 *puVar36;
  int *piVar37;
  int *piStack_74;
  int iStack_44;
  int aiStack_40 [7];
  
  uVar22 = param_1[0x3a];
  if (uVar22 != 0) {
    uVar15 = uVar22 - 1;
    if ((uVar15 & uVar22) == 0) {
      uVar33 = uVar15 & 0x800000;
      iVar11 = uVar33 << 2;
    }
    else if (uVar22 < 0x800001) {
      uVar33 = 0x800000 - uVar22 * (0x800000 / uVar22);
      iVar11 = uVar33 * 4;
    }
    else {
      iVar11 = 0x2000000;
      uVar33 = 0x800000;
    }
    if ((*(int **)(param_1[0x39] + iVar11) != (int *)0x0) &&
       (piVar19 = (int *)**(int **)(param_1[0x39] + iVar11), piVar19 != (int *)0x0)) {
      if ((uVar15 & uVar22) == 0) {
        do {
          if (piVar19[1] == 0x800000) {
            if (piVar19[2] == 0x800000) goto LAB_0c872cf6;
          }
          else if (uVar33 != (piVar19[1] & uVar15)) {
            return 1;
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
      }
      else {
        uVar15 = piVar19[1];
        if (uVar15 == 0x800000) goto LAB_0c872cea;
        while( true ) {
          if (uVar22 <= uVar15) {
            uVar15 = uVar15 - uVar22 * (uVar15 / uVar22);
          }
          if (uVar33 != uVar15) break;
          while( true ) {
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return 1;
            }
            uVar15 = piVar19[1];
            if (uVar15 != 0x800000) break;
LAB_0c872cea:
            if (piVar19[2] == 0x800000) goto LAB_0c872cf6;
          }
        }
      }
    }
  }
  return 1;
LAB_0c872cf6:
  iVar31 = *param_1;
  aiStack_40[1] = 5;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  iVar11 = FUN_0c8cbb18(iVar31,aiStack_40 + 1,param_2);
  if (iVar11 == 0) {
    FUN_0c9089b4(1,0x2cca6550,0x2cca651c,param_2);
    return 4;
  }
  iStack_44 = 0;
  aiStack_40[0] = 0;
  if (*(int *)(iVar31 + 0x254) == 0) {
    return 4;
  }
  iVar11 = *(int *)(*(int *)(iVar31 + 0x254) + 0x44);
  if (iVar11 == 0) {
    return 4;
  }
  iVar11 = *(int *)(iVar11 + 0x20);
  if (iVar11 == 0) {
    return 4;
  }
  iVar2 = func_0x0c4c8790(iVar11);
  iVar3 = func_0x0c4c79a8(iVar11);
  FUN_0c8cba28(iVar31,aiStack_40 + 1,&iStack_44,aiStack_40);
  iVar31 = aiStack_40[0];
  iVar11 = iStack_44;
  uVar22 = (uint)*(byte *)(piVar19 + 6);
  piVar4 = (int *)piVar19[4];
  iVar13 = aiStack_40[0];
  if (uVar22 < 9) {
    iVar13 = 0x2cdb1aac;
  }
  iVar5 = piVar19[5];
  if (uVar22 < 9) {
    iVar13 = *(int *)(iVar13 + uVar22 * 4);
  }
  iVar6 = piVar19[3];
  if (8 < uVar22) {
    iVar13 = 0x1c05a0f5;
  }
  if (*(byte *)(piVar19 + 6) < 9) {
    iVar16 = *(int *)((uint)*(byte *)(piVar19 + 6) * 4 + 0x2cdb1aac);
  }
  else {
    iVar16 = 0x1c05a0f5;
  }
  iVar7 = piVar19[4];
  iVar8 = piVar19[5];
  iVar9 = piVar19[3];
  piVar23 = (int *)param_1[0x42];
  piVar27 = (int *)param_1[0x43];
  piVar20 = piVar19 + 6;
  if (piVar23 == piVar27) {
    piVar32 = (int *)param_1[0x41];
    uVar15 = (int)piVar23 - (int)piVar32;
    iVar29 = (int)uVar15 >> 2;
    uVar22 = iVar29 * -0x45d1745d + 1;
    if (0x5d1745d < uVar22) goto LAB_0c8730f6;
    if (uVar15 < 0x7fffffbd) {
      if ((uint)(iVar29 * 0x745d1746) < uVar22) {
        iVar29 = uVar15 + 0x2c;
        goto LAB_0c8730ba;
      }
      if (iVar29 * 0x745d1746 != 0) {
        iVar29 = iVar29 * 8;
        goto LAB_0c8730ba;
      }
      iVar10 = 0;
      piVar27 = (int *)0x0;
      piStack_74 = piVar23;
    }
    else {
      iVar29 = -4;
LAB_0c8730ba:
      iVar10 = FUN_0c689664(iVar29);
      piVar27 = (int *)(iVar29 + iVar10);
      piVar32 = (int *)param_1[0x41];
      piVar23 = (int *)param_1[0x42];
      piStack_74 = (int *)param_1[0x43];
    }
    piVar18 = (int *)(iVar10 + uVar15);
    if (piVar18 != (int *)0x0) {
      *(int *)(iVar10 + uVar15) = iVar13;
      piVar18[3] = (int)piVar20;
      piVar18[4] = iVar2;
      piVar18[7] = iVar5;
      piVar18[5] = iVar11;
      piVar18[10] = iVar6;
      piVar18[6] = (int)piVar4;
      piVar18[2] = (int)param_1;
      piVar18[8] = 1;
      *(undefined2 *)(piVar18 + 9) = 0;
      piVar18[1] = (int)&UNK_0c933141;
    }
    piVar35 = piVar18 + 0xb;
    piVar20 = piVar18;
    piVar37 = piVar23;
    if (piVar23 != piVar32) {
      do {
        piVar21 = piVar37 + -0xb;
        iVar11 = piVar37[-10];
        iVar13 = piVar37[-9];
        iVar2 = piVar37[-8];
        piVar20[-0xb] = *piVar21;
        piVar20[-10] = iVar11;
        piVar20[-9] = iVar13;
        piVar20[-8] = iVar2;
        iVar11 = piVar37[-6];
        iVar13 = piVar37[-5];
        iVar2 = piVar37[-4];
        piVar4 = piVar37 + -3;
        piVar20[-7] = piVar37[-7];
        piVar20[-6] = iVar11;
        piVar20[-5] = iVar13;
        piVar20[-4] = iVar2;
        iVar11 = piVar37[-2];
        iVar13 = piVar37[-1];
        piVar20[-3] = *piVar4;
        piVar20[-2] = iVar11;
        piVar20[-1] = iVar13;
        piVar20 = piVar20 + -0xb;
        piVar37 = piVar21;
      } while (piVar32 != piVar21);
      piVar20 = piVar18 + (((uint)((int)piVar23 + (-0x2c - (int)piVar32)) >> 2) * 0x3a2e8ba3 &
                          0x3fffffff) * -0xb + -0xb;
    }
    param_1[0x41] = (int)piVar20;
    param_1[0x42] = (int)piVar35;
    param_1[0x43] = (int)piVar27;
    if (piVar32 == (int *)0x0) {
      if (piVar35 != piVar27) {
        piVar23 = piVar18 + 0x16;
        goto LAB_0c872dfc;
      }
    }
    else {
      FUN_0c688864(piVar32,(int)piStack_74 - (int)piVar32);
      piVar35 = (int *)param_1[0x42];
      piVar27 = (int *)param_1[0x43];
      if (piVar35 != piVar27) {
        piVar23 = (int *)0x2c;
        if (piVar35 == (int *)0x0) goto LAB_0c872e3e;
        piVar23 = piVar35 + 0xb;
LAB_0c872dfc:
        *piVar35 = iVar16;
        piVar35[3] = (int)(piVar19 + 6);
        piVar35[1] = (int)&UNK_0c933119;
        piVar35[4] = iVar3;
        piVar35[8] = 1;
        piVar35[5] = iVar31;
        piVar35[2] = (int)param_1;
        piVar35[6] = iVar7;
        piVar35[7] = iVar8;
        piVar35[10] = iVar9;
        *(undefined2 *)(piVar35 + 9) = 0;
LAB_0c872e3e:
        param_1[0x42] = (int)piVar23;
        return 0;
      }
    }
  }
  else {
    piVar35 = piVar23 + 0xb;
    if (piVar23 != (int *)0x0) {
      *piVar23 = iVar13;
      piVar23[2] = (int)param_1;
      piVar23[7] = iVar5;
      piVar23[3] = (int)piVar20;
      piVar23[4] = iVar2;
      piVar23[10] = iVar6;
      piVar23[8] = 1;
      *(undefined2 *)(piVar23 + 9) = 0;
      piVar23[5] = iStack_44;
      piVar23[6] = (int)piVar4;
      piVar23[1] = (int)&UNK_0c933141;
      piVar27 = (int *)param_1[0x43];
    }
    param_1[0x42] = (int)piVar35;
    if (piVar35 != piVar27) {
      piVar23 = piVar23 + 0x16;
      goto LAB_0c872dfc;
    }
  }
  iVar13 = 0x5d1745d;
  piVar20 = (int *)((int)piVar27 - param_1[0x41]);
  iVar11 = (int)piVar20 >> 2;
  uVar22 = iVar11 * -0x45d1745d + 1;
  if (uVar22 < 0x5d1745e) {
    if (piVar20 < (int *)0x7fffffbd) {
      if ((uint)(iVar11 * 0x745d1746) < uVar22) {
        piVar4 = piVar20 + 0xb;
      }
      else {
        piVar4 = (int *)(iVar11 * 8);
      }
    }
    else {
      piVar4 = (int *)0xfffffffc;
    }
    iVar11 = FUN_0c689664(piVar4);
    puVar30 = (undefined4 *)(iVar11 + (int)piVar20);
    iVar13 = param_1[0x43];
    puVar26 = (undefined4 *)param_1[0x41];
    puVar28 = (undefined4 *)param_1[0x42];
    if (puVar30 != (undefined4 *)0x0) {
      *(int *)(iVar11 + (int)piVar20) = iVar16;
      puVar30[2] = param_1;
      puVar30[8] = 1;
      *(undefined2 *)(puVar30 + 9) = 0;
      puVar30[3] = piVar19 + 6;
      puVar30[4] = iVar3;
      puVar30[1] = &UNK_0c933119;
      puVar30[5] = iVar31;
      puVar30[6] = iVar7;
      puVar30[7] = iVar8;
      puVar30[10] = iVar9;
    }
    puVar24 = puVar30 + 0xb;
    puVar34 = puVar28;
    puVar36 = puVar30;
    if (puVar28 != puVar26) {
      do {
        puVar25 = puVar34 + -0xb;
        uVar12 = puVar34[-10];
        uVar14 = puVar34[-9];
        uVar17 = puVar34[-8];
        puVar36[-0xb] = *puVar25;
        puVar36[-10] = uVar12;
        puVar36[-9] = uVar14;
        puVar36[-8] = uVar17;
        uVar12 = puVar34[-6];
        uVar14 = puVar34[-5];
        uVar17 = puVar34[-4];
        puVar36[-7] = puVar34[-7];
        puVar36[-6] = uVar12;
        puVar36[-5] = uVar14;
        puVar36[-4] = uVar17;
        uVar12 = puVar34[-2];
        uVar14 = puVar34[-1];
        puVar36[-3] = puVar34[-3];
        puVar36[-2] = uVar12;
        puVar36[-1] = uVar14;
        puVar34 = puVar25;
        puVar36 = puVar36 + -0xb;
      } while (puVar26 != puVar25);
      puVar30 = puVar30 + (((uint)((int)puVar28 + (-0x2c - (int)puVar26)) >> 2) * 0x3a2e8ba3 &
                          0x3fffffff) * -0xb + -0xb;
    }
    param_1[0x41] = (int)puVar30;
    param_1[0x42] = (int)puVar24;
    param_1[0x43] = (int)piVar4 + iVar11;
    if (puVar26 != (undefined4 *)0x0) {
      FUN_0c688864(puVar26,iVar13 - (int)puVar26);
    }
    return 0;
  }
LAB_0c8730f6:
  uVar12 = heapcheck();
  uVar1 = *(ushort *)(piVar20 + 7);
  *(int **)(uVar1 + 0x50) = piVar20;
  *(undefined4 *)(iVar13 + 0x26) = uVar12;
  *(char *)(uVar1 + 0x11) = (char)piVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


