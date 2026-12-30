// FUN_0c3b09c8 @ 0xc3b09c8  (thumb)

undefined4 * FUN_0c3b09c8(undefined4 *param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  bool bVar25;
  longlong lVar26;
  
  FUN_0c3a40a8();
  puVar21 = (undefined4 *)param_1[0x15];
  puVar5 = (undefined4 *)param_1[0x16];
  *param_1 = 0x2cd13680;
  if (puVar21 < puVar5) {
    puVar23 = puVar21 + 1;
    puVar6 = puVar5;
    if (puVar21 != (undefined4 *)0x0) {
      *puVar21 = 1;
      puVar6 = (undefined4 *)param_1[0x16];
    }
    param_1[0x15] = puVar23;
    if (puVar6 <= puVar23) goto LAB_0c3b0d44;
    puVar21 = puVar21 + 2;
LAB_0c3b0a04:
    *puVar23 = 7;
    puVar6 = (undefined4 *)param_1[0x16];
LAB_0c3b0a0c:
    param_1[0x15] = puVar21;
    puVar24 = puVar6;
    if (puVar6 <= puVar21) goto LAB_0c3b0c9a;
LAB_0c3b0a14:
    puVar20 = puVar21 + 1;
LAB_0c3b0a18:
    *puVar21 = 0x1f;
    puVar5 = (undefined4 *)param_1[0x16];
LAB_0c3b0a1e:
    param_1[0x15] = puVar20;
    if (puVar20 < puVar5) {
LAB_0c3b0a28:
      puVar11 = puVar20 + 1;
LAB_0c3b0a2c:
      *puVar20 = 0x2c;
      puVar21 = (undefined4 *)param_1[0x16];
      goto LAB_0c3b0a36;
    }
LAB_0c3b0bf2:
    puVar24 = (undefined4 *)param_1[0x14];
    iVar17 = (int)puVar20 - (int)puVar24;
    uVar13 = (iVar17 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3b1980;
    uVar10 = (int)puVar5 - (int)puVar24 >> 2;
    if ((uint)((int)puVar5 - (int)puVar24) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar13) {
        iVar9 = iVar17 + 4;
        goto LAB_0c3b1622;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        iVar9 = uVar10 << 3;
        goto LAB_0c3b1622;
      }
      iVar4 = 0;
      puVar21 = (undefined4 *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c3b1622:
      iVar4 = FUN_0c689664(iVar9);
      puVar20 = (undefined4 *)param_1[0x15];
      puVar24 = (undefined4 *)param_1[0x14];
      puVar5 = (undefined4 *)param_1[0x16];
      puVar21 = (undefined4 *)(iVar4 + iVar9);
    }
    puVar6 = (undefined4 *)(iVar4 + iVar17);
    if (puVar6 != (undefined4 *)0x0) {
      uVar10 = 0x2c;
    }
    if (puVar6 != (undefined4 *)0x0) {
      *(uint *)(iVar4 + iVar17) = uVar10;
    }
    puVar11 = puVar6 + 1;
    puVar23 = puVar6;
    puVar16 = puVar20;
    if (puVar20 != puVar24) {
      do {
        puVar15 = puVar16;
        puVar16 = puVar15 + -1;
        puVar23[-1] = *puVar16;
        puVar23 = puVar23 + -1;
      } while (puVar24 != puVar16);
      puVar23 = (undefined4 *)(~((int)puVar20 - (int)puVar15 & 0xfffffffcU ^ 3) + (int)puVar6);
    }
    param_1[0x14] = puVar23;
    param_1[0x15] = puVar11;
    param_1[0x16] = puVar21;
    if (puVar24 == (undefined4 *)0x0) {
      if (puVar21 <= puVar11) goto LAB_0c3b0b5a;
      puVar6 = puVar6 + 2;
      goto LAB_0c3b0a40;
    }
    FUN_0c688864(puVar24,(int)puVar5 - (int)puVar24);
    puVar11 = (undefined4 *)param_1[0x15];
    puVar21 = (undefined4 *)param_1[0x16];
    if (puVar21 <= puVar11) goto LAB_0c3b0b5a;
    puVar6 = (undefined4 *)0x4;
    if (puVar11 != (undefined4 *)0x0) goto LAB_0c3b0a3e;
LAB_0c3b0a48:
    param_1[0x15] = puVar6;
    puVar24 = puVar21;
    if (puVar21 <= puVar6) {
LAB_0c3b0ada:
      puVar5 = (undefined4 *)param_1[0x14];
      iVar17 = (int)puVar6 - (int)puVar5;
      uVar13 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar13) {
LAB_0c3b1980:
        puVar5 = (undefined4 *)heapcheck();
        return puVar5;
      }
      uVar10 = (int)puVar24 - (int)puVar5 >> 2;
      if ((uint)((int)puVar24 - (int)puVar5) < 0x7ffffff9) {
        if (uVar10 * 2 < uVar13) {
          iVar9 = iVar17 + 4;
          goto LAB_0c3b1650;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          iVar9 = uVar10 << 3;
          goto LAB_0c3b1650;
        }
        iVar4 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = -4;
LAB_0c3b1650:
        iVar4 = FUN_0c689664(iVar9);
        puVar6 = (undefined4 *)param_1[0x15];
        puVar5 = (undefined4 *)param_1[0x14];
        puVar24 = (undefined4 *)param_1[0x16];
        iVar9 = iVar4 + iVar9;
      }
      puVar21 = (undefined4 *)(iVar4 + iVar17);
      if (puVar21 != (undefined4 *)0x0) {
        uVar10 = 0x28;
      }
      if (puVar21 != (undefined4 *)0x0) {
        *(uint *)(iVar4 + iVar17) = uVar10;
      }
      puVar16 = puVar21 + 1;
      puVar11 = puVar21;
      puVar20 = puVar6;
      if (puVar6 != puVar5) {
        do {
          puVar20 = puVar20 + -1;
          puVar11[-1] = *puVar20;
          puVar11 = puVar11 + -1;
        } while (puVar20 != puVar5);
        puVar21 = (undefined4 *)
                  ((int)puVar21 + ~((int)puVar6 + (-4 - (int)puVar5) & 0xfffffffcU ^ 3));
      }
      param_1[0x14] = puVar21;
      param_1[0x15] = puVar16;
      param_1[0x16] = iVar9;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0c688864(puVar5,(int)puVar24 - (int)puVar5);
      }
      goto LAB_0c3b0a56;
    }
LAB_0c3b0a4e:
    puVar20 = puVar6 + 1;
LAB_0c3b0a50:
    *puVar6 = 0x28;
  }
  else {
    puVar24 = (undefined4 *)param_1[0x14];
    iVar17 = (int)puVar21 - (int)puVar24;
    uVar13 = (iVar17 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3b1980;
    uVar10 = (int)puVar5 - (int)puVar24 >> 2;
    if ((uint)((int)puVar5 - (int)puVar24) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar13) {
        iVar9 = iVar17 + 4;
        goto LAB_0c3b15da;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        iVar9 = uVar10 << 3;
        goto LAB_0c3b15da;
      }
      iVar4 = 0;
      puVar6 = (undefined4 *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c3b15da:
      iVar4 = FUN_0c689664(iVar9);
      puVar21 = (undefined4 *)param_1[0x15];
      puVar24 = (undefined4 *)param_1[0x14];
      puVar5 = (undefined4 *)param_1[0x16];
      puVar6 = (undefined4 *)(iVar9 + iVar4);
    }
    puVar20 = (undefined4 *)(iVar4 + iVar17);
    if (puVar20 != (undefined4 *)0x0) {
      uVar10 = 1;
    }
    if (puVar20 != (undefined4 *)0x0) {
      *(uint *)(iVar4 + iVar17) = uVar10;
    }
    puVar23 = puVar20 + 1;
    puVar16 = puVar20;
    puVar11 = puVar21;
    if (puVar21 != puVar24) {
      do {
        puVar15 = puVar11;
        puVar11 = puVar15 + -1;
        puVar16[-1] = *puVar11;
        puVar16 = puVar16 + -1;
      } while (puVar24 != puVar11);
      puVar16 = (undefined4 *)(~((int)puVar21 - (int)puVar15 & 0xfffffffcU ^ 3) + (int)puVar20);
    }
    param_1[0x14] = puVar16;
    param_1[0x15] = puVar23;
    param_1[0x16] = puVar6;
    if (puVar24 == (undefined4 *)0x0) {
      if (puVar23 < puVar6) {
        puVar21 = puVar20 + 2;
        goto LAB_0c3b0a04;
      }
    }
    else {
      FUN_0c688864(puVar24,(int)puVar5 - (int)puVar24);
      puVar23 = (undefined4 *)param_1[0x15];
      puVar6 = (undefined4 *)param_1[0x16];
      if (puVar23 < puVar6) {
        puVar21 = (undefined4 *)0x4;
        if (puVar23 != (undefined4 *)0x0) {
          puVar21 = puVar23 + 1;
          goto LAB_0c3b0a04;
        }
        goto LAB_0c3b0a0c;
      }
    }
LAB_0c3b0d44:
    puVar5 = (undefined4 *)param_1[0x14];
    iVar17 = (int)puVar23 - (int)puVar5;
    uVar13 = (iVar17 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3b1980;
    uVar10 = (int)puVar6 - (int)puVar5 >> 2;
    if ((uint)((int)puVar6 - (int)puVar5) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar13) {
        uVar10 = iVar17 + 4;
        goto LAB_0c3b15f0;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        uVar10 = uVar10 << 3;
        goto LAB_0c3b15f0;
      }
      puVar24 = (undefined4 *)0x0;
      iVar9 = 0;
    }
    else {
      uVar10 = 0xfffffffc;
LAB_0c3b15f0:
      iVar9 = FUN_0c689664(uVar10);
      puVar23 = (undefined4 *)param_1[0x15];
      puVar5 = (undefined4 *)param_1[0x14];
      puVar6 = (undefined4 *)param_1[0x16];
      puVar24 = (undefined4 *)(iVar9 + uVar10);
    }
    puVar20 = (undefined4 *)(iVar9 + iVar17);
    if (puVar20 != (undefined4 *)0x0) {
      uVar10 = 7;
    }
    if (puVar20 != (undefined4 *)0x0) {
      *(uint *)(iVar9 + iVar17) = uVar10;
    }
    puVar21 = puVar20 + 1;
    puVar16 = puVar20;
    puVar11 = puVar23;
    if (puVar23 != puVar5) {
      do {
        puVar15 = puVar11;
        puVar11 = puVar15 + -1;
        puVar16[-1] = *puVar11;
        puVar16 = puVar16 + -1;
      } while (puVar5 != puVar11);
      puVar16 = (undefined4 *)(~((int)puVar23 - (int)puVar15 & 0xfffffffcU ^ 3) + (int)puVar20);
    }
    param_1[0x14] = puVar16;
    param_1[0x15] = puVar21;
    param_1[0x16] = puVar24;
    if (puVar5 == (undefined4 *)0x0) {
      if (puVar24 <= puVar21) goto LAB_0c3b0c9a;
      puVar20 = puVar20 + 2;
      goto LAB_0c3b0a18;
    }
    FUN_0c688864(puVar5,(int)puVar6 - (int)puVar5);
    puVar21 = (undefined4 *)param_1[0x15];
    puVar5 = (undefined4 *)param_1[0x16];
    puVar24 = puVar5;
    if (puVar21 < puVar5) {
      puVar20 = (undefined4 *)0x4;
      if (puVar21 != (undefined4 *)0x0) goto LAB_0c3b0a14;
      goto LAB_0c3b0a1e;
    }
LAB_0c3b0c9a:
    puVar6 = (undefined4 *)param_1[0x14];
    iVar17 = (int)puVar21 - (int)puVar6;
    uVar13 = (iVar17 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3b1980;
    uVar10 = (int)puVar24 - (int)puVar6 >> 2;
    if ((uint)((int)puVar24 - (int)puVar6) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar13) {
        iVar9 = iVar17 + 4;
        goto LAB_0c3b0cca;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        iVar9 = uVar10 << 3;
        goto LAB_0c3b0cca;
      }
      puVar5 = (undefined4 *)0x0;
      iVar4 = 0;
    }
    else {
      iVar9 = -4;
LAB_0c3b0cca:
      iVar4 = FUN_0c689664(iVar9);
      puVar21 = (undefined4 *)param_1[0x15];
      puVar6 = (undefined4 *)param_1[0x14];
      puVar24 = (undefined4 *)param_1[0x16];
      puVar5 = (undefined4 *)(iVar4 + iVar9);
    }
    puVar11 = (undefined4 *)(iVar4 + iVar17);
    if (puVar11 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar4 + iVar17) = 0x1f;
    }
    puVar20 = puVar11 + 1;
    puVar23 = puVar11;
    puVar16 = puVar21;
    if (puVar21 != puVar6) {
      do {
        puVar15 = puVar16;
        puVar16 = puVar15 + -1;
        puVar23[-1] = *puVar16;
        puVar23 = puVar23 + -1;
      } while (puVar6 != puVar16);
      puVar23 = (undefined4 *)(~((int)puVar21 - (int)puVar15 & 0xfffffffcU ^ 3) + (int)puVar11);
    }
    param_1[0x14] = puVar23;
    param_1[0x15] = puVar20;
    param_1[0x16] = puVar5;
    if (puVar6 == (undefined4 *)0x0) {
      if (puVar5 <= puVar20) goto LAB_0c3b0bf2;
      puVar11 = puVar11 + 2;
      goto LAB_0c3b0a2c;
    }
    FUN_0c688864(puVar6,(int)puVar24 - (int)puVar6);
    puVar20 = (undefined4 *)param_1[0x15];
    puVar5 = (undefined4 *)param_1[0x16];
    if (puVar5 <= puVar20) goto LAB_0c3b0bf2;
    puVar11 = (undefined4 *)0x4;
    puVar21 = puVar5;
    if (puVar20 != (undefined4 *)0x0) goto LAB_0c3b0a28;
LAB_0c3b0a36:
    param_1[0x15] = puVar11;
    if (puVar11 < puVar21) {
LAB_0c3b0a3e:
      puVar6 = puVar11 + 1;
LAB_0c3b0a40:
      *puVar11 = 0x1c;
      puVar21 = (undefined4 *)param_1[0x16];
      goto LAB_0c3b0a48;
    }
LAB_0c3b0b5a:
    puVar5 = (undefined4 *)param_1[0x14];
    iVar17 = (int)puVar11 - (int)puVar5;
    uVar13 = (iVar17 >> 2) + 1;
    if (0x3fffffff < uVar13) goto LAB_0c3b1980;
    uVar10 = (int)puVar21 - (int)puVar5 >> 2;
    if ((uint)((int)puVar21 - (int)puVar5) < 0x7ffffff9) {
      if (uVar10 * 2 < uVar13) {
        iVar9 = iVar17 + 4;
        goto LAB_0c3b1608;
      }
      if ((uVar10 & 0x7fffffff) != 0) {
        iVar9 = uVar10 << 3;
        goto LAB_0c3b1608;
      }
      lVar26 = (ulonglong)uVar10 << 0x20;
      puVar24 = (undefined4 *)0x0;
    }
    else {
      iVar9 = -4;
LAB_0c3b1608:
      lVar26 = FUN_0c689664(iVar9);
      puVar11 = (undefined4 *)param_1[0x15];
      puVar5 = (undefined4 *)param_1[0x14];
      puVar21 = (undefined4 *)param_1[0x16];
      puVar24 = (undefined4 *)((int)lVar26 + iVar9);
    }
    uVar7 = (undefined4)((ulonglong)lVar26 >> 0x20);
    puVar20 = (undefined4 *)((int)lVar26 + iVar17);
    if (puVar20 != (undefined4 *)0x0) {
      uVar7 = 0x1c;
    }
    if (puVar20 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar26 + iVar17) = uVar7;
    }
    puVar6 = puVar20 + 1;
    puVar23 = puVar20;
    puVar16 = puVar11;
    if (puVar11 != puVar5) {
      do {
        puVar16 = puVar16 + -1;
        puVar23[-1] = *puVar16;
        puVar23 = puVar23 + -1;
      } while (puVar16 != puVar5);
      puVar23 = (undefined4 *)
                (~((int)puVar11 + (-4 - (int)puVar5) & 0xfffffffcU ^ 3) + (int)puVar20);
    }
    param_1[0x14] = puVar23;
    param_1[0x15] = puVar6;
    param_1[0x16] = puVar24;
    if (puVar5 == (undefined4 *)0x0) {
      if (puVar24 <= puVar6) goto LAB_0c3b0ada;
      puVar20 = puVar20 + 2;
      goto LAB_0c3b0a50;
    }
    FUN_0c688864(puVar5,(int)puVar21 - (int)puVar5);
    puVar6 = (undefined4 *)param_1[0x15];
    puVar24 = (undefined4 *)param_1[0x16];
    if (puVar24 <= puVar6) goto LAB_0c3b0ada;
    puVar20 = (undefined4 *)0x4;
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c3b0a4e;
  }
  param_1[0x15] = puVar20;
LAB_0c3b0a56:
  puVar5 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar5,param_1);
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x18] = 0;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    *puVar5 = 0x2cd13330;
    puVar5[8] = 0;
    puVar5[0xb] = 0;
    *(undefined2 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)((int)puVar5 + 0x57) = 0;
  }
  piVar3 = param_1 + 0x18;
  piVar19 = (int *)*piVar3;
  piVar2 = piVar3;
  piVar22 = piVar3;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar2 = piVar19;
      if (uVar13 < 0x2ccdb8c1) {
        if (0x2ccdb8bf < uVar13) {
          if (*piVar22 != 0) {
            piVar19 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3b0f64;
          }
          break;
        }
        piVar14 = (int *)piVar19[1];
        piVar22 = piVar19 + 1;
      }
      else {
        piVar14 = (int *)*piVar19;
        piVar22 = piVar19;
      }
      if (piVar14 == (int *)0x0) break;
      uVar13 = piVar14[4];
      piVar19 = piVar14;
    } while( true );
  }
  piVar14 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar14 + 4;
  if (piVar19 != (int *)0x0) {
    piVar14[4] = 0x2ccdb8c0;
    piVar14[5] = 0;
  }
  piVar14[2] = (int)piVar2;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar22 = (int)piVar14;
  iVar17 = *(int *)param_1[0x17];
  if (iVar17 != 0) {
    param_1[0x17] = iVar17;
    piVar14 = (int *)*piVar22;
  }
  piVar22 = (int *)param_1[0x18];
  bVar25 = piVar22 == piVar14;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar2 = (int *)piVar14[2];
      if ((char)piVar2[3] != '\0') break;
      piVar18 = (int *)piVar2[2];
      piVar8 = (int *)*piVar18;
      if (piVar2 == piVar8) {
        piVar8 = (int *)piVar18[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar2 != piVar14) {
            piVar22 = (int *)piVar2[1];
            iVar17 = *piVar22;
            piVar2[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar2;
              piVar18 = (int *)piVar2[2];
            }
            piVar22[2] = (int)piVar18;
            piVar14 = (int *)*piVar18;
            if (piVar2 == piVar14) {
              *piVar18 = (int)piVar22;
            }
            if (piVar2 != piVar14) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar2;
            piVar2[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar2 = piVar22;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar17 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar9 = *(int *)(iVar17 + 4);
          *piVar18 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar18;
          }
          piVar2 = (int *)piVar18[2];
          *(int **)(iVar17 + 8) = piVar2;
          piVar22 = (int *)*piVar2;
          if (piVar22 == piVar18) {
            *piVar2 = iVar17;
          }
          if (piVar22 != piVar18) {
            piVar2[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar18;
          piVar18[2] = iVar17;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar2 == piVar14) {
          iVar17 = piVar14[1];
          *piVar2 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar2;
            piVar18 = (int *)piVar2[2];
          }
          piVar14[2] = (int)piVar18;
          piVar22 = (int *)*piVar18;
          if (piVar2 == piVar22) {
            *piVar18 = (int)piVar14;
          }
          if (piVar2 != piVar22) {
            piVar18[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar2;
          piVar2[2] = (int)piVar14;
          piVar18 = (int *)piVar14[2];
          piVar2 = piVar14;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar17 = *piVar22;
        piVar18[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar18;
        }
        puVar21 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar21;
        piVar2 = (int *)*puVar21;
        if (piVar2 == piVar18) {
          *puVar21 = piVar22;
        }
        if (piVar2 != piVar18) {
          puVar21[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar22 == piVar18;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar14 = piVar18;
    } while (piVar22 != piVar18);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3b0f64:
  piVar19[1] = (int)puVar5;
  puVar5 = (undefined4 *)FUN_0c689664(0x54);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar5,param_1);
    puVar5[9] = 0;
    puVar5[0xf] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    *puVar5 = 0x2cd13288;
    puVar5[8] = 0;
    puVar5[0xe] = 0;
    puVar5[0x12] = 0x7fffffff;
  }
  piVar19 = (int *)param_1[0x18];
  piVar2 = piVar3;
  piVar22 = piVar3;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar2 = piVar19;
      if (uVar13 < 0x2cd1137d) {
        if (0x2cd1137b < uVar13) {
          if (*piVar22 != 0) {
            piVar19 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3b10d4;
          }
          break;
        }
        piVar14 = (int *)piVar19[1];
        piVar22 = piVar19 + 1;
      }
      else {
        piVar14 = (int *)*piVar19;
        piVar22 = piVar19;
      }
      if (piVar14 == (int *)0x0) break;
      uVar13 = piVar14[4];
      piVar19 = piVar14;
    } while( true );
  }
  piVar14 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar14 + 4;
  if (piVar19 != (int *)0x0) {
    piVar14[4] = 0x2cd1137c;
    piVar14[5] = 0;
  }
  piVar14[2] = (int)piVar2;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar22 = (int)piVar14;
  iVar17 = *(int *)param_1[0x17];
  if (iVar17 != 0) {
    param_1[0x17] = iVar17;
    piVar14 = (int *)*piVar22;
  }
  piVar22 = (int *)param_1[0x18];
  bVar25 = piVar22 == piVar14;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar2 = (int *)piVar14[2];
      if ((char)piVar2[3] != '\0') break;
      piVar18 = (int *)piVar2[2];
      piVar8 = (int *)*piVar18;
      if (piVar2 == piVar8) {
        piVar8 = (int *)piVar18[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if (piVar14 != (int *)*piVar2) {
            piVar22 = (int *)piVar2[1];
            iVar17 = *piVar22;
            piVar2[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar2;
              piVar18 = (int *)piVar2[2];
            }
            piVar22[2] = (int)piVar18;
            piVar14 = (int *)*piVar18;
            if (piVar2 == piVar14) {
              *piVar18 = (int)piVar22;
            }
            if (piVar2 != piVar14) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar2;
            piVar2[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar2 = piVar22;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar17 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar9 = *(int *)(iVar17 + 4);
          *piVar18 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar18;
          }
          piVar22 = (int *)piVar18[2];
          *(int **)(iVar17 + 8) = piVar22;
          piVar2 = (int *)*piVar22;
          if (piVar2 == piVar18) {
            *piVar22 = iVar17;
          }
          if (piVar2 != piVar18) {
            piVar22[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar18;
          piVar18[2] = iVar17;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar22 = (int *)*piVar2;
        if (piVar14 == piVar22) {
          iVar17 = piVar22[1];
          *piVar2 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar2;
            piVar18 = (int *)piVar2[2];
          }
          piVar22[2] = (int)piVar18;
          piVar14 = (int *)*piVar18;
          if (piVar2 == piVar14) {
            *piVar18 = (int)piVar22;
          }
          if (piVar2 != piVar14) {
            piVar18[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar2;
          piVar2[2] = (int)piVar22;
          piVar18 = (int *)piVar22[2];
          piVar2 = piVar22;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar17 = *piVar22;
        piVar18[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar18;
        }
        puVar21 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar21;
        piVar2 = (int *)*puVar21;
        if (piVar2 == piVar18) {
          *puVar21 = piVar22;
        }
        if (piVar2 != piVar18) {
          puVar21[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar22 == piVar18;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar14 = piVar18;
    } while (piVar22 != piVar18);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3b10d4:
  piVar19[1] = (int)puVar5;
  puVar5 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar5,param_1);
    puVar5[8] = 0;
    *puVar5 = 0x2cd132c0;
    *(undefined1 *)(puVar5 + 6) = 0;
  }
  piVar19 = (int *)param_1[0x18];
  piVar2 = piVar3;
  piVar22 = piVar3;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar2 = piVar19;
      if (uVar13 < 0x2cd11385) {
        if (0x2cd11383 < uVar13) {
          if (*piVar22 != 0) {
            piVar19 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3b1216;
          }
          break;
        }
        piVar14 = (int *)piVar19[1];
        piVar22 = piVar19 + 1;
      }
      else {
        piVar14 = (int *)*piVar19;
        piVar22 = piVar19;
      }
      if (piVar14 == (int *)0x0) break;
      uVar13 = piVar14[4];
      piVar19 = piVar14;
    } while( true );
  }
  piVar14 = (int *)FUN_0c689664(0x18);
  piVar19 = piVar14 + 4;
  if (piVar19 != (int *)0x0) {
    piVar14[4] = 0x2cd11384;
    piVar14[5] = 0;
  }
  piVar14[2] = (int)piVar2;
  *piVar14 = 0;
  piVar14[1] = 0;
  *piVar22 = (int)piVar14;
  iVar17 = *(int *)param_1[0x17];
  if (iVar17 != 0) {
    param_1[0x17] = iVar17;
    piVar14 = (int *)*piVar22;
  }
  piVar22 = (int *)param_1[0x18];
  bVar25 = piVar22 == piVar14;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar2 = (int *)piVar14[2];
      if ((char)piVar2[3] != '\0') break;
      piVar18 = (int *)piVar2[2];
      piVar8 = (int *)*piVar18;
      if (piVar2 == piVar8) {
        piVar8 = (int *)piVar18[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar2 != piVar14) {
            piVar22 = (int *)piVar2[1];
            iVar17 = *piVar22;
            piVar2[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar2;
              piVar18 = (int *)piVar2[2];
            }
            piVar22[2] = (int)piVar18;
            piVar14 = (int *)*piVar18;
            if (piVar2 == piVar14) {
              *piVar18 = (int)piVar22;
            }
            if (piVar2 != piVar14) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar2;
            piVar2[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar2 = piVar22;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar17 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar9 = *(int *)(iVar17 + 4);
          *piVar18 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar18;
          }
          piVar2 = (int *)piVar18[2];
          *(int **)(iVar17 + 8) = piVar2;
          piVar22 = (int *)*piVar2;
          if (piVar22 == piVar18) {
            *piVar2 = iVar17;
          }
          if (piVar22 != piVar18) {
            piVar2[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar18;
          piVar18[2] = iVar17;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar2 == piVar14) {
          iVar17 = piVar14[1];
          *piVar2 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar2;
            piVar18 = (int *)piVar2[2];
          }
          piVar14[2] = (int)piVar18;
          piVar22 = (int *)*piVar18;
          if (piVar2 == piVar22) {
            *piVar18 = (int)piVar14;
          }
          if (piVar2 != piVar22) {
            piVar18[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar2;
          piVar2[2] = (int)piVar14;
          piVar18 = (int *)piVar14[2];
          piVar2 = piVar14;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar17 = *piVar22;
        piVar18[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar18;
        }
        puVar21 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar21;
        piVar2 = (int *)*puVar21;
        if (piVar2 == piVar18) {
          *puVar21 = piVar22;
        }
        if (piVar2 != piVar18) {
          puVar21[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar22 == piVar18;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar14 = piVar18;
    } while (piVar22 != piVar18);
  }
  param_1[0x19] = param_1[0x19] + 1;
LAB_0c3b1216:
  piVar19[1] = (int)puVar5;
  puVar5 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar5,param_1);
    puVar5[9] = 0;
    puVar5[10] = 0;
    *(undefined1 *)(puVar5 + 8) = 1;
    *puVar5 = 0x2cd134f0;
    *(undefined1 *)(puVar5 + 6) = 0;
  }
  piVar19 = (int *)param_1[0x18];
  piVar2 = piVar3;
  piVar22 = piVar3;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    do {
      piVar2 = piVar19;
      if (uVar13 < 0x2cd4644d) {
        if (0x2cd4644b < uVar13) {
          if (*piVar22 != 0) {
            *(undefined4 **)(*piVar22 + 0x14) = puVar5;
            sVar1 = *(short *)(param_2 + 8);
            goto joined_r0x0c3b13fa;
          }
          break;
        }
        piVar14 = (int *)piVar19[1];
        piVar22 = piVar19 + 1;
      }
      else {
        piVar14 = (int *)*piVar19;
        piVar22 = piVar19;
      }
      if (piVar14 == (int *)0x0) break;
      uVar13 = piVar14[4];
      piVar19 = piVar14;
    } while( true );
  }
  piVar19 = (int *)FUN_0c689664(0x18);
  if (piVar19 != (int *)0xfffffff0) {
    piVar19[4] = 0x2cd4644c;
    piVar19[5] = 0;
  }
  piVar19[2] = (int)piVar2;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar22 = (int)piVar19;
  iVar17 = *(int *)param_1[0x17];
  piVar2 = piVar19;
  if (iVar17 != 0) {
    param_1[0x17] = iVar17;
    piVar2 = (int *)*piVar22;
  }
  piVar22 = (int *)param_1[0x18];
  bVar25 = piVar22 == piVar2;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar14 = (int *)piVar2[2];
      if ((char)piVar14[3] != '\0') break;
      piVar18 = (int *)piVar14[2];
      piVar8 = (int *)*piVar18;
      if (piVar14 == piVar8) {
        piVar8 = (int *)piVar18[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar14 != piVar2) {
            piVar22 = (int *)piVar14[1];
            iVar17 = *piVar22;
            piVar14[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar14;
              piVar18 = (int *)piVar14[2];
            }
            piVar22[2] = (int)piVar18;
            piVar2 = (int *)*piVar18;
            if (piVar14 == piVar2) {
              *piVar18 = (int)piVar22;
            }
            if (piVar14 != piVar2) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar14;
            piVar14[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar14 = piVar22;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          iVar17 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar9 = *(int *)(iVar17 + 4);
          *piVar18 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar18;
          }
          piVar22 = (int *)piVar18[2];
          *(int **)(iVar17 + 8) = piVar22;
          piVar2 = (int *)*piVar22;
          if (piVar2 == piVar18) {
            *piVar22 = iVar17;
          }
          if (piVar2 != piVar18) {
            piVar22[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar18;
          piVar18[2] = iVar17;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar14 == piVar2) {
          iVar17 = piVar2[1];
          *piVar14 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar14;
            piVar18 = (int *)piVar14[2];
          }
          piVar2[2] = (int)piVar18;
          piVar22 = (int *)*piVar18;
          if (piVar14 == piVar22) {
            *piVar18 = (int)piVar2;
          }
          if (piVar14 != piVar22) {
            piVar18[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar14;
          piVar14[2] = (int)piVar2;
          piVar18 = (int *)piVar2[2];
          piVar14 = piVar2;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar17 = *piVar22;
        piVar18[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar18;
        }
        puVar21 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar21;
        piVar2 = (int *)*puVar21;
        if (piVar2 == piVar18) {
          *puVar21 = piVar22;
        }
        if (piVar2 != piVar18) {
          puVar21[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar22 == piVar18;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar2 = piVar18;
    } while (piVar22 != piVar18);
  }
  param_1[0x19] = param_1[0x19] + 1;
  piVar19[5] = (int)puVar5;
  sVar1 = *(short *)(param_2 + 8);
joined_r0x0c3b13fa:
  if (sVar1 != 0x32b) {
    puVar5 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar5,param_1);
      *(undefined1 *)(puVar5 + 6) = 0;
      *puVar5 = 0x2cd13250;
    }
    piVar19 = (int *)param_1[0x18];
    piVar2 = piVar3;
    piVar22 = piVar3;
    if (piVar19 != (int *)0x0) {
      uVar13 = piVar19[4];
      do {
        piVar2 = piVar19;
        if (uVar13 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar13) {
            if (*piVar22 != 0) {
              piVar19 = (int *)(*piVar22 + 0x10);
              goto LAB_0c3b1700;
            }
            break;
          }
          piVar14 = (int *)piVar19[1];
          piVar22 = piVar19 + 1;
        }
        else {
          piVar14 = (int *)*piVar19;
          piVar22 = piVar19;
        }
        if (piVar14 == (int *)0x0) break;
        uVar13 = piVar14[4];
        piVar19 = piVar14;
      } while( true );
    }
    piVar14 = (int *)FUN_0c689664(0x18);
    piVar19 = piVar14 + 4;
    if (piVar19 != (int *)0x0) {
      piVar14[4] = 0x2cd112f4;
      piVar14[5] = 0;
    }
    piVar14[2] = (int)piVar2;
    *piVar14 = 0;
    piVar14[1] = 0;
    *piVar22 = (int)piVar14;
    iVar17 = *(int *)param_1[0x17];
    if (iVar17 != 0) {
      param_1[0x17] = iVar17;
      piVar14 = (int *)*piVar22;
    }
    piVar22 = (int *)param_1[0x18];
    bVar25 = piVar22 == piVar14;
    if (bVar25) {
      iVar17 = 1;
    }
    uVar12 = (undefined1)iVar17;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar2 = (int *)piVar14[2];
        if ((char)piVar2[3] != '\0') break;
        piVar8 = (int *)piVar2[2];
        piVar18 = (int *)*piVar8;
        if (piVar2 == piVar18) {
          piVar18 = (int *)piVar8[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar2 != piVar14) {
              piVar22 = (int *)piVar2[1];
              iVar17 = *piVar22;
              piVar2[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar2;
                piVar8 = (int *)piVar2[2];
              }
              piVar22[2] = (int)piVar8;
              piVar14 = (int *)*piVar8;
              if (piVar2 == piVar14) {
                *piVar8 = (int)piVar22;
              }
              if (piVar2 != piVar14) {
                piVar8[1] = (int)piVar22;
              }
              *piVar22 = (int)piVar2;
              piVar2[2] = (int)piVar22;
              piVar8 = (int *)piVar22[2];
              piVar2 = piVar22;
            }
            *(undefined1 *)(piVar2 + 3) = 1;
            iVar9 = *piVar8;
            *(undefined1 *)(piVar8 + 3) = 0;
            iVar17 = *(int *)(iVar9 + 4);
            *piVar8 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar8;
            }
            piVar22 = (int *)piVar8[2];
            *(int **)(iVar9 + 8) = piVar22;
            piVar2 = (int *)*piVar22;
            if (piVar2 == piVar8) {
              *piVar22 = iVar9;
            }
            if (piVar2 != piVar8) {
              piVar22[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar8;
            piVar8[2] = iVar9;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar2 == piVar14) {
            iVar17 = piVar14[1];
            *piVar2 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar2;
              piVar8 = (int *)piVar2[2];
            }
            piVar14[2] = (int)piVar8;
            piVar22 = (int *)*piVar8;
            if (piVar2 == piVar22) {
              *piVar8 = (int)piVar14;
            }
            if (piVar2 != piVar22) {
              piVar8[1] = (int)piVar14;
            }
            piVar14[1] = (int)piVar2;
            piVar2[2] = (int)piVar14;
            piVar8 = (int *)piVar14[2];
            piVar2 = piVar14;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar22 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar17 = *piVar22;
          piVar8[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar8;
          }
          puVar21 = (undefined4 *)piVar8[2];
          piVar22[2] = (int)puVar21;
          piVar2 = (int *)*puVar21;
          if (piVar2 == piVar8) {
            *puVar21 = piVar22;
          }
          if (piVar2 != piVar8) {
            puVar21[1] = piVar22;
          }
          *piVar22 = (int)piVar8;
          piVar8[2] = (int)piVar22;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar22 == piVar8;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar14 = piVar8;
      } while (piVar22 != piVar8);
    }
    param_1[0x19] = param_1[0x19] + 1;
LAB_0c3b1700:
    piVar19[1] = (int)puVar5;
  }
  puVar5 = (undefined4 *)FUN_0c689664(0x158);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar5,param_1);
    *puVar5 = 0x2cd13528;
    *(undefined1 *)(puVar5 + 8) = 0;
    func_0x0c4c8980(puVar5 + 9,0,300);
    puVar5[0x54] = 0;
    *(undefined2 *)(puVar5 + 0x55) = 0xffff;
  }
  piVar19 = (int *)param_1[0x18];
  piVar22 = piVar3;
  if (piVar19 != (int *)0x0) {
    uVar13 = piVar19[4];
    piVar3 = piVar19;
    do {
      if (uVar13 < 0x2cd11365) {
        if (0x2cd11363 < uVar13) {
          if (*piVar22 != 0) {
            *(undefined4 **)(*piVar22 + 0x14) = puVar5;
            return param_1;
          }
          break;
        }
        piVar19 = (int *)piVar3[1];
        piVar22 = piVar3 + 1;
      }
      else {
        piVar19 = (int *)*piVar3;
        piVar22 = piVar3;
      }
      if (piVar19 == (int *)0x0) break;
      uVar13 = piVar19[4];
      piVar3 = piVar19;
    } while( true );
  }
  piVar19 = (int *)FUN_0c689664(0x18);
  if (piVar19 != (int *)0xfffffff0) {
    piVar19[4] = 0x2cd11364;
    piVar19[5] = 0;
  }
  piVar19[2] = (int)piVar3;
  *piVar19 = 0;
  piVar19[1] = 0;
  *piVar22 = (int)piVar19;
  iVar17 = *(int *)param_1[0x17];
  piVar3 = piVar19;
  if (iVar17 != 0) {
    param_1[0x17] = iVar17;
    piVar3 = (int *)*piVar22;
  }
  piVar22 = (int *)param_1[0x18];
  bVar25 = piVar22 == piVar3;
  if (bVar25) {
    iVar17 = 1;
  }
  uVar12 = (undefined1)iVar17;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar2 = (int *)piVar3[2];
      if ((char)piVar2[3] != '\0') break;
      piVar8 = (int *)piVar2[2];
      piVar14 = (int *)*piVar8;
      if (piVar2 == piVar14) {
        iVar17 = piVar8[1];
        if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
          if ((int *)*piVar2 != piVar3) {
            piVar3 = (int *)piVar2[1];
            iVar17 = *piVar3;
            piVar2[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar2;
              piVar8 = (int *)piVar2[2];
            }
            piVar3[2] = (int)piVar8;
            piVar22 = (int *)*piVar8;
            if (piVar2 == piVar22) {
              *piVar8 = (int)piVar3;
            }
            if (piVar2 != piVar22) {
              piVar8[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar2;
            piVar2[2] = (int)piVar3;
            piVar8 = (int *)piVar3[2];
            piVar2 = piVar3;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          iVar9 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar17 = *(int *)(iVar9 + 4);
          *piVar8 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar8;
          }
          piVar22 = (int *)piVar8[2];
          *(int **)(iVar9 + 8) = piVar22;
          piVar3 = (int *)*piVar22;
          if (piVar3 == piVar8) {
            *piVar22 = iVar9;
          }
          if (piVar3 != piVar8) {
            piVar22[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar8;
          piVar8[2] = iVar9;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar22 == piVar8;
        *(undefined1 *)(iVar17 + 0xc) = 1;
      }
      else {
        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar2 == piVar3) {
            iVar17 = piVar3[1];
            *piVar2 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar2;
              piVar8 = (int *)piVar2[2];
            }
            piVar3[2] = (int)piVar8;
            piVar22 = (int *)*piVar8;
            if (piVar2 == piVar22) {
              *piVar8 = (int)piVar3;
            }
            if (piVar2 != piVar22) {
              piVar8[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar2;
            piVar2[2] = (int)piVar3;
            piVar8 = (int *)piVar3[2];
            piVar2 = piVar3;
          }
          *(undefined1 *)(piVar2 + 3) = 1;
          piVar3 = (int *)piVar8[1];
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar17 = *piVar3;
          piVar8[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar8;
          }
          puVar21 = (undefined4 *)piVar8[2];
          piVar3[2] = (int)puVar21;
          piVar22 = (int *)*puVar21;
          if (piVar22 == piVar8) {
            *puVar21 = piVar3;
          }
          if (piVar22 != piVar8) {
            puVar21[1] = piVar3;
          }
          *piVar3 = (int)piVar8;
          piVar8[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(bool *)(piVar8 + 3) = piVar22 == piVar8;
        *(undefined1 *)(piVar14 + 3) = 1;
      }
      piVar3 = piVar8;
    } while (piVar22 != piVar8);
  }
  param_1[0x19] = param_1[0x19] + 1;
  piVar19[5] = (int)puVar5;
  return param_1;
}


