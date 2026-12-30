// FUN_0c3ad5d0 @ 0xc3ad5d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ad5d0(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined1 uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *unaff_r4;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *unaff_r6;
  int unaff_r8;
  undefined4 *puVar22;
  undefined4 *unaff_r9;
  undefined4 *puVar23;
  undefined4 in_r12;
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
  
  puVar5 = unaff_r6 + 1;
  puVar23 = unaff_r6;
  puVar3 = unaff_r9;
  if (unaff_r9 != param_1) {
    do {
      puVar24 = puVar3;
      puVar3 = puVar24 + -1;
      puVar23[-1] = *puVar3;
      puVar23 = puVar23 + -1;
    } while (param_1 != puVar3);
    unaff_r6 = (undefined4 *)((int)unaff_r6 + ~((int)unaff_r9 - (int)puVar24 & 0xfffffffcU ^ 3));
  }
  unaff_r4[0x14] = unaff_r6;
  unaff_r4[0x15] = puVar5;
  unaff_r4[0x16] = in_r12;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c688864(param_1,param_2 - (int)param_1);
  }
  puVar3 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c3a8454();
    *puVar3 = 0x2cd13218;
  }
  piVar20 = unaff_r4 + 0x18;
  piVar19 = (int *)*piVar20;
  piVar7 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    piVar20 = piVar19;
    do {
      if (uVar13 < 0x2cd112cd) {
        if (0x2cd112cb < uVar13) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3ad61c;
          }
          break;
        }
        piVar19 = (int *)piVar20[1];
        piVar7 = piVar20 + 1;
      }
      else {
        piVar19 = (int *)*piVar20;
        piVar7 = piVar20;
      }
      if (piVar19 == (int *)0x0) break;
      uVar13 = piVar19[4];
      piVar20 = piVar19;
    } while( true );
  }
  piVar4 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar4 + 4;
  if (piVar19 != (int *)0x0) {
    piVar4[4] = 0x2cd112cc;
    piVar4[5] = 0;
  }
  piVar4[2] = (int)piVar20;
  *piVar4 = 0;
  piVar4[1] = 0;
  *piVar7 = (int)piVar4;
  iVar14 = *(int *)unaff_r4[0x17];
  if (iVar14 != 0) {
    unaff_r4[0x17] = iVar14;
    piVar4 = (int *)*piVar7;
  }
  piVar20 = (int *)unaff_r4[0x18];
  bVar26 = piVar20 == piVar4;
  if (bVar26) {
    iVar14 = 1;
  }
  uVar12 = (undefined1)iVar14;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar7 = (int *)piVar4[2];
      if ((char)piVar7[3] != '\0') break;
      piVar8 = (int *)piVar7[2];
      piVar15 = (int *)*piVar8;
      if (piVar7 == piVar15) {
        piVar15 = (int *)piVar8[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar7 != piVar4) {
            piVar20 = (int *)piVar7[1];
            iVar14 = *piVar20;
            piVar7[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar7;
              piVar8 = (int *)piVar7[2];
            }
            piVar20[2] = (int)piVar8;
            piVar4 = (int *)*piVar8;
            if (piVar7 == piVar4) {
              *piVar8 = (int)piVar20;
            }
            if (piVar7 != piVar4) {
              piVar8[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar7;
            piVar7[2] = (int)piVar20;
            piVar8 = (int *)piVar20[2];
            piVar7 = piVar20;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar16 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar14 = *(int *)(iVar16 + 4);
          *piVar8 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar8;
          }
          piVar20 = (int *)piVar8[2];
          *(int **)(iVar16 + 8) = piVar20;
          piVar7 = (int *)*piVar20;
          if (piVar7 == piVar8) {
            *piVar20 = iVar16;
          }
          if (piVar7 != piVar8) {
            piVar20[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar8;
          piVar8[2] = iVar16;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar7 == piVar4) {
          iVar14 = piVar4[1];
          *piVar7 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar7;
            piVar8 = (int *)piVar7[2];
          }
          piVar4[2] = (int)piVar8;
          piVar20 = (int *)*piVar8;
          if (piVar7 == piVar20) {
            *piVar8 = (int)piVar4;
          }
          if (piVar7 != piVar20) {
            piVar8[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar7;
          piVar7[2] = (int)piVar4;
          piVar8 = (int *)piVar4[2];
          piVar7 = piVar4;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar20 = (int *)piVar8[1];
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar14 = *piVar20;
        piVar8[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar8;
        }
        puVar23 = (undefined4 *)piVar8[2];
        piVar20[2] = (int)puVar23;
        piVar7 = (int *)*puVar23;
        if (piVar7 == piVar8) {
          *puVar23 = piVar20;
        }
        if (piVar7 != piVar8) {
          puVar23[1] = piVar20;
        }
        *piVar20 = (int)piVar8;
        piVar8[2] = (int)piVar20;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar20 == piVar8;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar4 = piVar8;
    } while (piVar20 != piVar8);
  }
  unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ad61c:
  piVar19[1] = (int)puVar3;
  piVar7 = (int *)unaff_r4[0x15];
  piVar20 = (int *)unaff_r4[0x16];
  if (piVar7 < piVar20) {
    piVar4 = piVar7 + 1;
    piVar19 = piVar20;
    if (piVar7 != (int *)0x0) {
      *piVar7 = 1;
      piVar19 = (int *)unaff_r4[0x16];
    }
    unaff_r4[0x15] = piVar4;
    if (piVar19 <= piVar4) goto LAB_0c3ad756;
    piVar7 = piVar7 + 2;
    piVar20 = piVar19;
LAB_0c3ad642:
    *piVar4 = 7;
    piVar15 = (int *)unaff_r4[0x16];
LAB_0c3ad64c:
    piVar19 = piVar20;
    unaff_r4[0x15] = piVar7;
    if (piVar7 < piVar15) {
LAB_0c3ad654:
      piVar17 = piVar7 + 1;
FUN_0c3ad658:
      *piVar7 = 0x1f;
      piVar4 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar17;
      piVar20 = piVar17;
      if (piVar4 <= piVar17) goto LAB_0c3ad7f6;
LAB_0c3ad668:
      piVar21 = piVar20 + 1;
      piVar17 = piVar20;
LAB_0c3ad66c:
      *piVar17 = 0x27;
      unaff_r4[0x15] = piVar21;
      piVar4 = (int *)unaff_r4[0x16];
      if ((int *)unaff_r4[0x16] <= piVar21) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar15 = piVar21 + 1;
LAB_0c3ad680:
      *piVar21 = 0x2c;
      piVar8 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar15;
      if (piVar8 <= piVar15) goto LAB_0c3ad890;
LAB_0c3ad68e:
      piVar17 = piVar15 + 1;
LAB_0c3ad692:
      *piVar15 = 0x1c;
      piVar8 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar17;
      piVar7 = piVar17;
      if (piVar8 <= piVar17) goto LAB_0c3adcc4;
LAB_0c3ad6a2:
      piVar19 = piVar7 + 1;
      piVar20 = piVar8;
      piVar17 = piVar7;
LAB_0c3ad6a6:
      *piVar17 = 0x2e;
      piVar4 = (int *)unaff_r4[0x16];
      unaff_r4[0x15] = piVar19;
      if (piVar4 <= piVar19) goto LAB_0c3ad934;
LAB_0c3ad6b6:
      piVar7 = piVar19 + 1;
LAB_0c3ad6b8:
      *piVar19 = 0x28;
LAB_0c3ad6bc:
      unaff_r4[0x15] = piVar7;
    }
    else {
LAB_0c3adb86:
      piVar8 = (int *)unaff_r4[0x14];
      iVar14 = (int)piVar7 - (int)piVar8;
      uVar13 = (iVar14 >> 2) + 1;
      piVar20 = piVar19;
      if (0x3fffffff < uVar13) goto LAB_0c3aebf2;
      piVar19 = (int *)((int)piVar15 - (int)piVar8 >> 2);
      if ((uint)((int)piVar15 - (int)piVar8) < 0x7ffffff9) {
        if ((uint)((int)piVar19 * 2) < uVar13) {
          piVar19 = (int *)(iVar14 + 4);
          goto LAB_0c3ae716;
        }
        if (((uint)piVar19 & 0x7fffffff) != 0) {
          piVar19 = (int *)((int)piVar19 << 3);
          goto LAB_0c3ae716;
        }
        piVar4 = (int *)0x0;
        iVar16 = 0;
      }
      else {
        piVar19 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar16 = FUN_0c689664(piVar19);
        piVar7 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar15 = (int *)unaff_r4[0x16];
        piVar4 = (int *)(iVar16 + (int)piVar19);
      }
      piVar21 = (int *)(iVar16 + iVar14);
      if (piVar21 != (int *)0x0) {
        piVar19 = (int *)0x1f;
      }
      if (piVar21 != (int *)0x0) {
        *(int **)(iVar16 + iVar14) = piVar19;
      }
      piVar17 = piVar21 + 1;
      piVar20 = piVar7;
      piVar10 = piVar21;
      if (piVar7 != piVar8) {
        do {
          piVar20 = piVar20 + -1;
          piVar19 = piVar10 + -1;
          *piVar19 = *piVar20;
          piVar10 = piVar19;
        } while (piVar20 != piVar8);
        piVar10 = (int *)(~((int)piVar7 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar21);
      }
      unaff_r4[0x14] = piVar10;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = piVar4;
      if (piVar8 == (int *)0x0) {
        if (piVar17 < piVar4) {
          piVar21 = piVar21 + 2;
          goto LAB_0c3ad66c;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)piVar15 - (int)piVar8);
        piVar17 = (int *)unaff_r4[0x15];
        piVar4 = (int *)unaff_r4[0x16];
        if (piVar17 < piVar4) {
          piVar21 = (int *)0x4;
          piVar20 = piVar17;
          if (piVar17 != (int *)0x0) goto LAB_0c3ad668;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar4) goto LAB_0c3ad67e;
          goto LAB_0c3adc20;
        }
      }
LAB_0c3ad7f6:
      piVar8 = (int *)unaff_r4[0x14];
      iVar14 = (int)piVar17 - (int)piVar8;
      piVar7 = (int *)((iVar14 >> 2) + 1);
      piVar20 = piVar19;
      if ((int *)0x3fffffff < piVar7) goto LAB_0c3aebf2;
      uVar13 = (int)piVar4 - (int)piVar8 >> 2;
      if ((uint)((int)piVar4 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar13 * 2) < piVar7) {
          piVar19 = (int *)(iVar14 + 4);
          goto LAB_0c3ae6fc;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          piVar19 = (int *)(uVar13 << 3);
          goto LAB_0c3ae6fc;
        }
        iVar16 = 0;
        piVar19 = (int *)0x0;
        piVar20 = (int *)0x0;
      }
      else {
        piVar19 = (int *)0xfffffffc;
LAB_0c3ae6fc:
        iVar16 = FUN_0c689664(piVar19);
        piVar17 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar4 = (int *)unaff_r4[0x16];
        piVar20 = (int *)(iVar16 + (int)piVar19);
      }
      piVar15 = (int *)(iVar16 + iVar14);
      if (piVar15 != (int *)0x0) {
        piVar19 = (int *)0x27;
      }
      if (piVar15 != (int *)0x0) {
        *(int **)(iVar16 + iVar14) = piVar19;
      }
      piVar21 = piVar15 + 1;
      piVar10 = piVar15;
      piVar7 = piVar17;
      if (piVar17 != piVar8) {
        do {
          piVar19 = piVar7;
          piVar7 = piVar19 + -1;
          piVar10[-1] = *piVar7;
          piVar10 = piVar10 + -1;
        } while (piVar8 != piVar7);
        piVar10 = (int *)(~((int)piVar17 - (int)piVar19 & 0xfffffffcU ^ 3) + (int)piVar15);
      }
      unaff_r4[0x14] = piVar10;
      unaff_r4[0x15] = piVar21;
      unaff_r4[0x16] = piVar20;
      if (piVar8 != (int *)0x0) {
        FUN_0c688864(piVar8,(int)piVar4 - (int)piVar8);
        piVar21 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar4 = piVar8;
        if (piVar8 <= piVar21) goto LAB_0c3adc20;
        piVar15 = (int *)0x4;
        if (piVar21 != (int *)0x0) goto LAB_0c3ad67e;
        unaff_r4[0x15] = 4;
        if (piVar8 < (int *)0x5) goto LAB_0c3ad890;
        goto LAB_0c3ad68e;
      }
      piVar4 = piVar20;
      if (piVar21 < piVar20) {
        piVar15 = piVar15 + 2;
        goto LAB_0c3ad680;
      }
LAB_0c3adc20:
      piVar19 = (int *)unaff_r4[0x14];
      piVar20 = (int *)((int)piVar21 - (int)piVar19);
      piVar7 = (int *)(((int)piVar20 >> 2) + 1);
      if ((int *)0x3fffffff < piVar7) goto LAB_0c3aebf2;
      uVar13 = (int)piVar4 - (int)piVar19 >> 2;
      if ((uint)((int)piVar4 - (int)piVar19) < 0x7ffffff9) {
        if ((int *)(uVar13 * 2) < piVar7) {
          piVar8 = piVar20 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar13 << 3);
          goto LAB_0c3ae778;
        }
        iVar14 = 0;
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar14 = FUN_0c689664(piVar8);
        piVar19 = (int *)unaff_r4[0x14];
        piVar21 = (int *)unaff_r4[0x15];
        piVar4 = (int *)unaff_r4[0x16];
        piVar8 = (int *)(iVar14 + (int)piVar8);
      }
      piVar17 = (int *)(iVar14 + (int)piVar20);
      if (piVar17 != (int *)0x0) {
        piVar7 = (int *)0x2c;
      }
      if (piVar17 != (int *)0x0) {
        *(int **)(iVar14 + (int)piVar20) = piVar7;
      }
      piVar15 = piVar17 + 1;
      piVar10 = piVar17;
      piVar7 = piVar21;
      if (piVar21 != piVar19) {
        do {
          piVar7 = piVar7 + -1;
          piVar20 = piVar10 + -1;
          *piVar20 = *piVar7;
          piVar10 = piVar20;
        } while (piVar7 != piVar19);
        piVar10 = (int *)(~((int)piVar21 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      unaff_r4[0x14] = piVar10;
      unaff_r4[0x15] = piVar15;
      unaff_r4[0x16] = piVar8;
      if (piVar19 == (int *)0x0) {
        piVar19 = piVar20;
        if (piVar15 < piVar8) {
          piVar17 = piVar17 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar19,(int)piVar4 - (int)piVar19);
        piVar15 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar19 = piVar8;
        if (piVar15 < piVar8) {
          piVar7 = (int *)0x4;
          piVar17 = (int *)0x4;
          if (piVar15 != (int *)0x0) goto LAB_0c3ad68e;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar8) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
LAB_0c3ad890:
      piVar4 = (int *)unaff_r4[0x14];
      iVar14 = (int)piVar15 - (int)piVar4;
      piVar7 = (int *)((iVar14 >> 2) + 1);
      piVar20 = piVar19;
      if ((int *)0x3fffffff < piVar7) goto LAB_0c3aebf2;
      uVar13 = (int)piVar8 - (int)piVar4 >> 2;
      if ((uint)((int)piVar8 - (int)piVar4) < 0x7ffffff9) {
        if ((int *)(uVar13 * 2) < piVar7) {
          iVar16 = iVar14 + 4;
          goto LAB_0c3ae746;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar16 = uVar13 << 3;
          goto LAB_0c3ae746;
        }
        iVar6 = 0;
        piVar20 = (int *)0x0;
      }
      else {
        iVar16 = -4;
LAB_0c3ae746:
        iVar6 = FUN_0c689664(iVar16);
        piVar4 = (int *)unaff_r4[0x14];
        piVar15 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x16];
        piVar20 = (int *)(iVar16 + iVar6);
      }
      piVar19 = (int *)(iVar6 + iVar14);
      if (piVar19 != (int *)0x0) {
        piVar7 = (int *)0x1c;
      }
      if (piVar19 != (int *)0x0) {
        *(int **)(iVar6 + iVar14) = piVar7;
      }
      piVar17 = piVar19 + 1;
      piVar21 = piVar19;
      piVar7 = piVar15;
      if (piVar15 != piVar4) {
        do {
          piVar7 = piVar7 + -1;
          piVar21[-1] = *piVar7;
          piVar21 = piVar21 + -1;
        } while (piVar7 != piVar4);
        piVar21 = (int *)(~((int)piVar15 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)piVar19);
      }
      unaff_r4[0x14] = piVar21;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = piVar20;
      if (piVar4 == (int *)0x0) {
        piVar8 = piVar20;
        if (piVar17 < piVar20) {
          piVar19 = piVar19 + 2;
          goto LAB_0c3ad6a6;
        }
LAB_0c3adcc4:
        piVar15 = (int *)unaff_r4[0x14];
        iVar14 = (int)piVar17 - (int)piVar15;
        piVar7 = (int *)((iVar14 >> 2) + 1);
        piVar20 = piVar8;
        if ((int *)0x3fffffff < piVar7) goto LAB_0c3aebf2;
        uVar13 = (int)piVar8 - (int)piVar15 >> 2;
        if ((uint)((int)piVar8 - (int)piVar15) < 0x7ffffff9) {
          if ((int *)(uVar13 * 2) < piVar7) {
            iVar16 = iVar14 + 4;
            goto LAB_0c3adcf6;
          }
          if ((uVar13 & 0x7fffffff) != 0) {
            iVar16 = uVar13 << 3;
            goto LAB_0c3adcf6;
          }
          piVar4 = (int *)0x0;
          iVar6 = 0;
        }
        else {
          iVar16 = -4;
LAB_0c3adcf6:
          iVar6 = FUN_0c689664(iVar16);
          piVar17 = (int *)unaff_r4[0x15];
          piVar15 = (int *)unaff_r4[0x14];
          piVar4 = (int *)(iVar6 + iVar16);
          piVar20 = (int *)unaff_r4[0x16];
        }
        piVar7 = (int *)(iVar6 + iVar14);
        if (piVar7 != (int *)0x0) {
          uVar13 = 0x2e;
        }
        if (piVar7 != (int *)0x0) {
          *(uint *)(iVar6 + iVar14) = uVar13;
        }
        piVar19 = piVar7 + 1;
        piVar21 = piVar7;
        piVar8 = piVar17;
        if (piVar17 != piVar15) {
          do {
            piVar10 = piVar8;
            piVar8 = piVar10 + -1;
            piVar21[-1] = *piVar8;
            piVar21 = piVar21 + -1;
          } while (piVar15 != piVar8);
          piVar21 = (int *)(~((int)piVar17 - (int)piVar10 & 0xfffffffcU ^ 3) + (int)piVar7);
        }
        unaff_r4[0x14] = piVar21;
        unaff_r4[0x15] = piVar19;
        unaff_r4[0x16] = piVar4;
        if (piVar15 == (int *)0x0) {
          if (piVar19 < piVar4) {
            piVar7 = piVar7 + 2;
            goto LAB_0c3ad6b8;
          }
        }
        else {
          FUN_0c688864(piVar15,(int)piVar20 - (int)piVar15);
          piVar19 = (int *)unaff_r4[0x15];
          piVar4 = (int *)unaff_r4[0x16];
          if (piVar19 < piVar4) {
            piVar7 = (int *)0x4;
            if (piVar19 != (int *)0x0) goto LAB_0c3ad6b6;
            goto LAB_0c3ad6bc;
          }
        }
      }
      else {
        FUN_0c688864(piVar4,(int)piVar8 - (int)piVar4);
        piVar17 = (int *)unaff_r4[0x15];
        piVar4 = (int *)unaff_r4[0x16];
        piVar8 = piVar4;
        if (piVar4 <= piVar17) goto LAB_0c3adcc4;
        piVar19 = (int *)0x4;
        piVar8 = piVar20;
        piVar7 = piVar17;
        if (piVar17 != (int *)0x0) goto LAB_0c3ad6a2;
        unaff_r4[0x15] = 4;
        if ((int *)0x4 < piVar4) goto LAB_0c3ad6b6;
      }
LAB_0c3ad934:
      piVar8 = (int *)unaff_r4[0x14];
      iVar14 = (int)piVar19 - (int)piVar8;
      piVar7 = (int *)((iVar14 >> 2) + 1);
      if ((int *)0x3fffffff < piVar7) goto LAB_0c3aebf2;
      uVar13 = (int)piVar4 - (int)piVar8 >> 2;
      if ((uint)((int)piVar4 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar13 * 2) < piVar7) {
          uVar13 = iVar14 + 4;
          goto LAB_0c3ae72e;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          uVar13 = uVar13 << 3;
          goto LAB_0c3ae72e;
        }
        iVar16 = 0;
        iVar6 = 0;
      }
      else {
        uVar13 = 0xfffffffc;
LAB_0c3ae72e:
        iVar16 = FUN_0c689664(uVar13);
        piVar19 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar4 = (int *)unaff_r4[0x16];
        iVar6 = iVar16 + uVar13;
      }
      piVar20 = (int *)(iVar16 + iVar14);
      if (piVar20 != (int *)0x0) {
        uVar13 = 0x28;
      }
      if (piVar20 != (int *)0x0) {
        *(uint *)(iVar16 + iVar14) = uVar13;
      }
      piVar17 = piVar20 + 1;
      piVar7 = piVar19;
      piVar15 = piVar20;
      if (piVar19 != piVar8) {
        do {
          piVar7 = piVar7 + -1;
          piVar15[-1] = *piVar7;
          piVar15 = piVar15 + -1;
        } while (piVar7 != piVar8);
        piVar20 = (int *)((int)piVar20 + ~((int)piVar19 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = piVar20;
      unaff_r4[0x15] = piVar17;
      unaff_r4[0x16] = iVar6;
      if (piVar8 != (int *)0x0) {
        FUN_0c688864(piVar8,(int)piVar4 - (int)piVar8);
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
    piVar19 = (int *)*piVar20;
    piVar4 = piVar20;
    piVar7 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar4 = piVar19;
        if (uVar13 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar8 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar8 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar8 == (int *)0x0) break;
        uVar13 = piVar8[4];
        piVar19 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar8 + 4;
    if (piVar19 != (int *)0x0) {
      piVar8[4] = 0x2ccdb8c0;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar7 = (int)piVar8;
    iVar14 = *(int *)unaff_r4[0x17];
    if (iVar14 != 0) {
      unaff_r4[0x17] = iVar14;
      piVar8 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar8;
    if (bVar26) {
      iVar14 = 1;
    }
    uVar12 = (undefined1)iVar14;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar8[2];
        if ((char)piVar4[3] != '\0') break;
        piVar17 = (int *)piVar4[2];
        piVar15 = (int *)*piVar17;
        if (piVar4 == piVar15) {
          piVar15 = (int *)piVar17[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar4 != piVar8) {
              piVar7 = (int *)piVar4[1];
              iVar14 = *piVar7;
              piVar4[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar4;
                piVar17 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar4 == piVar8) {
                *piVar17 = (int)piVar7;
              }
              if (piVar4 != piVar8) {
                piVar17[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar17 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar14 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar16 = *(int *)(iVar14 + 4);
            *piVar17 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar17;
            }
            piVar4 = (int *)piVar17[2];
            *(int **)(iVar14 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar17) {
              *piVar4 = iVar14;
            }
            if (piVar7 != piVar17) {
              piVar4[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar17;
            piVar17[2] = iVar14;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 == piVar8) {
            iVar14 = piVar8[1];
            *piVar4 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar8[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar4 == piVar7) {
              *piVar17 = (int)piVar8;
            }
            if (piVar4 != piVar7) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar4;
            piVar4[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar4 = piVar8;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *piVar7;
          piVar17[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar17) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar17) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar17;
          piVar17[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar7 == piVar17;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar7 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ade5a:
    piVar19[1] = (int)puVar3;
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
    piVar19 = (int *)unaff_r4[0x18];
    piVar4 = piVar20;
    piVar7 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar4 = piVar19;
        if (uVar13 < 0x2cd1137d) {
          if (0x2cd1137b < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar8 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar8 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar8 == (int *)0x0) break;
        uVar13 = piVar8[4];
        piVar19 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar8 + 4;
    if (piVar19 != (int *)0x0) {
      piVar8[4] = 0x2cd1137c;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar7 = (int)piVar8;
    iVar14 = *(int *)unaff_r4[0x17];
    if (iVar14 != 0) {
      unaff_r4[0x17] = iVar14;
      piVar8 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar8;
    if (bVar26) {
      iVar14 = 1;
    }
    uVar12 = (undefined1)iVar14;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar8[2];
        if ((char)piVar4[3] != '\0') break;
        piVar17 = (int *)piVar4[2];
        piVar15 = (int *)*piVar17;
        if (piVar4 == piVar15) {
          piVar15 = (int *)piVar17[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar4 != piVar8) {
              piVar7 = (int *)piVar4[1];
              iVar14 = *piVar7;
              piVar4[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar4;
                piVar17 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar4 == piVar8) {
                *piVar17 = (int)piVar7;
              }
              if (piVar4 != piVar8) {
                piVar17[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar17 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar14 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar16 = *(int *)(iVar14 + 4);
            *piVar17 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar17;
            }
            piVar4 = (int *)piVar17[2];
            *(int **)(iVar14 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar17) {
              *piVar4 = iVar14;
            }
            if (piVar7 != piVar17) {
              piVar4[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar17;
            piVar17[2] = iVar14;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 == piVar8) {
            iVar14 = piVar8[1];
            *piVar4 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar8[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar4 == piVar7) {
              *piVar17 = (int)piVar8;
            }
            if (piVar4 != piVar7) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar4;
            piVar4[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar4 = piVar8;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *piVar7;
          piVar17[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar17) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar17) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar17;
          piVar17[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar7 == piVar17;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar7 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3adfd0:
    piVar19[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar3[8] = 0;
      *puVar3 = 0x2cd132c0;
      *(undefined1 *)(puVar3 + 6) = 0;
    }
    piVar19 = (int *)unaff_r4[0x18];
    piVar4 = piVar20;
    piVar7 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar4 = piVar19;
        if (uVar13 < 0x2cd11385) {
          if (0x2cd11383 < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar8 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar8 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar8 == (int *)0x0) break;
        uVar13 = piVar8[4];
        piVar19 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar8 + 4;
    if (piVar19 != (int *)0x0) {
      piVar8[4] = 0x2cd11384;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar7 = (int)piVar8;
    iVar14 = *(int *)unaff_r4[0x17];
    if (iVar14 != 0) {
      unaff_r4[0x17] = iVar14;
      piVar8 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar8;
    if (bVar26) {
      iVar14 = 1;
    }
    uVar12 = (undefined1)iVar14;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar8[2];
        if ((char)piVar4[3] != '\0') break;
        piVar17 = (int *)piVar4[2];
        piVar15 = (int *)*piVar17;
        if (piVar4 == piVar15) {
          piVar15 = (int *)piVar17[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar4 != piVar8) {
              piVar7 = (int *)piVar4[1];
              iVar14 = *piVar7;
              piVar4[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar4;
                piVar17 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar4 == piVar8) {
                *piVar17 = (int)piVar7;
              }
              if (piVar4 != piVar8) {
                piVar17[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar17 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar14 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar16 = *(int *)(iVar14 + 4);
            *piVar17 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar17;
            }
            piVar4 = (int *)piVar17[2];
            *(int **)(iVar14 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar17) {
              *piVar4 = iVar14;
            }
            if (piVar7 != piVar17) {
              piVar4[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar17;
            piVar17[2] = iVar14;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 == piVar8) {
            iVar14 = piVar8[1];
            *piVar4 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar8[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar4 == piVar7) {
              *piVar17 = (int)piVar8;
            }
            if (piVar4 != piVar7) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar4;
            piVar4[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar4 = piVar8;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *piVar7;
          piVar17[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar17) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar17) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar17;
          piVar17[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar7 == piVar17;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar7 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae112:
    piVar19[1] = (int)puVar3;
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
    piVar19 = (int *)unaff_r4[0x18];
    piVar4 = piVar20;
    piVar7 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar4 = piVar19;
        if (uVar13 < 0x2cd1139d) {
          if (0x2cd1139b < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar8 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar8 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar8 == (int *)0x0) break;
        uVar13 = piVar8[4];
        piVar19 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar8 + 4;
    if (piVar19 != (int *)0x0) {
      piVar8[4] = 0x2cd1139c;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar7 = (int)piVar8;
    iVar14 = *(int *)unaff_r4[0x17];
    if (iVar14 != 0) {
      unaff_r4[0x17] = iVar14;
      piVar8 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar8;
    if (bVar26) {
      iVar14 = 1;
    }
    uVar12 = (undefined1)iVar14;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar8[2];
        if ((char)piVar4[3] != '\0') break;
        piVar17 = (int *)piVar4[2];
        piVar15 = (int *)*piVar17;
        if (piVar4 == piVar15) {
          piVar15 = (int *)piVar17[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar4 != piVar8) {
              piVar7 = (int *)piVar4[1];
              iVar14 = *piVar7;
              piVar4[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar4;
                piVar17 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar4 == piVar8) {
                *piVar17 = (int)piVar7;
              }
              if (piVar4 != piVar8) {
                piVar17[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar17 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar14 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar16 = *(int *)(iVar14 + 4);
            *piVar17 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar17;
            }
            piVar4 = (int *)piVar17[2];
            *(int **)(iVar14 + 8) = piVar4;
            piVar7 = (int *)*piVar4;
            if (piVar7 == piVar17) {
              *piVar4 = iVar14;
            }
            if (piVar7 != piVar17) {
              piVar4[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar17;
            piVar17[2] = iVar14;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 == piVar8) {
            iVar14 = piVar8[1];
            *piVar4 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar8[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar4 == piVar7) {
              *piVar17 = (int)piVar8;
            }
            if (piVar4 != piVar7) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar4;
            piVar4[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar4 = piVar8;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *piVar7;
          piVar17[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar17) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar17) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar17;
          piVar17[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar7 == piVar17;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar7 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae270:
    piVar19[1] = (int)puVar3;
    puVar3 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      *(undefined1 *)(puVar3 + 6) = 0;
      *puVar3 = 0x2cd13250;
    }
    piVar19 = (int *)unaff_r4[0x18];
    piVar4 = piVar20;
    piVar7 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar4 = piVar19;
        if (uVar13 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar13) {
            if (*piVar7 != 0) {
              *(undefined4 **)(*piVar7 + 0x14) = puVar3;
              uVar1 = *(ushort *)(unaff_r8 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar8 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar8 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar8 == (int *)0x0) break;
        uVar13 = piVar8[4];
        piVar19 = piVar8;
      } while( true );
    }
    piVar19 = (int *)FUN_0c689664(0x18);
    if (piVar19 != (int *)0xfffffff0) {
      piVar19[4] = 0x2cd112f4;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)piVar4;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar7 = (int)piVar19;
    iVar14 = *(int *)unaff_r4[0x17];
    piVar4 = piVar19;
    if (iVar14 != 0) {
      unaff_r4[0x17] = iVar14;
      piVar4 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar4;
    if (bVar26) {
      iVar14 = 1;
    }
    uVar12 = (undefined1)iVar14;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar8 = (int *)piVar4[2];
        if ((char)piVar8[3] != '\0') break;
        piVar17 = (int *)piVar8[2];
        piVar15 = (int *)*piVar17;
        if (piVar8 == piVar15) {
          piVar15 = (int *)piVar17[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar4 != (int *)*piVar8) {
              piVar7 = (int *)piVar8[1];
              iVar14 = *piVar7;
              piVar8[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar8;
                piVar17 = (int *)piVar8[2];
              }
              piVar7[2] = (int)piVar17;
              piVar4 = (int *)*piVar17;
              if (piVar8 == piVar4) {
                *piVar17 = (int)piVar7;
              }
              if (piVar8 != piVar4) {
                piVar17[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar8;
              piVar8[2] = (int)piVar7;
              piVar17 = (int *)piVar7[2];
              piVar8 = piVar7;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar14 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar16 = *(int *)(iVar14 + 4);
            *piVar17 = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar17;
            }
            piVar7 = (int *)piVar17[2];
            *(int **)(iVar14 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar4 == piVar17) {
              *piVar7 = iVar14;
            }
            if (piVar4 != piVar17) {
              piVar7[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar17;
            piVar17[2] = iVar14;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          piVar7 = (int *)*piVar8;
          if (piVar4 == piVar7) {
            iVar14 = piVar7[1];
            *piVar8 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar8;
              piVar17 = (int *)piVar8[2];
            }
            piVar7[2] = (int)piVar17;
            piVar4 = (int *)*piVar17;
            if (piVar8 == piVar4) {
              *piVar17 = (int)piVar7;
            }
            if (piVar8 != piVar4) {
              piVar17[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar8;
            piVar8[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar8 = piVar7;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar7 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *piVar7;
          piVar17[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar17) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar17) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar17;
          piVar17[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar7 == piVar17;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar4 = piVar17;
      } while (piVar7 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar19[5] = (int)puVar3;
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
      puVar5 = (undefined4 *)unaff_r4[0x14];
      iVar14 = (int)puVar23 - (int)puVar5;
      piVar7 = (int *)((iVar14 >> 2) + 1);
      if ((int *)0x3fffffff < piVar7) goto LAB_0c3aebf2;
      uVar13 = (int)puVar3 - (int)puVar5 >> 2;
      if ((uint)((int)puVar3 - (int)puVar5) < 0x7ffffff9) {
        if ((int *)(uVar13 * 2) < piVar7) {
          iVar16 = iVar14 + 4;
          goto LAB_0c3ae4d6;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar16 = uVar13 << 3;
          goto LAB_0c3ae4d6;
        }
        iVar6 = 0;
        iVar16 = 0;
      }
      else {
        iVar16 = -4;
LAB_0c3ae4d6:
        iVar6 = FUN_0c689664(iVar16);
        puVar23 = (undefined4 *)unaff_r4[0x15];
        puVar5 = (undefined4 *)unaff_r4[0x14];
        puVar3 = (undefined4 *)unaff_r4[0x16];
        iVar16 = iVar6 + iVar16;
      }
      puVar24 = (undefined4 *)(iVar6 + iVar14);
      if (puVar24 != (undefined4 *)0x0) {
        uVar13 = 0x16;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar6 + iVar14) = uVar13;
      }
      puVar22 = puVar24 + 1;
      puVar9 = puVar24;
      puVar2 = puVar23;
      if (puVar23 != puVar5) {
        do {
          puVar18 = puVar2;
          puVar2 = puVar18 + -1;
          puVar9[-1] = *puVar2;
          puVar9 = puVar9 + -1;
        } while (puVar5 != puVar2);
        puVar24 = (undefined4 *)((int)puVar24 + ~((int)puVar23 - (int)puVar18 & 0xfffffffcU ^ 3));
      }
      unaff_r4[0x14] = puVar24;
      unaff_r4[0x15] = puVar22;
      unaff_r4[0x16] = iVar16;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0c688864(puVar5,(int)puVar3 - (int)puVar5);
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
    piVar19 = (int *)unaff_r4[0x18];
    piVar4 = piVar20;
    piVar7 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar4 = piVar19;
        if (uVar13 < 0x2cd11315) {
          if (0x2cd11313 < uVar13) {
            if (*piVar7 != 0) {
              piVar19 = (int *)(*piVar7 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar8 = (int *)piVar19[1];
          piVar7 = piVar19 + 1;
        }
        else {
          piVar8 = (int *)*piVar19;
          piVar7 = piVar19;
        }
        if (piVar8 == (int *)0x0) break;
        uVar13 = piVar8[4];
        piVar19 = piVar8;
      } while( true );
    }
    piVar8 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar8 + 4;
    if (piVar19 != (int *)0x0) {
      piVar8[4] = 0x2cd11314;
      piVar8[5] = 0;
    }
    piVar8[2] = (int)piVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    *piVar7 = (int)piVar8;
    iVar14 = *(int *)unaff_r4[0x17];
    if (iVar14 != 0) {
      unaff_r4[0x17] = iVar14;
      piVar8 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar8;
    if (bVar26) {
      iVar14 = 1;
    }
    uVar12 = (undefined1)iVar14;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar8[2];
        if ((char)piVar4[3] != '\0') break;
        piVar17 = (int *)piVar4[2];
        piVar15 = (int *)*piVar17;
        if (piVar4 == piVar15) {
          piVar15 = (int *)piVar17[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar4 != piVar8) {
              piVar7 = (int *)piVar4[1];
              iVar14 = *piVar7;
              piVar4[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar4;
                piVar17 = (int *)piVar4[2];
              }
              piVar7[2] = (int)piVar17;
              piVar8 = (int *)*piVar17;
              if (piVar4 == piVar8) {
                *piVar17 = (int)piVar7;
              }
              if (piVar4 != piVar8) {
                piVar17[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar4;
              piVar4[2] = (int)piVar7;
              piVar17 = (int *)piVar7[2];
              piVar4 = piVar7;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar16 = *piVar17;
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar14 = *(int *)(iVar16 + 4);
            *piVar17 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar17;
            }
            piVar7 = (int *)piVar17[2];
            *(int **)(iVar16 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar4 == piVar17) {
              *piVar7 = iVar16;
            }
            if (piVar4 != piVar17) {
              piVar7[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar17;
            piVar17[2] = iVar16;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 == piVar8) {
            iVar14 = piVar8[1];
            *piVar4 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar8[2] = (int)piVar17;
            piVar7 = (int *)*piVar17;
            if (piVar4 == piVar7) {
              *piVar17 = (int)piVar8;
            }
            if (piVar4 != piVar7) {
              piVar17[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar4;
            piVar4[2] = (int)piVar8;
            piVar17 = (int *)piVar8[2];
            piVar4 = piVar8;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar7 = (int *)piVar17[1];
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *piVar7;
          piVar17[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          puVar23 = (undefined4 *)piVar17[2];
          piVar7[2] = (int)puVar23;
          piVar4 = (int *)*puVar23;
          if (piVar4 == piVar17) {
            *puVar23 = piVar7;
          }
          if (piVar4 != piVar17) {
            puVar23[1] = piVar7;
          }
          *piVar7 = (int)piVar17;
          piVar17[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar17 + 3) = piVar7 == piVar17;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar8 = piVar17;
      } while (piVar7 != piVar17);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
LAB_0c3ae864:
    piVar19[1] = (int)puVar3;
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
    piVar19 = (int *)unaff_r4[0x18];
    piVar7 = piVar20;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      piVar20 = piVar19;
      do {
        if (uVar13 < 0x2cd4644d) {
          if (0x2cd4644b < uVar13) {
            if (*piVar7 != 0) {
              *(undefined4 **)(*piVar7 + 0x14) = puVar3;
              return unaff_r4;
            }
            break;
          }
          piVar19 = (int *)piVar20[1];
          piVar7 = piVar20 + 1;
        }
        else {
          piVar19 = (int *)*piVar20;
          piVar7 = piVar20;
        }
        if (piVar19 == (int *)0x0) break;
        uVar13 = piVar19[4];
        piVar20 = piVar19;
      } while( true );
    }
    piVar19 = (int *)FUN_0c689664(0x18);
    if (piVar19 != (int *)0xfffffff0) {
      piVar19[4] = 0x2cd4644c;
      piVar19[5] = 0;
    }
    piVar19[2] = (int)piVar20;
    *piVar19 = 0;
    piVar19[1] = 0;
    *piVar7 = (int)piVar19;
    iVar14 = *(int *)unaff_r4[0x17];
    piVar20 = piVar19;
    if (iVar14 != 0) {
      unaff_r4[0x17] = iVar14;
      piVar20 = (int *)*piVar7;
    }
    piVar7 = (int *)unaff_r4[0x18];
    bVar26 = piVar7 == piVar20;
    if (bVar26) {
      iVar14 = 1;
    }
    uVar12 = (undefined1)iVar14;
    if (!bVar26) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar12;
    if (!bVar26) {
      do {
        piVar4 = (int *)piVar20[2];
        if ((char)piVar4[3] != '\0') break;
        piVar15 = (int *)piVar4[2];
        piVar8 = (int *)*piVar15;
        if (piVar4 == piVar8) {
          iVar14 = piVar15[1];
          if ((iVar14 == 0) || (*(char *)(iVar14 + 0xc) != '\0')) {
            if ((int *)*piVar4 != piVar20) {
              piVar20 = (int *)piVar4[1];
              iVar14 = *piVar20;
              piVar4[1] = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar4;
                piVar15 = (int *)piVar4[2];
              }
              piVar20[2] = (int)piVar15;
              piVar7 = (int *)*piVar15;
              if (piVar4 == piVar7) {
                *piVar15 = (int)piVar20;
              }
              if (piVar4 != piVar7) {
                piVar15[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar4;
              piVar4[2] = (int)piVar20;
              piVar15 = (int *)piVar20[2];
              piVar4 = piVar20;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar16 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar14 = *(int *)(iVar16 + 4);
            *piVar15 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar15;
            }
            piVar7 = (int *)piVar15[2];
            *(int **)(iVar16 + 8) = piVar7;
            piVar20 = (int *)*piVar7;
            if (piVar20 == piVar15) {
              *piVar7 = iVar16;
            }
            if (piVar20 != piVar15) {
              piVar7[1] = iVar16;
            }
            *(int **)(iVar16 + 4) = piVar15;
            piVar15[2] = iVar16;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar7 == piVar15;
          *(undefined1 *)(iVar14 + 0xc) = 1;
        }
        else {
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar4 == piVar20) {
              iVar14 = piVar20[1];
              *piVar4 = iVar14;
              if (iVar14 != 0) {
                *(int **)(iVar14 + 8) = piVar4;
                piVar15 = (int *)piVar4[2];
              }
              piVar20[2] = (int)piVar15;
              piVar7 = (int *)*piVar15;
              if (piVar4 == piVar7) {
                *piVar15 = (int)piVar20;
              }
              if (piVar4 != piVar7) {
                piVar15[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar4;
              piVar4[2] = (int)piVar20;
              piVar15 = (int *)piVar20[2];
              piVar4 = piVar20;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar20 = (int *)piVar15[1];
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar14 = *piVar20;
            piVar15[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar15;
            }
            puVar23 = (undefined4 *)piVar15[2];
            piVar20[2] = (int)puVar23;
            piVar7 = (int *)*puVar23;
            if (piVar7 == piVar15) {
              *puVar23 = piVar20;
            }
            if (piVar7 != piVar15) {
              puVar23[1] = piVar20;
            }
            *piVar20 = (int)piVar15;
            piVar15[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar7 == piVar15;
          *(undefined1 *)(piVar8 + 3) = 1;
        }
        piVar20 = piVar15;
      } while (piVar7 != piVar15);
    }
    unaff_r4[0x19] = unaff_r4[0x19] + 1;
    piVar19[5] = (int)puVar3;
    return unaff_r4;
  }
  piVar8 = (int *)unaff_r4[0x14];
  iVar14 = (int)piVar7 - (int)piVar8;
  uVar13 = (iVar14 >> 2) + 1;
  if (uVar13 < 0x40000000) {
    uVar11 = (int)piVar20 - (int)piVar8 >> 2;
    if ((uint)((int)piVar20 - (int)piVar8) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar13) {
        iVar16 = iVar14 + 4;
        goto LAB_0c3ae6e4;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        iVar16 = uVar11 << 3;
        goto LAB_0c3ae6e4;
      }
      lVar27 = (ulonglong)uVar11 << 0x20;
      piVar19 = (int *)0x0;
    }
    else {
      iVar16 = -4;
LAB_0c3ae6e4:
      lVar27 = FUN_0c689664(iVar16);
      piVar7 = (int *)unaff_r4[0x15];
      piVar8 = (int *)unaff_r4[0x14];
      piVar20 = (int *)unaff_r4[0x16];
      piVar19 = (int *)((int)lVar27 + iVar16);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar15 = (int *)((int)lVar27 + iVar14);
    if (piVar15 != (int *)0x0) {
      uVar25 = 1;
    }
    if (piVar15 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + iVar14) = uVar25;
    }
    piVar4 = piVar15 + 1;
    piVar17 = piVar7;
    piVar21 = piVar15;
    if (piVar7 != piVar8) {
      do {
        piVar17 = piVar17 + -1;
        piVar21[-1] = *piVar17;
        piVar21 = piVar21 + -1;
      } while (piVar17 != piVar8);
      piVar21 = (int *)(~((int)piVar7 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar15);
    }
    unaff_r4[0x14] = piVar21;
    unaff_r4[0x15] = piVar4;
    unaff_r4[0x16] = piVar19;
    if (piVar8 == (int *)0x0) {
      if (piVar4 < piVar19) {
        piVar7 = piVar15 + 2;
        goto LAB_0c3ad642;
      }
    }
    else {
      FUN_0c688864(piVar8,(int)piVar20 - (int)piVar8);
      piVar4 = (int *)unaff_r4[0x15];
      piVar19 = (int *)unaff_r4[0x16];
      if (piVar4 < piVar19) {
        piVar7 = (int *)0x4;
        piVar15 = piVar19;
        if (piVar4 != (int *)0x0) {
          piVar7 = piVar4 + 1;
          goto LAB_0c3ad642;
        }
        goto LAB_0c3ad64c;
      }
    }
LAB_0c3ad756:
    piVar8 = (int *)unaff_r4[0x14];
    iVar14 = (int)piVar4 - (int)piVar8;
    piVar7 = (int *)((iVar14 >> 2) + 1);
    piVar20 = piVar19;
    if (piVar7 < (int *)0x40000000) {
      uVar13 = (int)piVar19 - (int)piVar8 >> 2;
      if ((uint)((int)piVar19 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar13 * 2) < piVar7) {
          iVar16 = iVar14 + 4;
          goto LAB_0c3ae75c;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar16 = uVar13 << 3;
          goto LAB_0c3ae75c;
        }
        iVar6 = 0;
        piVar15 = (int *)0x0;
      }
      else {
        iVar16 = -4;
LAB_0c3ae75c:
        iVar6 = FUN_0c689664(iVar16);
        piVar4 = (int *)unaff_r4[0x15];
        piVar8 = (int *)unaff_r4[0x14];
        piVar19 = (int *)unaff_r4[0x16];
        piVar15 = (int *)(iVar6 + iVar16);
      }
      piVar17 = (int *)(iVar6 + iVar14);
      if (piVar17 != (int *)0x0) {
        uVar13 = 7;
      }
      if (piVar17 != (int *)0x0) {
        *(uint *)(iVar6 + iVar14) = uVar13;
      }
      piVar7 = piVar17 + 1;
      piVar21 = piVar17;
      piVar20 = piVar4;
      if (piVar4 != piVar8) {
        do {
          piVar10 = piVar20;
          piVar20 = piVar10 + -1;
          piVar21[-1] = *piVar20;
          piVar21 = piVar21 + -1;
        } while (piVar8 != piVar20);
        piVar21 = (int *)(~((int)piVar4 - (int)piVar10 & 0xfffffffcU ^ 3) + (int)piVar17);
      }
      unaff_r4[0x14] = piVar21;
      unaff_r4[0x15] = piVar7;
      unaff_r4[0x16] = piVar15;
      if (piVar8 == (int *)0x0) {
        if (piVar7 < piVar15) {
          piVar17 = piVar17 + 2;
          goto FUN_0c3ad658;
        }
      }
      else {
        FUN_0c688864(piVar8,(int)piVar19 - (int)piVar8);
        piVar7 = (int *)unaff_r4[0x15];
        piVar4 = (int *)unaff_r4[0x16];
        piVar15 = piVar4;
        if (piVar7 < piVar4) {
          piVar20 = (int *)0x4;
          piVar17 = (int *)0x4;
          if (piVar7 != (int *)0x0) goto LAB_0c3ad654;
          unaff_r4[0x15] = 4;
          if ((int *)0x4 < piVar4) goto LAB_0c3ad668;
          goto LAB_0c3ad7f6;
        }
      }
      goto LAB_0c3adb86;
    }
  }
LAB_0c3aebf2:
  puVar3 = (undefined4 *)heapcheck();
  piStack_20 = piVar7;
  FUN_0c3a40a8();
  puVar3[0x192] = 0;
  *puVar3 = 0x2cd135f0;
  puVar3[400] = 0xffffffff;
  *(undefined1 *)(puVar3 + 0x191) = 1;
  puVar3[0x193] = puVar3;
  FUN_0c36f824(0x2cb79498);
  piVar7 = (int *)puVar3[0x15];
  piVar19 = (int *)puVar3[0x16];
  if (piVar19 <= piVar7) {
    piVar4 = (int *)puVar3[0x14];
    piVar8 = (int *)((int)piVar7 - (int)piVar4);
    uVar13 = ((int)piVar8 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar11 = (int)piVar19 - (int)piVar4 >> 2;
    if ((uint)((int)piVar19 - (int)piVar4) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar13) {
        piVar20 = piVar8 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        piVar20 = (int *)(uVar11 << 3);
        goto LAB_0c3af73e;
      }
      lVar27 = (ulonglong)uVar11 << 0x20;
      piVar20 = (int *)0x0;
      piVar15 = (int *)0x0;
    }
    else {
      piVar20 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar27 = FUN_0c689664(piVar20);
      piVar7 = (int *)puVar3[0x15];
      piVar4 = (int *)puVar3[0x14];
      piVar19 = (int *)puVar3[0x16];
      piVar15 = (int *)((int)lVar27 + (int)piVar20);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar17 = (int *)((int)lVar27 + (int)piVar8);
    if (piVar17 != (int *)0x0) {
      uVar25 = 2;
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar8) = uVar25;
    }
    piVar8 = piVar17 + 1;
    piVar21 = piVar7;
    piVar10 = piVar17;
    if (piVar7 != piVar4) {
      do {
        piVar21 = piVar21 + -1;
        piVar20 = piVar10 + -1;
        *piVar20 = *piVar21;
        piVar10 = piVar20;
      } while (piVar21 != piVar4);
      piVar10 = (int *)(~((int)piVar7 + (-4 - (int)piVar4) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar10;
    puVar3[0x15] = piVar8;
    puVar3[0x16] = piVar15;
    if (piVar4 == (int *)0x0) {
      if (piVar8 < piVar15) {
        piVar7 = piVar17 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar4,(int)piVar19 - (int)piVar4);
      piVar8 = (int *)puVar3[0x15];
      piVar15 = (int *)puVar3[0x16];
      if (piVar8 < piVar15) {
        piVar7 = (int *)0x4;
        if (piVar8 != (int *)0x0) {
          piVar7 = piVar8 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar19 = (int *)puVar3[0x14];
    piVar20 = (int *)((int)piVar8 - (int)piVar19);
    uVar13 = ((int)piVar20 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar11 = (int)piVar15 - (int)piVar19 >> 2;
    if ((uint)((int)piVar15 - (int)piVar19) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar13) {
        piVar4 = piVar20 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        piVar4 = (int *)(uVar11 << 3);
        goto LAB_0c3af70c;
      }
      iVar14 = 0;
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar14 = FUN_0c689664(piVar4);
      piVar8 = (int *)puVar3[0x15];
      piVar19 = (int *)puVar3[0x14];
      piVar15 = (int *)puVar3[0x16];
      piVar4 = (int *)(iVar14 + (int)piVar4);
    }
    piVar17 = (int *)(iVar14 + (int)piVar20);
    if (piVar17 != (int *)0x0) {
      uVar11 = 7;
    }
    if (piVar17 != (int *)0x0) {
      *(uint *)(iVar14 + (int)piVar20) = uVar11;
    }
    piVar7 = piVar17 + 1;
    piVar10 = piVar17;
    piVar21 = piVar8;
    if (piVar8 != piVar19) {
      do {
        piVar21 = piVar21 + -1;
        piVar20 = piVar10 + -1;
        *piVar20 = *piVar21;
        piVar10 = piVar20;
      } while (piVar21 != piVar19);
      piVar10 = (int *)(~((int)piVar8 + (-4 - (int)piVar19) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar10;
    puVar3[0x15] = piVar7;
    puVar3[0x16] = piVar4;
    if (piVar19 == (int *)0x0) {
      if (piVar4 <= piVar7) goto LAB_0c3aeee2;
      piVar8 = piVar17 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar19,(int)piVar15 - (int)piVar19);
    piVar7 = (int *)puVar3[0x15];
    piVar19 = (int *)puVar3[0x16];
    piVar4 = piVar19;
    if (piVar7 < piVar19) {
      piVar8 = (int *)0x4;
      if (piVar7 != (int *)0x0) goto LAB_0c3aec54;
      puVar3[0x15] = 4;
      if (piVar19 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar15 = (int *)puVar3[0x14];
    piVar8 = (int *)((int)piVar7 - (int)piVar15);
    uVar13 = ((int)piVar8 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
    uVar11 = (int)piVar4 - (int)piVar15 >> 2;
    if ((uint)((int)piVar4 - (int)piVar15) < 0x7ffffff9) {
      if (uVar11 * 2 < uVar13) {
        piVar20 = piVar8 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar11 & 0x7fffffff) != 0) {
        piVar20 = (int *)(uVar11 << 3);
        goto LAB_0c3aef12;
      }
      lVar27 = (ulonglong)uVar11 << 0x20;
      piVar20 = (int *)0x0;
      piVar19 = (int *)0x0;
    }
    else {
      piVar20 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar27 = FUN_0c689664(piVar20);
      piVar7 = (int *)puVar3[0x15];
      piVar15 = (int *)puVar3[0x14];
      piVar4 = (int *)puVar3[0x16];
      piVar19 = (int *)((int)lVar27 + (int)piVar20);
    }
    uVar25 = (undefined4)((ulonglong)lVar27 >> 0x20);
    piVar17 = (int *)((int)lVar27 + (int)piVar8);
    if (piVar17 != (int *)0x0) {
      uVar25 = 0x1c;
    }
    if (piVar17 != (int *)0x0) {
      *(undefined4 *)((int)lVar27 + (int)piVar8) = uVar25;
    }
    piVar8 = piVar17 + 1;
    piVar21 = piVar7;
    piVar10 = piVar17;
    if (piVar7 != piVar15) {
      do {
        piVar21 = piVar21 + -1;
        piVar20 = piVar10 + -1;
        *piVar20 = *piVar21;
        piVar10 = piVar20;
      } while (piVar21 != piVar15);
      piVar10 = (int *)(~((int)piVar7 + (-4 - (int)piVar15) & 0xfffffffcU ^ 3) + (int)piVar17);
    }
    puVar3[0x14] = piVar10;
    puVar3[0x15] = piVar8;
    puVar3[0x16] = piVar19;
    if (piVar15 == (int *)0x0) {
      if (piVar19 <= piVar8) goto LAB_0c3aed9e;
      piVar17 = piVar17 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar15,(int)piVar4 - (int)piVar15);
    piVar8 = (int *)puVar3[0x15];
    piVar19 = (int *)puVar3[0x16];
    if (piVar19 <= piVar8) goto LAB_0c3aed9e;
    piVar17 = (int *)0x4;
    if (piVar8 != (int *)0x0) goto LAB_0c3aec66;
    puVar3[0x15] = 4;
    if ((int *)0x4 < piVar19) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar8 = piVar7 + 1;
  piVar15 = piVar19;
  if (piVar7 != (int *)0x0) {
    *piVar7 = 2;
    piVar15 = (int *)puVar3[0x16];
  }
  puVar3[0x15] = piVar8;
  if (piVar15 <= piVar8) goto LAB_0c3aed02;
  piVar7 = piVar7 + 2;
LAB_0c3aec44:
  *piVar8 = 7;
  piVar15 = (int *)puVar3[0x16];
LAB_0c3aec4c:
  puVar3[0x15] = piVar7;
  piVar4 = piVar15;
  if (piVar15 <= piVar7) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar8 = piVar7 + 1;
LAB_0c3aec56:
  *piVar7 = 0x1c;
  piVar19 = (int *)puVar3[0x16];
  puVar3[0x15] = piVar8;
  if (piVar8 < piVar19) {
LAB_0c3aec66:
    piVar17 = piVar8 + 1;
LAB_0c3aec68:
    *piVar8 = 0x2c;
    puVar3[0x15] = piVar17;
    piVar19 = (int *)puVar3[0x16];
    if ((int *)puVar3[0x16] <= piVar17) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar15 = piVar17 + 1;
LAB_0c3aec7a:
    *piVar17 = 0x28;
LAB_0c3aec7e:
    puVar3[0x15] = piVar15;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar7 = (int *)puVar3[0x14];
  piVar20 = (int *)((int)piVar8 - (int)piVar7);
  uVar13 = ((int)piVar20 >> 2) + 1;
  if (0x3fffffff < uVar13) goto LAB_0c3afa5e;
  uVar11 = (int)piVar19 - (int)piVar7 >> 2;
  if ((uint)((int)piVar19 - (int)piVar7) < 0x7ffffff9) {
    if (uVar11 * 2 < uVar13) {
      piVar4 = piVar20 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar11 & 0x7fffffff) != 0) {
      piVar4 = (int *)(uVar11 << 3);
      goto LAB_0c3af75a;
    }
    iVar14 = 0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar14 = FUN_0c689664(piVar4);
    piVar8 = (int *)puVar3[0x15];
    piVar7 = (int *)puVar3[0x14];
    piVar19 = (int *)puVar3[0x16];
    piVar4 = (int *)(iVar14 + (int)piVar4);
  }
  piVar15 = (int *)(iVar14 + (int)piVar20);
  if (piVar15 != (int *)0x0) {
    uVar11 = 0x2c;
  }
  if (piVar15 != (int *)0x0) {
    *(uint *)(iVar14 + (int)piVar20) = uVar11;
  }
  piVar17 = piVar15 + 1;
  piVar10 = piVar15;
  piVar21 = piVar8;
  if (piVar8 != piVar7) {
    do {
      piVar21 = piVar21 + -1;
      piVar20 = piVar10 + -1;
      *piVar20 = *piVar21;
      piVar10 = piVar20;
    } while (piVar21 != piVar7);
    piVar10 = (int *)(~((int)piVar8 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3) + (int)piVar15);
  }
  puVar3[0x14] = piVar10;
  puVar3[0x15] = piVar17;
  puVar3[0x16] = piVar4;
  if (piVar7 == (int *)0x0) {
    piVar19 = piVar4;
    if (piVar17 < piVar4) {
      piVar15 = piVar15 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar7,(int)piVar19 - (int)piVar7);
    piVar17 = (int *)puVar3[0x15];
    piVar19 = (int *)puVar3[0x16];
    if (piVar17 < (int *)puVar3[0x16]) {
      piVar15 = (int *)0x4;
      if (piVar17 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar7 = (int *)puVar3[0x14];
  piVar8 = (int *)((int)piVar17 - (int)piVar7);
  uVar13 = ((int)piVar8 >> 2) + 1;
  if (0x3fffffff < uVar13) {
LAB_0c3afa5e:
    uVar25 = 0xc3afa63;
    piVar7 = (int *)heapcheck();
    uStack_b8 = uRam2cb79498;
    uStack_b4 = uRam2cb7949c;
    uStack_b0 = uRam2cb794a0;
    uStack_ac = uRam2cb794a4;
    uStack_a8 = uRam2cb794a8;
    uStack_a4 = uRam2cb794ac;
    uStack_a0 = uRam2cb794b0;
    piStack_34 = piVar8;
    puStack_30 = puVar3;
    piStack_2c = piVar20;
    ppiStack_28 = &piStack_20;
    uStack_24 = uVar25;
    func_0x0c4c8980(auStack_9c,0,100);
    FUN_0c36f824(&uStack_b8);
    iVar14 = func_0x0c4c85b0(&uStack_b8);
    aiStack_c8[0] = 0;
    aiStack_c8[1] = 0;
    aiStack_c8[2] = 0;
    aiStack_c8[3] = 0;
    FUN_0c141fe0(0,aiStack_c8);
    piVar7[2] = aiStack_c8[0];
    *(int *)(piVar7[3] + 0xc4) = aiStack_c8[0];
    FUN_0c12a8bc((int)&uStack_b8 + iVar14,0x80 - iVar14,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_b8);
    iVar14 = FUN_0c110a98(&uStack_b8,0x16,0x1b6);
    *piVar7 = iVar14;
    if (-1 < iVar14) {
      *(undefined1 *)(piVar7 + 1) = 0;
      return (undefined4 *)0x1;
    }
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar3);
    return (undefined4 *)0x0;
  }
  uVar11 = (int)piVar19 - (int)piVar7 >> 2;
  if ((uint)((int)piVar19 - (int)piVar7) < 0x7ffffff9) {
    if (uVar11 * 2 < uVar13) {
      piVar20 = piVar8 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar11 & 0x7fffffff) != 0) {
      piVar20 = (int *)(uVar11 << 3);
      goto LAB_0c3af726;
    }
    iVar14 = 0;
    piVar20 = (int *)0x0;
    iVar16 = 0;
  }
  else {
    piVar20 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar14 = FUN_0c689664(piVar20);
    piVar17 = (int *)puVar3[0x15];
    piVar7 = (int *)puVar3[0x14];
    piVar19 = (int *)puVar3[0x16];
    iVar16 = iVar14 + (int)piVar20;
  }
  piVar4 = (int *)(iVar14 + (int)piVar8);
  if (piVar4 != (int *)0x0) {
    piVar20 = (int *)0x28;
  }
  if (piVar4 != (int *)0x0) {
    *(int **)(iVar14 + (int)piVar8) = piVar20;
  }
  piVar15 = piVar4 + 1;
  piVar20 = piVar17;
  piVar8 = piVar4;
  if (piVar17 != piVar7) {
    do {
      piVar20 = piVar20 + -1;
      piVar8[-1] = *piVar20;
      piVar8 = piVar8 + -1;
    } while (piVar20 != piVar7);
    piVar4 = (int *)((int)piVar4 + ~((int)piVar17 + (-4 - (int)piVar7) & 0xfffffffcU ^ 3));
  }
  puVar3[0x14] = piVar4;
  puVar3[0x15] = piVar15;
  puVar3[0x16] = iVar16;
  if (piVar7 != (int *)0x0) {
    FUN_0c688864(piVar7,(int)piVar19 - (int)piVar7);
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
  piVar7 = (int *)*piVar20;
  piVar19 = piVar20;
  piVar4 = piVar20;
  if (piVar7 != (int *)0x0) {
    bVar26 = _FUN_0c3aeed8 <= (uint)piVar7[4];
    if (!bVar26 || piVar7[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar8 = (int *)*piVar7, piVar19 = piVar7, piVar4 = piVar7, piVar8 != (int *)0x0) {
      while (bVar26 = _FUN_0c3aeed8 <= (uint)piVar8[4], piVar7 = piVar8,
            (uint)piVar8[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar19 = piVar7;
        if (bVar26) {
          if (*piVar4 == 0) goto LAB_0c3af00e;
          piVar7 = (int *)(*piVar4 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar8 = (int *)piVar7[1];
        piVar4 = piVar7 + 1;
        if (piVar8 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar7 = piVar8 + 4;
  if (piVar7 != (int *)0x0) {
    piVar8[4] = 0x2ccdb8c0;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar19;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar4 = (int)piVar8;
  iVar14 = *(int *)puVar3[0x17];
  if (iVar14 != 0) {
    puVar3[0x17] = iVar14;
    piVar8 = (int *)*piVar4;
  }
  piVar19 = (int *)puVar3[0x18];
  bVar26 = piVar19 == piVar8;
  if (bVar26) {
    iVar14 = 1;
  }
  uVar12 = (undefined1)iVar14;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar4 = (int *)piVar8[2];
      if ((char)piVar4[3] != '\0') break;
      piVar17 = (int *)piVar4[2];
      piVar15 = (int *)*piVar17;
      if (piVar4 == piVar15) {
        piVar15 = (int *)piVar17[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 != piVar8) {
            piVar19 = (int *)piVar4[1];
            iVar14 = *piVar19;
            piVar4[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar19[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar4 == piVar8) {
              *piVar17 = (int)piVar19;
            }
            if (piVar4 != piVar8) {
              piVar17[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar4;
            piVar4[2] = (int)piVar19;
            piVar17 = (int *)piVar19[2];
            piVar4 = piVar19;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *(int *)(iVar16 + 4);
          *piVar17 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          piVar19 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar19;
          piVar4 = (int *)*piVar19;
          if (piVar4 == piVar17) {
            *piVar19 = iVar16;
          }
          if (piVar4 != piVar17) {
            piVar19[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar4 == piVar8) {
          iVar14 = piVar8[1];
          *piVar4 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar4;
            piVar17 = (int *)piVar4[2];
          }
          piVar8[2] = (int)piVar17;
          piVar19 = (int *)*piVar17;
          if (piVar4 == piVar19) {
            *piVar17 = (int)piVar8;
          }
          if (piVar4 != piVar19) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar4;
          piVar4[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar4 = piVar8;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar19 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar14 = *piVar19;
        piVar17[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar17;
        }
        puVar5 = (undefined4 *)piVar17[2];
        piVar19[2] = (int)puVar5;
        piVar4 = (int *)*puVar5;
        if (piVar4 == piVar17) {
          *puVar5 = piVar19;
        }
        if (piVar4 != piVar17) {
          puVar5[1] = piVar19;
        }
        *piVar19 = (int)piVar17;
        piVar17[2] = (int)piVar19;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar19 == piVar17;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar19 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af0f8:
  piVar7[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133a0;
  }
  piVar19 = (int *)puVar3[0x18];
  piVar4 = piVar20;
  piVar7 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar4 = piVar19;
      if (uVar13 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar13) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar8 = (int *)piVar19[1];
        piVar7 = piVar19 + 1;
      }
      else {
        piVar8 = (int *)*piVar19;
        piVar7 = piVar19;
      }
      if (piVar8 == (int *)0x0) break;
      uVar13 = piVar8[4];
      piVar19 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar8 + 4;
  if (piVar19 != (int *)0x0) {
    piVar8[4] = 0x2cd113b4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar4;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar7 = (int)piVar8;
  iVar14 = *(int *)puVar3[0x17];
  if (iVar14 != 0) {
    puVar3[0x17] = iVar14;
    piVar8 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar3[0x18];
  bVar26 = piVar7 == piVar8;
  if (bVar26) {
    iVar14 = 1;
  }
  uVar12 = (undefined1)iVar14;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar4 = (int *)piVar8[2];
      if ((char)piVar4[3] != '\0') break;
      piVar17 = (int *)piVar4[2];
      piVar15 = (int *)*piVar17;
      if (piVar4 == piVar15) {
        piVar15 = (int *)piVar17[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 != piVar8) {
            piVar7 = (int *)piVar4[1];
            iVar14 = *piVar7;
            piVar4[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar7[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar4 == piVar8) {
              *piVar17 = (int)piVar7;
            }
            if (piVar4 != piVar8) {
              piVar17[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar4;
            piVar4[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar4 = piVar7;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *(int *)(iVar16 + 4);
          *piVar17 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          piVar7 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar4 == piVar17) {
            *piVar7 = iVar16;
          }
          if (piVar4 != piVar17) {
            piVar7[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar4 == piVar8) {
          iVar14 = piVar8[1];
          *piVar4 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar4;
            piVar17 = (int *)piVar4[2];
          }
          piVar8[2] = (int)piVar17;
          piVar7 = (int *)*piVar17;
          if (piVar4 == piVar7) {
            *piVar17 = (int)piVar8;
          }
          if (piVar4 != piVar7) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar4;
          piVar4[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar4 = piVar8;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar7 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar14 = *piVar7;
        piVar17[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar17;
        }
        puVar5 = (undefined4 *)piVar17[2];
        piVar7[2] = (int)puVar5;
        piVar4 = (int *)*puVar5;
        if (piVar4 == piVar17) {
          *puVar5 = piVar7;
        }
        if (piVar4 != piVar17) {
          puVar5[1] = piVar7;
        }
        *piVar7 = (int)piVar17;
        piVar17[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar7 == piVar17;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar7 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af22a:
  piVar19[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *puVar23 = 0x2cd133d8;
  }
  piVar19 = (int *)puVar3[0x18];
  piVar4 = piVar20;
  piVar7 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar4 = piVar19;
      if (uVar13 < 0x2cd113bd) {
        if (0x2cd113bb < uVar13) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar8 = (int *)piVar19[1];
        piVar7 = piVar19 + 1;
      }
      else {
        piVar8 = (int *)*piVar19;
        piVar7 = piVar19;
      }
      if (piVar8 == (int *)0x0) break;
      uVar13 = piVar8[4];
      piVar19 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar8 + 4;
  if (piVar19 != (int *)0x0) {
    piVar8[4] = 0x2cd113bc;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar4;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar7 = (int)piVar8;
  iVar14 = *(int *)puVar3[0x17];
  if (iVar14 != 0) {
    puVar3[0x17] = iVar14;
    piVar8 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar3[0x18];
  bVar26 = piVar7 == piVar8;
  if (bVar26) {
    iVar14 = 1;
  }
  uVar12 = (undefined1)iVar14;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar4 = (int *)piVar8[2];
      if ((char)piVar4[3] != '\0') break;
      piVar17 = (int *)piVar4[2];
      piVar15 = (int *)*piVar17;
      if (piVar4 == piVar15) {
        piVar15 = (int *)piVar17[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if (piVar8 != (int *)*piVar4) {
            piVar7 = (int *)piVar4[1];
            iVar14 = *piVar7;
            piVar4[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar7[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar4 == piVar8) {
              *piVar17 = (int)piVar7;
            }
            if (piVar4 != piVar8) {
              piVar17[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar4;
            piVar4[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar4 = piVar7;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *(int *)(iVar16 + 4);
          *piVar17 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          piVar7 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar4 == piVar17) {
            *piVar7 = iVar16;
          }
          if (piVar4 != piVar17) {
            piVar7[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        piVar7 = (int *)*piVar4;
        if (piVar8 == piVar7) {
          iVar14 = piVar7[1];
          *piVar4 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar4;
            piVar17 = (int *)piVar4[2];
          }
          piVar7[2] = (int)piVar17;
          piVar8 = (int *)*piVar17;
          if (piVar4 == piVar8) {
            *piVar17 = (int)piVar7;
          }
          if (piVar4 != piVar8) {
            piVar17[1] = (int)piVar7;
          }
          piVar7[1] = (int)piVar4;
          piVar4[2] = (int)piVar7;
          piVar17 = (int *)piVar7[2];
          piVar4 = piVar7;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar7 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar14 = *piVar7;
        piVar17[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar17;
        }
        puVar5 = (undefined4 *)piVar17[2];
        piVar7[2] = (int)puVar5;
        piVar4 = (int *)*puVar5;
        if (piVar4 == piVar17) {
          *puVar5 = piVar7;
        }
        if (piVar4 != piVar17) {
          puVar5[1] = piVar7;
        }
        *piVar7 = (int)piVar17;
        piVar17[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar7 == piVar17;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar7 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af376:
  piVar19[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13410;
  }
  piVar19 = (int *)puVar3[0x18];
  piVar4 = piVar20;
  piVar7 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar4 = piVar19;
      if (uVar13 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar13) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar8 = (int *)piVar19[1];
        piVar7 = piVar19 + 1;
      }
      else {
        piVar8 = (int *)*piVar19;
        piVar7 = piVar19;
      }
      if (piVar8 == (int *)0x0) break;
      uVar13 = piVar8[4];
      piVar19 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar8 + 4;
  if (piVar19 != (int *)0x0) {
    piVar8[4] = 0x2cd113c4;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar4;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar7 = (int)piVar8;
  iVar14 = *(int *)puVar3[0x17];
  if (iVar14 != 0) {
    puVar3[0x17] = iVar14;
    piVar8 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar3[0x18];
  bVar26 = piVar7 == piVar8;
  if (bVar26) {
    iVar14 = 1;
  }
  uVar12 = (undefined1)iVar14;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar4 = (int *)piVar8[2];
      if ((char)piVar4[3] != '\0') break;
      piVar17 = (int *)piVar4[2];
      piVar15 = (int *)*piVar17;
      if (piVar4 == piVar15) {
        piVar15 = (int *)piVar17[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 != piVar8) {
            piVar7 = (int *)piVar4[1];
            iVar14 = *piVar7;
            piVar4[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar7[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar4 == piVar8) {
              *piVar17 = (int)piVar7;
            }
            if (piVar4 != piVar8) {
              piVar17[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar4;
            piVar4[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar4 = piVar7;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *(int *)(iVar16 + 4);
          *piVar17 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          piVar7 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar4 == piVar17) {
            *piVar7 = iVar16;
          }
          if (piVar4 != piVar17) {
            piVar7[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar4 == piVar8) {
          iVar14 = piVar8[1];
          *piVar4 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar4;
            piVar17 = (int *)piVar4[2];
          }
          piVar8[2] = (int)piVar17;
          piVar7 = (int *)*piVar17;
          if (piVar4 == piVar7) {
            *piVar17 = (int)piVar8;
          }
          if (piVar4 != piVar7) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar4;
          piVar4[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar4 = piVar8;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar7 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar14 = *piVar7;
        piVar17[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar17;
        }
        puVar5 = (undefined4 *)piVar17[2];
        piVar7[2] = (int)puVar5;
        piVar4 = (int *)*puVar5;
        if (piVar4 == piVar17) {
          *puVar5 = piVar7;
        }
        if (piVar4 != piVar17) {
          puVar5[1] = piVar7;
        }
        *piVar7 = (int)piVar17;
        piVar17[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar7 == piVar17;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar7 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af4ae:
  piVar19[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    puVar23[9] = 0;
    *puVar23 = 0x2cd134f0;
    puVar23[10] = 0;
    *(undefined1 *)(puVar23 + 8) = 1;
    *(undefined1 *)(puVar23 + 6) = 0;
  }
  piVar19 = (int *)puVar3[0x18];
  piVar4 = piVar20;
  piVar7 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar4 = piVar19;
      if (uVar13 < 0x2cd4644d) {
        if (0x2cd4644b < uVar13) {
          if (*piVar7 != 0) {
            piVar19 = (int *)(*piVar7 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar8 = (int *)piVar19[1];
        piVar7 = piVar19 + 1;
      }
      else {
        piVar8 = (int *)*piVar19;
        piVar7 = piVar19;
      }
      if (piVar8 == (int *)0x0) break;
      uVar13 = piVar8[4];
      piVar19 = piVar8;
    } while( true );
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar8 + 4;
  if (piVar19 != (int *)0x0) {
    piVar8[4] = 0x2cd4644c;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar4;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar7 = (int)piVar8;
  iVar14 = *(int *)puVar3[0x17];
  if (iVar14 != 0) {
    puVar3[0x17] = iVar14;
    piVar8 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar3[0x18];
  bVar26 = piVar7 == piVar8;
  if (bVar26) {
    iVar14 = 1;
  }
  uVar12 = (undefined1)iVar14;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar4 = (int *)piVar8[2];
      if ((char)piVar4[3] != '\0') break;
      piVar17 = (int *)piVar4[2];
      piVar15 = (int *)*piVar17;
      if (piVar4 == piVar15) {
        piVar15 = (int *)piVar17[1];
        if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          if ((int *)*piVar4 != piVar8) {
            piVar7 = (int *)piVar4[1];
            iVar14 = *piVar7;
            piVar4[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar17 = (int *)piVar4[2];
            }
            piVar7[2] = (int)piVar17;
            piVar8 = (int *)*piVar17;
            if (piVar4 == piVar8) {
              *piVar17 = (int)piVar7;
            }
            if (piVar4 != piVar8) {
              piVar17[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar4;
            piVar4[2] = (int)piVar7;
            piVar17 = (int *)piVar7[2];
            piVar4 = piVar7;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar16 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar14 = *(int *)(iVar16 + 4);
          *piVar17 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar17;
          }
          piVar7 = (int *)piVar17[2];
          *(int **)(iVar16 + 8) = piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar4 == piVar17) {
            *piVar7 = iVar16;
          }
          if (piVar4 != piVar17) {
            piVar7[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar17;
          piVar17[2] = iVar16;
          break;
        }
      }
      else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
        if ((int *)*piVar4 == piVar8) {
          iVar14 = piVar8[1];
          *piVar4 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar4;
            piVar17 = (int *)piVar4[2];
          }
          piVar8[2] = (int)piVar17;
          piVar7 = (int *)*piVar17;
          if (piVar4 == piVar7) {
            *piVar17 = (int)piVar8;
          }
          if (piVar4 != piVar7) {
            piVar17[1] = (int)piVar8;
          }
          piVar8[1] = (int)piVar4;
          piVar4[2] = (int)piVar8;
          piVar17 = (int *)piVar8[2];
          piVar4 = piVar8;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar7 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar14 = *piVar7;
        piVar17[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar17;
        }
        puVar5 = (undefined4 *)piVar17[2];
        piVar7[2] = (int)puVar5;
        piVar4 = (int *)*puVar5;
        if (piVar4 == piVar17) {
          *puVar5 = piVar7;
        }
        if (piVar4 != piVar17) {
          puVar5[1] = piVar7;
        }
        *piVar7 = (int)piVar17;
        piVar17[2] = (int)piVar7;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar7 == piVar17;
      *(undefined1 *)(piVar15 + 3) = 1;
      piVar8 = piVar17;
    } while (piVar7 != piVar17);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
LAB_0c3af60e:
  piVar19[1] = (int)puVar23;
  puVar23 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar23 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar23,puVar3);
    *(undefined1 *)(puVar23 + 6) = 0;
    *puVar23 = 0x2cd13250;
  }
  piVar19 = (int *)puVar3[0x18];
  piVar7 = piVar20;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    piVar20 = piVar19;
    do {
      if (uVar13 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar13) {
          if (*piVar7 != 0) {
            *(undefined4 **)(*piVar7 + 0x14) = puVar23;
            return puVar3;
          }
          break;
        }
        piVar19 = (int *)piVar20[1];
        piVar7 = piVar20 + 1;
      }
      else {
        piVar19 = (int *)*piVar20;
        piVar7 = piVar20;
      }
      if (piVar19 == (int *)0x0) break;
      uVar13 = piVar19[4];
      piVar20 = piVar19;
    } while( true );
  }
  piVar19 = (int *)FUN_0c689664(0x18);
  if (piVar19 != (int *)0xfffffff0) {
    piVar19[4] = 0x2cd112f4;
    piVar19[5] = 0;
  }
  piVar19[2] = (int)piVar20;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar7 = (int)piVar19;
  iVar14 = *(int *)puVar3[0x17];
  piVar20 = piVar19;
  if (iVar14 != 0) {
    puVar3[0x17] = iVar14;
    piVar20 = (int *)*piVar7;
  }
  piVar7 = (int *)puVar3[0x18];
  bVar26 = piVar7 == piVar20;
  if (bVar26) {
    iVar14 = 1;
  }
  uVar12 = (undefined1)iVar14;
  if (!bVar26) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar20 + 3) = uVar12;
  if (!bVar26) {
    do {
      piVar4 = (int *)piVar20[2];
      if ((char)piVar4[3] != '\0') break;
      piVar15 = (int *)piVar4[2];
      piVar8 = (int *)*piVar15;
      if (piVar4 == piVar8) {
        iVar14 = piVar15[1];
        if ((iVar14 == 0) || (*(char *)(iVar14 + 0xc) != '\0')) {
          if ((int *)*piVar4 != piVar20) {
            piVar20 = (int *)piVar4[1];
            iVar14 = *piVar20;
            piVar4[1] = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar15 = (int *)piVar4[2];
            }
            piVar20[2] = (int)piVar15;
            piVar7 = (int *)*piVar15;
            if (piVar4 == piVar7) {
              *piVar15 = (int)piVar20;
            }
            if (piVar4 != piVar7) {
              piVar15[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar4;
            piVar4[2] = (int)piVar20;
            piVar15 = (int *)piVar20[2];
            piVar4 = piVar20;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar16 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar14 = *(int *)(iVar16 + 4);
          *piVar15 = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar15;
          }
          piVar7 = (int *)piVar15[2];
          *(int **)(iVar16 + 8) = piVar7;
          piVar20 = (int *)*piVar7;
          if (piVar20 == piVar15) {
            *piVar7 = iVar16;
          }
          if (piVar20 != piVar15) {
            piVar7[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar15;
          piVar15[2] = iVar16;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar7 == piVar15;
        *(undefined1 *)(iVar14 + 0xc) = 1;
      }
      else {
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar4 == piVar20) {
            iVar14 = piVar20[1];
            *piVar4 = iVar14;
            if (iVar14 != 0) {
              *(int **)(iVar14 + 8) = piVar4;
              piVar15 = (int *)piVar4[2];
            }
            piVar20[2] = (int)piVar15;
            piVar7 = (int *)*piVar15;
            if (piVar4 == piVar7) {
              *piVar15 = (int)piVar20;
            }
            if (piVar4 != piVar7) {
              piVar15[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar4;
            piVar4[2] = (int)piVar20;
            piVar15 = (int *)piVar20[2];
            piVar4 = piVar20;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar20 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar14 = *piVar20;
          piVar15[1] = iVar14;
          if (iVar14 != 0) {
            *(int **)(iVar14 + 8) = piVar15;
          }
          puVar5 = (undefined4 *)piVar15[2];
          piVar20[2] = (int)puVar5;
          piVar7 = (int *)*puVar5;
          if (piVar7 == piVar15) {
            *puVar5 = piVar20;
          }
          if (piVar7 != piVar15) {
            puVar5[1] = piVar20;
          }
          *piVar20 = (int)piVar15;
          piVar15[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar7 == piVar15;
        *(undefined1 *)(piVar8 + 3) = 1;
      }
      piVar20 = piVar15;
    } while (piVar7 != piVar15);
  }
  puVar3[0x19] = puVar3[0x19] + 1;
  piVar19[5] = (int)puVar23;
  return puVar3;
}


