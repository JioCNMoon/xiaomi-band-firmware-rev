// FUN_0c3adb6c @ 0xc3adb6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3adb6c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined1 uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *unaff_r4;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int unaff_r8;
  undefined4 *puVar22;
  undefined4 unaff_r9;
  undefined4 *puVar23;
  int in_r12;
  undefined4 *puVar24;
  undefined4 uVar25;
  bool bVar26;
  longlong lVar27;
  int aiStack_c8 [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [104];
  int *piStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  *(int *)(param_4 + 4) = param_3;
  *(int *)(param_3 + 8) = param_4;
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
  *(undefined4 *)(in_r12 + 4) = unaff_r9;
  piVar14 = (int *)unaff_r4[0x15];
  piVar20 = (int *)unaff_r4[0x16];
  if (piVar14 < piVar20) {
    piVar6 = piVar14 + 1;
    piVar21 = piVar20;
    if (piVar14 != (int *)0x0) {
      *piVar14 = 1;
      piVar21 = (int *)unaff_r4[0x16];
    }
    unaff_r4[0x15] = piVar6;
    if (piVar21 <= piVar6) goto LAB_0c3ad756;
    piVar14 = piVar14 + 2;
    piVar20 = piVar21;
LAB_0c3ad642:
    *piVar6 = 7;
    piVar8 = (int *)unaff_r4[0x16];
LAB_0c3ad64c:
    piVar21 = piVar20;
    unaff_r4[0x15] = piVar14;
    if (piVar14 < piVar8) {
LAB_0c3ad654:
      piVar17 = piVar14 + 1;
FUN_0c3ad658:
      *piVar14 = 0x1f;
      piVar6 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar17;
      piVar20 = piVar17;
      if (piVar6 <= piVar17) goto LAB_0c3ad7f6;
LAB_0c3ad668:
      piVar19 = piVar20 + 1;
      piVar17 = piVar20;
LAB_0c3ad66c:
      *piVar17 = 0x27;
      unaff_r4[0x15] = piVar19;
      piVar6 = (int *)unaff_r4[0x16];
      if ((int *)unaff_r4[0x16] <= piVar19) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar8 = piVar19 + 1;
LAB_0c3ad680:
      *piVar19 = 0x2c;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar8;
      if (piVar7 <= piVar8) goto LAB_0c3ad890;
LAB_0c3ad68e:
      piVar17 = piVar8 + 1;
LAB_0c3ad692:
      *piVar8 = 0x1c;
      piVar7 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar17;
      piVar14 = piVar17;
      if (piVar7 <= piVar17) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar21 = piVar14 + 1;
      piVar20 = piVar7;
      piVar17 = piVar14;
LAB_0c3ad6a6:
      *piVar17 = 0x2e;
      piVar6 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar21;
      if (piVar6 <= piVar21) goto LAB_0c3ad934;
LAB_0c3ad6b6:
      piVar14 = piVar21 + 1;
LAB_0c3ad6b8:
      *piVar21 = 0x28;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar14;
    }
    else {
LAB_0c3adb86:
      piVar7 = (int *)unaff_r4[0x14];
      iVar16 = (int)piVar14 - (int)piVar7;
      uVar15 = (iVar16 >> 2) + 1;
      piVar20 = piVar21;
      if (0x3fffffff < uVar15) goto LAB_0c3aebf2;
      piVar21 = (int *)((int)piVar8 - (int)piVar7 >> 2);
      if ((uint)((int)piVar8 - (int)piVar7) < 0x7ffffff9) {
        if ((uint)((int)piVar21 * 2) < uVar15) {
          piVar21 = (int *)(iVar16 + 4);
          goto LAB_0c3ae716;
        }
        if (((uint)piVar21 & 0x7fffffff) != 0) {
          piVar21 = (int *)((int)piVar21 << 3);
          goto LAB_0c3ae716;
        }
        piVar6 = (int *)0x0;
        iVar9 = 0;
      }
      else {
        piVar21 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar9 = FUN_0c689664(piVar21);
        piVar14 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar8 = (int *)unaff_r4[0x16];
        piVar6 = (int *)(iVar9 + (int)piVar21);
      }
      piVar19 = (int *)(iVar9 + iVar16);
      if (piVar19 != (int *)0x0) {
        piVar21 = (int *)0x1f;
      }
      if (piVar19 != (int *)0x0) {
        *(int **)(iVar9 + iVar16) = piVar21;
      }
      piVar17 = piVar19 + 1;
      piVar20 = piVar14;
      piVar11 = piVar19;
      if (piVar14 != piVar7) {
        do {
          piVar20 = piVar20 + -1;
          piVar21 = piVar11 + -1;
          *piVar21 = *piVar20;
          piVar11 = piVar21;
        } while (piVar20 != piVar7);
        piVar11 = (int *)(~((int)piVar14 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar19);
      }
      unaff_r4[0x14] = piVar11;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = piVar6;
      if (piVar7 == (int *)0x0) {
        if (piVar17 < piVar6) {
          piVar19 = piVar19 + 2;
          goto LAB_0c3ad66c;
        }
      }
      else {
        FUN_0c688864(piVar7,(int)piVar8 - (int)piVar7);
        piVar17 = (int *)unaff_r4[0x15];
        piVar6 = (int *)unaff_r4[0x16];
        if (piVar17 < piVar6) {
          piVar19 = (int *)0x4;
          piVar20 = piVar17;
          if (piVar17 != (int *)0x0) goto LAB_0c3ad668;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar6) goto LAB_0c3ad67e;
          goto LAB_0c3adc20;
        }
      }
LAB_0c3ad7f6:
      piVar7 = (int *)unaff_r4[0x14];
      iVar16 = (int)piVar17 - (int)piVar7;
      piVar14 = (int *)((iVar16 >> 2) + 1);
      piVar20 = piVar21;
      if ((int *)0x3fffffff < piVar14) goto LAB_0c3aebf2;
      uVar15 = (int)piVar6 - (int)piVar7 >> 2;
      if ((uint)((int)piVar6 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar15 * 2) < piVar14) {
          piVar21 = (int *)(iVar16 + 4);
          goto LAB_0c3ae6fc;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          piVar21 = (int *)(uVar15 << 3);
          goto LAB_0c3ae6fc;
        }
        iVar9 = 0;
        piVar21 = (int *)0x0;
        piVar20 = (int *)0x0;
      }
      else {
        piVar21 = (int *)0xfffffffc;
LAB_0c3ae6fc:
        iVar9 = FUN_0c689664(piVar21);
        piVar17 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar6 = (int *)unaff_r4[0x16];
        piVar20 = (int *)(iVar9 + (int)piVar21);
      }
      piVar8 = (int *)(iVar9 + iVar16);
      if (piVar8 != (int *)0x0) {
        piVar21 = (int *)0x27;
      }
      if (piVar8 != (int *)0x0) {
        *(int **)(iVar9 + iVar16) = piVar21;
      }
      piVar19 = piVar8 + 1;
      piVar11 = piVar8;
      piVar14 = piVar17;
      if (piVar17 != piVar7) {
        do {
          piVar21 = piVar14;
          piVar14 = piVar21 + -1;
          piVar11[-1] = *piVar14;
          piVar11 = piVar11 + -1;
        } while (piVar7 != piVar14);
        piVar11 = (int *)(~((int)piVar17 - (int)piVar21 & 0xfffffffcU ^ 3) + (int)piVar8);
      }
      unaff_r4[0x14] = piVar11;
      unaff_r4[0x15] = piVar19;
      unaff_r4[0x16] = piVar20;
      if (piVar7 != (int *)0x0) {
        FUN_0c688864(piVar7,(int)piVar6 - (int)piVar7);
        piVar19 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar6 = piVar7;
        if (piVar7 <= piVar19) goto LAB_0c3adc20;
        piVar8 = (int *)0x4;
        if (piVar19 != (int *)0x0) goto LAB_0c3ad67e;
        unaff_r4[0x15] = 4;
        if (piVar7 < (int *)0x5) goto LAB_0c3ad890;
        goto LAB_0c3ad68e;
      }
      piVar6 = piVar20;
      if (piVar19 < piVar20) {
        piVar8 = piVar8 + 2;
        goto LAB_0c3ad680;
      }
LAB_0c3adc20:
      piVar21 = (int *)unaff_r4[0x14];
      piVar20 = (int *)((int)piVar19 - (int)piVar21);
      piVar14 = (int *)(((int)piVar20 >> 2) + 1);
      if ((int *)0x3fffffff < piVar14) goto LAB_0c3aebf2;
      uVar15 = (int)piVar6 - (int)piVar21 >> 2;
      if ((uint)((int)piVar6 - (int)piVar21) < 0x7ffffff9) {
        if ((int *)(uVar15 * 2) < piVar14) {
          piVar7 = piVar20 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          piVar7 = (int *)(uVar15 << 3);
          goto LAB_0c3ae778;
        }
        iVar16 = 0;
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar16 = FUN_0c689664(piVar7);
        piVar21 = (int *)unaff_r4[0x14];
        piVar19 = (int *)unaff_r4[0x15];
        piVar6 = (int *)unaff_r4[0x16];
        piVar7 = (int *)(iVar16 + (int)piVar7);
      }
      piVar17 = (int *)(iVar16 + (int)piVar20);
      if (piVar17 != (int *)0x0) {
        piVar14 = (int *)0x2c;
      }
      if (piVar17 != (int *)0x0) {
        *(int **)(iVar16 + (int)piVar20) = piVar14;
      }
      piVar8 = piVar17 + 1;
      piVar11 = piVar17;
      piVar14 = piVar19;
      if (piVar19 != piVar21) {
        do {
          piVar14 = piVar14 + -1;
          piVar20 = piVar11 + -1;
          *piVar20 = *piVar14;
          piVar11 = piVar20;
        } while (piVar14 != piVar21);
        piVar11 = (int *)(~((int)piVar19 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      unaff_r4[0x14] = piVar11;
      unaff_r4[0x15] = piVar8;
      unaff_r4[0x16] = piVar7;
      if (piVar21 == (int *)0x0) {
        piVar21 = piVar20;
        if (piVar8 < piVar7) {
          piVar17 = piVar17 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar21,(int)piVar6 - (int)piVar21);
        piVar8 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar21 = piVar7;
        if (piVar8 < piVar7) {
          piVar14 = (int *)0x4;
          piVar17 = (int *)0x4;
          if (piVar8 != (int *)0x0) goto LAB_0c3ad68e;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar7) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
LAB_0c3ad890:
      piVar6 = (int *)unaff_r4[0x14];
      iVar16 = (int)piVar8 - (int)piVar6;
      piVar14 = (int *)((iVar16 >> 2) + 1);
      piVar20 = piVar21;
      if ((int *)0x3fffffff < piVar14) goto LAB_0c3aebf2;
      uVar15 = (int)piVar7 - (int)piVar6 >> 2;
      if ((uint)((int)piVar7 - (int)piVar6) < 0x7ffffff9) {
        if ((int *)(uVar15 * 2) < piVar14) {
          iVar9 = iVar16 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          iVar9 = uVar15 << 3;
          goto LAB_0c3ae746;
        }
        iVar5 = 0;
        piVar20 = (int *)0x0;
      }
      else {
        iVar9 = -4;
LAB_0c3ae746:
        iVar5 = FUN_0c689664(iVar9);
        piVar6 = (int *)unaff_r4[0x14];
        piVar8 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x16];
        piVar20 = (int *)(iVar9 + iVar5);
      }
      piVar21 = (int *)(iVar5 + iVar16);
      if (piVar21 != (int *)0x0) {
        piVar14 = (int *)0x1c;
      }
      if (piVar21 != (int *)0x0) {
        *(int **)(iVar5 + iVar16) = piVar14;
      }
      piVar17 = piVar21 + 1;
      piVar19 = piVar21;
      piVar14 = piVar8;
      if (piVar8 != piVar6) {
        do {
          piVar14 = piVar14 + -1;
          piVar19[-1] = *piVar14;
          piVar19 = piVar19 + -1;
        } while (piVar14 != piVar6);
        piVar19 = (int *)(~((int)piVar8 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3) + (int)piVar21);
      }
      unaff_r4[0x14] = piVar19;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = piVar20;
      if (piVar6 == (int *)0x0) {
        piVar7 = piVar20;
        if (piVar17 < piVar20) {
          piVar21 = piVar21 + 2;
          goto LAB_0c3ad6a6;
        }
LAB_0c3adcc4:
        piVar8 = (int *)unaff_r4[0x14];
        iVar16 = (int)piVar17 - (int)piVar8;
        piVar14 = (int *)((iVar16 >> 2) + 1);
        piVar20 = piVar7;
        if ((int *)0x3fffffff < piVar14) goto LAB_0c3aebf2;
        uVar15 = (int)piVar7 - (int)piVar8 >> 2;
        if ((uint)((int)piVar7 - (int)piVar8) < 0x7ffffff9) {
          if ((int *)(uVar15 * 2) < piVar14) {
            iVar9 = iVar16 + 4;
            goto LAB_0c3adcf6;
          }
          if ((uVar15 & 0x7fffffff) != 0) {
            iVar9 = uVar15 << 3;
            goto LAB_0c3adcf6;
          }
          piVar6 = (int *)0x0;
          iVar5 = 0;
        }
        else {
          iVar9 = -4;
LAB_0c3adcf6:
          iVar5 = FUN_0c689664(iVar9);
          piVar17 = (int *)unaff_r4[0x15];
          piVar8 = (int *)unaff_r4[0x14];
          piVar6 = (int *)(iVar5 + iVar9);
          piVar20 = (int *)unaff_r4[0x16];
        }
        piVar14 = (int *)(iVar5 + iVar16);
        if (piVar14 != (int *)0x0) {
          uVar15 = 0x2e;
        }
        if (piVar14 != (int *)0x0) {
          *(uint *)(iVar5 + iVar16) = uVar15;
        }
        piVar21 = piVar14 + 1;
        piVar19 = piVar14;
        piVar7 = piVar17;
        if (piVar17 != piVar8) {
          do {
            piVar11 = piVar7;
            piVar7 = piVar11 + -1;
            piVar19[-1] = *piVar7;
            piVar19 = piVar19 + -1;
          } while (piVar8 != piVar7);
          piVar19 = (int *)(~((int)piVar17 - (int)piVar11 & 0xfffffffcU ^ 3) + (int)piVar14);
        }
        unaff_r4[0x14] = piVar19;
        unaff_r4[0x15] = piVar21;
        unaff_r4[0x16] = piVar6;
        if (piVar8 == (int *)0x0) {
          if (piVar21 < piVar6) {
            piVar14 = piVar14 + 2;
            goto LAB_0c3ad6b8;
          }
        }
        else {
          FUN_0c688864(piVar8,(int)piVar20 - (int)piVar8);
          piVar21 = (int *)unaff_r4[0x15];
          piVar6 = (int *)unaff_r4[0x16];
          if (piVar21 < piVar6) {
            piVar14 = (int *)0x4;
            if (piVar21 != (int *)0x0) goto LAB_0c3ad6b6;
            goto LAB_0c3ad6bc;
          }
        }
      }
      else {
        FUN_0c688864(piVar6,(int)piVar7 - (int)piVar6);
        piVar17 = (int *)unaff_r4[0x15];
        piVar6 = (int *)unaff_r4[0x16];
        piVar7 = piVar6;
        if (piVar6 <= piVar17) goto LAB_0c3adcc4;
        piVar21 = (int *)0x4;
        piVar7 = piVar20;
        piVar14 = piVar17;
        if (piVar17 != (int *)0x0) goto LAB_0c3ad6a2;
        unaff_r4[0x15] = 4;
        if ((int *)0x4 < piVar6) goto LAB_0c3ad6b6;
      }
LAB_0c3ad934:
      piVar7 = (int *)unaff_r4[0x14];
      iVar16 = (int)piVar21 - (int)piVar7;
      piVar14 = (int *)((iVar16 >> 2) + 1);
      if ((int *)0x3fffffff < piVar14) goto LAB_0c3aebf2;
      uVar15 = (int)piVar6 - (int)piVar7 >> 2;
      if ((uint)((int)piVar6 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar15 * 2) < piVar14) {
          uVar15 = iVar16 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          uVar15 = uVar15 << 3;
          goto LAB_0c3ae72e;
        }
        iVar9 = 0;
        iVar5 = 0;
      }
      else {
        uVar15 = 0xfffffffc;
LAB_0c3ae72e:
        iVar9 = FUN_0c689664(uVar15);
        piVar21 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar6 = (int *)unaff_r4[0x16];
        iVar5 = iVar9 + uVar15;
      }
      piVar20 = (int *)(iVar9 + iVar16);
      if (piVar20 != (int *)0x0) {
        uVar15 = 0x28;
      }
      if (piVar20 != (int *)0x0) {
        *(uint *)(iVar9 + iVar16) = uVar15;
      }
      piVar17 = piVar20 + 1;
      piVar14 = piVar21;
      piVar8 = piVar20;
      if (piVar21 != piVar7) {
        do {
          piVar14 = piVar14 + -1;
          piVar8[-1] = *piVar14;
          piVar8 = piVar8 + -1;
        } while (piVar14 != piVar7);
        piVar20 = (int *)((int)piVar20 + ~((int)piVar21 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar20;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = iVar5;
      if (piVar7 != (int *)0x0) {
        FUN_0c688864(piVar7,(int)piVar6 - (int)piVar7);
      }
    }
    puVar3 = (undefined4 *)FUN_0c689664(0x70);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0x18] = 0;
      puVar3[0x19] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x1b] = 0;
      puVar3[0x14] = 0;
      puVar3[0x15] = 0;
      *puVar3 = 0x2cd13330;
      puVar3[8] = 0;
      puVar3[0xb] = 0;
      *(undefined2 *)(puVar3 + 0x10) = 0;
      *(undefined4 *)((int)puVar3 + 0x57) = 0;
    }
    piVar20 = unaff_r4 + 0x18;
    piVar21 = (int *)*piVar20;
    piVar6 = piVar20;
    piVar14 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar15 = piVar21[4];
      do {
        piVar6 = piVar21;
        if (uVar15 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar15) {
            if (*piVar14 != 0) {
              piVar21 = (int *)(*piVar14 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar7 = (int *)piVar21[1];
          piVar14 = piVar21 + 1;
        }
        else {
          piVar7 = (int *)*piVar21;
          piVar14 = piVar21;
        }
        if (piVar7 == (int *)0x0) break;
        uVar15 = piVar7[4];
        piVar21 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar7 + 4;
    if (piVar21 != (int *)0x0) {
      piVar7[4] = 0x2ccdb8c0;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar14 = (int)piVar7;
    iVar16 = *(int *)unaff_r4[0x17];
    if (iVar16 != 0) {
      unaff_r4[0x17] = iVar16;
      piVar7 = (int *)*piVar14;
    }
    piVar14 = (int *)unaff_r4[0x18];
    bVar26 = piVar14 == piVar7;
    if (bVar26) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar17 = (int *)piVar6[2];
        piVar8 = (int *)*piVar17;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar17[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar14 = (int *)piVar6[1];
              iVar16 = *piVar14;
              piVar6[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar6;
                piVar17 = (int *)piVar6[2];
              }
              piVar14[2] = (int)piVar17;
              piVar7 = (int *)*piVar17;
              if (piVar6 == piVar7) {
                *piVar17 = (int)piVar14;
              }
              if (piVar6 != piVar7) {
                piVar17[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar6;
              piVar6[2] = (int)piVar14;
              piVar17 = (int *)piVar14[2];
              piVar6 = piVar14;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar16 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar9 = *(int *)(iVar16 + 4);
            *piVar17 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar17;
            }
            piVar6 = (int *)piVar17[2];
            *(int **)(iVar16 + 8) = piVar6;
            piVar14 = (int *)*piVar6;
            if (piVar14 == piVar17) {
              *piVar6 = iVar16;
            }
            if (piVar14 != piVar17) {
              piVar6[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar17;
            piVar17[2] = iVar16;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar16 = piVar7[1];
            *piVar6 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar17;
            piVar14 = (int *)*piVar17;
            if (piVar6 == piVar14) {
              *piVar17 = (int)piVar7;
            }
            if (piVar6 != piVar14) {
              piVar17[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar14 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *piVar14;
          piVar17[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar14[2] = (int)puVar23;
          piVar6 = (int *)*puVar23;
          if (piVar6 == piVar17) {
            *puVar23 = piVar14;
          }
          if (piVar6 != piVar17) {
            puVar23[1] = piVar14;
          }
          *piVar14 = (int)piVar17;
          piVar17[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar14 == piVar17;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar17;
      } while (piVar14 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar21[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x54);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[9] = 0;
      puVar3[0xf] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      puVar3[0x13] = 0;
      puVar3[0x14] = 0;
      *puVar3 = 0x2cd13288;
      puVar3[8] = 0;
      puVar3[0xe] = 0;
      puVar3[0x12] = 0x7fffffff;
    }
    piVar21 = (int *)unaff_r4[0x18];
    piVar6 = piVar20;
    piVar14 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar15 = piVar21[4];
      do {
        piVar6 = piVar21;
        if (uVar15 < 0x2cd1137d) {
          if (0x2cd1137b < uVar15) {
            if (*piVar14 != 0) {
              piVar21 = (int *)(*piVar14 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar7 = (int *)piVar21[1];
          piVar14 = piVar21 + 1;
        }
        else {
          piVar7 = (int *)*piVar21;
          piVar14 = piVar21;
        }
        if (piVar7 == (int *)0x0) break;
        uVar15 = piVar7[4];
        piVar21 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar7 + 4;
    if (piVar21 != (int *)0x0) {
      piVar7[4] = 0x2cd1137c;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar14 = (int)piVar7;
    iVar16 = *(int *)unaff_r4[0x17];
    if (iVar16 != 0) {
      unaff_r4[0x17] = iVar16;
      piVar7 = (int *)*piVar14;
    }
    piVar14 = (int *)unaff_r4[0x18];
    bVar26 = piVar14 == piVar7;
    if (bVar26) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar17 = (int *)piVar6[2];
        piVar8 = (int *)*piVar17;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar17[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar14 = (int *)piVar6[1];
              iVar16 = *piVar14;
              piVar6[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar6;
                piVar17 = (int *)piVar6[2];
              }
              piVar14[2] = (int)piVar17;
              piVar7 = (int *)*piVar17;
              if (piVar6 == piVar7) {
                *piVar17 = (int)piVar14;
              }
              if (piVar6 != piVar7) {
                piVar17[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar6;
              piVar6[2] = (int)piVar14;
              piVar17 = (int *)piVar14[2];
              piVar6 = piVar14;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar16 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar9 = *(int *)(iVar16 + 4);
            *piVar17 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar17;
            }
            piVar6 = (int *)piVar17[2];
            *(int **)(iVar16 + 8) = piVar6;
            piVar14 = (int *)*piVar6;
            if (piVar14 == piVar17) {
              *piVar6 = iVar16;
            }
            if (piVar14 != piVar17) {
              piVar6[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar17;
            piVar17[2] = iVar16;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar16 = piVar7[1];
            *piVar6 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar17;
            piVar14 = (int *)*piVar17;
            if (piVar6 == piVar14) {
              *piVar17 = (int)piVar7;
            }
            if (piVar6 != piVar14) {
              piVar17[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar14 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *piVar14;
          piVar17[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar14[2] = (int)puVar23;
          piVar6 = (int *)*puVar23;
          if (piVar6 == piVar17) {
            *puVar23 = piVar14;
          }
          if (piVar6 != piVar17) {
            puVar23[1] = piVar14;
          }
          *piVar14 = (int)piVar17;
          piVar17[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar14 == piVar17;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar17;
      } while (piVar14 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar21[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      *puVar3 = 0x2cd132c0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar21 = (int *)unaff_r4[0x18];
    piVar6 = piVar20;
    piVar14 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar15 = piVar21[4];
      do {
        piVar6 = piVar21;
        if (uVar15 < 0x2cd11385) {
          if (0x2cd11383 < uVar15) {
            if (*piVar14 != 0) {
              piVar21 = (int *)(*piVar14 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar7 = (int *)piVar21[1];
          piVar14 = piVar21 + 1;
        }
        else {
          piVar7 = (int *)*piVar21;
          piVar14 = piVar21;
        }
        if (piVar7 == (int *)0x0) break;
        uVar15 = piVar7[4];
        piVar21 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar7 + 4;
    if (piVar21 != (int *)0x0) {
      piVar7[4] = 0x2cd11384;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar14 = (int)piVar7;
    iVar16 = *(int *)unaff_r4[0x17];
    if (iVar16 != 0) {
      unaff_r4[0x17] = iVar16;
      piVar7 = (int *)*piVar14;
    }
    piVar14 = (int *)unaff_r4[0x18];
    bVar26 = piVar14 == piVar7;
    if (bVar26) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar17 = (int *)piVar6[2];
        piVar8 = (int *)*piVar17;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar17[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar14 = (int *)piVar6[1];
              iVar16 = *piVar14;
              piVar6[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar6;
                piVar17 = (int *)piVar6[2];
              }
              piVar14[2] = (int)piVar17;
              piVar7 = (int *)*piVar17;
              if (piVar6 == piVar7) {
                *piVar17 = (int)piVar14;
              }
              if (piVar6 != piVar7) {
                piVar17[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar6;
              piVar6[2] = (int)piVar14;
              piVar17 = (int *)piVar14[2];
              piVar6 = piVar14;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar16 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar9 = *(int *)(iVar16 + 4);
            *piVar17 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar17;
            }
            piVar6 = (int *)piVar17[2];
            *(int **)(iVar16 + 8) = piVar6;
            piVar14 = (int *)*piVar6;
            if (piVar14 == piVar17) {
              *piVar6 = iVar16;
            }
            if (piVar14 != piVar17) {
              piVar6[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar17;
            piVar17[2] = iVar16;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar16 = piVar7[1];
            *piVar6 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar17;
            piVar14 = (int *)*piVar17;
            if (piVar6 == piVar14) {
              *piVar17 = (int)piVar7;
            }
            if (piVar6 != piVar14) {
              piVar17[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar14 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *piVar14;
          piVar17[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar14[2] = (int)puVar23;
          piVar6 = (int *)*puVar23;
          if (piVar6 == piVar17) {
            *puVar23 = piVar14;
          }
          if (piVar6 != piVar17) {
            puVar23[1] = piVar14;
          }
          *piVar14 = (int)piVar17;
          piVar17[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar14 == piVar17;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar17;
      } while (piVar14 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar21[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      *puVar3 = 0x2cd13368;
    }
    piVar21 = (int *)unaff_r4[0x18];
    piVar6 = piVar20;
    piVar14 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar15 = piVar21[4];
      do {
        piVar6 = piVar21;
        if (uVar15 < 0x2cd1139d) {
          if (0x2cd1139b < uVar15) {
            if (*piVar14 != 0) {
              piVar21 = (int *)(*piVar14 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar7 = (int *)piVar21[1];
          piVar14 = piVar21 + 1;
        }
        else {
          piVar7 = (int *)*piVar21;
          piVar14 = piVar21;
        }
        if (piVar7 == (int *)0x0) break;
        uVar15 = piVar7[4];
        piVar21 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar7 + 4;
    if (piVar21 != (int *)0x0) {
      piVar7[4] = 0x2cd1139c;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar14 = (int)piVar7;
    iVar16 = *(int *)unaff_r4[0x17];
    if (iVar16 != 0) {
      unaff_r4[0x17] = iVar16;
      piVar7 = (int *)*piVar14;
    }
    piVar14 = (int *)unaff_r4[0x18];
    bVar26 = piVar14 == piVar7;
    if (bVar26) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar17 = (int *)piVar6[2];
        piVar8 = (int *)*piVar17;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar17[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar14 = (int *)piVar6[1];
              iVar16 = *piVar14;
              piVar6[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar6;
                piVar17 = (int *)piVar6[2];
              }
              piVar14[2] = (int)piVar17;
              piVar7 = (int *)*piVar17;
              if (piVar6 == piVar7) {
                *piVar17 = (int)piVar14;
              }
              if (piVar6 != piVar7) {
                piVar17[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar6;
              piVar6[2] = (int)piVar14;
              piVar17 = (int *)piVar14[2];
              piVar6 = piVar14;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar16 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar9 = *(int *)(iVar16 + 4);
            *piVar17 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar17;
            }
            piVar6 = (int *)piVar17[2];
            *(int **)(iVar16 + 8) = piVar6;
            piVar14 = (int *)*piVar6;
            if (piVar14 == piVar17) {
              *piVar6 = iVar16;
            }
            if (piVar14 != piVar17) {
              piVar6[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar17;
            piVar17[2] = iVar16;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar16 = piVar7[1];
            *piVar6 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar17;
            piVar14 = (int *)*piVar17;
            if (piVar6 == piVar14) {
              *piVar17 = (int)piVar7;
            }
            if (piVar6 != piVar14) {
              piVar17[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar14 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *piVar14;
          piVar17[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar14[2] = (int)puVar23;
          piVar6 = (int *)*puVar23;
          if (piVar6 == piVar17) {
            *puVar23 = piVar14;
          }
          if (piVar6 != piVar17) {
            puVar23[1] = piVar14;
          }
          *piVar14 = (int)piVar17;
          piVar17[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar14 == piVar17;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar17;
      } while (piVar14 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar21[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0x2cd13250;
    }
    piVar21 = (int *)unaff_r4[0x18];
    piVar6 = piVar20;
    piVar14 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar15 = piVar21[4];
      do {
        piVar6 = piVar21;
        if (uVar15 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar15) {
            if (*piVar14 != 0) {
              *(undefined4 **)(*piVar14 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar7 = (int *)piVar21[1];
          piVar14 = piVar21 + 1;
        }
        else {
          piVar7 = (int *)*piVar21;
          piVar14 = piVar21;
        }
        if (piVar7 == (int *)0x0) break;
        uVar15 = piVar7[4];
        piVar21 = piVar7;
      } while( true );
    }
    piVar21 = (int *)FUN_0c689664(0x18);
    if (piVar21 != (int *)0xfffffff0) {
      piVar21[4] = 0x2cd112f4;
      piVar21[5] = 0;
    }
    piVar21[2] = (int)piVar6;
    *piVar21 = 0;
    piVar21[1] = 0;
    *piVar14 = (int)piVar21;
    iVar16 = *(int *)unaff_r4[0x17];
    piVar6 = piVar21;
    if (iVar16 != 0) {
      unaff_r4[0x17] = iVar16;
      piVar6 = (int *)*piVar14;
    }
    piVar14 = (int *)unaff_r4[0x18];
    bVar26 = piVar14 == piVar6;
    if (bVar26) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar7 = (int *)piVar6[2];
        if ((char)piVar7[3] != '\0') break;
        piVar17 = (int *)piVar7[2];
        piVar8 = (int *)*piVar17;
        if (piVar7 == piVar8) {
          piVar8 = (int *)piVar17[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar6 != (int *)*piVar7) {
              piVar14 = (int *)piVar7[1];
              iVar16 = *piVar14;
              piVar7[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar7;
                piVar17 = (int *)piVar7[2];
              }
              piVar14[2] = (int)piVar17;
              piVar6 = (int *)*piVar17;
              if (piVar7 == piVar6) {
                *piVar17 = (int)piVar14;
              }
              if (piVar7 != piVar6) {
                piVar17[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar7;
              piVar7[2] = (int)piVar14;
              piVar17 = (int *)piVar14[2];
              piVar7 = piVar14;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar16 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar9 = *(int *)(iVar16 + 4);
            *piVar17 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar17;
            }
            piVar14 = (int *)piVar17[2];
            *(int **)(iVar16 + 8) = piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar6 == piVar17) {
              *piVar14 = iVar16;
            }
            if (piVar6 != piVar17) {
              piVar14[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar17;
            piVar17[2] = iVar16;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar14 = (int *)*piVar7;
          if (piVar6 == piVar14) {
            iVar16 = piVar14[1];
            *piVar7 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar7;
              piVar17 = (int *)piVar7[2];
            }
            piVar14[2] = (int)piVar17;
            piVar6 = (int *)*piVar17;
            if (piVar7 == piVar6) {
              *piVar17 = (int)piVar14;
            }
            if (piVar7 != piVar6) {
              piVar17[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar7;
            piVar7[2] = (int)piVar14;
            piVar17 = (int *)piVar14[2];
            piVar7 = piVar14;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar14 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *piVar14;
          piVar17[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar14[2] = (int)puVar23;
          piVar6 = (int *)*puVar23;
          if (piVar6 == piVar17) {
            *puVar23 = piVar14;
          }
          if (piVar6 != piVar17) {
            puVar23[1] = piVar14;
          }
          *piVar14 = (int)piVar17;
          piVar17[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar14 == piVar17;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar6 = piVar17;
      } while (piVar14 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar21[5] = (int)puVar3;
    uVar1 = *(ushort *)(unaff_r8 + 8);
joined_r0x0c3ae440:
    if ((uVar1 != 0xb) && (1 < uVar1 - 0xd)) goto LAB_0c3ae448;
    puVar23 = (undefined4 *)unaff_r4[0x15];
    puVar3 = (undefined4 *)unaff_r4[0x16];
    if (puVar23 < puVar3) {
      if (puVar23 != (undefined4 *)0x0) {
        *puVar23 = 0x16;
      }
      unaff_r4[0x15] = puVar23 + 1;
    }
    else {
      puVar4 = (undefined4 *)unaff_r4[0x14];
      iVar16 = (int)puVar23 - (int)puVar4;
      piVar14 = (int *)((iVar16 >> 2) + 1);
      if ((int *)0x3fffffff < piVar14) goto LAB_0c3aebf2;
      uVar15 = (int)puVar3 - (int)puVar4 >> 2;
      if ((uint)((int)puVar3 - (int)puVar4) < 0x7ffffff9) {
        if ((int *)(uVar15 * 2) < piVar14) {
          iVar9 = iVar16 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          iVar9 = uVar15 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar5 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = -4;
LAB_0c3ae4d6:
        iVar5 = FUN_0c689664(iVar9);
        puVar23 = (undefined4 *)unaff_r4[0x15];
        puVar4 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar9 = iVar5 + iVar9;
      }
      puVar24 = (undefined4 *)(iVar5 + iVar16);
      if (puVar24 != (undefined4 *)0x0) {
        uVar15 = 0x16;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar5 + iVar16) = uVar15;
      }
      puVar22 = puVar24 + 1;
      puVar10 = puVar24;
      puVar2 = puVar23;
      if (puVar23 != puVar4) {
        do {
          puVar18 = puVar2;
          puVar2 = puVar18 + -1;
          puVar10[-1] = *puVar2;
          puVar10 = puVar10 + -1;
        } while (puVar4 != puVar2);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar23 - (int)puVar18 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar24;
      unaff_r4[0x15] = puVar22;
      unaff_r4[0x16] = iVar9;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_0c688864(puVar4,(int)puVar3 - (int)puVar4);
      }
    }
    puVar3 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      puVar3[9] = 0;
      *puVar3 = 0x2cd132f8;
      puVar3[10] = 0;
    }
    piVar21 = (int *)unaff_r4[0x18];
    piVar6 = piVar20;
    piVar14 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar15 = piVar21[4];
      do {
        piVar6 = piVar21;
        if (uVar15 < 0x2cd11315) {
          if (0x2cd11313 < uVar15) {
            if (*piVar14 != 0) {
              piVar21 = (int *)(*piVar14 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar7 = (int *)piVar21[1];
          piVar14 = piVar21 + 1;
        }
        else {
          piVar7 = (int *)*piVar21;
          piVar14 = piVar21;
        }
        if (piVar7 == (int *)0x0) break;
        uVar15 = piVar7[4];
        piVar21 = piVar7;
      } while( true );
    }
    piVar7 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar7 + 4;
    if (piVar21 != (int *)0x0) {
      piVar7[4] = 0x2cd11314;
      piVar7[5] = 0;
    }
    piVar7[2] = (int)piVar6;
    *piVar7 = 0;
    piVar7[1] = 0;
    *piVar14 = (int)piVar7;
    iVar16 = *(int *)unaff_r4[0x17];
    if (iVar16 != 0) {
      unaff_r4[0x17] = iVar16;
      piVar7 = (int *)*piVar14;
    }
    piVar14 = (int *)unaff_r4[0x18];
    bVar26 = piVar14 == piVar7;
    if (bVar26) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar7[2];
        if ((char)piVar6[3] != '\0') break;
        piVar17 = (int *)piVar6[2];
        piVar8 = (int *)*piVar17;
        if (piVar6 == piVar8) {
          piVar8 = (int *)piVar17[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar6 != piVar7) {
              piVar14 = (int *)piVar6[1];
              iVar16 = *piVar14;
              piVar6[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar6;
                piVar17 = (int *)piVar6[2];
              }
              piVar14[2] = (int)piVar17;
              piVar7 = (int *)*piVar17;
              if (piVar6 == piVar7) {
                *piVar17 = (int)piVar14;
              }
              if (piVar6 != piVar7) {
                piVar17[1] = (int)piVar14;
              }
              *piVar14 = (int)piVar6;
              piVar6[2] = (int)piVar14;
              piVar17 = (int *)piVar14[2];
              piVar6 = piVar14;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar9 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar16 = *(int *)(iVar9 + 4);
            *piVar17 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar17;
            }
            piVar14 = (int *)piVar17[2];
            *(int **)(iVar9 + 8) = piVar14;
            piVar6 = (int *)*piVar14;
            if (piVar6 == piVar17) {
              *piVar14 = iVar9;
            }
            if (piVar6 != piVar17) {
              piVar14[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar17;
            piVar17[2] = iVar9;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 == piVar7) {
            iVar16 = piVar7[1];
            *piVar6 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar7[2] = (int)piVar17;
            piVar14 = (int *)*piVar17;
            if (piVar6 == piVar14) {
              *piVar17 = (int)piVar7;
            }
            if (piVar6 != piVar14) {
              piVar17[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar6;
            piVar6[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar6 = piVar7;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar14 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *piVar14;
          piVar17[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar14[2] = (int)puVar23;
          piVar6 = (int *)*puVar23;
          if (piVar6 == piVar17) {
            *puVar23 = piVar14;
          }
          if (piVar6 != piVar17) {
            puVar23[1] = piVar14;
          }
          *piVar14 = (int)piVar17;
          piVar17[2] = (int)piVar14;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar14 == piVar17;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar17;
      } while (piVar14 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar21[1] = (int)puVar3;
LAB_0c3ae448:
    puVar3 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[9] = 0;
      *puVar3 = 0x2cd134f0;
      puVar3[10] = 0;
      *(undefined1 *)(puVar3 + 8) = 1;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar21 = (int *)unaff_r4[0x18];
    piVar14 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar15 = piVar21[4];
      piVar20 = piVar21;
      do {
        if (uVar15 < 0x2cd4644d) {
          if (0x2cd4644b < uVar15) {
            if (*piVar14 != 0) {
              *(undefined4 **)(*piVar14 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar21 = (int *)piVar20[1];
          piVar14 = piVar20 + 1;
        }
        else {
          piVar21 = (int *)*piVar20;
          piVar14 = piVar20;
        }
        if (piVar21 == (int *)0x0) break;
        uVar15 = piVar21[4];
        piVar20 = piVar21;
      } while( true );
    }
    piVar21 = (int *)FUN_0c689664(0x18);
    if (piVar21 != (int *)0xfffffff0) {
      piVar21[4] = 0x2cd4644c;
      piVar21[5] = 0;
    }
    piVar21[2] = (int)piVar20;
    *piVar21 = 0;
    piVar21[1] = 0;
    *piVar14 = (int)piVar21;
    iVar16 = *(int *)unaff_r4[0x17];
    piVar20 = piVar21;
    if (iVar16 != 0) {
      unaff_r4[0x17] = iVar16;
      piVar20 = (int *)*piVar14;
    }
    piVar14 = (int *)unaff_r4[0x18];
    bVar26 = piVar14 == piVar20;
    if (bVar26) {
      iVar16 = 1;
    }
    uVar13 = (undefined1)iVar16;
    if (!bVar26) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar13;
    if (!bVar26) {
      do {
        piVar6 = (int *)piVar20[2];
        if ((char)piVar6[3] != '\0') break;
        piVar8 = (int *)piVar6[2];
        piVar7 = (int *)*piVar8;
        if (piVar6 == piVar7) {
          iVar16 = piVar8[1];
          if ((iVar16 == 0) || (*(char *)(iVar16 + 0xc) != '\0')) {
            if ((int *)*piVar6 != piVar20) {
              piVar20 = (int *)piVar6[1];
              iVar16 = *piVar20;
              piVar6[1] = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar6;
                piVar8 = (int *)piVar6[2];
              }
              piVar20[2] = (int)piVar8;
              piVar14 = (int *)*piVar8;
              if (piVar6 == piVar14) {
                *piVar8 = (int)piVar20;
              }
              if (piVar6 != piVar14) {
                piVar8[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar6;
              piVar6[2] = (int)piVar20;
              piVar8 = (int *)piVar20[2];
              piVar6 = piVar20;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar9 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar16 = *(int *)(iVar9 + 4);
            *piVar8 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar8;
            }
            piVar14 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar14;
            piVar20 = (int *)*piVar14;
            if (piVar20 == piVar8) {
              *piVar14 = iVar9;
            }
            if (piVar20 != piVar8) {
              piVar14[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar14 == piVar8;
          *(undefined1 *)(iVar16 + 0xc) = 1;
        }
        else {
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar6 == piVar20) {
              iVar16 = piVar20[1];
              *piVar6 = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar6;
                piVar8 = (int *)piVar6[2];
              }
              piVar20[2] = (int)piVar8;
              piVar14 = (int *)*piVar8;
              if (piVar6 == piVar14) {
                *piVar8 = (int)piVar20;
              }
              if (piVar6 != piVar14) {
                piVar8[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar6;
              piVar6[2] = (int)piVar20;
              piVar8 = (int *)piVar20[2];
              piVar6 = piVar20;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar20 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar16 = *piVar20;
            piVar8[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar8;
            }
            puVar23 = (undefined4 *)piVar8[2];
            piVar20[2] = (int)puVar23;
            piVar14 = (int *)*puVar23;
            if (piVar14 == piVar8) {
              *puVar23 = piVar20;
            }
            if (piVar14 != piVar8) {
              puVar23[1] = piVar20;
            }
            *piVar20 = (int)piVar8;
            piVar8[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar14 == piVar8;
          *(undefined1 *)(piVar7 + 3) = 1;
        }
        piVar20 = piVar8;
      } while (piVar14 != piVar8);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar21[5] = (int)puVar3;
    return unaff_r4;
  }
  piVar7 = (int *)unaff_r4[0x14];
  iVar16 = (int)piVar14 - (int)piVar7;
  uVar15 = (iVar16 >> 2) + 1;
  if (uVar15 < 0x40000000) {
    uVar12 = (int)piVar20 - (int)piVar7 >> 2;
    if ((uint)((int)piVar20 - (int)piVar7) < 0x7ffffff9) {
      if (uVar12 * 2 < uVar15) {
        iVar9 = iVar16 + 4;
        goto LAB_0c3ae6e4;
      }
      if ((uVar12 & 0x7fffffff) != 0) {
        iVar9 = uVar12 << 3;
        goto LAB_0c3ae6e4;
      }
      lVar27 = (ulonglong)uVar12 << 0x20;
      piVar21 = (int *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c3ae6e4:
      lVar27 = FUN_0c689664(iVar9);
      piVar14 = (int *)unaff_r4[0x15];
      piVar7 = (int *)unaff_r4[0x14];
      piVar20 = (int *)unaff_r4[0x16];
      piVar21 = (int *)((int)lVar27 + iVar9);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar8 = (int *)((int)lVar27 + iVar16);
    if (piVar8 != (int *)0x0) {
      uVar25 = 1;
    }
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + iVar16) = uVar25;
    }
    piVar6 = piVar8 + 1;
    piVar17 = piVar14;
    piVar19 = piVar8;
    if (piVar14 != piVar7) {
      do {
        piVar17 = piVar17 + -1;
        piVar19[-1] = *piVar17;
        piVar19 = piVar19 + -1;
      } while (piVar17 != piVar7);
      piVar19 = (int *)(~((int)piVar14 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar8);
    }
    unaff_r4[0x14] = piVar19;
    unaff_r4[0x15] = piVar6;
    unaff_r4[0x16] = piVar21;
    if (piVar7 == (int *)0x0) {
      if (piVar6 < piVar21) {
        piVar14 = piVar8 + 2;
        goto LAB_0c3ad642;
      }
    }
    else {
      FUN_0c688864(piVar7,(int)piVar20 - (int)piVar7);
      piVar6 = (int *)unaff_r4[0x15];
      piVar21 = (int *)unaff_r4[0x16];
      if (piVar6 < piVar21) {
        piVar14 = (int *)0x4;
        piVar8 = piVar21;
        if (piVar6 != (int *)0x0) {
          piVar14 = piVar6 + 1;
          goto LAB_0c3ad642;
        }
        goto LAB_0c3ad64c;
      }
    }
LAB_0c3ad756:
    piVar7 = (int *)unaff_r4[0x14];
    iVar16 = (int)piVar6 - (int)piVar7;
    piVar14 = (int *)((iVar16 >> 2) + 1);
    piVar20 = piVar21;
    if (piVar14 < (int *)0x40000000) {
      uVar15 = (int)piVar21 - (int)piVar7 >> 2;
      if ((uint)((int)piVar21 - (int)piVar7) < 0x7ffffff9) {
        if ((int *)(uVar15 * 2) < piVar14) {
          iVar9 = iVar16 + 4;
          goto LAB_0c3ae75c;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          iVar9 = uVar15 << 3;
          goto LAB_0c3ae75c;
        }
        iVar5 = 0;
        piVar8 = (int *)0x0;
      }
      else {
        iVar9 = -4;
LAB_0c3ae75c:
        iVar5 = FUN_0c689664(iVar9);
        piVar6 = (int *)unaff_r4[0x15];
        piVar7 = (int *)unaff_r4[0x14];
        piVar21 = (int *)unaff_r4[0x16];
        piVar8 = (int *)(iVar5 + iVar9);
      }
      piVar17 = (int *)(iVar5 + iVar16);
      if (piVar17 != (int *)0x0) {
        uVar15 = 7;
      }
      if (piVar17 != (int *)0x0) {
        *(uint *)(iVar5 + iVar16) = uVar15;
      }
      piVar14 = piVar17 + 1;
      piVar19 = piVar17;
      piVar20 = piVar6;
      if (piVar6 != piVar7) {
        do {
          piVar11 = piVar20;
          piVar20 = piVar11 + -1;
          piVar19[-1] = *piVar20;
          piVar19 = piVar19 + -1;
        } while (piVar7 != piVar20);
        piVar19 = (int *)(~((int)piVar6 - (int)piVar11 & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      unaff_r4[0x14] = piVar19;
      unaff_r4[0x15] = piVar14;
      unaff_r4[0x16] = piVar8;
      if (piVar7 == (int *)0x0) {
        if (piVar14 < piVar8) {
          piVar17 = piVar17 + 2;
          goto FUN_0c3ad658;
        }
      }
      else {
        FUN_0c688864(piVar7,(int)piVar21 - (int)piVar7);
        piVar14 = (int *)unaff_r4[0x15];
        piVar6 = (int *)unaff_r4[0x16];
        piVar8 = piVar6;
        if (piVar14 < piVar6) {
          piVar20 = (int *)0x4;
          piVar17 = (int *)0x4;
          if (piVar14 != (int *)0x0) goto LAB_0c3ad654;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar6) goto LAB_0c3ad668;
          goto LAB_0c3ad7f6;
        }
      }
      goto LAB_0c3adb86;
    }
  }
LAB_0c3aebf2:
  puVar3 = (undefined4 *)heapcheck();
  piStack_20 = piVar14;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar14 = (int *)puVar3[0x15];
  piVar21 = (int *)puVar3[0x16];
  if (piVar21 <= piVar14) {
    piVar6 = (int *)puVar3[0x14];
    piVar7 = (int *)((int)piVar14 - (int)piVar6);
    uVar15 = ((int)piVar7 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
    uVar12 = (int)piVar21 - (int)piVar6 >> 2;
    if ((uint)((int)piVar21 - (int)piVar6) < 0x7ffffff9) {
      if (uVar12 * 2 < uVar15) {
        piVar20 = piVar7 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar12 & 0x7fffffff) != 0) {
        piVar20 = (int *)(uVar12 << 3);
        goto LAB_0c3af73e;
      }
      lVar27 = (ulonglong)uVar12 << 0x20;
      piVar20 = (int *)0x0;
      piVar8 = (int *)0x0;
    }
    else {
      piVar20 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar27 = FUN_0c689664(piVar20);
      piVar14 = (int *)puVar3[0x15];
      piVar6 = (int *)puVar3[0x14];
      piVar21 = (int *)puVar3[0x16];
      piVar8 = (int *)((int)lVar27 + (int)piVar20);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar17 = (int *)((int)lVar27 + (int)piVar7);
    if (piVar17 != (int *)0x0) {
      uVar25 = 2;
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar7) = uVar25;
    }
    piVar7 = piVar17 + 1;
    piVar19 = piVar14;
    piVar11 = piVar17;
    if (piVar14 != piVar6) {
      do {
        piVar19 = piVar19 + -1;
        piVar20 = piVar11 + -1;
        *piVar20 = *piVar19;
        piVar11 = piVar20;
      } while (piVar19 != piVar6);
      piVar11 = (int *)(~((int)piVar14 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar7;
    puVar3[0x16] = piVar8;
    if (piVar6 == (int *)0x0) {
      if (piVar7 < piVar8) {
        piVar14 = piVar17 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar6,(int)piVar21 - (int)piVar6);
      piVar7 = (int *)puVar3[0x15];
      piVar8 = (int *)puVar3[0x16];
      if (piVar7 < piVar8) {
        piVar14 = (int *)0x4;
        if (piVar7 != (int *)0x0) {
          piVar14 = piVar7 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar21 = (int *)puVar3[0x14];
    piVar20 = (int *)((int)piVar7 - (int)piVar21);
    uVar15 = ((int)piVar20 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
    uVar12 = (int)piVar8 - (int)piVar21 >> 2;
    if ((uint)((int)piVar8 - (int)piVar21) < 0x7ffffff9) {
      if (uVar12 * 2 < uVar15) {
        piVar6 = piVar20 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar12 & 0x7fffffff) != 0) {
        piVar6 = (int *)(uVar12 << 3);
        goto LAB_0c3af70c;
      }
      iVar16 = 0;
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar16 = FUN_0c689664(piVar6);
      piVar7 = (int *)puVar3[0x15];
      piVar21 = (int *)puVar3[0x14];
      piVar8 = (int *)puVar3[0x16];
      piVar6 = (int *)(iVar16 + (int)piVar6);
    }
    piVar17 = (int *)(iVar16 + (int)piVar20);
    if (piVar17 != (int *)0x0) {
      uVar12 = 7;
    }
    if (piVar17 != (int *)0x0) {
      *(uint *)(iVar16 + (int)piVar20) = uVar12;
    }
    piVar14 = piVar17 + 1;
    piVar11 = piVar17;
    piVar19 = piVar7;
    if (piVar7 != piVar21) {
      do {
        piVar19 = piVar19 + -1;
        piVar20 = piVar11 + -1;
        *piVar20 = *piVar19;
        piVar11 = piVar20;
      } while (piVar19 != piVar21);
      piVar11 = (int *)(~((int)piVar7 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar14;
    puVar3[0x16] = piVar6;
    if (piVar21 == (int *)0x0) {
      if (piVar6 <= piVar14) goto LAB_0c3aeee2;
      piVar7 = piVar17 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar21,(int)piVar8 - (int)piVar21);
    piVar14 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    piVar6 = piVar21;
    if (piVar14 < piVar21) {
      piVar7 = (int *)0x4;
      if (piVar14 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar21 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar8 = (int *)puVar3[0x14];
    piVar7 = (int *)((int)piVar14 - (int)piVar8);
    uVar15 = ((int)piVar7 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
    uVar12 = (int)piVar6 - (int)piVar8 >> 2;
    if ((uint)((int)piVar6 - (int)piVar8) < 0x7ffffff9) {
      if (uVar12 * 2 < uVar15) {
        piVar20 = piVar7 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar12 & 0x7fffffff) != 0) {
        piVar20 = (int *)(uVar12 << 3);
        goto LAB_0c3aef12;
      }
      lVar27 = (ulonglong)uVar12 << 0x20;
      piVar20 = (int *)0x0;
      piVar21 = (int *)0x0;
    }
    else {
      piVar20 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar27 = FUN_0c689664(piVar20);
      piVar14 = (int *)puVar3[0x15];
      piVar8 = (int *)puVar3[0x14];
      piVar6 = (int *)puVar3[0x16];
      piVar21 = (int *)((int)lVar27 + (int)piVar20);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar17 = (int *)((int)lVar27 + (int)piVar7);
    if (piVar17 != (int *)0x0) {
      uVar25 = 0x1c;
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar7) = uVar25;
    }
    piVar7 = piVar17 + 1;
    piVar19 = piVar14;
    piVar11 = piVar17;
    if (piVar14 != piVar8) {
      do {
        piVar19 = piVar19 + -1;
        piVar20 = piVar11 + -1;
        *piVar20 = *piVar19;
        piVar11 = piVar20;
      } while (piVar19 != piVar8);
      piVar11 = (int *)(~((int)piVar14 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar11;
    puVar3[0x15] = piVar7;
    puVar3[0x16] = piVar21;
    if (piVar8 == (int *)0x0) {
      if (piVar21 <= piVar7) goto LAB_0c3aed9e;
      piVar17 = piVar17 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar8,(int)piVar6 - (int)piVar8);
    piVar7 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    if (piVar21 <= piVar7) goto LAB_0c3aed9e;
    piVar17 = (int *)0x4;
    if (piVar7 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar21) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar7 = piVar14 + 1;
  piVar8 = piVar21;
  if (piVar14 != (int *)0x0) {
    *piVar14 = 2;
    piVar8 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar7;
  if (piVar8 <= piVar7) goto LAB_0c3aed02;
  piVar14 = piVar14 + 2;
LAB_0c3aec44:
  *piVar7 = 7;
  piVar8 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar14;
  piVar6 = piVar8;
  if (piVar8 <= piVar14) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar7 = piVar14 + 1;
LAB_0c3aec56:
  *piVar14 = 0x1c;
  piVar21 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar7;
  if (piVar7 < piVar21) {
LAB_0c3aec66:
    piVar17 = piVar7 + 1;
LAB_0c3aec68:
    *piVar7 = 0x2c;
    puVar3[0x15] = piVar17;
    piVar21 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar17) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar8 = piVar17 + 1;
LAB_0c3aec7a:
    *piVar17 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar8;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar14 = (int *)puVar3[0x14];
  piVar20 = (int *)((int)piVar7 - (int)piVar14);
  uVar15 = ((int)piVar20 >> 2) + 1;
  if (0x3fffffff < uVar15) goto LAB_0c3afa5e;
  uVar12 = (int)piVar21 - (int)piVar14 >> 2;
  if ((uint)((int)piVar21 - (int)piVar14) < 0x7ffffff9) {
    if (uVar12 * 2 < uVar15) {
      piVar6 = piVar20 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar12 & 0x7fffffff) != 0) {
      piVar6 = (int *)(uVar12 << 3);
      goto LAB_0c3af75a;
    }
    iVar16 = 0;
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar16 = FUN_0c689664(piVar6);
    piVar7 = (int *)puVar3[0x15];
    piVar14 = (int *)puVar3[0x14];
    piVar21 = (int *)puVar3[0x16];
    piVar6 = (int *)(iVar16 + (int)piVar6);
  }
  piVar8 = (int *)(iVar16 + (int)piVar20);
  if (piVar8 != (int *)0x0) {
    uVar12 = 0x2c;
  }
  if (piVar8 != (int *)0x0) {
    *(uint *)(iVar16 + (int)piVar20) = uVar12;
  }
  piVar17 = piVar8 + 1;
  piVar11 = piVar8;
  piVar19 = piVar7;
  if (piVar7 != piVar14) {
    do {
      piVar19 = piVar19 + -1;
      piVar20 = piVar11 + -1;
      *piVar20 = *piVar19;
      piVar11 = piVar20;
    } while (piVar19 != piVar14);
    piVar11 = (int *)(~((int)piVar7 + (-4 - (int)piVar14) & 0xfffffffcU ^ 3) + (int)piVar8);
  }
  puVar3[0x14] = piVar11;
  puVar3[0x15] = piVar17;
  puVar3[0x16] = piVar6;
  if (piVar14 == (int *)0x0) {
    piVar21 = piVar6;
    if (piVar17 < piVar6) {
      piVar8 = piVar8 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar14,(int)piVar21 - (int)piVar14);
    piVar17 = (int *)puVar3[0x15];
    piVar21 = (int *)puVar3[0x16];
    if (piVar17 < (int *)puVar3[0x16]) {
      piVar8 = (int *)0x4;
      if (piVar17 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar14 = (int *)puVar3[0x14];
  piVar7 = (int *)((int)piVar17 - (int)piVar14);
  uVar15 = ((int)piVar7 >> 2) + 1;
  if (0x3fffffff < uVar15) {
LAB_0c3afa5e:
    uVar25 = 0xc3afa63;
    piVar14 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar7;
    puStack_30 = puVar3;
    piStack_2c = piVar20;
    ppiStack_28 = &piStack_20;
    uStack_24 = uVar25;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar16 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar14[2] = aiStack_c8[0];
    *(int *)(piVar14[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar16,0x80 - iVar16,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar16 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar14 = iVar16;
    if (iVar16 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar14 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar12 = (int)piVar21 - (int)piVar14 >> 2;
  if ((uint)((int)piVar21 - (int)piVar14) < 0x7ffffff9) {
    if (uVar12 * 2 < uVar15) {
      piVar20 = piVar7 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar12 & 0x7fffffff) != 0) {
      piVar20 = (int *)(uVar12 << 3);
      goto LAB_0c3af726;
    }
    iVar16 = 0;
    piVar20 = (int *)0x0;
    iVar9 = 0;
  }
  else {
    piVar20 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar16 = FUN_0c689664(piVar20);
    piVar17 = (int *)puVar3[0x15];
    piVar14 = (int *)puVar3[0x14];
    piVar21 = (int *)puVar3[0x16];
    iVar9 = iVar16 + (int)piVar20;
  }
  piVar6 = (int *)(iVar16 + (int)piVar7);
  if (piVar6 != (int *)0x0) {
    piVar20 = (int *)0x28;
  }
  if (piVar6 != (int *)0x0) {
    *(int **)(iVar16 + (int)piVar7) = piVar20;
  }
  piVar8 = piVar6 + 1;
  piVar20 = piVar17;
  piVar7 = piVar6;
  if (piVar17 != piVar14) {
    do {
      piVar20 = piVar20 + -1;
      piVar7[-1] = *piVar20;
      piVar7 = piVar7 + -1;
    } while (piVar20 != piVar14);
    piVar6 = (int *)((int)piVar6 + ~((int)piVar17 + (-4 - (int)piVar14) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar6;
  puVar3[0x15] = piVar8;
  puVar3[0x16] = iVar9;
  if (piVar14 != (int *)0x0) {
    FUN_0c688864(piVar14,(int)piVar21 - (int)piVar14);
  }
LAB_0c3aec80:
  puVar23 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    puVar23[0xc] = 0;
    puVar23[0xd] = 0;
    puVar23[8] = 0;
    puVar23[9] = 0;
    puVar23[10] = 0;
    puVar23[0xb] = 0;
    puVar23[0xe] = 0;
    puVar23[0xf] = 0;
    puVar23[0x12] = 0;
    puVar23[0x13] = 0;
    puVar23[0x18] = 0;
    puVar23[0x19] = 0;
    puVar23[0x1a] = 0;
    puVar23[0x1b] = 0;
    puVar23[0x14] = 0;
    puVar23[0x15] = 0;
    *puVar23 = 0x2cd13330;
    *(undefined2 *)(puVar23 + 0x10) = 0;
    *(undefined4 *)((int)puVar23 + 0x57) = 0;
  }
  piVar20 = puVar3 + 0x18;
  piVar14 = (int *)*piVar20;
  piVar21 = piVar20;
  piVar6 = piVar20;
  if (piVar14 != (int *)0x0) {
    bVar26 = _FUN_0c3aeed8 <= (uint)piVar14[4];
    if (!bVar26 || piVar14[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar7 = (int *)*piVar14, piVar21 = piVar14, piVar6 = piVar14, piVar7 != (int *)0x0) {
      while (bVar26 = _FUN_0c3aeed8 <= (uint)piVar7[4], piVar14 = piVar7,
            (uint)piVar7[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar21 = piVar14;
        if (bVar26) {
          if (*piVar6 == 0) goto LAB_0c3af00e;
          piVar14 = (int *)(*piVar6 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar7 = (int *)piVar14[1];
        piVar6 = piVar14 + 1;
        if (piVar7 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar14 = piVar7 + 4;
  if (piVar14 != (int *)0x0) {
    piVar7[4] = 0x2ccdb8c0;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar21;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar6 = (int)piVar7;
  iVar16 = *(int *)puVar3[0x17];
  if (iVar16 != 0) {
    puVar3[0x17] = iVar16;
    piVar7 = (int *)*piVar6;
  }
  piVar21 = (int *)puVar3[0x18];
  bVar26 = piVar21 == piVar7;
  if (bVar26) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar17 = (int *)piVar6[2];
      piVar8 = (int *)*piVar17;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar21 = (int *)piVar6[1];
            iVar16 = *piVar21;
            piVar6[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar21[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar6 == piVar7) {
              *piVar17 = (int)piVar21;
            }
            if (piVar6 != piVar7) {
              piVar17[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar6;
            piVar6[2] = (int)piVar21;
            piVar17 = (int *)piVar21[2];
            piVar6 = piVar21;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *(int *)(iVar9 + 4);
          *piVar17 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          piVar21 = (int *)piVar17[2];
          *(int **)(iVar9 + 8) = piVar21;
          piVar6 = (int *)*piVar21;
          if (piVar6 == piVar17) {
            *piVar21 = iVar9;
          }
          if (piVar6 != piVar17) {
            piVar21[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar17;
          piVar17[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar16 = piVar7[1];
          *piVar6 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar6;
            piVar17 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar17;
          piVar21 = (int *)*piVar17;
          if (piVar6 == piVar21) {
            *piVar17 = (int)piVar7;
          }
          if (piVar6 != piVar21) {
            piVar17[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar17 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar21 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar21;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar21[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar17) {
          *puVar4 = piVar21;
        }
        if (piVar6 != piVar17) {
          puVar4[1] = piVar21;
        }
        *piVar21 = (int)piVar17;
        piVar17[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar21 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar17;
    } while (piVar21 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar14[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133a0;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar6 = piVar20;
  piVar14 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    do {
      piVar6 = piVar21;
      if (uVar15 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar15) {
          if (*piVar14 != 0) {
            piVar21 = (int *)(*piVar14 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar7 = (int *)piVar21[1];
        piVar14 = piVar21 + 1;
      }
      else {
        piVar7 = (int *)*piVar21;
        piVar14 = piVar21;
      }
      if (piVar7 == (int *)0x0) break;
      uVar15 = piVar7[4];
      piVar21 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar7 + 4;
  if (piVar21 != (int *)0x0) {
    piVar7[4] = 0x2cd113b4;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar14 = (int)piVar7;
  iVar16 = *(int *)puVar3[0x17];
  if (iVar16 != 0) {
    puVar3[0x17] = iVar16;
    piVar7 = (int *)*piVar14;
  }
  piVar14 = (int *)puVar3[0x18];
  bVar26 = piVar14 == piVar7;
  if (bVar26) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar17 = (int *)piVar6[2];
      piVar8 = (int *)*piVar17;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar14 = (int *)piVar6[1];
            iVar16 = *piVar14;
            piVar6[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar14[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar6 == piVar7) {
              *piVar17 = (int)piVar14;
            }
            if (piVar6 != piVar7) {
              piVar17[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar6;
            piVar6[2] = (int)piVar14;
            piVar17 = (int *)piVar14[2];
            piVar6 = piVar14;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *(int *)(iVar9 + 4);
          *piVar17 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          piVar14 = (int *)piVar17[2];
          *(int **)(iVar9 + 8) = piVar14;
          piVar6 = (int *)*piVar14;
          if (piVar6 == piVar17) {
            *piVar14 = iVar9;
          }
          if (piVar6 != piVar17) {
            piVar14[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar17;
          piVar17[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar16 = piVar7[1];
          *piVar6 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar6;
            piVar17 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar17;
          piVar14 = (int *)*piVar17;
          if (piVar6 == piVar14) {
            *piVar17 = (int)piVar7;
          }
          if (piVar6 != piVar14) {
            piVar17[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar17 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar14 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar14;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar14[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar17) {
          *puVar4 = piVar14;
        }
        if (piVar6 != piVar17) {
          puVar4[1] = piVar14;
        }
        *piVar14 = (int)piVar17;
        piVar17[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar14 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar17;
    } while (piVar14 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133d8;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar6 = piVar20;
  piVar14 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    do {
      piVar6 = piVar21;
      if (uVar15 < 0x2cd113bd) {
        if (0x2cd113bb < uVar15) {
          if (*piVar14 != 0) {
            piVar21 = (int *)(*piVar14 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar7 = (int *)piVar21[1];
        piVar14 = piVar21 + 1;
      }
      else {
        piVar7 = (int *)*piVar21;
        piVar14 = piVar21;
      }
      if (piVar7 == (int *)0x0) break;
      uVar15 = piVar7[4];
      piVar21 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar7 + 4;
  if (piVar21 != (int *)0x0) {
    piVar7[4] = 0x2cd113bc;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar14 = (int)piVar7;
  iVar16 = *(int *)puVar3[0x17];
  if (iVar16 != 0) {
    puVar3[0x17] = iVar16;
    piVar7 = (int *)*piVar14;
  }
  piVar14 = (int *)puVar3[0x18];
  bVar26 = piVar14 == piVar7;
  if (bVar26) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar17 = (int *)piVar6[2];
      piVar8 = (int *)*piVar17;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if (piVar7 != (int *)*piVar6) {
            piVar14 = (int *)piVar6[1];
            iVar16 = *piVar14;
            piVar6[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar14[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar6 == piVar7) {
              *piVar17 = (int)piVar14;
            }
            if (piVar6 != piVar7) {
              piVar17[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar6;
            piVar6[2] = (int)piVar14;
            piVar17 = (int *)piVar14[2];
            piVar6 = piVar14;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *(int *)(iVar9 + 4);
          *piVar17 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          piVar14 = (int *)piVar17[2];
          *(int **)(iVar9 + 8) = piVar14;
          piVar6 = (int *)*piVar14;
          if (piVar6 == piVar17) {
            *piVar14 = iVar9;
          }
          if (piVar6 != piVar17) {
            piVar14[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar17;
          piVar17[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar14 = (int *)*piVar6;
        if (piVar7 == piVar14) {
          iVar16 = piVar14[1];
          *piVar6 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar6;
            piVar17 = (int *)piVar6[2];
          }
          piVar14[2] = (int)piVar17;
          piVar7 = (int *)*piVar17;
          if (piVar6 == piVar7) {
            *piVar17 = (int)piVar14;
          }
          if (piVar6 != piVar7) {
            piVar17[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar6;
          piVar6[2] = (int)piVar14;
          piVar17 = (int *)piVar14[2];
          piVar6 = piVar14;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar14 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar14;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar14[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar17) {
          *puVar4 = piVar14;
        }
        if (piVar6 != piVar17) {
          puVar4[1] = piVar14;
        }
        *piVar14 = (int)piVar17;
        piVar17[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar14 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar17;
    } while (piVar14 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13410;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar6 = piVar20;
  piVar14 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    do {
      piVar6 = piVar21;
      if (uVar15 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar15) {
          if (*piVar14 != 0) {
            piVar21 = (int *)(*piVar14 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar7 = (int *)piVar21[1];
        piVar14 = piVar21 + 1;
      }
      else {
        piVar7 = (int *)*piVar21;
        piVar14 = piVar21;
      }
      if (piVar7 == (int *)0x0) break;
      uVar15 = piVar7[4];
      piVar21 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar7 + 4;
  if (piVar21 != (int *)0x0) {
    piVar7[4] = 0x2cd113c4;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar14 = (int)piVar7;
  iVar16 = *(int *)puVar3[0x17];
  if (iVar16 != 0) {
    puVar3[0x17] = iVar16;
    piVar7 = (int *)*piVar14;
  }
  piVar14 = (int *)puVar3[0x18];
  bVar26 = piVar14 == piVar7;
  if (bVar26) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar17 = (int *)piVar6[2];
      piVar8 = (int *)*piVar17;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar14 = (int *)piVar6[1];
            iVar16 = *piVar14;
            piVar6[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar14[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar6 == piVar7) {
              *piVar17 = (int)piVar14;
            }
            if (piVar6 != piVar7) {
              piVar17[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar6;
            piVar6[2] = (int)piVar14;
            piVar17 = (int *)piVar14[2];
            piVar6 = piVar14;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *(int *)(iVar9 + 4);
          *piVar17 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          piVar14 = (int *)piVar17[2];
          *(int **)(iVar9 + 8) = piVar14;
          piVar6 = (int *)*piVar14;
          if (piVar6 == piVar17) {
            *piVar14 = iVar9;
          }
          if (piVar6 != piVar17) {
            piVar14[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar17;
          piVar17[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar16 = piVar7[1];
          *piVar6 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar6;
            piVar17 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar17;
          piVar14 = (int *)*piVar17;
          if (piVar6 == piVar14) {
            *piVar17 = (int)piVar7;
          }
          if (piVar6 != piVar14) {
            piVar17[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar17 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar14 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar14;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar14[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar17) {
          *puVar4 = piVar14;
        }
        if (piVar6 != piVar17) {
          puVar4[1] = piVar14;
        }
        *piVar14 = (int)piVar17;
        piVar17[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar14 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar17;
    } while (piVar14 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    puVar23[9] = 0;
    *puVar23 = 0x2cd134f0;
    puVar23[10] = 0;
    *(undefined1 *)(puVar23 + 8) = 1;
    *(undefined1 *)(puVar23 + 6) = 0;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar6 = piVar20;
  piVar14 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    do {
      piVar6 = piVar21;
      if (uVar15 < 0x2cd4644d) {
        if (0x2cd4644b < uVar15) {
          if (*piVar14 != 0) {
            piVar21 = (int *)(*piVar14 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar7 = (int *)piVar21[1];
        piVar14 = piVar21 + 1;
      }
      else {
        piVar7 = (int *)*piVar21;
        piVar14 = piVar21;
      }
      if (piVar7 == (int *)0x0) break;
      uVar15 = piVar7[4];
      piVar21 = piVar7;
    } while( true );
  }
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar7 + 4;
  if (piVar21 != (int *)0x0) {
    piVar7[4] = 0x2cd4644c;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar6;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar14 = (int)piVar7;
  iVar16 = *(int *)puVar3[0x17];
  if (iVar16 != 0) {
    puVar3[0x17] = iVar16;
    piVar7 = (int *)*piVar14;
  }
  piVar14 = (int *)puVar3[0x18];
  bVar26 = piVar14 == piVar7;
  if (bVar26) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar7[2];
      if ((char)piVar6[3] != '\0') break;
      piVar17 = (int *)piVar6[2];
      piVar8 = (int *)*piVar17;
      if (piVar6 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar6 != piVar7) {
            piVar14 = (int *)piVar6[1];
            iVar16 = *piVar14;
            piVar6[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar17 = (int *)piVar6[2];
            }
            piVar14[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar6 == piVar7) {
              *piVar17 = (int)piVar14;
            }
            if (piVar6 != piVar7) {
              piVar17[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar6;
            piVar6[2] = (int)piVar14;
            piVar17 = (int *)piVar14[2];
            piVar6 = piVar14;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar16 = *(int *)(iVar9 + 4);
          *piVar17 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar17;
          }
          piVar14 = (int *)piVar17[2];
          *(int **)(iVar9 + 8) = piVar14;
          piVar6 = (int *)*piVar14;
          if (piVar6 == piVar17) {
            *piVar14 = iVar9;
          }
          if (piVar6 != piVar17) {
            piVar14[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar17;
          piVar17[2] = iVar9;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar6 == piVar7) {
          iVar16 = piVar7[1];
          *piVar6 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar6;
            piVar17 = (int *)piVar6[2];
          }
          piVar7[2] = (int)piVar17;
          piVar14 = (int *)*piVar17;
          if (piVar6 == piVar14) {
            *piVar17 = (int)piVar7;
          }
          if (piVar6 != piVar14) {
            piVar17[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar6;
          piVar6[2] = (int)piVar7;
          piVar17 = (int *)piVar7[2];
          piVar6 = piVar7;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar14 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar16 = *piVar14;
        piVar17[1] = iVar16;
        if (iVar16 != 0) {
          *(int **)(iVar16 + 8) = piVar17;
        }
        puVar4 = (undefined4 *)piVar17[2];
        piVar14[2] = (int)puVar4;
        piVar6 = (int *)*puVar4;
        if (piVar6 == piVar17) {
          *puVar4 = piVar14;
        }
        if (piVar6 != piVar17) {
          puVar4[1] = piVar14;
        }
        *piVar14 = (int)piVar17;
        piVar17[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar14 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar17;
    } while (piVar14 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar21[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13250;
  }
  piVar21 = (int *)puVar3[0x18];
  piVar14 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    piVar20 = piVar21;
    do {
      if (uVar15 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar15) {
          if (*piVar14 != 0) {
            *(undefined4 **)(*piVar14 + 0x14) = puVar23;
            return puVar3;
          }
          break;
        }
        piVar21 = (int *)piVar20[1];
        piVar14 = piVar20 + 1;
      }
      else {
        piVar21 = (int *)*piVar20;
        piVar14 = piVar20;
      }
      if (piVar21 == (int *)0x0) break;
      uVar15 = piVar21[4];
      piVar20 = piVar21;
    } while( true );
  }
  piVar21 = (int *)FUN_0c689664(0x18);
  if (piVar21 != (int *)0xfffffff0) {
    piVar21[4] = 0x2cd112f4;
    piVar21[5] = 0;
  }
  piVar21[2] = (int)piVar20;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piVar14 = (int)piVar21;
  iVar16 = *(int *)puVar3[0x17];
  piVar20 = piVar21;
  if (iVar16 != 0) {
    puVar3[0x17] = iVar16;
    piVar20 = (int *)*piVar14;
  }
  piVar14 = (int *)puVar3[0x18];
  bVar26 = piVar14 == piVar20;
  if (bVar26) {
    iVar16 = 1;
  }
  uVar13 = (undefined1)iVar16;
  if (!bVar26) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar20 + 3) = uVar13;
  if (!bVar26) {
    do {
      piVar6 = (int *)piVar20[2];
      if ((char)piVar6[3] != '\0') break;
      piVar8 = (int *)piVar6[2];
      piVar7 = (int *)*piVar8;
      if (piVar6 == piVar7) {
        iVar16 = piVar8[1];
        if ((iVar16 == 0) || (*(char *)(iVar16 + 0xc) != '\0')) {
          if ((int *)*piVar6 != piVar20) {
            piVar20 = (int *)piVar6[1];
            iVar16 = *piVar20;
            piVar6[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar8 = (int *)piVar6[2];
            }
            piVar20[2] = (int)piVar8;
            piVar14 = (int *)*piVar8;
            if (piVar6 == piVar14) {
              *piVar8 = (int)piVar20;
            }
            if (piVar6 != piVar14) {
              piVar8[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar6;
            piVar6[2] = (int)piVar20;
            piVar8 = (int *)piVar20[2];
            piVar6 = piVar20;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar9 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar16 = *(int *)(iVar9 + 4);
          *piVar8 = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar8;
          }
          piVar14 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar14;
          piVar20 = (int *)*piVar14;
          if (piVar20 == piVar8) {
            *piVar14 = iVar9;
          }
          if (piVar20 != piVar8) {
            piVar14[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar14 == piVar8;
        *(undefined1 *)(iVar16 + 0xc) = 1;
      }
      else {
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar6 == piVar20) {
            iVar16 = piVar20[1];
            *piVar6 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar6;
              piVar8 = (int *)piVar6[2];
            }
            piVar20[2] = (int)piVar8;
            piVar14 = (int *)*piVar8;
            if (piVar6 == piVar14) {
              *piVar8 = (int)piVar20;
            }
            if (piVar6 != piVar14) {
              piVar8[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar6;
            piVar6[2] = (int)piVar20;
            piVar8 = (int *)piVar20[2];
            piVar6 = piVar20;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar20 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar16 = *piVar20;
          piVar8[1] = iVar16;
          if (iVar16 != 0) {
            *(int **)(iVar16 + 8) = piVar8;
          }
          puVar4 = (undefined4 *)piVar8[2];
          piVar20[2] = (int)puVar4;
          piVar14 = (int *)*puVar4;
          if (piVar14 == piVar8) {
            *puVar4 = piVar20;
          }
          if (piVar14 != piVar8) {
            puVar4[1] = piVar20;
          }
          *piVar20 = (int)piVar8;
          piVar8[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar14 == piVar8;
        *(undefined1 *)(piVar7 + 3) = 1;
      }
      piVar20 = piVar8;
    } while (piVar14 != piVar8);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar21[5] = (int)puVar23;
  return puVar3;
}


