// FUN_0c3ad2c4 @ 0xc3ad2c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c3ad2c4(void)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined1 uVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int *piVar20;
  int *piVar21;
  int unaff_r7;
  int *piVar22;
  undefined4 *puVar23;
  int *unaff_r9;
  undefined4 *puVar24;
  int in_r12;
  int iVar25;
  undefined4 *puVar26;
  int *piVar27;
  bool bVar28;
  longlong lVar29;
  undefined8 uVar30;
  int aiStack_e8 [4];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [104];
  int *piStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  int **ppiStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  piVar5 = (int *)unaff_r5[0x14];
  piVar20 = (int *)((int)unaff_r4 - (int)piVar5);
  uVar17 = ((int)piVar20 >> 2) + 1;
  if (uVar17 < 0x40000000) {
    uVar10 = in_r12 - (int)piVar5 >> 2;
    if ((uint)(in_r12 - (int)piVar5) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar17) {
        piVar21 = piVar20 + 1;
        goto LAB_0c3ad21a;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        piVar21 = (int *)(uVar10 << 3);
        goto LAB_0c3ad21a;
      }
      piVar21 = (int *)0x0;
      iVar18 = 0;
    }
    else {
      piVar21 = (int *)0xfffffffc;
LAB_0c3ad21a:
      iVar18 = FUN_0c689664(piVar21);
      unaff_r4 = (int *)unaff_r5[0x15];
      piVar5 = (int *)unaff_r5[0x14];
      in_r12 = unaff_r5[0x16];
      piVar21 = (int *)(iVar18 + (int)piVar21);
    }
    piVar27 = (int *)(iVar18 + (int)piVar20);
    if (piVar27 != (int *)0x0) {
      uVar10 = 0x27;
    }
    if (piVar27 != (int *)0x0) {
      *(uint *)(iVar18 + (int)piVar20) = uVar10;
    }
    piVar22 = piVar27 + 1;
    piVar8 = piVar27;
    piVar16 = unaff_r4;
    if (unaff_r4 != piVar5) {
      do {
        piVar16 = piVar16 + -1;
        piVar20 = piVar8 + -1;
        *piVar20 = *piVar16;
        piVar8 = piVar20;
      } while (piVar16 != piVar5);
      piVar8 = (int *)(~((int)unaff_r4 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3) + (int)piVar27);
    }
    unaff_r5[0x14] = piVar8;
    unaff_r5[0x15] = piVar22;
    unaff_r5[0x16] = piVar21;
    if (piVar5 == (int *)0x0) {
      if (piVar21 <= piVar22) goto LAB_0c3ac744;
      piVar27 = piVar27 + 2;
LAB_0c3ac556:
      *piVar22 = 0x28;
      piVar20 = (int *)unaff_r5[0x16];
      unaff_r5[0x15] = piVar27;
      if (piVar20 <= piVar27) goto LAB_0c3ac9ba;
LAB_0c3ac566:
      piVar20 = piVar27 + 1;
LAB_0c3ac568:
      *piVar27 = 0x2e;
LAB_0c3ac56c:
      unaff_r5[0x15] = piVar20;
      goto LAB_0c3ac56e;
    }
    FUN_0c688864(piVar5,in_r12 - (int)piVar5);
    piVar22 = (int *)unaff_r5[0x15];
    piVar21 = (int *)unaff_r5[0x16];
    piVar20 = piVar21;
    if (piVar22 < piVar21) {
      piVar27 = (int *)0x4;
      if (piVar22 != (int *)0x0) {
        piVar27 = piVar22 + 1;
        goto LAB_0c3ac556;
      }
      unaff_r5[0x15] = 4;
      if ((int *)0x4 < piVar21) goto LAB_0c3ac566;
    }
    else {
LAB_0c3ac744:
      piVar5 = (int *)unaff_r5[0x14];
      unaff_r4 = (int *)((int)piVar22 - (int)piVar5);
      uVar17 = ((int)unaff_r4 >> 2) + 1;
      if (0x3fffffff < uVar17) goto LAB_0c3ad55c;
      uVar10 = (int)piVar21 - (int)piVar5 >> 2;
      if ((uint)((int)piVar21 - (int)piVar5) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar17) {
          piVar20 = unaff_r4 + 1;
          goto LAB_0c3ad200;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          piVar20 = (int *)(uVar10 << 3);
          goto LAB_0c3ad200;
        }
        iVar18 = 0;
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)0xfffffffc;
LAB_0c3ad200:
        iVar18 = FUN_0c689664(piVar20);
        piVar22 = (int *)unaff_r5[0x15];
        piVar5 = (int *)unaff_r5[0x14];
        piVar21 = (int *)unaff_r5[0x16];
        piVar20 = (int *)((int)piVar20 + iVar18);
      }
      puVar4 = (undefined4 *)(iVar18 + (int)unaff_r4);
      if (puVar4 != (undefined4 *)0x0) {
        uVar10 = 0x28;
      }
      if (puVar4 != (undefined4 *)0x0) {
        *(uint *)(iVar18 + (int)unaff_r4) = uVar10;
      }
      piVar27 = puVar4 + 1;
      puVar9 = puVar4;
      piVar16 = piVar22;
      if (piVar22 != piVar5) {
        do {
          piVar8 = piVar16;
          piVar16 = piVar8 + -1;
          unaff_r9 = (int *)*piVar16;
          puVar9[-1] = unaff_r9;
          puVar9 = puVar9 + -1;
        } while (piVar5 != piVar16);
        puVar9 = (undefined4 *)(~((int)piVar22 - (int)piVar8 & 0xfffffffcU ^ 3) + (int)puVar4);
      }
      unaff_r5[0x14] = puVar9;
      unaff_r5[0x15] = piVar27;
      unaff_r5[0x16] = piVar20;
      if (piVar5 == (int *)0x0) {
        if (piVar27 < piVar20) {
          piVar20 = puVar4 + 2;
          goto LAB_0c3ac568;
        }
      }
      else {
        FUN_0c688864(piVar5,(int)piVar21 - (int)piVar5);
        piVar27 = (int *)unaff_r5[0x15];
        piVar20 = (int *)unaff_r5[0x16];
        if (piVar27 < piVar20) {
          piVar20 = (int *)0x4;
          if (piVar27 != (int *)0x0) goto LAB_0c3ac566;
          goto LAB_0c3ac56c;
        }
      }
    }
LAB_0c3ac9ba:
    piVar5 = (int *)unaff_r5[0x14];
    unaff_r4 = (int *)((int)piVar27 - (int)piVar5);
    uVar17 = ((int)unaff_r4 >> 2) + 1;
    if (0x3fffffff < uVar17) goto LAB_0c3ad55c;
    uVar10 = (int)piVar20 - (int)piVar5 >> 2;
    if ((uint)((int)piVar20 - (int)piVar5) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar17) {
        piVar21 = unaff_r4 + 1;
        goto LAB_0c3ad1d0;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        piVar21 = (int *)(uVar10 << 3);
        goto LAB_0c3ad1d0;
      }
      lVar29 = (ulonglong)uVar10 << 0x20;
      iVar18 = 0;
    }
    else {
      piVar21 = (int *)0xfffffffc;
LAB_0c3ad1d0:
      lVar29 = FUN_0c689664(piVar21);
      piVar27 = (int *)unaff_r5[0x15];
      piVar5 = (int *)unaff_r5[0x14];
      piVar20 = (int *)unaff_r5[0x16];
      iVar18 = (int)lVar29 + (int)piVar21;
    }
    uVar7 = (undefined4)((ulonglong)lVar29 >> 0x20);
    piVar21 = (int *)((int)lVar29 + (int)unaff_r4);
    if (piVar21 != (int *)0x0) {
      uVar7 = 0x2e;
    }
    if (piVar21 != (int *)0x0) {
      *(undefined4 *)((int)lVar29 + (int)unaff_r4) = uVar7;
    }
    piVar22 = piVar21 + 1;
    piVar16 = piVar27;
    piVar8 = piVar21;
    if (piVar27 != piVar5) {
      do {
        piVar16 = piVar16 + -1;
        piVar8[-1] = *piVar16;
        piVar8 = piVar8 + -1;
      } while (piVar16 != piVar5);
      piVar21 = (int *)((int)piVar21 + ~((int)piVar27 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3));
    }
    unaff_r5[0x14] = piVar21;
    unaff_r5[0x15] = piVar22;
    unaff_r5[0x16] = iVar18;
    if (piVar5 != (int *)0x0) {
      FUN_0c688864(piVar5,(int)piVar20 - (int)piVar5);
    }
LAB_0c3ac56e:
    puVar4 = (undefined4 *)FUN_0c689664(0x70);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[0x12] = 0;
      puVar4[0x13] = 0;
      puVar4[0x18] = 0;
      puVar4[0x19] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x1b] = 0;
      puVar4[0x14] = 0;
      puVar4[0x15] = 0;
      *puVar4 = 0x2cd13330;
      *(undefined2 *)(puVar4 + 0x10) = 0;
      *(undefined4 *)((int)puVar4 + 0x57) = 0;
    }
    piVar20 = unaff_r5 + 0x18;
    piVar21 = (int *)*piVar20;
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3acb30;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2ccdb8c0;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar18 = *(int *)unaff_r5[0x17];
    if (iVar18 != 0) {
      unaff_r5[0x17] = iVar18;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)unaff_r5[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar16 != (int *)*piVar27) {
              piVar5 = (int *)piVar27[1];
              iVar18 = *piVar5;
              piVar27[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar18 = *(int *)(iVar11 + 4);
            *piVar22 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar22;
            }
            piVar5 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar5;
            piVar27 = (int *)*piVar5;
            if (piVar27 == piVar22) {
              *piVar5 = iVar11;
            }
            if (piVar27 != piVar22) {
              piVar5[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar5 = (int *)*piVar27;
          if (piVar16 == piVar5) {
            iVar18 = piVar5[1];
            *piVar27 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar5[2] = (int)piVar22;
            piVar16 = (int *)*piVar22;
            if (piVar27 == piVar16) {
              *piVar22 = (int)piVar5;
            }
            if (piVar27 != piVar16) {
              piVar22[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar27;
            piVar27[2] = (int)piVar5;
            piVar22 = (int *)piVar5[2];
            piVar27 = piVar5;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *piVar5;
          piVar22[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          puVar9 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar9;
          piVar27 = (int *)*puVar9;
          if (piVar27 == piVar22) {
            *puVar9 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar9[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    unaff_r5[0x19] = unaff_r5[0x19] + 1;
LAB_0c3acb30:
    piVar21[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x54);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
      puVar4[0x12] = 0x7fffffff;
      puVar4[0x13] = 0;
      *puVar4 = 0x2cd13288;
      puVar4[9] = 0;
      puVar4[0xf] = 0;
      puVar4[8] = 0;
      puVar4[0xe] = 0;
      puVar4[0x14] = 0;
    }
    piVar21 = (int *)unaff_r5[0x18];
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2cd1137d) {
          if (0x2cd1137b < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3acc8e;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd1137c;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar18 = *(int *)unaff_r5[0x17];
    if (iVar18 != 0) {
      unaff_r5[0x17] = iVar18;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)unaff_r5[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar18 = *piVar5;
              piVar27[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar18 = *(int *)(iVar11 + 4);
            *piVar22 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar22;
            }
            piVar5 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar5;
            piVar27 = (int *)*piVar5;
            if (piVar27 == piVar22) {
              *piVar5 = iVar11;
            }
            if (piVar27 != piVar22) {
              piVar5[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar18 = piVar16[1];
            *piVar27 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *piVar5;
          piVar22[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          puVar9 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar9;
          piVar27 = (int *)*puVar9;
          if (piVar27 == piVar22) {
            *puVar9 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar9[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    unaff_r5[0x19] = unaff_r5[0x19] + 1;
LAB_0c3acc8e:
    piVar21[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar4[8] = 0;
      *puVar4 = 0x2cd132c0;
      *(undefined1 *)(puVar4 + 6) = 0;
    }
    piVar21 = (int *)unaff_r5[0x18];
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2cd11385) {
          if (0x2cd11383 < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3acddc;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd11384;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar18 = *(int *)unaff_r5[0x17];
    if (iVar18 != 0) {
      unaff_r5[0x17] = iVar18;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)unaff_r5[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar18 = *piVar5;
              piVar27[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar18 = *(int *)(iVar11 + 4);
            *piVar22 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar22;
            }
            piVar5 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar5;
            piVar27 = (int *)*piVar5;
            if (piVar27 == piVar22) {
              *piVar5 = iVar11;
            }
            if (piVar27 != piVar22) {
              piVar5[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar18 = piVar16[1];
            *piVar27 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *piVar5;
          piVar22[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          puVar9 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar9;
          piVar27 = (int *)*puVar9;
          if (piVar27 == piVar22) {
            *puVar9 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar9[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    unaff_r5[0x19] = unaff_r5[0x19] + 1;
LAB_0c3acddc:
    piVar21[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      *puVar4 = 0x2cd13368;
    }
    piVar21 = (int *)unaff_r5[0x18];
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2cd1139d) {
          if (0x2cd1139b < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3acf1c;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd1139c;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar18 = *(int *)unaff_r5[0x17];
    if (iVar18 != 0) {
      unaff_r5[0x17] = iVar18;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)unaff_r5[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar18 = *piVar5;
              piVar27[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar18 = *(int *)(iVar11 + 4);
            *piVar22 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar22;
            }
            piVar5 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar5;
            piVar27 = (int *)*piVar5;
            if (piVar27 == piVar22) {
              *piVar5 = iVar11;
            }
            if (piVar27 != piVar22) {
              piVar5[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar18 = piVar16[1];
            *piVar27 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *piVar5;
          piVar22[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          puVar9 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar9;
          piVar27 = (int *)*puVar9;
          if (piVar27 == piVar22) {
            *puVar9 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar9[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    unaff_r5[0x19] = unaff_r5[0x19] + 1;
LAB_0c3acf1c:
    piVar21[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      puVar4[8] = 0xffffffff;
      *puVar4 = 0x2cd13480;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      uVar7 = FUN_0c22965c(0x2cd46504,0,unaff_r7 + 4,3);
      puVar4[8] = uVar7;
    }
    piVar21 = (int *)unaff_r5[0x18];
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2cd11355) {
          if (0x2cd11353 < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3ad080;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd11354;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar18 = *(int *)unaff_r5[0x17];
    if (iVar18 != 0) {
      unaff_r5[0x17] = iVar18;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)unaff_r5[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar18 = *piVar5;
              piVar27[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar18 = *(int *)(iVar11 + 4);
            *piVar22 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar22;
            }
            piVar5 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar5;
            piVar27 = (int *)*piVar5;
            if (piVar27 == piVar22) {
              *piVar5 = iVar11;
            }
            if (piVar27 != piVar22) {
              piVar5[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar18 = piVar16[1];
            *piVar27 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *piVar5;
          piVar22[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          puVar9 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar9;
          piVar27 = (int *)*puVar9;
          if (piVar27 == piVar22) {
            *puVar9 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar9[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    unaff_r5[0x19] = unaff_r5[0x19] + 1;
LAB_0c3ad080:
    piVar21[1] = (int)puVar4;
    puVar4 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c3a8454();
      uVar7 = _FUN_0c3ad360;
      puVar4[9] = 0;
      *puVar4 = uVar7;
      puVar4[10] = 0;
      *(undefined1 *)(puVar4 + 8) = 1;
      *(undefined1 *)(puVar4 + 6) = 0;
    }
    piVar21 = (int *)unaff_r5[0x18];
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      piVar20 = piVar21;
      do {
        if (uVar17 < 0x2cd4644d) {
          if (0x2cd4644b < uVar17) {
            if (*piVar5 != 0) {
              *(undefined4 **)(*piVar5 + 0x14) = puVar4;
              return unaff_r5;
            }
            break;
          }
          piVar21 = (int *)piVar20[1];
          piVar5 = piVar20 + 1;
        }
        else {
          piVar21 = (int *)*piVar20;
          piVar5 = piVar20;
        }
        if (piVar21 == (int *)0x0) break;
        uVar17 = piVar21[4];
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
    *piVar5 = (int)piVar21;
    iVar18 = *(int *)unaff_r5[0x17];
    piVar20 = piVar21;
    if (iVar18 != 0) {
      unaff_r5[0x17] = iVar18;
      piVar20 = (int *)*piVar5;
    }
    piVar5 = (int *)unaff_r5[0x18];
    bVar28 = piVar5 == piVar20;
    if (bVar28) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar20[2];
        if ((char)piVar27[3] != '\0') break;
        piVar8 = (int *)piVar27[2];
        piVar16 = (int *)*piVar8;
        if (piVar27 == piVar16) {
          iVar18 = piVar8[1];
          if ((iVar18 == 0) || (*(char *)(iVar18 + 0xc) != '\0')) {
            if ((int *)*piVar27 != piVar20) {
              piVar20 = (int *)piVar27[1];
              iVar18 = *piVar20;
              piVar27[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar8 = (int *)piVar27[2];
              }
              piVar20[2] = (int)piVar8;
              piVar5 = (int *)*piVar8;
              if (piVar27 == piVar5) {
                *piVar8 = (int)piVar20;
              }
              if (piVar27 != piVar5) {
                piVar8[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar27;
              piVar27[2] = (int)piVar20;
              piVar8 = (int *)piVar20[2];
              piVar27 = piVar20;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar18 = *(int *)(iVar11 + 4);
            *piVar8 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar8;
            }
            piVar5 = (int *)piVar8[2];
            *(int **)(iVar11 + 8) = piVar5;
            piVar20 = (int *)*piVar5;
            if (piVar20 == piVar8) {
              *piVar5 = iVar11;
            }
            if (piVar20 != piVar8) {
              piVar5[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar8;
            piVar8[2] = iVar11;
            break;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar5 == piVar8;
          *(undefined1 *)(iVar18 + 0xc) = 1;
        }
        else {
          if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
            if ((int *)*piVar27 == piVar20) {
              iVar18 = piVar20[1];
              *piVar27 = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar8 = (int *)piVar27[2];
              }
              piVar20[2] = (int)piVar8;
              piVar5 = (int *)*piVar8;
              if (piVar27 == piVar5) {
                *piVar8 = (int)piVar20;
              }
              if (piVar27 != piVar5) {
                piVar8[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar27;
              piVar27[2] = (int)piVar20;
              piVar8 = (int *)piVar20[2];
              piVar27 = piVar20;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            piVar20 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar18 = *piVar20;
            piVar8[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar8;
            }
            puVar9 = (undefined4 *)piVar8[2];
            piVar20[2] = (int)puVar9;
            piVar5 = (int *)*puVar9;
            if (piVar5 == piVar8) {
              *puVar9 = piVar20;
            }
            if (piVar5 != piVar8) {
              puVar9[1] = piVar20;
            }
            *piVar20 = (int)piVar8;
            piVar8[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar5 == piVar8;
          *(undefined1 *)(piVar16 + 3) = 1;
        }
        piVar20 = piVar8;
      } while (piVar5 != piVar8);
    }
    unaff_r5[0x19] = unaff_r5[0x19] + 1;
    piVar21[5] = (int)puVar4;
    return unaff_r5;
  }
LAB_0c3ad55c:
  uVar30 = heapcheck();
  iVar18 = (int)((ulonglong)uVar30 >> 0x20);
  puVar4 = (undefined4 *)uVar30;
  piStack_20 = unaff_r4;
  FUN_0c3a40a8();
  cVar1 = *(char *)(iVar18 + 0x11);
  *puVar4 = 0x2cd135a8;
  if (cVar1 == '\0') {
LAB_0c3ad620:
    piVar27 = (int *)puVar4[0x15];
    piVar20 = (int *)puVar4[0x16];
    if (piVar20 <= piVar27) {
      piVar5 = (int *)puVar4[0x14];
      piVar16 = (int *)((int)piVar27 - (int)piVar5);
      uVar17 = ((int)piVar16 >> 2) + 1;
      if (0x3fffffff < uVar17) goto LAB_0c3aebf2;
      uVar10 = (int)piVar20 - (int)piVar5 >> 2;
      if ((uint)((int)piVar20 - (int)piVar5) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar17) {
          piVar21 = piVar16 + 1;
          goto LAB_0c3ae6e4;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          piVar21 = (int *)(uVar10 << 3);
          goto LAB_0c3ae6e4;
        }
        lVar29 = (ulonglong)uVar10 << 0x20;
        piVar21 = (int *)0x0;
      }
      else {
        piVar21 = (int *)0xfffffffc;
LAB_0c3ae6e4:
        lVar29 = FUN_0c689664(piVar21);
        piVar27 = (int *)puVar4[0x15];
        piVar5 = (int *)puVar4[0x14];
        piVar20 = (int *)puVar4[0x16];
        piVar21 = (int *)((int)lVar29 + (int)piVar21);
      }
      uVar7 = (undefined4)((ulonglong)lVar29 >> 0x20);
      piVar8 = (int *)((int)lVar29 + (int)piVar16);
      if (piVar8 != (int *)0x0) {
        uVar7 = 1;
      }
      if (piVar8 != (int *)0x0) {
        *(undefined4 *)((int)lVar29 + (int)piVar16) = uVar7;
      }
      unaff_r9 = piVar8 + 1;
      piVar16 = piVar27;
      piVar22 = piVar8;
      if (piVar27 != piVar5) {
        do {
          piVar16 = piVar16 + -1;
          piVar22[-1] = *piVar16;
          piVar22 = piVar22 + -1;
        } while (piVar16 != piVar5);
        piVar22 = (int *)(~((int)piVar27 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3) + (int)piVar8);
      }
      puVar4[0x14] = piVar22;
      puVar4[0x15] = unaff_r9;
      puVar4[0x16] = piVar21;
      if (piVar5 == (int *)0x0) {
        if (unaff_r9 < piVar21) {
          piVar27 = piVar8 + 2;
          goto LAB_0c3ad642;
        }
      }
      else {
        FUN_0c688864(piVar5,(int)piVar20 - (int)piVar5);
        unaff_r9 = (int *)puVar4[0x15];
        piVar21 = (int *)puVar4[0x16];
        if (unaff_r9 < piVar21) {
          piVar27 = (int *)0x4;
          piVar5 = piVar21;
          if (unaff_r9 != (int *)0x0) {
            piVar27 = unaff_r9 + 1;
            goto LAB_0c3ad642;
          }
          goto LAB_0c3ad64c;
        }
      }
LAB_0c3ad756:
      piVar8 = (int *)puVar4[0x14];
      piVar16 = (int *)((int)unaff_r9 - (int)piVar8);
      piVar27 = (int *)(((int)piVar16 >> 2) + 1);
      piVar20 = piVar21;
      if ((int *)0x3fffffff < piVar27) goto LAB_0c3aebf2;
      uVar17 = (int)piVar21 - (int)piVar8 >> 2;
      if ((uint)((int)piVar21 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar27) {
          piVar5 = piVar16 + 1;
          goto LAB_0c3ae75c;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar5 = (int *)(uVar17 << 3);
          goto LAB_0c3ae75c;
        }
        iVar11 = 0;
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)0xfffffffc;
LAB_0c3ae75c:
        iVar11 = FUN_0c689664(piVar5);
        unaff_r9 = (int *)puVar4[0x15];
        piVar8 = (int *)puVar4[0x14];
        piVar21 = (int *)puVar4[0x16];
        piVar5 = (int *)(iVar11 + (int)piVar5);
      }
      piVar22 = (int *)(iVar11 + (int)piVar16);
      if (piVar22 != (int *)0x0) {
        uVar17 = 7;
      }
      if (piVar22 != (int *)0x0) {
        *(uint *)(iVar11 + (int)piVar16) = uVar17;
      }
      piVar27 = piVar22 + 1;
      piVar16 = piVar22;
      piVar20 = unaff_r9;
      if (unaff_r9 != piVar8) {
        do {
          piVar13 = piVar20;
          piVar20 = piVar13 + -1;
          piVar16[-1] = *piVar20;
          piVar16 = piVar16 + -1;
        } while (piVar8 != piVar20);
        piVar16 = (int *)(~((int)unaff_r9 - (int)piVar13 & 0xfffffffcU ^ 3) + (int)piVar22);
      }
      puVar4[0x14] = piVar16;
      puVar4[0x15] = piVar27;
      puVar4[0x16] = piVar5;
      if (piVar8 == (int *)0x0) {
        if (piVar5 <= piVar27) goto LAB_0c3adb86;
        piVar22 = piVar22 + 2;
        goto FUN_0c3ad658;
      }
      FUN_0c688864(piVar8,(int)piVar21 - (int)piVar8);
      piVar27 = (int *)puVar4[0x15];
      piVar8 = (int *)puVar4[0x16];
      piVar5 = piVar8;
      if (piVar27 < piVar8) {
        piVar20 = (int *)0x4;
        piVar22 = (int *)0x4;
        if (piVar27 != (int *)0x0) goto LAB_0c3ad654;
        puVar4[0x15] = 4;
        if (piVar8 < (int *)0x5) goto LAB_0c3ad7f6;
        goto LAB_0c3ad668;
      }
LAB_0c3adb86:
      piVar13 = (int *)puVar4[0x14];
      piVar16 = (int *)((int)piVar27 - (int)piVar13);
      uVar17 = ((int)piVar16 >> 2) + 1;
      piVar20 = piVar21;
      if (0x3fffffff < uVar17) goto LAB_0c3aebf2;
      piVar21 = (int *)((int)piVar5 - (int)piVar13 >> 2);
      if ((uint)((int)piVar5 - (int)piVar13) < 0x7ffffff9) {
        if ((uint)((int)piVar21 * 2) < uVar17) {
          piVar21 = piVar16 + 1;
          goto LAB_0c3ae716;
        }
        if (((uint)piVar21 & 0x7fffffff) != 0) {
          piVar21 = (int *)((int)piVar21 << 3);
          goto LAB_0c3ae716;
        }
        piVar8 = (int *)0x0;
        iVar11 = 0;
      }
      else {
        piVar21 = (int *)0xfffffffc;
LAB_0c3ae716:
        iVar11 = FUN_0c689664(piVar21);
        piVar27 = (int *)puVar4[0x15];
        piVar13 = (int *)puVar4[0x14];
        piVar5 = (int *)puVar4[0x16];
        piVar8 = (int *)(iVar11 + (int)piVar21);
      }
      unaff_r9 = (int *)(iVar11 + (int)piVar16);
      if (unaff_r9 != (int *)0x0) {
        piVar21 = (int *)0x1f;
      }
      if (unaff_r9 != (int *)0x0) {
        *(int **)(iVar11 + (int)piVar16) = piVar21;
      }
      piVar22 = unaff_r9 + 1;
      piVar20 = piVar27;
      piVar16 = unaff_r9;
      if (piVar27 != piVar13) {
        do {
          piVar20 = piVar20 + -1;
          piVar21 = piVar16 + -1;
          *piVar21 = *piVar20;
          piVar16 = piVar21;
        } while (piVar20 != piVar13);
        piVar16 = (int *)(~((int)piVar27 + (-4 - (int)piVar13) & 0xfffffffcU ^ 3) + (int)unaff_r9);
      }
      puVar4[0x14] = piVar16;
      puVar4[0x15] = piVar22;
      puVar4[0x16] = piVar8;
      if (piVar13 == (int *)0x0) {
        if (piVar8 <= piVar22) goto LAB_0c3ad7f6;
        piVar16 = unaff_r9 + 2;
        goto LAB_0c3ad66c;
      }
      FUN_0c688864(piVar13,(int)piVar5 - (int)piVar13);
      piVar22 = (int *)puVar4[0x15];
      piVar8 = (int *)puVar4[0x16];
      if (piVar8 <= piVar22) goto LAB_0c3ad7f6;
      piVar16 = (int *)0x4;
      piVar20 = piVar22;
      if (piVar22 != (int *)0x0) goto LAB_0c3ad668;
      puVar4[0x15] = 4;
      if ((int *)0x4 < piVar8) goto LAB_0c3ad67e;
      goto LAB_0c3adc20;
    }
    unaff_r9 = piVar27 + 1;
    piVar21 = piVar20;
    if (piVar27 != (int *)0x0) {
      *piVar27 = 1;
      piVar21 = (int *)puVar4[0x16];
    }
    puVar4[0x15] = unaff_r9;
    if (piVar21 <= unaff_r9) goto LAB_0c3ad756;
    piVar27 = piVar27 + 2;
    piVar20 = piVar21;
LAB_0c3ad642:
    *unaff_r9 = 7;
    piVar5 = (int *)puVar4[0x16];
LAB_0c3ad64c:
    piVar21 = piVar20;
    puVar4[0x15] = piVar27;
    if (piVar5 <= piVar27) goto LAB_0c3adb86;
LAB_0c3ad654:
    piVar22 = piVar27 + 1;
FUN_0c3ad658:
    *piVar27 = 0x1f;
    piVar8 = (int *)puVar4[0x16];
    puVar4[0x15] = piVar22;
    piVar20 = piVar22;
    if (piVar22 < piVar8) {
LAB_0c3ad668:
      piVar16 = piVar20 + 1;
      piVar22 = piVar20;
LAB_0c3ad66c:
      *piVar22 = 0x27;
      puVar4[0x15] = piVar16;
      piVar8 = (int *)puVar4[0x16];
      if ((int *)puVar4[0x16] <= piVar16) goto LAB_0c3adc20;
LAB_0c3ad67e:
      piVar13 = piVar16 + 1;
LAB_0c3ad680:
      *piVar16 = 0x2c;
      piVar5 = (int *)puVar4[0x16];
      puVar4[0x15] = piVar13;
      if (piVar5 <= piVar13) goto LAB_0c3ad890;
LAB_0c3ad68e:
      unaff_r9 = piVar13 + 1;
LAB_0c3ad692:
      *piVar13 = 0x1c;
      piVar5 = (int *)puVar4[0x16];
      puVar4[0x15] = unaff_r9;
      piVar21 = unaff_r9;
      if (unaff_r9 < piVar5) {
LAB_0c3ad6a2:
        piVar22 = piVar21 + 1;
        piVar20 = piVar5;
        unaff_r9 = piVar21;
        goto LAB_0c3ad6a6;
      }
LAB_0c3adcc4:
      piVar21 = (int *)puVar4[0x14];
      piVar16 = (int *)((int)unaff_r9 - (int)piVar21);
      piVar27 = (int *)(((int)piVar16 >> 2) + 1);
      piVar20 = piVar5;
      if ((int *)0x3fffffff < piVar27) goto LAB_0c3aebf2;
      uVar17 = (int)piVar5 - (int)piVar21 >> 2;
      if ((uint)((int)piVar5 - (int)piVar21) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar27) {
          piVar8 = piVar16 + 1;
          goto LAB_0c3adcf6;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar8 = (int *)(uVar17 << 3);
          goto LAB_0c3adcf6;
        }
        piVar8 = (int *)0x0;
        iVar11 = 0;
      }
      else {
        piVar8 = (int *)0xfffffffc;
LAB_0c3adcf6:
        iVar11 = FUN_0c689664(piVar8);
        unaff_r9 = (int *)puVar4[0x15];
        piVar21 = (int *)puVar4[0x14];
        piVar8 = (int *)(iVar11 + (int)piVar8);
        piVar20 = (int *)puVar4[0x16];
      }
      piVar5 = (int *)(iVar11 + (int)piVar16);
      if (piVar5 != (int *)0x0) {
        uVar17 = 0x2e;
      }
      if (piVar5 != (int *)0x0) {
        *(uint *)(iVar11 + (int)piVar16) = uVar17;
      }
      piVar22 = piVar5 + 1;
      piVar16 = piVar5;
      piVar27 = unaff_r9;
      if (unaff_r9 != piVar21) {
        do {
          piVar13 = piVar27;
          piVar27 = piVar13 + -1;
          piVar16[-1] = *piVar27;
          piVar16 = piVar16 + -1;
        } while (piVar21 != piVar27);
        piVar16 = (int *)(~((int)unaff_r9 - (int)piVar13 & 0xfffffffcU ^ 3) + (int)piVar5);
      }
      puVar4[0x14] = piVar16;
      puVar4[0x15] = piVar22;
      puVar4[0x16] = piVar8;
      if (piVar21 == (int *)0x0) {
        if (piVar22 < piVar8) {
          piVar5 = piVar5 + 2;
          goto LAB_0c3ad6b8;
        }
      }
      else {
        FUN_0c688864(piVar21,(int)piVar20 - (int)piVar21);
        piVar22 = (int *)puVar4[0x15];
        piVar8 = (int *)puVar4[0x16];
        if (piVar22 < piVar8) {
          piVar5 = (int *)0x4;
          if (piVar22 != (int *)0x0) goto LAB_0c3ad6b6;
          goto LAB_0c3ad6bc;
        }
      }
LAB_0c3ad934:
      piVar5 = (int *)puVar4[0x14];
      piVar16 = (int *)((int)piVar22 - (int)piVar5);
      piVar27 = (int *)(((int)piVar16 >> 2) + 1);
      if ((int *)0x3fffffff < piVar27) goto LAB_0c3aebf2;
      piVar20 = (int *)((int)piVar8 - (int)piVar5 >> 2);
      if ((uint)((int)piVar8 - (int)piVar5) < 0x7ffffff9) {
        if ((int *)((int)piVar20 * 2) < piVar27) {
          piVar20 = piVar16 + 1;
          goto LAB_0c3ae72e;
        }
        if (((uint)piVar20 & 0x7fffffff) != 0) {
          piVar20 = (int *)((int)piVar20 << 3);
          goto LAB_0c3ae72e;
        }
        iVar11 = 0;
        iVar25 = 0;
      }
      else {
        piVar20 = (int *)0xfffffffc;
LAB_0c3ae72e:
        iVar11 = FUN_0c689664(piVar20);
        piVar22 = (int *)puVar4[0x15];
        piVar5 = (int *)puVar4[0x14];
        piVar8 = (int *)puVar4[0x16];
        iVar25 = iVar11 + (int)piVar20;
      }
      piVar21 = (int *)(iVar11 + (int)piVar16);
      if (piVar21 != (int *)0x0) {
        piVar20 = (int *)0x28;
      }
      if (piVar21 != (int *)0x0) {
        *(int **)(iVar11 + (int)piVar16) = piVar20;
      }
      piVar16 = piVar21 + 1;
      piVar20 = piVar22;
      piVar27 = piVar21;
      if (piVar22 != piVar5) {
        do {
          piVar20 = piVar20 + -1;
          piVar27[-1] = *piVar20;
          piVar27 = piVar27 + -1;
        } while (piVar20 != piVar5);
        piVar21 = (int *)((int)piVar21 + ~((int)piVar22 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3));
      }
      puVar4[0x14] = piVar21;
      puVar4[0x15] = piVar16;
      puVar4[0x16] = iVar25;
      if (piVar5 != (int *)0x0) {
        FUN_0c688864(piVar5,(int)piVar8 - (int)piVar5);
      }
    }
    else {
LAB_0c3ad7f6:
      piVar5 = (int *)puVar4[0x14];
      piVar16 = (int *)((int)piVar22 - (int)piVar5);
      piVar27 = (int *)(((int)piVar16 >> 2) + 1);
      piVar20 = piVar21;
      if ((int *)0x3fffffff < piVar27) goto LAB_0c3aebf2;
      uVar17 = (int)piVar8 - (int)piVar5 >> 2;
      if ((uint)((int)piVar8 - (int)piVar5) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar27) {
          piVar21 = piVar16 + 1;
          goto LAB_0c3ae6fc;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar21 = (int *)(uVar17 << 3);
          goto LAB_0c3ae6fc;
        }
        iVar11 = 0;
        piVar21 = (int *)0x0;
        piVar20 = (int *)0x0;
      }
      else {
        piVar21 = (int *)0xfffffffc;
LAB_0c3ae6fc:
        iVar11 = FUN_0c689664(piVar21);
        piVar22 = (int *)puVar4[0x15];
        piVar5 = (int *)puVar4[0x14];
        piVar8 = (int *)puVar4[0x16];
        piVar20 = (int *)(iVar11 + (int)piVar21);
      }
      piVar13 = (int *)(iVar11 + (int)piVar16);
      if (piVar13 != (int *)0x0) {
        piVar21 = (int *)0x27;
      }
      if (piVar13 != (int *)0x0) {
        *(int **)(iVar11 + (int)piVar16) = piVar21;
      }
      piVar16 = piVar13 + 1;
      piVar14 = piVar13;
      piVar27 = piVar22;
      if (piVar22 != piVar5) {
        do {
          piVar21 = piVar27;
          piVar27 = piVar21 + -1;
          unaff_r9 = piVar14 + -1;
          *unaff_r9 = *piVar27;
          piVar14 = unaff_r9;
        } while (piVar5 != piVar27);
        piVar14 = (int *)(~((int)piVar22 - (int)piVar21 & 0xfffffffcU ^ 3) + (int)piVar13);
      }
      puVar4[0x14] = piVar14;
      puVar4[0x15] = piVar16;
      puVar4[0x16] = piVar20;
      if (piVar5 == (int *)0x0) {
        piVar8 = piVar20;
        if (piVar16 < piVar20) {
          piVar13 = piVar13 + 2;
          goto LAB_0c3ad680;
        }
      }
      else {
        FUN_0c688864(piVar5,(int)piVar8 - (int)piVar5);
        piVar16 = (int *)puVar4[0x15];
        piVar5 = (int *)puVar4[0x16];
        piVar8 = piVar5;
        if (piVar16 < piVar5) {
          piVar13 = (int *)0x4;
          if (piVar16 != (int *)0x0) goto LAB_0c3ad67e;
          puVar4[0x15] = 4;
          if ((int *)0x4 < piVar5) goto LAB_0c3ad68e;
          goto LAB_0c3ad890;
        }
      }
LAB_0c3adc20:
      piVar21 = (int *)puVar4[0x14];
      piVar20 = (int *)((int)piVar16 - (int)piVar21);
      piVar27 = (int *)(((int)piVar20 >> 2) + 1);
      if ((int *)0x3fffffff < piVar27) goto LAB_0c3aebf2;
      uVar17 = (int)piVar8 - (int)piVar21 >> 2;
      if ((uint)((int)piVar8 - (int)piVar21) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar27) {
          piVar5 = piVar20 + 1;
          goto LAB_0c3ae778;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar5 = (int *)(uVar17 << 3);
          goto LAB_0c3ae778;
        }
        iVar11 = 0;
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)0xfffffffc;
LAB_0c3ae778:
        iVar11 = FUN_0c689664(piVar5);
        piVar21 = (int *)puVar4[0x14];
        piVar16 = (int *)puVar4[0x15];
        piVar8 = (int *)puVar4[0x16];
        piVar5 = (int *)(iVar11 + (int)piVar5);
      }
      unaff_r9 = (int *)(iVar11 + (int)piVar20);
      if (unaff_r9 != (int *)0x0) {
        piVar27 = (int *)0x2c;
      }
      if (unaff_r9 != (int *)0x0) {
        *(int **)(iVar11 + (int)piVar20) = piVar27;
      }
      piVar13 = unaff_r9 + 1;
      piVar22 = unaff_r9;
      piVar27 = piVar16;
      if (piVar16 != piVar21) {
        do {
          piVar27 = piVar27 + -1;
          piVar20 = piVar22 + -1;
          *piVar20 = *piVar27;
          piVar22 = piVar20;
        } while (piVar27 != piVar21);
        piVar22 = (int *)(~((int)piVar16 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3) + (int)unaff_r9);
      }
      puVar4[0x14] = piVar22;
      puVar4[0x15] = piVar13;
      puVar4[0x16] = piVar5;
      if (piVar21 == (int *)0x0) {
        piVar21 = piVar20;
        if (piVar13 < piVar5) {
          unaff_r9 = unaff_r9 + 2;
          goto LAB_0c3ad692;
        }
      }
      else {
        FUN_0c688864(piVar21,(int)piVar8 - (int)piVar21);
        piVar13 = (int *)puVar4[0x15];
        piVar5 = (int *)puVar4[0x16];
        piVar21 = piVar5;
        if (piVar13 < piVar5) {
          piVar21 = (int *)0x4;
          unaff_r9 = (int *)0x4;
          if (piVar13 != (int *)0x0) goto LAB_0c3ad68e;
          puVar4[0x15] = 4;
          if ((int *)0x4 < piVar5) goto LAB_0c3ad6a2;
          goto LAB_0c3adcc4;
        }
      }
LAB_0c3ad890:
      piVar8 = (int *)puVar4[0x14];
      piVar16 = (int *)((int)piVar13 - (int)piVar8);
      piVar27 = (int *)(((int)piVar16 >> 2) + 1);
      piVar20 = piVar21;
      if ((int *)0x3fffffff < piVar27) goto LAB_0c3aebf2;
      uVar17 = (int)piVar5 - (int)piVar8 >> 2;
      if ((uint)((int)piVar5 - (int)piVar8) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar27) {
          piVar20 = piVar16 + 1;
          goto LAB_0c3ae746;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar20 = (int *)(uVar17 << 3);
          goto LAB_0c3ae746;
        }
        iVar11 = 0;
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)0xfffffffc;
LAB_0c3ae746:
        iVar11 = FUN_0c689664(piVar20);
        piVar8 = (int *)puVar4[0x14];
        piVar13 = (int *)puVar4[0x15];
        piVar5 = (int *)puVar4[0x16];
        piVar20 = (int *)((int)piVar20 + iVar11);
      }
      piVar22 = (int *)(iVar11 + (int)piVar16);
      if (piVar22 != (int *)0x0) {
        piVar27 = (int *)0x1c;
      }
      if (piVar22 != (int *)0x0) {
        *(int **)(iVar11 + (int)piVar16) = piVar27;
      }
      unaff_r9 = piVar22 + 1;
      piVar27 = piVar22;
      piVar21 = piVar13;
      if (piVar13 != piVar8) {
        do {
          piVar21 = piVar21 + -1;
          piVar27[-1] = *piVar21;
          piVar27 = piVar27 + -1;
        } while (piVar21 != piVar8);
        piVar27 = (int *)(~((int)piVar13 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar22);
      }
      puVar4[0x14] = piVar27;
      puVar4[0x15] = unaff_r9;
      puVar4[0x16] = piVar20;
      if (piVar8 == (int *)0x0) {
        piVar5 = piVar20;
        if (piVar20 <= unaff_r9) goto LAB_0c3adcc4;
        piVar22 = piVar22 + 2;
LAB_0c3ad6a6:
        *unaff_r9 = 0x2e;
        piVar8 = (int *)puVar4[0x16];
        puVar4[0x15] = piVar22;
        if (piVar22 < piVar8) goto LAB_0c3ad6b6;
        goto LAB_0c3ad934;
      }
      FUN_0c688864(piVar8,(int)piVar5 - (int)piVar8);
      unaff_r9 = (int *)puVar4[0x15];
      piVar8 = (int *)puVar4[0x16];
      piVar5 = piVar8;
      if (piVar8 <= unaff_r9) goto LAB_0c3adcc4;
      piVar22 = (int *)0x4;
      piVar5 = piVar20;
      piVar21 = unaff_r9;
      if (unaff_r9 != (int *)0x0) goto LAB_0c3ad6a2;
      puVar4[0x15] = 4;
      if (piVar8 < (int *)0x5) goto LAB_0c3ad934;
LAB_0c3ad6b6:
      piVar5 = piVar22 + 1;
LAB_0c3ad6b8:
      *piVar22 = 0x28;
LAB_0c3ad6bc:
      puVar4[0x15] = piVar5;
    }
    puVar9 = (undefined4 *)FUN_0c689664(0x70);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar9,puVar4);
      puVar9[0xc] = 0;
      puVar9[0xd] = 0;
      puVar9[9] = 0;
      puVar9[10] = 0;
      puVar9[0xe] = 0;
      puVar9[0xf] = 0;
      puVar9[0x12] = 0;
      puVar9[0x13] = 0;
      puVar9[0x18] = 0;
      puVar9[0x19] = 0;
      puVar9[0x1a] = 0;
      puVar9[0x1b] = 0;
      puVar9[0x14] = 0;
      puVar9[0x15] = 0;
      *puVar9 = 0x2cd13330;
      puVar9[8] = 0;
      puVar9[0xb] = 0;
      *(undefined2 *)(puVar9 + 0x10) = 0;
      *(undefined4 *)((int)puVar9 + 0x57) = 0;
    }
    piVar20 = puVar4 + 0x18;
    piVar21 = (int *)*piVar20;
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2ccdb8c1) {
          if (0x2ccdb8bf < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3ade5a;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2ccdb8c0;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar11 = *(int *)puVar4[0x17];
    if (iVar11 != 0) {
      puVar4[0x17] = iVar11;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)puVar4[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar11 = 1;
    }
    uVar15 = (undefined1)iVar11;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar11 = *piVar5;
              piVar27[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar25 = *(int *)(iVar11 + 4);
            *piVar22 = iVar25;
            if (iVar25 != 0) {
              *(int **)(iVar25 + 8) = piVar22;
            }
            piVar27 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar27;
            piVar5 = (int *)*piVar27;
            if (piVar5 == piVar22) {
              *piVar27 = iVar11;
            }
            if (piVar5 != piVar22) {
              piVar27[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar11 = piVar16[1];
            *piVar27 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar11 = *piVar5;
          piVar22[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar22;
          }
          puVar24 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar24;
          piVar27 = (int *)*puVar24;
          if (piVar27 == piVar22) {
            *puVar24 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar24[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ade5a:
    piVar21[1] = (int)puVar9;
    puVar9 = (undefined4 *)FUN_0c689664(0x54);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar9,puVar4);
      puVar9[9] = 0;
      puVar9[0xf] = 0;
      puVar9[10] = 0;
      puVar9[0xb] = 0;
      puVar9[0xc] = 0;
      puVar9[0xd] = 0;
      puVar9[0x10] = 0;
      puVar9[0x11] = 0;
      puVar9[0x13] = 0;
      puVar9[0x14] = 0;
      *puVar9 = 0x2cd13288;
      puVar9[8] = 0;
      puVar9[0xe] = 0;
      puVar9[0x12] = 0x7fffffff;
    }
    piVar21 = (int *)puVar4[0x18];
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2cd1137d) {
          if (0x2cd1137b < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3adfd0;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd1137c;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar11 = *(int *)puVar4[0x17];
    if (iVar11 != 0) {
      puVar4[0x17] = iVar11;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)puVar4[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar11 = 1;
    }
    uVar15 = (undefined1)iVar11;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar11 = *piVar5;
              piVar27[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar25 = *(int *)(iVar11 + 4);
            *piVar22 = iVar25;
            if (iVar25 != 0) {
              *(int **)(iVar25 + 8) = piVar22;
            }
            piVar27 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar27;
            piVar5 = (int *)*piVar27;
            if (piVar5 == piVar22) {
              *piVar27 = iVar11;
            }
            if (piVar5 != piVar22) {
              piVar27[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar11 = piVar16[1];
            *piVar27 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar11 = *piVar5;
          piVar22[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar22;
          }
          puVar24 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar24;
          piVar27 = (int *)*puVar24;
          if (piVar27 == piVar22) {
            *puVar24 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar24[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3adfd0:
    piVar21[1] = (int)puVar9;
    puVar9 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar9,puVar4);
      puVar9[8] = 0;
      *puVar9 = 0x2cd132c0;
      *(undefined1 *)(puVar9 + 6) = 0;
    }
    piVar21 = (int *)puVar4[0x18];
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2cd11385) {
          if (0x2cd11383 < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3ae112;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd11384;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar11 = *(int *)puVar4[0x17];
    if (iVar11 != 0) {
      puVar4[0x17] = iVar11;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)puVar4[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar11 = 1;
    }
    uVar15 = (undefined1)iVar11;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar11 = *piVar5;
              piVar27[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar25 = *(int *)(iVar11 + 4);
            *piVar22 = iVar25;
            if (iVar25 != 0) {
              *(int **)(iVar25 + 8) = piVar22;
            }
            piVar27 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar27;
            piVar5 = (int *)*piVar27;
            if (piVar5 == piVar22) {
              *piVar27 = iVar11;
            }
            if (piVar5 != piVar22) {
              piVar27[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar11 = piVar16[1];
            *piVar27 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar11 = *piVar5;
          piVar22[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar22;
          }
          puVar24 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar24;
          piVar27 = (int *)*puVar24;
          if (piVar27 == piVar22) {
            *puVar24 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar24[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ae112:
    piVar21[1] = (int)puVar9;
    puVar9 = (undefined4 *)FUN_0c689664(0x38);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar9,puVar4);
      puVar9[8] = 0;
      puVar9[9] = 0;
      puVar9[10] = 0;
      puVar9[0xb] = 0;
      puVar9[0xc] = 0;
      puVar9[0xd] = 0;
      *puVar9 = 0x2cd13368;
    }
    piVar21 = (int *)puVar4[0x18];
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2cd1139d) {
          if (0x2cd1139b < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3ae270;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd1139c;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar11 = *(int *)puVar4[0x17];
    if (iVar11 != 0) {
      puVar4[0x17] = iVar11;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)puVar4[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar11 = 1;
    }
    uVar15 = (undefined1)iVar11;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar11 = *piVar5;
              piVar27[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar25 = *(int *)(iVar11 + 4);
            *piVar22 = iVar25;
            if (iVar25 != 0) {
              *(int **)(iVar25 + 8) = piVar22;
            }
            piVar27 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar27;
            piVar5 = (int *)*piVar27;
            if (piVar5 == piVar22) {
              *piVar27 = iVar11;
            }
            if (piVar5 != piVar22) {
              piVar27[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar11 = piVar16[1];
            *piVar27 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar11 = *piVar5;
          piVar22[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar22;
          }
          puVar24 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar24;
          piVar27 = (int *)*puVar24;
          if (piVar27 == piVar22) {
            *puVar24 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar24[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ae270:
    piVar21[1] = (int)puVar9;
    puVar9 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar9,puVar4);
      *(undefined1 *)(puVar9 + 6) = 0;
      *puVar9 = 0x2cd13250;
    }
    piVar5 = (int *)puVar4[0x18];
    piVar21 = piVar20;
    unaff_r9 = piVar20;
    if (piVar5 != (int *)0x0) {
      uVar17 = piVar5[4];
      do {
        piVar21 = piVar5;
        if (uVar17 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar17) {
            if (*unaff_r9 != 0) {
              *(undefined4 **)(*unaff_r9 + 0x14) = puVar9;
              uVar2 = *(ushort *)(iVar18 + 8);
              goto joined_r0x0c3ae440;
            }
            break;
          }
          piVar27 = (int *)piVar5[1];
          unaff_r9 = piVar5 + 1;
        }
        else {
          piVar27 = (int *)*piVar5;
          unaff_r9 = piVar5;
        }
        if (piVar27 == (int *)0x0) break;
        uVar17 = piVar27[4];
        piVar5 = piVar27;
      } while( true );
    }
    piVar5 = (int *)FUN_0c689664(0x18);
    if (piVar5 != (int *)0xfffffff0) {
      piVar5[4] = 0x2cd112f4;
      piVar5[5] = 0;
    }
    piVar5[2] = (int)piVar21;
    *piVar5 = 0;
    piVar5[1] = 0;
    *unaff_r9 = (int)piVar5;
    iVar11 = *(int *)puVar4[0x17];
    piVar21 = piVar5;
    if (iVar11 != 0) {
      puVar4[0x17] = iVar11;
      piVar21 = (int *)*unaff_r9;
    }
    piVar27 = (int *)puVar4[0x18];
    bVar28 = piVar27 == piVar21;
    if (bVar28) {
      iVar11 = 1;
    }
    uVar15 = (undefined1)iVar11;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar21 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar16 = (int *)piVar21[2];
        if ((char)piVar16[3] != '\0') break;
        piVar22 = (int *)piVar16[2];
        piVar8 = (int *)*piVar22;
        if (piVar16 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) ||
             (unaff_r9 = (int *)(uint)*(byte *)(piVar8 + 3), unaff_r9 != (int *)0x0)) {
            if (piVar21 != (int *)*piVar16) {
              piVar21 = (int *)piVar16[1];
              iVar11 = *piVar21;
              piVar16[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar16;
                piVar22 = (int *)piVar16[2];
              }
              piVar21[2] = (int)piVar22;
              piVar27 = (int *)*piVar22;
              if (piVar16 == piVar27) {
                *piVar22 = (int)piVar21;
              }
              if (piVar16 != piVar27) {
                piVar22[1] = (int)piVar21;
              }
              *piVar21 = (int)piVar16;
              piVar16[2] = (int)piVar21;
              piVar22 = (int *)piVar21[2];
              piVar16 = piVar21;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar25 = *(int *)(iVar11 + 4);
            *piVar22 = iVar25;
            if (iVar25 != 0) {
              *(int **)(iVar25 + 8) = piVar22;
            }
            piVar21 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar21;
            piVar27 = (int *)*piVar21;
            if (piVar27 == piVar22) {
              *piVar21 = iVar11;
            }
            if (piVar27 != piVar22) {
              piVar21[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) ||
                (unaff_r9 = (int *)(uint)*(byte *)(piVar8 + 3), unaff_r9 != (int *)0x0)) {
          piVar27 = (int *)*piVar16;
          if (piVar21 == piVar27) {
            iVar11 = piVar27[1];
            *piVar16 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar16;
              piVar22 = (int *)piVar16[2];
            }
            piVar27[2] = (int)piVar22;
            piVar21 = (int *)*piVar22;
            if (piVar16 == piVar21) {
              *piVar22 = (int)piVar27;
            }
            if (piVar16 != piVar21) {
              piVar22[1] = (int)piVar27;
            }
            piVar27[1] = (int)piVar16;
            piVar16[2] = (int)piVar27;
            piVar22 = (int *)piVar27[2];
            piVar16 = piVar27;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar21 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar11 = *piVar21;
          piVar22[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar22;
          }
          puVar24 = (undefined4 *)piVar22[2];
          piVar21[2] = (int)puVar24;
          piVar27 = (int *)*puVar24;
          if (piVar27 == piVar22) {
            *puVar24 = piVar21;
          }
          if (piVar27 != piVar22) {
            puVar24[1] = piVar21;
          }
          *piVar21 = (int)piVar22;
          piVar22[2] = (int)piVar21;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar27 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar21 = piVar22;
      } while (piVar27 != piVar22);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
    piVar5[5] = (int)puVar9;
    uVar2 = *(ushort *)(iVar18 + 8);
joined_r0x0c3ae440:
    if ((uVar2 != 0xb) && (1 < uVar2 - 0xd)) goto LAB_0c3ae448;
    puVar24 = (undefined4 *)puVar4[0x15];
    puVar9 = (undefined4 *)puVar4[0x16];
    if (puVar24 < puVar9) {
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = 0x16;
      }
      puVar4[0x15] = puVar24 + 1;
    }
    else {
      puVar6 = (undefined4 *)puVar4[0x14];
      piVar16 = (int *)((int)puVar24 - (int)puVar6);
      piVar27 = (int *)(((int)piVar16 >> 2) + 1);
      if ((int *)0x3fffffff < piVar27) goto LAB_0c3aebf2;
      uVar17 = (int)puVar9 - (int)puVar6 >> 2;
      if ((uint)((int)puVar9 - (int)puVar6) < 0x7ffffff9) {
        if ((int *)(uVar17 * 2) < piVar27) {
          piVar5 = piVar16 + 1;
          goto LAB_0c3ae4d6;
        }
        if ((uVar17 & 0x7fffffff) != 0) {
          piVar5 = (int *)(uVar17 << 3);
          goto LAB_0c3ae4d6;
        }
        iVar18 = 0;
        iVar11 = 0;
      }
      else {
        piVar5 = (int *)0xfffffffc;
LAB_0c3ae4d6:
        iVar18 = FUN_0c689664(piVar5);
        puVar24 = (undefined4 *)puVar4[0x15];
        puVar6 = (undefined4 *)puVar4[0x14];
        puVar9 = (undefined4 *)puVar4[0x16];
        iVar11 = iVar18 + (int)piVar5;
      }
      puVar26 = (undefined4 *)(iVar18 + (int)piVar16);
      if (puVar26 != (undefined4 *)0x0) {
        uVar17 = 0x16;
      }
      if (puVar26 != (undefined4 *)0x0) {
        *(uint *)(iVar18 + (int)piVar16) = uVar17;
      }
      puVar23 = puVar26 + 1;
      puVar12 = puVar26;
      puVar3 = puVar24;
      if (puVar24 != puVar6) {
        do {
          puVar19 = puVar3;
          puVar3 = puVar19 + -1;
          puVar12[-1] = *puVar3;
          puVar12 = puVar12 + -1;
        } while (puVar6 != puVar3);
        puVar26 = (undefined4 *)((int)puVar26 + ~((int)puVar24 - (int)puVar19 & 0xfffffffcU ^ 3));
      }
      puVar4[0x14] = puVar26;
      puVar4[0x15] = puVar23;
      puVar4[0x16] = iVar11;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_0c688864(puVar6,(int)puVar9 - (int)puVar6);
      }
    }
    puVar9 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar9,puVar4);
      puVar9[8] = 0;
      puVar9[9] = 0;
      *puVar9 = 0x2cd132f8;
      puVar9[10] = 0;
    }
    piVar21 = (int *)puVar4[0x18];
    piVar27 = piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      do {
        piVar27 = piVar21;
        if (uVar17 < 0x2cd11315) {
          if (0x2cd11313 < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3ae864;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar5 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar17 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd11314;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar27;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar5 = (int)piVar16;
    iVar18 = *(int *)puVar4[0x17];
    if (iVar18 != 0) {
      puVar4[0x17] = iVar18;
      piVar16 = (int *)*piVar5;
    }
    piVar5 = (int *)puVar4[0x18];
    bVar28 = piVar5 == piVar16;
    if (bVar28) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar16[2];
        if ((char)piVar27[3] != '\0') break;
        piVar22 = (int *)piVar27[2];
        piVar8 = (int *)*piVar22;
        if (piVar27 == piVar8) {
          piVar8 = (int *)piVar22[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar27 != piVar16) {
              piVar5 = (int *)piVar27[1];
              iVar18 = *piVar5;
              piVar27[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar22 = (int *)piVar27[2];
              }
              piVar5[2] = (int)piVar22;
              piVar16 = (int *)*piVar22;
              if (piVar27 == piVar16) {
                *piVar22 = (int)piVar5;
              }
              if (piVar27 != piVar16) {
                piVar22[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar27;
              piVar27[2] = (int)piVar5;
              piVar22 = (int *)piVar5[2];
              piVar27 = piVar5;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar22;
            *(undefined1 *)(piVar22 + 3) = 0;
            iVar18 = *(int *)(iVar11 + 4);
            *piVar22 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar22;
            }
            piVar5 = (int *)piVar22[2];
            *(int **)(iVar11 + 8) = piVar5;
            piVar27 = (int *)*piVar5;
            if (piVar27 == piVar22) {
              *piVar5 = iVar11;
            }
            if (piVar27 != piVar22) {
              piVar5[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar22;
            piVar22[2] = iVar11;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 == piVar16) {
            iVar18 = piVar16[1];
            *piVar27 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar16[2] = (int)piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar27 == piVar5) {
              *piVar22 = (int)piVar16;
            }
            if (piVar27 != piVar5) {
              piVar22[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar27;
            piVar27[2] = (int)piVar16;
            piVar22 = (int *)piVar16[2];
            piVar27 = piVar16;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar5 = (int *)piVar22[1];
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *piVar5;
          piVar22[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          puVar24 = (undefined4 *)piVar22[2];
          piVar5[2] = (int)puVar24;
          piVar27 = (int *)*puVar24;
          if (piVar27 == piVar22) {
            *puVar24 = piVar5;
          }
          if (piVar27 != piVar22) {
            puVar24[1] = piVar5;
          }
          *piVar5 = (int)piVar22;
          piVar22[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar22 + 3) = piVar5 == piVar22;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar16 = piVar22;
      } while (piVar5 != piVar22);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ae864:
    piVar21[1] = (int)puVar9;
LAB_0c3ae448:
    puVar9 = (undefined4 *)FUN_0c689664(0x2c);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar9,puVar4);
      puVar9[9] = 0;
      *puVar9 = 0x2cd134f0;
      puVar9[10] = 0;
      *(undefined1 *)(puVar9 + 8) = 1;
      *(undefined1 *)(puVar9 + 6) = 0;
    }
    piVar21 = (int *)puVar4[0x18];
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      piVar20 = piVar21;
      do {
        if (uVar17 < 0x2cd4644d) {
          if (0x2cd4644b < uVar17) {
            if (*piVar5 != 0) {
              *(undefined4 **)(*piVar5 + 0x14) = puVar9;
              return puVar4;
            }
            break;
          }
          piVar21 = (int *)piVar20[1];
          piVar5 = piVar20 + 1;
        }
        else {
          piVar21 = (int *)*piVar20;
          piVar5 = piVar20;
        }
        if (piVar21 == (int *)0x0) break;
        uVar17 = piVar21[4];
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
    *piVar5 = (int)piVar21;
    iVar18 = *(int *)puVar4[0x17];
    piVar20 = piVar21;
    if (iVar18 != 0) {
      puVar4[0x17] = iVar18;
      piVar20 = (int *)*piVar5;
    }
    piVar5 = (int *)puVar4[0x18];
    bVar28 = piVar5 == piVar20;
    if (bVar28) {
      iVar18 = 1;
    }
    uVar15 = (undefined1)iVar18;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar20 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar27 = (int *)piVar20[2];
        if ((char)piVar27[3] != '\0') break;
        piVar8 = (int *)piVar27[2];
        piVar16 = (int *)*piVar8;
        if (piVar27 == piVar16) {
          iVar18 = piVar8[1];
          if ((iVar18 == 0) || (*(char *)(iVar18 + 0xc) != '\0')) {
            if ((int *)*piVar27 != piVar20) {
              piVar20 = (int *)piVar27[1];
              iVar18 = *piVar20;
              piVar27[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar8 = (int *)piVar27[2];
              }
              piVar20[2] = (int)piVar8;
              piVar5 = (int *)*piVar8;
              if (piVar27 == piVar5) {
                *piVar8 = (int)piVar20;
              }
              if (piVar27 != piVar5) {
                piVar8[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar27;
              piVar27[2] = (int)piVar20;
              piVar8 = (int *)piVar20[2];
              piVar27 = piVar20;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            iVar11 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar18 = *(int *)(iVar11 + 4);
            *piVar8 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar8;
            }
            piVar5 = (int *)piVar8[2];
            *(int **)(iVar11 + 8) = piVar5;
            piVar20 = (int *)*piVar5;
            if (piVar20 == piVar8) {
              *piVar5 = iVar11;
            }
            if (piVar20 != piVar8) {
              piVar5[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar8;
            piVar8[2] = iVar11;
            break;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar5 == piVar8;
          *(undefined1 *)(iVar18 + 0xc) = 1;
        }
        else {
          if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
            if ((int *)*piVar27 == piVar20) {
              iVar18 = piVar20[1];
              *piVar27 = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar27;
                piVar8 = (int *)piVar27[2];
              }
              piVar20[2] = (int)piVar8;
              piVar5 = (int *)*piVar8;
              if (piVar27 == piVar5) {
                *piVar8 = (int)piVar20;
              }
              if (piVar27 != piVar5) {
                piVar8[1] = (int)piVar20;
              }
              piVar20[1] = (int)piVar27;
              piVar27[2] = (int)piVar20;
              piVar8 = (int *)piVar20[2];
              piVar27 = piVar20;
            }
            *(undefined1 *)(piVar27 + 3) = 1;
            piVar20 = (int *)piVar8[1];
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar18 = *piVar20;
            piVar8[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar8;
            }
            puVar24 = (undefined4 *)piVar8[2];
            piVar20[2] = (int)puVar24;
            piVar5 = (int *)*puVar24;
            if (piVar5 == piVar8) {
              *puVar24 = piVar20;
            }
            if (piVar5 != piVar8) {
              puVar24[1] = piVar20;
            }
            *piVar20 = (int)piVar8;
            piVar8[2] = (int)piVar20;
            break;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          *(bool *)(piVar8 + 3) = piVar5 == piVar8;
          *(undefined1 *)(piVar16 + 3) = 1;
        }
        piVar20 = piVar8;
      } while (piVar5 != piVar8);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
    piVar21[5] = (int)puVar9;
    return puVar4;
  }
  unaff_r9 = (int *)puVar4[0x15];
  piVar5 = (int *)puVar4[0x16];
  if (unaff_r9 < piVar5) {
    if (unaff_r9 != (int *)0x0) {
      *unaff_r9 = 0x22;
    }
    puVar4[0x15] = unaff_r9 + 1;
LAB_0c3ada60:
    unaff_r9 = (int *)FUN_0c689664(0x20);
    if (unaff_r9 != (int *)0x0) {
      FUN_0c3a8454(unaff_r9,puVar4);
      *unaff_r9 = 0x2cd13218;
    }
    piVar20 = puVar4 + 0x18;
    piVar21 = (int *)*piVar20;
    piVar5 = piVar20;
    if (piVar21 != (int *)0x0) {
      uVar17 = piVar21[4];
      piVar20 = piVar21;
      do {
        if (uVar17 < 0x2cd112cd) {
          if (0x2cd112cb < uVar17) {
            if (*piVar5 != 0) {
              piVar21 = (int *)(*piVar5 + 0x10);
              goto LAB_0c3ad61c;
            }
            break;
          }
          piVar21 = (int *)piVar20[1];
          piVar5 = piVar20 + 1;
        }
        else {
          piVar21 = (int *)*piVar20;
          piVar5 = piVar20;
        }
        if (piVar21 == (int *)0x0) break;
        uVar17 = piVar21[4];
        piVar20 = piVar21;
      } while( true );
    }
    piVar27 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar27 + 4;
    if (piVar21 != (int *)0x0) {
      piVar27[4] = 0x2cd112cc;
      piVar27[5] = 0;
    }
    piVar27[2] = (int)piVar20;
    *piVar27 = 0;
    piVar27[1] = 0;
    *piVar5 = (int)piVar27;
    iVar11 = *(int *)puVar4[0x17];
    if (iVar11 != 0) {
      puVar4[0x17] = iVar11;
      piVar27 = (int *)*piVar5;
    }
    piVar20 = (int *)puVar4[0x18];
    bVar28 = piVar20 == piVar27;
    if (bVar28) {
      iVar11 = 1;
    }
    uVar15 = (undefined1)iVar11;
    if (!bVar28) {
      uVar15 = 0;
    }
    *(undefined1 *)(piVar27 + 3) = uVar15;
    if (!bVar28) {
      do {
        piVar5 = (int *)piVar27[2];
        if ((char)piVar5[3] != '\0') break;
        piVar16 = (int *)piVar5[2];
        piVar8 = (int *)*piVar16;
        if (piVar5 == piVar8) {
          piVar8 = (int *)piVar16[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar5 != piVar27) {
              piVar20 = (int *)piVar5[1];
              iVar11 = *piVar20;
              piVar5[1] = iVar11;
              if (iVar11 != 0) {
                *(int **)(iVar11 + 8) = piVar5;
                piVar16 = (int *)piVar5[2];
              }
              piVar20[2] = (int)piVar16;
              piVar27 = (int *)*piVar16;
              if (piVar5 == piVar27) {
                *piVar16 = (int)piVar20;
              }
              if (piVar5 != piVar27) {
                piVar16[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar5;
              piVar5[2] = (int)piVar20;
              piVar16 = (int *)piVar20[2];
              piVar5 = piVar20;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar25 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar11 = *(int *)(iVar25 + 4);
            *piVar16 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar16;
            }
            piVar20 = (int *)piVar16[2];
            *(int **)(iVar25 + 8) = piVar20;
            piVar5 = (int *)*piVar20;
            if (piVar5 == piVar16) {
              *piVar20 = iVar25;
            }
            if (piVar5 != piVar16) {
              piVar20[1] = iVar25;
            }
            *(int **)(iVar25 + 4) = piVar16;
            piVar16[2] = iVar25;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar5 == piVar27) {
            iVar11 = piVar27[1];
            *piVar5 = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar5;
              piVar16 = (int *)piVar5[2];
            }
            piVar27[2] = (int)piVar16;
            piVar20 = (int *)*piVar16;
            if (piVar5 == piVar20) {
              *piVar16 = (int)piVar27;
            }
            if (piVar5 != piVar20) {
              piVar16[1] = (int)piVar27;
            }
            piVar27[1] = (int)piVar5;
            piVar5[2] = (int)piVar27;
            piVar16 = (int *)piVar27[2];
            piVar5 = piVar27;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar20 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar11 = *piVar20;
          piVar16[1] = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar16;
          }
          puVar9 = (undefined4 *)piVar16[2];
          piVar20[2] = (int)puVar9;
          piVar5 = (int *)*puVar9;
          if (piVar5 == piVar16) {
            *puVar9 = piVar20;
          }
          if (piVar5 != piVar16) {
            puVar9[1] = piVar20;
          }
          *piVar20 = (int)piVar16;
          piVar16[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar20 == piVar16;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar27 = piVar16;
      } while (piVar20 != piVar16);
    }
    puVar4[0x19] = puVar4[0x19] + 1;
LAB_0c3ad61c:
    piVar21[1] = (int)unaff_r9;
    goto LAB_0c3ad620;
  }
  piVar21 = (int *)puVar4[0x14];
  piVar16 = (int *)((int)unaff_r9 - (int)piVar21);
  piVar27 = (int *)(((int)piVar16 >> 2) + 1);
  if (piVar27 < (int *)0x40000000) {
    uVar17 = (int)piVar5 - (int)piVar21 >> 2;
    if ((uint)((int)piVar5 - (int)piVar21) < 0x7ffffff9) {
      if ((int *)(uVar17 * 2) < piVar27) {
        piVar20 = piVar16 + 1;
        goto LAB_0c3ad5b4;
      }
      if ((uVar17 & 0x7fffffff) != 0) {
        piVar20 = (int *)(uVar17 << 3);
        goto LAB_0c3ad5b4;
      }
      iVar11 = 0;
      iVar25 = 0;
    }
    else {
      piVar20 = (int *)0xfffffffc;
LAB_0c3ad5b4:
      iVar11 = FUN_0c689664(piVar20);
      unaff_r9 = (int *)puVar4[0x15];
      piVar21 = (int *)puVar4[0x14];
      piVar5 = (int *)puVar4[0x16];
      iVar25 = iVar11 + (int)piVar20;
    }
    piVar20 = (int *)(iVar11 + (int)piVar16);
    if (piVar20 != (int *)0x0) {
      uVar17 = 0x22;
    }
    if (piVar20 != (int *)0x0) {
      *(uint *)(iVar11 + (int)piVar16) = uVar17;
    }
    piVar8 = piVar20 + 1;
    piVar16 = piVar20;
    piVar27 = unaff_r9;
    if (unaff_r9 != piVar21) {
      do {
        piVar22 = piVar27;
        piVar27 = piVar22 + -1;
        piVar16[-1] = *piVar27;
        piVar16 = piVar16 + -1;
      } while (piVar21 != piVar27);
      piVar20 = (int *)((int)piVar20 + ~((int)unaff_r9 - (int)piVar22 & 0xfffffffcU ^ 3));
    }
    puVar4[0x14] = piVar20;
    puVar4[0x15] = piVar8;
    puVar4[0x16] = iVar25;
    if (piVar21 != (int *)0x0) {
      FUN_0c688864(piVar21,(int)piVar5 - (int)piVar21);
    }
    goto LAB_0c3ada60;
  }
LAB_0c3aebf2:
  uVar7 = 0xc3aebf7;
  puVar9 = (undefined4 *)heapcheck();
  piStack_40 = piVar27;
  puStack_3c = puVar4;
  piStack_38 = piVar16;
  piStack_34 = piVar20;
  ppiStack_30 = &piStack_20;
  iStack_2c = iVar18;
  piStack_28 = unaff_r9;
  uStack_24 = uVar7;
  FUN_0c3a40a8();
  puVar9[0x192] = 0;
  *puVar9 = 0x2cd135f0;
  puVar9[400] = 0xffffffff;
  *(undefined1 *)(puVar9 + 0x191) = 1;
  puVar9[0x193] = puVar9;
  FUN_0c36f824(0x2cb79498);
  piVar5 = (int *)puVar9[0x15];
  piVar21 = (int *)puVar9[0x16];
  if (piVar21 <= piVar5) {
    piVar27 = (int *)puVar9[0x14];
    piVar16 = (int *)((int)piVar5 - (int)piVar27);
    uVar17 = ((int)piVar16 >> 2) + 1;
    if (0x3fffffff < uVar17) goto LAB_0c3afa5e;
    uVar10 = (int)piVar21 - (int)piVar27 >> 2;
    if ((uint)((int)piVar21 - (int)piVar27) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar17) {
        piVar20 = piVar16 + 1;
        goto LAB_0c3af73e;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        piVar20 = (int *)(uVar10 << 3);
        goto LAB_0c3af73e;
      }
      lVar29 = (ulonglong)uVar10 << 0x20;
      piVar20 = (int *)0x0;
      piVar8 = (int *)0x0;
    }
    else {
      piVar20 = (int *)0xfffffffc;
LAB_0c3af73e:
      lVar29 = FUN_0c689664(piVar20);
      piVar5 = (int *)puVar9[0x15];
      piVar27 = (int *)puVar9[0x14];
      piVar21 = (int *)puVar9[0x16];
      piVar8 = (int *)((int)lVar29 + (int)piVar20);
    }
    uVar7 = (undefined4)((ulonglong)lVar29 >> 0x20);
    piVar22 = (int *)((int)lVar29 + (int)piVar16);
    if (piVar22 != (int *)0x0) {
      uVar7 = 2;
    }
    if (piVar22 != (int *)0x0) {
      *(undefined4 *)((int)lVar29 + (int)piVar16) = uVar7;
    }
    piVar16 = piVar22 + 1;
    piVar13 = piVar5;
    piVar14 = piVar22;
    if (piVar5 != piVar27) {
      do {
        piVar13 = piVar13 + -1;
        piVar20 = piVar14 + -1;
        *piVar20 = *piVar13;
        piVar14 = piVar20;
      } while (piVar13 != piVar27);
      piVar14 = (int *)(~((int)piVar5 + (-4 - (int)piVar27) & 0xfffffffcU ^ 3) + (int)piVar22);
    }
    puVar9[0x14] = piVar14;
    puVar9[0x15] = piVar16;
    puVar9[0x16] = piVar8;
    if (piVar27 == (int *)0x0) {
      if (piVar16 < piVar8) {
        piVar5 = piVar22 + 2;
        goto LAB_0c3aec44;
      }
    }
    else {
      FUN_0c688864(piVar27,(int)piVar21 - (int)piVar27);
      piVar16 = (int *)puVar9[0x15];
      piVar8 = (int *)puVar9[0x16];
      if (piVar16 < piVar8) {
        piVar5 = (int *)0x4;
        if (piVar16 != (int *)0x0) {
          piVar5 = piVar16 + 1;
          goto LAB_0c3aec44;
        }
        goto LAB_0c3aec4c;
      }
    }
LAB_0c3aed02:
    piVar21 = (int *)puVar9[0x14];
    piVar20 = (int *)((int)piVar16 - (int)piVar21);
    uVar17 = ((int)piVar20 >> 2) + 1;
    if (0x3fffffff < uVar17) goto LAB_0c3afa5e;
    uVar10 = (int)piVar8 - (int)piVar21 >> 2;
    if ((uint)((int)piVar8 - (int)piVar21) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar17) {
        piVar27 = piVar20 + 1;
        goto LAB_0c3af70c;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        piVar27 = (int *)(uVar10 << 3);
        goto LAB_0c3af70c;
      }
      iVar18 = 0;
      piVar27 = (int *)0x0;
    }
    else {
      piVar27 = (int *)0xfffffffc;
LAB_0c3af70c:
      iVar18 = FUN_0c689664(piVar27);
      piVar16 = (int *)puVar9[0x15];
      piVar21 = (int *)puVar9[0x14];
      piVar8 = (int *)puVar9[0x16];
      piVar27 = (int *)(iVar18 + (int)piVar27);
    }
    piVar22 = (int *)(iVar18 + (int)piVar20);
    if (piVar22 != (int *)0x0) {
      uVar10 = 7;
    }
    if (piVar22 != (int *)0x0) {
      *(uint *)(iVar18 + (int)piVar20) = uVar10;
    }
    piVar5 = piVar22 + 1;
    piVar14 = piVar22;
    piVar13 = piVar16;
    if (piVar16 != piVar21) {
      do {
        piVar13 = piVar13 + -1;
        piVar20 = piVar14 + -1;
        *piVar20 = *piVar13;
        piVar14 = piVar20;
      } while (piVar13 != piVar21);
      piVar14 = (int *)(~((int)piVar16 + (-4 - (int)piVar21) & 0xfffffffcU ^ 3) + (int)piVar22);
    }
    puVar9[0x14] = piVar14;
    puVar9[0x15] = piVar5;
    puVar9[0x16] = piVar27;
    if (piVar21 == (int *)0x0) {
      if (piVar27 <= piVar5) goto LAB_0c3aeee2;
      piVar16 = piVar22 + 2;
      goto LAB_0c3aec56;
    }
    FUN_0c688864(piVar21,(int)piVar8 - (int)piVar21);
    piVar5 = (int *)puVar9[0x15];
    piVar21 = (int *)puVar9[0x16];
    piVar27 = piVar21;
    if (piVar5 < piVar21) {
      piVar16 = (int *)0x4;
      if (piVar5 != (int *)0x0) goto LAB_0c3aec54;
      puVar9[0x15] = 4;
      if (piVar21 < (int *)0x5) goto LAB_0c3aed9e;
      goto LAB_0c3aec66;
    }
LAB_0c3aeee2:
    piVar8 = (int *)puVar9[0x14];
    piVar16 = (int *)((int)piVar5 - (int)piVar8);
    uVar17 = ((int)piVar16 >> 2) + 1;
    if (0x3fffffff < uVar17) goto LAB_0c3afa5e;
    uVar10 = (int)piVar27 - (int)piVar8 >> 2;
    if ((uint)((int)piVar27 - (int)piVar8) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar17) {
        piVar20 = piVar16 + 1;
        goto LAB_0c3aef12;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        piVar20 = (int *)(uVar10 << 3);
        goto LAB_0c3aef12;
      }
      lVar29 = (ulonglong)uVar10 << 0x20;
      piVar20 = (int *)0x0;
      piVar21 = (int *)0x0;
    }
    else {
      piVar20 = (int *)0xfffffffc;
LAB_0c3aef12:
      lVar29 = FUN_0c689664(piVar20);
      piVar5 = (int *)puVar9[0x15];
      piVar8 = (int *)puVar9[0x14];
      piVar27 = (int *)puVar9[0x16];
      piVar21 = (int *)((int)lVar29 + (int)piVar20);
    }
    uVar7 = (undefined4)((ulonglong)lVar29 >> 0x20);
    piVar22 = (int *)((int)lVar29 + (int)piVar16);
    if (piVar22 != (int *)0x0) {
      uVar7 = 0x1c;
    }
    if (piVar22 != (int *)0x0) {
      *(undefined4 *)((int)lVar29 + (int)piVar16) = uVar7;
    }
    piVar16 = piVar22 + 1;
    piVar13 = piVar5;
    piVar14 = piVar22;
    if (piVar5 != piVar8) {
      do {
        piVar13 = piVar13 + -1;
        piVar20 = piVar14 + -1;
        *piVar20 = *piVar13;
        piVar14 = piVar20;
      } while (piVar13 != piVar8);
      piVar14 = (int *)(~((int)piVar5 + (-4 - (int)piVar8) & 0xfffffffcU ^ 3) + (int)piVar22);
    }
    puVar9[0x14] = piVar14;
    puVar9[0x15] = piVar16;
    puVar9[0x16] = piVar21;
    if (piVar8 == (int *)0x0) {
      if (piVar21 <= piVar16) goto LAB_0c3aed9e;
      piVar22 = piVar22 + 2;
      goto LAB_0c3aec68;
    }
    FUN_0c688864(piVar8,(int)piVar27 - (int)piVar8);
    piVar16 = (int *)puVar9[0x15];
    piVar21 = (int *)puVar9[0x16];
    if (piVar21 <= piVar16) goto LAB_0c3aed9e;
    piVar22 = (int *)0x4;
    if (piVar16 != (int *)0x0) goto LAB_0c3aec66;
    puVar9[0x15] = 4;
    if ((int *)0x4 < piVar21) goto LAB_0c3aec78;
    goto LAB_0c3aef8a;
  }
  piVar16 = piVar5 + 1;
  piVar8 = piVar21;
  if (piVar5 != (int *)0x0) {
    *piVar5 = 2;
    piVar8 = (int *)puVar9[0x16];
  }
  puVar9[0x15] = piVar16;
  if (piVar8 <= piVar16) goto LAB_0c3aed02;
  piVar5 = piVar5 + 2;
LAB_0c3aec44:
  *piVar16 = 7;
  piVar8 = (int *)puVar9[0x16];
LAB_0c3aec4c:
  puVar9[0x15] = piVar5;
  piVar27 = piVar8;
  if (piVar8 <= piVar5) goto LAB_0c3aeee2;
LAB_0c3aec54:
  piVar16 = piVar5 + 1;
LAB_0c3aec56:
  *piVar5 = 0x1c;
  piVar21 = (int *)puVar9[0x16];
  puVar9[0x15] = piVar16;
  if (piVar16 < piVar21) {
LAB_0c3aec66:
    piVar22 = piVar16 + 1;
LAB_0c3aec68:
    *piVar16 = 0x2c;
    puVar9[0x15] = piVar22;
    piVar21 = (int *)puVar9[0x16];
    if ((int *)puVar9[0x16] <= piVar22) goto LAB_0c3aef8a;
LAB_0c3aec78:
    piVar8 = piVar22 + 1;
LAB_0c3aec7a:
    *piVar22 = 0x28;
LAB_0c3aec7e:
    puVar9[0x15] = piVar8;
    goto LAB_0c3aec80;
  }
LAB_0c3aed9e:
  piVar5 = (int *)puVar9[0x14];
  piVar20 = (int *)((int)piVar16 - (int)piVar5);
  uVar17 = ((int)piVar20 >> 2) + 1;
  if (0x3fffffff < uVar17) goto LAB_0c3afa5e;
  uVar10 = (int)piVar21 - (int)piVar5 >> 2;
  if ((uint)((int)piVar21 - (int)piVar5) < 0x7ffffff9) {
    if (uVar10 * 2 < uVar17) {
      piVar27 = piVar20 + 1;
      goto LAB_0c3af75a;
    }
    if ((uVar10 & 0x7fffffff) != 0) {
      piVar27 = (int *)(uVar10 << 3);
      goto LAB_0c3af75a;
    }
    iVar18 = 0;
    piVar27 = (int *)0x0;
  }
  else {
    piVar27 = (int *)0xfffffffc;
LAB_0c3af75a:
    iVar18 = FUN_0c689664(piVar27);
    piVar16 = (int *)puVar9[0x15];
    piVar5 = (int *)puVar9[0x14];
    piVar21 = (int *)puVar9[0x16];
    piVar27 = (int *)(iVar18 + (int)piVar27);
  }
  piVar8 = (int *)(iVar18 + (int)piVar20);
  if (piVar8 != (int *)0x0) {
    uVar10 = 0x2c;
  }
  if (piVar8 != (int *)0x0) {
    *(uint *)(iVar18 + (int)piVar20) = uVar10;
  }
  piVar22 = piVar8 + 1;
  piVar14 = piVar8;
  piVar13 = piVar16;
  if (piVar16 != piVar5) {
    do {
      piVar13 = piVar13 + -1;
      piVar20 = piVar14 + -1;
      *piVar20 = *piVar13;
      piVar14 = piVar20;
    } while (piVar13 != piVar5);
    piVar14 = (int *)(~((int)piVar16 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3) + (int)piVar8);
  }
  puVar9[0x14] = piVar14;
  puVar9[0x15] = piVar22;
  puVar9[0x16] = piVar27;
  if (piVar5 == (int *)0x0) {
    piVar21 = piVar27;
    if (piVar22 < piVar27) {
      piVar8 = piVar8 + 2;
      goto LAB_0c3aec7a;
    }
  }
  else {
    FUN_0c688864(piVar5,(int)piVar21 - (int)piVar5);
    piVar22 = (int *)puVar9[0x15];
    piVar21 = (int *)puVar9[0x16];
    if (piVar22 < (int *)puVar9[0x16]) {
      piVar8 = (int *)0x4;
      if (piVar22 != (int *)0x0) goto LAB_0c3aec78;
      goto LAB_0c3aec7e;
    }
  }
LAB_0c3aef8a:
  piVar5 = (int *)puVar9[0x14];
  piVar16 = (int *)((int)piVar22 - (int)piVar5);
  uVar17 = ((int)piVar16 >> 2) + 1;
  if (0x3fffffff < uVar17) {
LAB_0c3afa5e:
    uVar7 = 0xc3afa63;
    piVar5 = (int *)heapcheck();
    uStack_d8 = uRam2cb79498;
    uStack_d4 = uRam2cb7949c;
    uStack_d0 = uRam2cb794a0;
    uStack_cc = uRam2cb794a4;
    uStack_c8 = uRam2cb794a8;
    uStack_c4 = uRam2cb794ac;
    uStack_c0 = uRam2cb794b0;
    piStack_54 = piVar16;
    puStack_50 = puVar9;
    piStack_4c = piVar20;
    ppiStack_48 = &piStack_40;
    uStack_44 = uVar7;
    func_0x0c4c8980(auStack_bc,0,100);
    FUN_0c36f824(&uStack_d8);
    iVar18 = func_0x0c4c85b0(&uStack_d8);
    aiStack_e8[0] = 0;
    aiStack_e8[1] = 0;
    aiStack_e8[2] = 0;
    aiStack_e8[3] = 0;
    FUN_0c141fe0(0,aiStack_e8);
    piVar5[2] = aiStack_e8[0];
    *(int *)(piVar5[3] + 0xc4) = aiStack_e8[0];
    FUN_0c12a8bc((int)&uStack_d8 + iVar18,0x80 - iVar18,0x2cb794b4);
    FUN_0c130d20(6,0x2cb79574,0x2cb794c0,&uStack_d8);
    iVar18 = FUN_0c110a98(&uStack_d8,0x16,0x1b6);
    *piVar5 = iVar18;
    if (iVar18 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7958c,0x2cb794c0,*puVar4);
      return (undefined4 *)0x0;
    }
    *(undefined1 *)(piVar5 + 1) = 0;
    return (undefined4 *)0x1;
  }
  uVar10 = (int)piVar21 - (int)piVar5 >> 2;
  if ((uint)((int)piVar21 - (int)piVar5) < 0x7ffffff9) {
    if (uVar10 * 2 < uVar17) {
      piVar20 = piVar16 + 1;
      goto LAB_0c3af726;
    }
    if ((uVar10 & 0x7fffffff) != 0) {
      piVar20 = (int *)(uVar10 << 3);
      goto LAB_0c3af726;
    }
    iVar18 = 0;
    piVar20 = (int *)0x0;
    iVar11 = 0;
  }
  else {
    piVar20 = (int *)0xfffffffc;
LAB_0c3af726:
    iVar18 = FUN_0c689664(piVar20);
    piVar22 = (int *)puVar9[0x15];
    piVar5 = (int *)puVar9[0x14];
    piVar21 = (int *)puVar9[0x16];
    iVar11 = iVar18 + (int)piVar20;
  }
  piVar27 = (int *)(iVar18 + (int)piVar16);
  if (piVar27 != (int *)0x0) {
    piVar20 = (int *)0x28;
  }
  if (piVar27 != (int *)0x0) {
    *(int **)(iVar18 + (int)piVar16) = piVar20;
  }
  piVar8 = piVar27 + 1;
  piVar20 = piVar22;
  piVar16 = piVar27;
  if (piVar22 != piVar5) {
    do {
      piVar20 = piVar20 + -1;
      piVar16[-1] = *piVar20;
      piVar16 = piVar16 + -1;
    } while (piVar20 != piVar5);
    piVar27 = (int *)((int)piVar27 + ~((int)piVar22 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3));
  }
  puVar9[0x14] = piVar27;
  puVar9[0x15] = piVar8;
  puVar9[0x16] = iVar11;
  if (piVar5 != (int *)0x0) {
    FUN_0c688864(piVar5,(int)piVar21 - (int)piVar5);
  }
LAB_0c3aec80:
  puVar4 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar9);
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
    puVar4[0x18] = 0;
    puVar4[0x19] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x14] = 0;
    puVar4[0x15] = 0;
    *puVar4 = 0x2cd13330;
    *(undefined2 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)((int)puVar4 + 0x57) = 0;
  }
  piVar20 = puVar9 + 0x18;
  piVar5 = (int *)*piVar20;
  piVar21 = piVar20;
  piVar27 = piVar20;
  if (piVar5 != (int *)0x0) {
    bVar28 = _FUN_0c3aeed8 <= (uint)piVar5[4];
    if (!bVar28 || piVar5[4] == _FUN_0c3aeed8) goto LAB_0c3aecec;
    while (piVar16 = (int *)*piVar5, piVar21 = piVar5, piVar27 = piVar5, piVar16 != (int *)0x0) {
      while (bVar28 = _FUN_0c3aeed8 <= (uint)piVar16[4], piVar5 = piVar16,
            (uint)piVar16[4] <= _FUN_0c3aeed8) {
LAB_0c3aecec:
        piVar21 = piVar5;
        if (bVar28) {
          if (*piVar27 == 0) goto LAB_0c3af00e;
          piVar5 = (int *)(*piVar27 + 0x10);
          goto LAB_0c3af0f8;
        }
        piVar16 = (int *)piVar5[1];
        piVar27 = piVar5 + 1;
        if (piVar16 == (int *)0x0) goto LAB_0c3af00e;
      }
    }
  }
LAB_0c3af00e:
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar5 = piVar16 + 4;
  if (piVar5 != (int *)0x0) {
    piVar16[4] = 0x2ccdb8c0;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar21;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar27 = (int)piVar16;
  iVar18 = *(int *)puVar9[0x17];
  if (iVar18 != 0) {
    puVar9[0x17] = iVar18;
    piVar16 = (int *)*piVar27;
  }
  piVar21 = (int *)puVar9[0x18];
  bVar28 = piVar21 == piVar16;
  if (bVar28) {
    iVar18 = 1;
  }
  uVar15 = (undefined1)iVar18;
  if (!bVar28) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar15;
  if (!bVar28) {
    do {
      piVar27 = (int *)piVar16[2];
      if ((char)piVar27[3] != '\0') break;
      piVar22 = (int *)piVar27[2];
      piVar8 = (int *)*piVar22;
      if (piVar27 == piVar8) {
        piVar8 = (int *)piVar22[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 != piVar16) {
            piVar21 = (int *)piVar27[1];
            iVar18 = *piVar21;
            piVar27[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar21[2] = (int)piVar22;
            piVar16 = (int *)*piVar22;
            if (piVar27 == piVar16) {
              *piVar22 = (int)piVar21;
            }
            if (piVar27 != piVar16) {
              piVar22[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar27;
            piVar27[2] = (int)piVar21;
            piVar22 = (int *)piVar21[2];
            piVar27 = piVar21;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar11 = *piVar22;
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *(int *)(iVar11 + 4);
          *piVar22 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          piVar21 = (int *)piVar22[2];
          *(int **)(iVar11 + 8) = piVar21;
          piVar27 = (int *)*piVar21;
          if (piVar27 == piVar22) {
            *piVar21 = iVar11;
          }
          if (piVar27 != piVar22) {
            piVar21[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar22;
          piVar22[2] = iVar11;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar27 == piVar16) {
          iVar18 = piVar16[1];
          *piVar27 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar27;
            piVar22 = (int *)piVar27[2];
          }
          piVar16[2] = (int)piVar22;
          piVar21 = (int *)*piVar22;
          if (piVar27 == piVar21) {
            *piVar22 = (int)piVar16;
          }
          if (piVar27 != piVar21) {
            piVar22[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar27;
          piVar27[2] = (int)piVar16;
          piVar22 = (int *)piVar16[2];
          piVar27 = piVar16;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        piVar21 = (int *)piVar22[1];
        *(undefined1 *)(piVar22 + 3) = 0;
        iVar18 = *piVar21;
        piVar22[1] = iVar18;
        if (iVar18 != 0) {
          *(int **)(iVar18 + 8) = piVar22;
        }
        puVar24 = (undefined4 *)piVar22[2];
        piVar21[2] = (int)puVar24;
        piVar27 = (int *)*puVar24;
        if (piVar27 == piVar22) {
          *puVar24 = piVar21;
        }
        if (piVar27 != piVar22) {
          puVar24[1] = piVar21;
        }
        *piVar21 = (int)piVar22;
        piVar22[2] = (int)piVar21;
        break;
      }
      *(undefined1 *)(piVar27 + 3) = 1;
      *(bool *)(piVar22 + 3) = piVar21 == piVar22;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar16 = piVar22;
    } while (piVar21 != piVar22);
  }
  puVar9[0x19] = puVar9[0x19] + 1;
LAB_0c3af0f8:
  piVar5[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar9);
    *puVar4 = 0x2cd133a0;
  }
  piVar21 = (int *)puVar9[0x18];
  piVar27 = piVar20;
  piVar5 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar17 = piVar21[4];
    do {
      piVar27 = piVar21;
      if (uVar17 < 0x2cd113b5) {
        if (0x2cd113b3 < uVar17) {
          if (*piVar5 != 0) {
            piVar21 = (int *)(*piVar5 + 0x10);
            goto LAB_0c3af22a;
          }
          break;
        }
        piVar16 = (int *)piVar21[1];
        piVar5 = piVar21 + 1;
      }
      else {
        piVar16 = (int *)*piVar21;
        piVar5 = piVar21;
      }
      if (piVar16 == (int *)0x0) break;
      uVar17 = piVar16[4];
      piVar21 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar16 + 4;
  if (piVar21 != (int *)0x0) {
    piVar16[4] = 0x2cd113b4;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar27;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar5 = (int)piVar16;
  iVar18 = *(int *)puVar9[0x17];
  if (iVar18 != 0) {
    puVar9[0x17] = iVar18;
    piVar16 = (int *)*piVar5;
  }
  piVar5 = (int *)puVar9[0x18];
  bVar28 = piVar5 == piVar16;
  if (bVar28) {
    iVar18 = 1;
  }
  uVar15 = (undefined1)iVar18;
  if (!bVar28) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar15;
  if (!bVar28) {
    do {
      piVar27 = (int *)piVar16[2];
      if ((char)piVar27[3] != '\0') break;
      piVar22 = (int *)piVar27[2];
      piVar8 = (int *)*piVar22;
      if (piVar27 == piVar8) {
        piVar8 = (int *)piVar22[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 != piVar16) {
            piVar5 = (int *)piVar27[1];
            iVar18 = *piVar5;
            piVar27[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar5[2] = (int)piVar22;
            piVar16 = (int *)*piVar22;
            if (piVar27 == piVar16) {
              *piVar22 = (int)piVar5;
            }
            if (piVar27 != piVar16) {
              piVar22[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar27;
            piVar27[2] = (int)piVar5;
            piVar22 = (int *)piVar5[2];
            piVar27 = piVar5;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar11 = *piVar22;
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *(int *)(iVar11 + 4);
          *piVar22 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          piVar5 = (int *)piVar22[2];
          *(int **)(iVar11 + 8) = piVar5;
          piVar27 = (int *)*piVar5;
          if (piVar27 == piVar22) {
            *piVar5 = iVar11;
          }
          if (piVar27 != piVar22) {
            piVar5[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar22;
          piVar22[2] = iVar11;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar27 == piVar16) {
          iVar18 = piVar16[1];
          *piVar27 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar27;
            piVar22 = (int *)piVar27[2];
          }
          piVar16[2] = (int)piVar22;
          piVar5 = (int *)*piVar22;
          if (piVar27 == piVar5) {
            *piVar22 = (int)piVar16;
          }
          if (piVar27 != piVar5) {
            piVar22[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar27;
          piVar27[2] = (int)piVar16;
          piVar22 = (int *)piVar16[2];
          piVar27 = piVar16;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        piVar5 = (int *)piVar22[1];
        *(undefined1 *)(piVar22 + 3) = 0;
        iVar18 = *piVar5;
        piVar22[1] = iVar18;
        if (iVar18 != 0) {
          *(int **)(iVar18 + 8) = piVar22;
        }
        puVar24 = (undefined4 *)piVar22[2];
        piVar5[2] = (int)puVar24;
        piVar27 = (int *)*puVar24;
        if (piVar27 == piVar22) {
          *puVar24 = piVar5;
        }
        if (piVar27 != piVar22) {
          puVar24[1] = piVar5;
        }
        *piVar5 = (int)piVar22;
        piVar22[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar27 + 3) = 1;
      *(bool *)(piVar22 + 3) = piVar5 == piVar22;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar16 = piVar22;
    } while (piVar5 != piVar22);
  }
  puVar9[0x19] = puVar9[0x19] + 1;
LAB_0c3af22a:
  piVar21[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar9);
    *puVar4 = 0x2cd133d8;
  }
  piVar21 = (int *)puVar9[0x18];
  piVar27 = piVar20;
  piVar5 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar17 = piVar21[4];
    do {
      piVar27 = piVar21;
      if (uVar17 < 0x2cd113bd) {
        if (0x2cd113bb < uVar17) {
          if (*piVar5 != 0) {
            piVar21 = (int *)(*piVar5 + 0x10);
            goto LAB_0c3af376;
          }
          break;
        }
        piVar16 = (int *)piVar21[1];
        piVar5 = piVar21 + 1;
      }
      else {
        piVar16 = (int *)*piVar21;
        piVar5 = piVar21;
      }
      if (piVar16 == (int *)0x0) break;
      uVar17 = piVar16[4];
      piVar21 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar16 + 4;
  if (piVar21 != (int *)0x0) {
    piVar16[4] = 0x2cd113bc;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar27;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar5 = (int)piVar16;
  iVar18 = *(int *)puVar9[0x17];
  if (iVar18 != 0) {
    puVar9[0x17] = iVar18;
    piVar16 = (int *)*piVar5;
  }
  piVar5 = (int *)puVar9[0x18];
  bVar28 = piVar5 == piVar16;
  if (bVar28) {
    iVar18 = 1;
  }
  uVar15 = (undefined1)iVar18;
  if (!bVar28) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar15;
  if (!bVar28) {
    do {
      piVar27 = (int *)piVar16[2];
      if ((char)piVar27[3] != '\0') break;
      piVar22 = (int *)piVar27[2];
      piVar8 = (int *)*piVar22;
      if (piVar27 == piVar8) {
        piVar8 = (int *)piVar22[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if (piVar16 != (int *)*piVar27) {
            piVar5 = (int *)piVar27[1];
            iVar18 = *piVar5;
            piVar27[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar5[2] = (int)piVar22;
            piVar16 = (int *)*piVar22;
            if (piVar27 == piVar16) {
              *piVar22 = (int)piVar5;
            }
            if (piVar27 != piVar16) {
              piVar22[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar27;
            piVar27[2] = (int)piVar5;
            piVar22 = (int *)piVar5[2];
            piVar27 = piVar5;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar11 = *piVar22;
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *(int *)(iVar11 + 4);
          *piVar22 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          piVar5 = (int *)piVar22[2];
          *(int **)(iVar11 + 8) = piVar5;
          piVar27 = (int *)*piVar5;
          if (piVar27 == piVar22) {
            *piVar5 = iVar11;
          }
          if (piVar27 != piVar22) {
            piVar5[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar22;
          piVar22[2] = iVar11;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar5 = (int *)*piVar27;
        if (piVar16 == piVar5) {
          iVar18 = piVar5[1];
          *piVar27 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar27;
            piVar22 = (int *)piVar27[2];
          }
          piVar5[2] = (int)piVar22;
          piVar16 = (int *)*piVar22;
          if (piVar27 == piVar16) {
            *piVar22 = (int)piVar5;
          }
          if (piVar27 != piVar16) {
            piVar22[1] = (int)piVar5;
          }
          piVar5[1] = (int)piVar27;
          piVar27[2] = (int)piVar5;
          piVar22 = (int *)piVar5[2];
          piVar27 = piVar5;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        piVar5 = (int *)piVar22[1];
        *(undefined1 *)(piVar22 + 3) = 0;
        iVar18 = *piVar5;
        piVar22[1] = iVar18;
        if (iVar18 != 0) {
          *(int **)(iVar18 + 8) = piVar22;
        }
        puVar24 = (undefined4 *)piVar22[2];
        piVar5[2] = (int)puVar24;
        piVar27 = (int *)*puVar24;
        if (piVar27 == piVar22) {
          *puVar24 = piVar5;
        }
        if (piVar27 != piVar22) {
          puVar24[1] = piVar5;
        }
        *piVar5 = (int)piVar22;
        piVar22[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar27 + 3) = 1;
      *(bool *)(piVar22 + 3) = piVar5 == piVar22;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar16 = piVar22;
    } while (piVar5 != piVar22);
  }
  puVar9[0x19] = puVar9[0x19] + 1;
LAB_0c3af376:
  piVar21[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar9);
    *(undefined1 *)(puVar4 + 6) = 0;
    *puVar4 = 0x2cd13410;
  }
  piVar21 = (int *)puVar9[0x18];
  piVar27 = piVar20;
  piVar5 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar17 = piVar21[4];
    do {
      piVar27 = piVar21;
      if (uVar17 < 0x2cd113c5) {
        if (0x2cd113c3 < uVar17) {
          if (*piVar5 != 0) {
            piVar21 = (int *)(*piVar5 + 0x10);
            goto LAB_0c3af4ae;
          }
          break;
        }
        piVar16 = (int *)piVar21[1];
        piVar5 = piVar21 + 1;
      }
      else {
        piVar16 = (int *)*piVar21;
        piVar5 = piVar21;
      }
      if (piVar16 == (int *)0x0) break;
      uVar17 = piVar16[4];
      piVar21 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar16 + 4;
  if (piVar21 != (int *)0x0) {
    piVar16[4] = 0x2cd113c4;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar27;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar5 = (int)piVar16;
  iVar18 = *(int *)puVar9[0x17];
  if (iVar18 != 0) {
    puVar9[0x17] = iVar18;
    piVar16 = (int *)*piVar5;
  }
  piVar5 = (int *)puVar9[0x18];
  bVar28 = piVar5 == piVar16;
  if (bVar28) {
    iVar18 = 1;
  }
  uVar15 = (undefined1)iVar18;
  if (!bVar28) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar15;
  if (!bVar28) {
    do {
      piVar27 = (int *)piVar16[2];
      if ((char)piVar27[3] != '\0') break;
      piVar22 = (int *)piVar27[2];
      piVar8 = (int *)*piVar22;
      if (piVar27 == piVar8) {
        piVar8 = (int *)piVar22[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 != piVar16) {
            piVar5 = (int *)piVar27[1];
            iVar18 = *piVar5;
            piVar27[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar5[2] = (int)piVar22;
            piVar16 = (int *)*piVar22;
            if (piVar27 == piVar16) {
              *piVar22 = (int)piVar5;
            }
            if (piVar27 != piVar16) {
              piVar22[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar27;
            piVar27[2] = (int)piVar5;
            piVar22 = (int *)piVar5[2];
            piVar27 = piVar5;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar11 = *piVar22;
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *(int *)(iVar11 + 4);
          *piVar22 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          piVar5 = (int *)piVar22[2];
          *(int **)(iVar11 + 8) = piVar5;
          piVar27 = (int *)*piVar5;
          if (piVar27 == piVar22) {
            *piVar5 = iVar11;
          }
          if (piVar27 != piVar22) {
            piVar5[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar22;
          piVar22[2] = iVar11;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar27 == piVar16) {
          iVar18 = piVar16[1];
          *piVar27 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar27;
            piVar22 = (int *)piVar27[2];
          }
          piVar16[2] = (int)piVar22;
          piVar5 = (int *)*piVar22;
          if (piVar27 == piVar5) {
            *piVar22 = (int)piVar16;
          }
          if (piVar27 != piVar5) {
            piVar22[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar27;
          piVar27[2] = (int)piVar16;
          piVar22 = (int *)piVar16[2];
          piVar27 = piVar16;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        piVar5 = (int *)piVar22[1];
        *(undefined1 *)(piVar22 + 3) = 0;
        iVar18 = *piVar5;
        piVar22[1] = iVar18;
        if (iVar18 != 0) {
          *(int **)(iVar18 + 8) = piVar22;
        }
        puVar24 = (undefined4 *)piVar22[2];
        piVar5[2] = (int)puVar24;
        piVar27 = (int *)*puVar24;
        if (piVar27 == piVar22) {
          *puVar24 = piVar5;
        }
        if (piVar27 != piVar22) {
          puVar24[1] = piVar5;
        }
        *piVar5 = (int)piVar22;
        piVar22[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar27 + 3) = 1;
      *(bool *)(piVar22 + 3) = piVar5 == piVar22;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar16 = piVar22;
    } while (piVar5 != piVar22);
  }
  puVar9[0x19] = puVar9[0x19] + 1;
LAB_0c3af4ae:
  piVar21[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar9);
    puVar4[9] = 0;
    *puVar4 = 0x2cd134f0;
    puVar4[10] = 0;
    *(undefined1 *)(puVar4 + 8) = 1;
    *(undefined1 *)(puVar4 + 6) = 0;
  }
  piVar21 = (int *)puVar9[0x18];
  piVar27 = piVar20;
  piVar5 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar17 = piVar21[4];
    do {
      piVar27 = piVar21;
      if (uVar17 < 0x2cd4644d) {
        if (0x2cd4644b < uVar17) {
          if (*piVar5 != 0) {
            piVar21 = (int *)(*piVar5 + 0x10);
            goto LAB_0c3af60e;
          }
          break;
        }
        piVar16 = (int *)piVar21[1];
        piVar5 = piVar21 + 1;
      }
      else {
        piVar16 = (int *)*piVar21;
        piVar5 = piVar21;
      }
      if (piVar16 == (int *)0x0) break;
      uVar17 = piVar16[4];
      piVar21 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar16 + 4;
  if (piVar21 != (int *)0x0) {
    piVar16[4] = 0x2cd4644c;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar27;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar5 = (int)piVar16;
  iVar18 = *(int *)puVar9[0x17];
  if (iVar18 != 0) {
    puVar9[0x17] = iVar18;
    piVar16 = (int *)*piVar5;
  }
  piVar5 = (int *)puVar9[0x18];
  bVar28 = piVar5 == piVar16;
  if (bVar28) {
    iVar18 = 1;
  }
  uVar15 = (undefined1)iVar18;
  if (!bVar28) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar15;
  if (!bVar28) {
    do {
      piVar27 = (int *)piVar16[2];
      if ((char)piVar27[3] != '\0') break;
      piVar22 = (int *)piVar27[2];
      piVar8 = (int *)*piVar22;
      if (piVar27 == piVar8) {
        piVar8 = (int *)piVar22[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 != piVar16) {
            piVar5 = (int *)piVar27[1];
            iVar18 = *piVar5;
            piVar27[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar22 = (int *)piVar27[2];
            }
            piVar5[2] = (int)piVar22;
            piVar16 = (int *)*piVar22;
            if (piVar27 == piVar16) {
              *piVar22 = (int)piVar5;
            }
            if (piVar27 != piVar16) {
              piVar22[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar27;
            piVar27[2] = (int)piVar5;
            piVar22 = (int *)piVar5[2];
            piVar27 = piVar5;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar11 = *piVar22;
          *(undefined1 *)(piVar22 + 3) = 0;
          iVar18 = *(int *)(iVar11 + 4);
          *piVar22 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar22;
          }
          piVar5 = (int *)piVar22[2];
          *(int **)(iVar11 + 8) = piVar5;
          piVar27 = (int *)*piVar5;
          if (piVar27 == piVar22) {
            *piVar5 = iVar11;
          }
          if (piVar27 != piVar22) {
            piVar5[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar22;
          piVar22[2] = iVar11;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar27 == piVar16) {
          iVar18 = piVar16[1];
          *piVar27 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar27;
            piVar22 = (int *)piVar27[2];
          }
          piVar16[2] = (int)piVar22;
          piVar5 = (int *)*piVar22;
          if (piVar27 == piVar5) {
            *piVar22 = (int)piVar16;
          }
          if (piVar27 != piVar5) {
            piVar22[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar27;
          piVar27[2] = (int)piVar16;
          piVar22 = (int *)piVar16[2];
          piVar27 = piVar16;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        piVar5 = (int *)piVar22[1];
        *(undefined1 *)(piVar22 + 3) = 0;
        iVar18 = *piVar5;
        piVar22[1] = iVar18;
        if (iVar18 != 0) {
          *(int **)(iVar18 + 8) = piVar22;
        }
        puVar24 = (undefined4 *)piVar22[2];
        piVar5[2] = (int)puVar24;
        piVar27 = (int *)*puVar24;
        if (piVar27 == piVar22) {
          *puVar24 = piVar5;
        }
        if (piVar27 != piVar22) {
          puVar24[1] = piVar5;
        }
        *piVar5 = (int)piVar22;
        piVar22[2] = (int)piVar5;
        break;
      }
      *(undefined1 *)(piVar27 + 3) = 1;
      *(bool *)(piVar22 + 3) = piVar5 == piVar22;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar16 = piVar22;
    } while (piVar5 != piVar22);
  }
  puVar9[0x19] = puVar9[0x19] + 1;
LAB_0c3af60e:
  piVar21[1] = (int)puVar4;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar4,puVar9);
    *(undefined1 *)(puVar4 + 6) = 0;
    *puVar4 = 0x2cd13250;
  }
  piVar21 = (int *)puVar9[0x18];
  piVar5 = piVar20;
  if (piVar21 != (int *)0x0) {
    uVar17 = piVar21[4];
    piVar20 = piVar21;
    do {
      if (uVar17 < 0x2cd112f5) {
        if (0x2cd112f3 < uVar17) {
          if (*piVar5 != 0) {
            *(undefined4 **)(*piVar5 + 0x14) = puVar4;
            return puVar9;
          }
          break;
        }
        piVar21 = (int *)piVar20[1];
        piVar5 = piVar20 + 1;
      }
      else {
        piVar21 = (int *)*piVar20;
        piVar5 = piVar20;
      }
      if (piVar21 == (int *)0x0) break;
      uVar17 = piVar21[4];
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
  *piVar5 = (int)piVar21;
  iVar18 = *(int *)puVar9[0x17];
  piVar20 = piVar21;
  if (iVar18 != 0) {
    puVar9[0x17] = iVar18;
    piVar20 = (int *)*piVar5;
  }
  piVar5 = (int *)puVar9[0x18];
  bVar28 = piVar5 == piVar20;
  if (bVar28) {
    iVar18 = 1;
  }
  uVar15 = (undefined1)iVar18;
  if (!bVar28) {
    uVar15 = 0;
  }
  *(undefined1 *)(piVar20 + 3) = uVar15;
  if (!bVar28) {
    do {
      piVar27 = (int *)piVar20[2];
      if ((char)piVar27[3] != '\0') break;
      piVar8 = (int *)piVar27[2];
      piVar16 = (int *)*piVar8;
      if (piVar27 == piVar16) {
        iVar18 = piVar8[1];
        if ((iVar18 == 0) || (*(char *)(iVar18 + 0xc) != '\0')) {
          if ((int *)*piVar27 != piVar20) {
            piVar20 = (int *)piVar27[1];
            iVar18 = *piVar20;
            piVar27[1] = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar8 = (int *)piVar27[2];
            }
            piVar20[2] = (int)piVar8;
            piVar5 = (int *)*piVar8;
            if (piVar27 == piVar5) {
              *piVar8 = (int)piVar20;
            }
            if (piVar27 != piVar5) {
              piVar8[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar27;
            piVar27[2] = (int)piVar20;
            piVar8 = (int *)piVar20[2];
            piVar27 = piVar20;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar11 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar18 = *(int *)(iVar11 + 4);
          *piVar8 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar8;
          }
          piVar5 = (int *)piVar8[2];
          *(int **)(iVar11 + 8) = piVar5;
          piVar20 = (int *)*piVar5;
          if (piVar20 == piVar8) {
            *piVar5 = iVar11;
          }
          if (piVar20 != piVar8) {
            piVar5[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar8;
          piVar8[2] = iVar11;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar5 == piVar8;
        *(undefined1 *)(iVar18 + 0xc) = 1;
      }
      else {
        if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
          if ((int *)*piVar27 == piVar20) {
            iVar18 = piVar20[1];
            *piVar27 = iVar18;
            if (iVar18 != 0) {
              *(int **)(iVar18 + 8) = piVar27;
              piVar8 = (int *)piVar27[2];
            }
            piVar20[2] = (int)piVar8;
            piVar5 = (int *)*piVar8;
            if (piVar27 == piVar5) {
              *piVar8 = (int)piVar20;
            }
            if (piVar27 != piVar5) {
              piVar8[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar27;
            piVar27[2] = (int)piVar20;
            piVar8 = (int *)piVar20[2];
            piVar27 = piVar20;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          piVar20 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar18 = *piVar20;
          piVar8[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar8;
          }
          puVar24 = (undefined4 *)piVar8[2];
          piVar20[2] = (int)puVar24;
          piVar5 = (int *)*puVar24;
          if (piVar5 == piVar8) {
            *puVar24 = piVar20;
          }
          if (piVar5 != piVar8) {
            puVar24[1] = piVar20;
          }
          *piVar20 = (int)piVar8;
          piVar8[2] = (int)piVar20;
          break;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar5 == piVar8;
        *(undefined1 *)(piVar16 + 3) = 1;
      }
      piVar20 = piVar8;
    } while (piVar5 != piVar8);
  }
  puVar9[0x19] = puVar9[0x19] + 1;
  piVar21[5] = (int)puVar4;
  return puVar9;
}


