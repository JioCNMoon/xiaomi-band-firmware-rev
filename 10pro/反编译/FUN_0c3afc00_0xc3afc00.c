// FUN_0c3afc00 @ 0xc3afc00  (thumb)

undefined4 * FUN_0c3afc00(undefined4 *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int iVar26;
  bool bVar27;
  undefined8 uVar28;
  longlong lVar29;
  
  FUN_0c3a40a8();
  puVar14 = (undefined4 *)param_1[0x15];
  puVar20 = (undefined4 *)param_1[0x16];
  *param_1 = 0x2cd13638;
  if (puVar14 < puVar20) {
    puVar11 = puVar14 + 1;
    if (puVar14 != (undefined4 *)0x0) {
      *puVar14 = 0x20;
      puVar20 = (undefined4 *)param_1[0x16];
    }
    param_1[0x15] = puVar11;
    if (puVar11 < puVar20) {
      puVar14 = puVar14 + 2;
      goto LAB_0c3afc30;
    }
    goto LAB_0c3afd0a;
  }
  puVar4 = (undefined4 *)param_1[0x14];
  iVar17 = (int)puVar14 - (int)puVar4;
  uVar15 = (iVar17 >> 2) + 1;
  if (uVar15 < 0x40000000) {
    uVar23 = (int)puVar20 - (int)puVar4 >> 2;
    if ((uint)((int)puVar20 - (int)puVar4) < 0x7ffffff9) {
      if (uVar23 * 2 < uVar15) {
        iVar10 = iVar17 + 4;
        goto LAB_0c3b06a6;
      }
      if ((uVar23 & 0x7fffffff) != 0) {
        iVar10 = uVar23 << 3;
        goto LAB_0c3b06a6;
      }
      lVar29 = (ulonglong)uVar23 << 0x20;
      puVar6 = (undefined4 *)0x0;
    }
    else {
      iVar10 = -4;
LAB_0c3b06a6:
      lVar29 = FUN_0c689664(iVar10);
      puVar14 = (undefined4 *)param_1[0x15];
      puVar4 = (undefined4 *)param_1[0x14];
      puVar20 = (undefined4 *)param_1[0x16];
      puVar6 = (undefined4 *)((int)lVar29 + iVar10);
    }
    uVar7 = (undefined4)((ulonglong)lVar29 >> 0x20);
    puVar24 = (undefined4 *)((int)lVar29 + iVar17);
    if (puVar24 != (undefined4 *)0x0) {
      uVar7 = 0x20;
    }
    if (puVar24 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar29 + iVar17) = uVar7;
    }
    puVar11 = puVar24 + 1;
    puVar12 = puVar14;
    puVar8 = puVar24;
    if (puVar14 != puVar4) {
      do {
        puVar12 = puVar12 + -1;
        puVar8[-1] = *puVar12;
        puVar8 = puVar8 + -1;
      } while (puVar12 != puVar4);
      puVar8 = (undefined4 *)(~((int)puVar14 + (-4 - (int)puVar4) & 0xfffffffcU ^ 3) + (int)puVar24)
      ;
    }
    param_1[0x14] = puVar8;
    param_1[0x15] = puVar11;
    param_1[0x16] = puVar6;
    if (puVar4 == (undefined4 *)0x0) {
      puVar20 = puVar6;
      if (puVar11 < puVar6) {
        puVar14 = puVar24 + 2;
LAB_0c3afc30:
        *puVar11 = 7;
        puVar4 = (undefined4 *)param_1[0x16];
        goto LAB_0c3afc38;
      }
LAB_0c3afd0a:
      puVar6 = (undefined4 *)param_1[0x14];
      iVar17 = (int)puVar11 - (int)puVar6;
      uVar15 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar15) goto LAB_0c3b09c4;
      uVar23 = (int)puVar20 - (int)puVar6 >> 2;
      if ((uint)((int)puVar20 - (int)puVar6) < 0x7ffffff9) {
        if (uVar23 * 2 < uVar15) {
          iVar10 = iVar17 + 4;
          goto LAB_0c3b068a;
        }
        if ((uVar23 & 0x7fffffff) != 0) {
          iVar10 = uVar23 << 3;
          goto LAB_0c3b068a;
        }
        puVar4 = (undefined4 *)0x0;
        iVar26 = 0;
      }
      else {
        iVar10 = -4;
LAB_0c3b068a:
        iVar26 = FUN_0c689664(iVar10);
        puVar11 = (undefined4 *)param_1[0x15];
        puVar6 = (undefined4 *)param_1[0x14];
        puVar20 = (undefined4 *)param_1[0x16];
        puVar4 = (undefined4 *)(iVar26 + iVar10);
      }
      puVar24 = (undefined4 *)(iVar26 + iVar17);
      if (puVar24 != (undefined4 *)0x0) {
        uVar23 = 7;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar26 + iVar17) = uVar23;
      }
      puVar14 = puVar24 + 1;
      puVar8 = puVar24;
      puVar12 = puVar11;
      if (puVar11 != puVar6) {
        do {
          puVar25 = puVar12;
          puVar12 = puVar25 + -1;
          puVar8[-1] = *puVar12;
          puVar8 = puVar8 + -1;
        } while (puVar6 != puVar12);
        puVar8 = (undefined4 *)(~((int)puVar11 - (int)puVar25 & 0xfffffffcU ^ 3) + (int)puVar24);
      }
      param_1[0x14] = puVar8;
      param_1[0x15] = puVar14;
      param_1[0x16] = puVar4;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_0c688864(puVar6,(int)puVar20 - (int)puVar6);
        puVar14 = (undefined4 *)param_1[0x15];
        puVar4 = (undefined4 *)param_1[0x16];
        if (puVar4 <= puVar14) goto LAB_0c3aff6c;
        puVar24 = (undefined4 *)0x4;
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c3afc40;
        param_1[0x15] = 4;
        if ((undefined4 *)0x4 < puVar4) goto LAB_0c3afc52;
        goto LAB_0c3afda2;
      }
      if (puVar4 <= puVar14) goto LAB_0c3aff6c;
      puVar24 = puVar24 + 2;
LAB_0c3afc42:
      *puVar14 = 0x1f;
      param_1[0x15] = puVar24;
      puVar4 = (undefined4 *)param_1[0x16];
      if ((undefined4 *)param_1[0x16] <= puVar24) goto LAB_0c3afda2;
LAB_0c3afc52:
      puVar6 = puVar24 + 1;
LAB_0c3afc56:
      *puVar24 = 0x1c;
      param_1[0x15] = puVar6;
      puVar4 = (undefined4 *)param_1[0x16];
      puVar20 = puVar6;
      if (puVar6 < (undefined4 *)param_1[0x16]) {
LAB_0c3afc66:
        puVar11 = puVar20 + 1;
        puVar6 = puVar20;
        goto LAB_0c3afc6a;
      }
LAB_0c3b000a:
      puVar20 = (undefined4 *)param_1[0x14];
      iVar17 = (int)puVar6 - (int)puVar20;
      uVar15 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar15) goto LAB_0c3b09c4;
      uVar23 = (int)puVar4 - (int)puVar20 >> 2;
      if ((uint)((int)puVar4 - (int)puVar20) < 0x7ffffff9) {
        if (uVar23 * 2 < uVar15) {
          iVar10 = iVar17 + 4;
          goto LAB_0c3b0706;
        }
        if ((uVar23 & 0x7fffffff) != 0) {
          iVar10 = uVar23 << 3;
          goto LAB_0c3b0706;
        }
        puVar14 = (undefined4 *)0x0;
        iVar26 = 0;
      }
      else {
        iVar10 = -4;
LAB_0c3b0706:
        iVar26 = FUN_0c689664(iVar10);
        puVar6 = (undefined4 *)param_1[0x15];
        puVar20 = (undefined4 *)param_1[0x14];
        puVar4 = (undefined4 *)param_1[0x16];
        puVar14 = (undefined4 *)(iVar26 + iVar10);
      }
      puVar24 = (undefined4 *)(iVar26 + iVar17);
      if (puVar24 != (undefined4 *)0x0) {
        uVar23 = 0x2c;
      }
      if (puVar24 != (undefined4 *)0x0) {
        *(uint *)(iVar26 + iVar17) = uVar23;
      }
      puVar11 = puVar24 + 1;
      puVar8 = puVar24;
      puVar12 = puVar6;
      if (puVar6 != puVar20) {
        do {
          puVar25 = puVar12;
          puVar12 = puVar25 + -1;
          puVar8[-1] = *puVar12;
          puVar8 = puVar8 + -1;
        } while (puVar20 != puVar12);
        puVar8 = (undefined4 *)(~((int)puVar6 - (int)puVar25 & 0xfffffffcU ^ 3) + (int)puVar24);
      }
      param_1[0x14] = puVar8;
      param_1[0x15] = puVar11;
      param_1[0x16] = puVar14;
      if (puVar20 == (undefined4 *)0x0) {
        if (puVar11 < puVar14) {
          puVar24 = puVar24 + 2;
          goto LAB_0c3afc7c;
        }
      }
      else {
        FUN_0c688864(puVar20,(int)puVar4 - (int)puVar20);
        puVar11 = (undefined4 *)param_1[0x15];
        puVar14 = (undefined4 *)param_1[0x16];
        if (puVar11 < puVar14) {
          puVar24 = (undefined4 *)0x4;
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c3afc7a;
          goto LAB_0c3afc80;
        }
      }
    }
    else {
      FUN_0c688864(puVar4,(int)puVar20 - (int)puVar4);
      puVar11 = (undefined4 *)param_1[0x15];
      puVar4 = (undefined4 *)param_1[0x16];
      puVar20 = puVar4;
      if (puVar4 <= puVar11) goto LAB_0c3afd0a;
      puVar14 = (undefined4 *)0x4;
      if (puVar11 != (undefined4 *)0x0) {
        puVar14 = puVar11 + 1;
        goto LAB_0c3afc30;
      }
LAB_0c3afc38:
      param_1[0x15] = puVar14;
      if (puVar14 < puVar4) {
LAB_0c3afc40:
        puVar24 = puVar14 + 1;
        goto LAB_0c3afc42;
      }
LAB_0c3aff6c:
      puVar20 = (undefined4 *)param_1[0x14];
      iVar17 = (int)puVar14 - (int)puVar20;
      uVar15 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar15) goto LAB_0c3b09c4;
      uVar23 = (int)puVar4 - (int)puVar20 >> 2;
      if ((uint)((int)puVar4 - (int)puVar20) < 0x7ffffff9) {
        if (uVar23 * 2 < uVar15) {
          uVar23 = iVar17 + 4;
          goto LAB_0c3b06ee;
        }
        if ((uVar23 & 0x7fffffff) != 0) {
          uVar23 = uVar23 << 3;
          goto LAB_0c3b06ee;
        }
        iVar10 = 0;
        puVar11 = (undefined4 *)0x0;
      }
      else {
        uVar23 = 0xfffffffc;
LAB_0c3b06ee:
        iVar10 = FUN_0c689664(uVar23);
        puVar14 = (undefined4 *)param_1[0x15];
        puVar20 = (undefined4 *)param_1[0x14];
        puVar4 = (undefined4 *)param_1[0x16];
        puVar11 = (undefined4 *)(iVar10 + uVar23);
      }
      puVar6 = (undefined4 *)(iVar10 + iVar17);
      if (puVar6 != (undefined4 *)0x0) {
        uVar23 = 0x1f;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *(uint *)(iVar10 + iVar17) = uVar23;
      }
      puVar24 = puVar6 + 1;
      puVar12 = puVar14;
      puVar8 = puVar6;
      if (puVar14 != puVar20) {
        do {
          puVar25 = puVar12;
          puVar12 = puVar25 + -1;
          puVar8[-1] = *puVar12;
          puVar8 = puVar8 + -1;
        } while (puVar20 != puVar12);
        puVar8 = (undefined4 *)(~((int)puVar14 - (int)puVar25 & 0xfffffffcU ^ 3) + (int)puVar6);
      }
      param_1[0x14] = puVar8;
      param_1[0x15] = puVar24;
      param_1[0x16] = puVar11;
      if (puVar20 == (undefined4 *)0x0) {
        puVar4 = puVar11;
        if (puVar24 < puVar11) {
          puVar6 = puVar6 + 2;
          goto LAB_0c3afc56;
        }
      }
      else {
        FUN_0c688864(puVar20,(int)puVar4 - (int)puVar20);
        puVar24 = (undefined4 *)param_1[0x15];
        puVar4 = (undefined4 *)param_1[0x16];
        if (puVar24 < puVar4) {
          puVar20 = (undefined4 *)0x4;
          puVar6 = (undefined4 *)0x4;
          if (puVar24 != (undefined4 *)0x0) goto LAB_0c3afc52;
          param_1[0x15] = 4;
          if ((undefined4 *)0x4 < puVar4) goto LAB_0c3afc66;
          goto LAB_0c3b000a;
        }
      }
LAB_0c3afda2:
      puVar20 = (undefined4 *)param_1[0x14];
      iVar17 = (int)puVar24 - (int)puVar20;
      uVar15 = (iVar17 >> 2) + 1;
      if (0x3fffffff < uVar15) goto LAB_0c3b09c4;
      uVar23 = (int)puVar4 - (int)puVar20 >> 2;
      if ((uint)((int)puVar4 - (int)puVar20) < 0x7ffffff9) {
        if (uVar23 * 2 < uVar15) {
          iVar10 = iVar17 + 4;
          goto LAB_0c3b06be;
        }
        if ((uVar23 & 0x7fffffff) != 0) {
          iVar10 = uVar23 << 3;
          goto LAB_0c3b06be;
        }
        iVar26 = 0;
        puVar14 = (undefined4 *)0x0;
      }
      else {
        iVar10 = -4;
LAB_0c3b06be:
        iVar26 = FUN_0c689664(iVar10);
        puVar24 = (undefined4 *)param_1[0x15];
        puVar20 = (undefined4 *)param_1[0x14];
        puVar4 = (undefined4 *)param_1[0x16];
        puVar14 = (undefined4 *)(iVar10 + iVar26);
      }
      puVar11 = (undefined4 *)(iVar26 + iVar17);
      if (puVar11 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar26 + iVar17) = 0x1c;
      }
      puVar6 = puVar11 + 1;
      puVar8 = puVar11;
      puVar12 = puVar24;
      if (puVar24 != puVar20) {
        do {
          puVar12 = puVar12 + -1;
          puVar8[-1] = *puVar12;
          puVar8 = puVar8 + -1;
        } while (puVar12 != puVar20);
        puVar8 = (undefined4 *)
                 (~((int)puVar24 + (-4 - (int)puVar20) & 0xfffffffcU ^ 3) + (int)puVar11);
      }
      param_1[0x14] = puVar8;
      param_1[0x15] = puVar6;
      param_1[0x16] = puVar14;
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c688864(puVar20,(int)puVar4 - (int)puVar20);
        puVar6 = (undefined4 *)param_1[0x15];
        puVar14 = (undefined4 *)param_1[0x16];
        puVar4 = puVar14;
        if (puVar14 <= puVar6) goto LAB_0c3b000a;
        puVar11 = (undefined4 *)0x4;
        puVar20 = puVar6;
        if (puVar6 != (undefined4 *)0x0) goto LAB_0c3afc66;
        param_1[0x15] = 4;
        if (puVar14 < (undefined4 *)0x5) goto LAB_0c3afe40;
LAB_0c3afc7a:
        puVar24 = puVar11 + 1;
LAB_0c3afc7c:
        *puVar11 = 0x28;
LAB_0c3afc80:
        param_1[0x15] = puVar24;
        goto LAB_0c3afc82;
      }
      puVar4 = puVar14;
      if (puVar14 <= puVar6) goto LAB_0c3b000a;
      puVar11 = puVar11 + 2;
LAB_0c3afc6a:
      *puVar6 = 0x2c;
      puVar14 = (undefined4 *)param_1[0x16];
      param_1[0x15] = puVar11;
      if (puVar11 < puVar14) goto LAB_0c3afc7a;
    }
LAB_0c3afe40:
    puVar20 = (undefined4 *)param_1[0x14];
    iVar17 = (int)puVar11 - (int)puVar20;
    uVar15 = (iVar17 >> 2) + 1;
    if (uVar15 < 0x40000000) {
      uVar23 = (int)puVar14 - (int)puVar20 >> 2;
      if ((uint)((int)puVar14 - (int)puVar20) < 0x7ffffff9) {
        if (uVar23 * 2 < uVar15) {
          uVar23 = iVar17 + 4;
          goto LAB_0c3b06d6;
        }
        if ((uVar23 & 0x7fffffff) != 0) {
          uVar23 = uVar23 << 3;
          goto LAB_0c3b06d6;
        }
        iVar10 = 0;
        iVar26 = 0;
      }
      else {
        uVar23 = 0xfffffffc;
LAB_0c3b06d6:
        iVar10 = FUN_0c689664(uVar23);
        puVar11 = (undefined4 *)param_1[0x15];
        puVar20 = (undefined4 *)param_1[0x14];
        puVar14 = (undefined4 *)param_1[0x16];
        iVar26 = iVar10 + uVar23;
      }
      puVar4 = (undefined4 *)(iVar10 + iVar17);
      if (puVar4 != (undefined4 *)0x0) {
        uVar23 = 0x28;
      }
      if (puVar4 != (undefined4 *)0x0) {
        *(uint *)(iVar10 + iVar17) = uVar23;
      }
      puVar12 = puVar4 + 1;
      puVar6 = puVar11;
      puVar24 = puVar4;
      if (puVar11 != puVar20) {
        do {
          puVar6 = puVar6 + -1;
          puVar24[-1] = *puVar6;
          puVar24 = puVar24 + -1;
        } while (puVar6 != puVar20);
        puVar4 = (undefined4 *)
                 ((int)puVar4 + ~((int)puVar11 + (-4 - (int)puVar20) & 0xfffffffcU ^ 3));
      }
      param_1[0x14] = puVar4;
      param_1[0x15] = puVar12;
      param_1[0x16] = iVar26;
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c688864(puVar20,(int)puVar14 - (int)puVar20);
      }
LAB_0c3afc82:
      puVar20 = (undefined4 *)FUN_0c689664(0x70);
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar20,param_1);
        puVar20[0xc] = 0;
        puVar20[0xd] = 0;
        puVar20[8] = 0;
        puVar20[9] = 0;
        puVar20[10] = 0;
        puVar20[0xb] = 0;
        puVar20[0xe] = 0;
        puVar20[0xf] = 0;
        puVar20[0x12] = 0;
        puVar20[0x13] = 0;
        puVar20[0x18] = 0;
        puVar20[0x19] = 0;
        puVar20[0x1a] = 0;
        puVar20[0x1b] = 0;
        puVar20[0x14] = 0;
        puVar20[0x15] = 0;
        *puVar20 = 0x2cd13330;
        *(undefined2 *)(puVar20 + 0x10) = 0;
        *(undefined4 *)((int)puVar20 + 0x57) = 0;
      }
      piVar2 = param_1 + 0x18;
      piVar21 = (int *)*piVar2;
      piVar5 = piVar2;
      piVar22 = piVar2;
      if (piVar21 != (int *)0x0) {
        uVar15 = piVar21[4];
        do {
          piVar5 = piVar21;
          if (uVar15 < 0x2ccdb8c1) {
            if (0x2ccdb8bf < uVar15) {
              if (*piVar22 != 0) {
                piVar21 = (int *)(*piVar22 + 0x10);
                goto LAB_0c3b018a;
              }
              break;
            }
            piVar16 = (int *)piVar21[1];
            piVar22 = piVar21 + 1;
          }
          else {
            piVar16 = (int *)*piVar21;
            piVar22 = piVar21;
          }
          if (piVar16 == (int *)0x0) break;
          uVar15 = piVar16[4];
          piVar21 = piVar16;
        } while( true );
      }
      piVar16 = (int *)FUN_0c689664(0x18);
      piVar21 = piVar16 + 4;
      if (piVar21 != (int *)0x0) {
        piVar16[4] = 0x2ccdb8c0;
        piVar16[5] = 0;
      }
      piVar16[2] = (int)piVar5;
      *piVar16 = 0;
      piVar16[1] = 0;
      *piVar22 = (int)piVar16;
      iVar17 = *(int *)param_1[0x17];
      if (iVar17 != 0) {
        param_1[0x17] = iVar17;
        piVar16 = (int *)*piVar22;
      }
      piVar22 = (int *)param_1[0x18];
      bVar27 = piVar22 == piVar16;
      if (bVar27) {
        iVar17 = 1;
      }
      uVar13 = (undefined1)iVar17;
      if (!bVar27) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar13;
      if (!bVar27) {
        do {
          piVar5 = (int *)piVar16[2];
          if ((char)piVar5[3] != '\0') break;
          piVar18 = (int *)piVar5[2];
          piVar9 = (int *)*piVar18;
          if (piVar5 == piVar9) {
            piVar9 = (int *)piVar18[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar5 != piVar16) {
                piVar22 = (int *)piVar5[1];
                iVar17 = *piVar22;
                piVar5[1] = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar5;
                  piVar18 = (int *)piVar5[2];
                }
                piVar22[2] = (int)piVar18;
                piVar16 = (int *)*piVar18;
                if (piVar5 == piVar16) {
                  *piVar18 = (int)piVar22;
                }
                if (piVar5 != piVar16) {
                  piVar18[1] = (int)piVar22;
                }
                *piVar22 = (int)piVar5;
                piVar5[2] = (int)piVar22;
                piVar18 = (int *)piVar22[2];
                piVar5 = piVar22;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar10 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar17 = *(int *)(iVar10 + 4);
              *piVar18 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar18;
              }
              piVar22 = (int *)piVar18[2];
              *(int **)(iVar10 + 8) = piVar22;
              piVar5 = (int *)*piVar22;
              if (piVar5 == piVar18) {
                *piVar22 = iVar10;
              }
              if (piVar5 != piVar18) {
                piVar22[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar18;
              piVar18[2] = iVar10;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar5 == piVar16) {
              iVar17 = piVar16[1];
              *piVar5 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar5;
                piVar18 = (int *)piVar5[2];
              }
              piVar16[2] = (int)piVar18;
              piVar22 = (int *)*piVar18;
              if (piVar5 == piVar22) {
                *piVar18 = (int)piVar16;
              }
              if (piVar5 != piVar22) {
                piVar18[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar5;
              piVar5[2] = (int)piVar16;
              piVar18 = (int *)piVar16[2];
              piVar5 = piVar16;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar22 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar17 = *piVar22;
            piVar18[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar18;
            }
            puVar14 = (undefined4 *)piVar18[2];
            piVar22[2] = (int)puVar14;
            piVar5 = (int *)*puVar14;
            if (piVar5 == piVar18) {
              *puVar14 = piVar22;
            }
            if (piVar5 != piVar18) {
              puVar14[1] = piVar22;
            }
            *piVar22 = (int)piVar18;
            piVar18[2] = (int)piVar22;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar22 == piVar18;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar16 = piVar18;
        } while (piVar22 != piVar18);
      }
      param_1[0x19] = param_1[0x19] + 1;
LAB_0c3b018a:
      piVar21[1] = (int)puVar20;
      puVar20 = (undefined4 *)FUN_0c689664(0x24);
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar20,param_1);
        puVar20[8] = 0;
        *puVar20 = 0x2cd132c0;
        *(undefined1 *)(puVar20 + 6) = 0;
      }
      piVar21 = (int *)param_1[0x18];
      piVar5 = piVar2;
      piVar22 = piVar2;
      if (piVar21 != (int *)0x0) {
        uVar15 = piVar21[4];
        do {
          piVar5 = piVar21;
          if (uVar15 < 0x2cd11385) {
            if (0x2cd11383 < uVar15) {
              if (*piVar22 != 0) {
                piVar21 = (int *)(*piVar22 + 0x10);
                goto LAB_0c3b02d8;
              }
              break;
            }
            piVar16 = (int *)piVar21[1];
            piVar22 = piVar21 + 1;
          }
          else {
            piVar16 = (int *)*piVar21;
            piVar22 = piVar21;
          }
          if (piVar16 == (int *)0x0) break;
          uVar15 = piVar16[4];
          piVar21 = piVar16;
        } while( true );
      }
      piVar16 = (int *)FUN_0c689664(0x18);
      piVar21 = piVar16 + 4;
      if (piVar21 != (int *)0x0) {
        piVar16[4] = 0x2cd11384;
        piVar16[5] = 0;
      }
      piVar16[2] = (int)piVar5;
      *piVar16 = 0;
      piVar16[1] = 0;
      *piVar22 = (int)piVar16;
      iVar17 = *(int *)param_1[0x17];
      if (iVar17 != 0) {
        param_1[0x17] = iVar17;
        piVar16 = (int *)*piVar22;
      }
      piVar22 = (int *)param_1[0x18];
      bVar27 = piVar22 == piVar16;
      if (bVar27) {
        iVar17 = 1;
      }
      uVar13 = (undefined1)iVar17;
      if (!bVar27) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar13;
      if (!bVar27) {
        do {
          piVar5 = (int *)piVar16[2];
          if ((char)piVar5[3] != '\0') break;
          piVar18 = (int *)piVar5[2];
          piVar9 = (int *)*piVar18;
          if (piVar5 == piVar9) {
            piVar9 = (int *)piVar18[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar5 != piVar16) {
                piVar22 = (int *)piVar5[1];
                iVar17 = *piVar22;
                piVar5[1] = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar5;
                  piVar18 = (int *)piVar5[2];
                }
                piVar22[2] = (int)piVar18;
                piVar16 = (int *)*piVar18;
                if (piVar5 == piVar16) {
                  *piVar18 = (int)piVar22;
                }
                if (piVar5 != piVar16) {
                  piVar18[1] = (int)piVar22;
                }
                *piVar22 = (int)piVar5;
                piVar5[2] = (int)piVar22;
                piVar18 = (int *)piVar22[2];
                piVar5 = piVar22;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar10 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar17 = *(int *)(iVar10 + 4);
              *piVar18 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar18;
              }
              piVar22 = (int *)piVar18[2];
              *(int **)(iVar10 + 8) = piVar22;
              piVar5 = (int *)*piVar22;
              if (piVar5 == piVar18) {
                *piVar22 = iVar10;
              }
              if (piVar5 != piVar18) {
                piVar22[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar18;
              piVar18[2] = iVar10;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar5 == piVar16) {
              iVar17 = piVar16[1];
              *piVar5 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar5;
                piVar18 = (int *)piVar5[2];
              }
              piVar16[2] = (int)piVar18;
              piVar22 = (int *)*piVar18;
              if (piVar5 == piVar22) {
                *piVar18 = (int)piVar16;
              }
              if (piVar5 != piVar22) {
                piVar18[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar5;
              piVar5[2] = (int)piVar16;
              piVar18 = (int *)piVar16[2];
              piVar5 = piVar16;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar22 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar17 = *piVar22;
            piVar18[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar18;
            }
            puVar14 = (undefined4 *)piVar18[2];
            piVar22[2] = (int)puVar14;
            piVar5 = (int *)*puVar14;
            if (piVar5 == piVar18) {
              *puVar14 = piVar22;
            }
            if (piVar5 != piVar18) {
              puVar14[1] = piVar22;
            }
            *piVar22 = (int)piVar18;
            piVar18[2] = (int)piVar22;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar22 == piVar18;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar16 = piVar18;
        } while (piVar22 != piVar18);
      }
      param_1[0x19] = param_1[0x19] + 1;
LAB_0c3b02d8:
      piVar21[1] = (int)puVar20;
      puVar20 = (undefined4 *)FUN_0c689664(0x44);
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar20,param_1);
        puVar20[0xb] = 0;
        puVar20[0xd] = 0;
        puVar20[0x10] = 0;
        puVar20[0xe] = 0;
        puVar20[0xf] = 0x7fffffff;
        *puVar20 = 0x2cd13448;
        *(undefined1 *)(puVar20 + 8) = 3;
        puVar20[9] = 0;
        *(undefined2 *)(puVar20 + 10) = 0;
        puVar20[0xc] = 0;
      }
      piVar21 = (int *)param_1[0x18];
      piVar5 = piVar2;
      piVar22 = piVar2;
      if (piVar21 != (int *)0x0) {
        uVar15 = piVar21[4];
        do {
          piVar5 = piVar21;
          if (uVar15 < 0x2cd113a5) {
            if (0x2cd113a3 < uVar15) {
              if (*piVar22 != 0) {
                piVar21 = (int *)(*piVar22 + 0x10);
                goto LAB_0c3b0434;
              }
              break;
            }
            piVar16 = (int *)piVar21[1];
            piVar22 = piVar21 + 1;
          }
          else {
            piVar16 = (int *)*piVar21;
            piVar22 = piVar21;
          }
          if (piVar16 == (int *)0x0) break;
          uVar15 = piVar16[4];
          piVar21 = piVar16;
        } while( true );
      }
      piVar16 = (int *)FUN_0c689664(0x18);
      piVar21 = piVar16 + 4;
      if (piVar21 != (int *)0x0) {
        piVar16[4] = 0x2cd113a4;
        piVar16[5] = 0;
      }
      piVar16[2] = (int)piVar5;
      *piVar16 = 0;
      piVar16[1] = 0;
      *piVar22 = (int)piVar16;
      iVar17 = *(int *)param_1[0x17];
      if (iVar17 != 0) {
        param_1[0x17] = iVar17;
        piVar16 = (int *)*piVar22;
      }
      piVar22 = (int *)param_1[0x18];
      bVar27 = piVar22 == piVar16;
      if (bVar27) {
        iVar17 = 1;
      }
      uVar13 = (undefined1)iVar17;
      if (!bVar27) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar13;
      if (!bVar27) {
        do {
          piVar5 = (int *)piVar16[2];
          if ((char)piVar5[3] != '\0') break;
          piVar18 = (int *)piVar5[2];
          piVar9 = (int *)*piVar18;
          if (piVar5 == piVar9) {
            piVar9 = (int *)piVar18[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar5 != piVar16) {
                piVar22 = (int *)piVar5[1];
                iVar17 = *piVar22;
                piVar5[1] = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar5;
                  piVar18 = (int *)piVar5[2];
                }
                piVar22[2] = (int)piVar18;
                piVar16 = (int *)*piVar18;
                if (piVar5 == piVar16) {
                  *piVar18 = (int)piVar22;
                }
                if (piVar5 != piVar16) {
                  piVar18[1] = (int)piVar22;
                }
                *piVar22 = (int)piVar5;
                piVar5[2] = (int)piVar22;
                piVar18 = (int *)piVar22[2];
                piVar5 = piVar22;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar10 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar17 = *(int *)(iVar10 + 4);
              *piVar18 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar18;
              }
              piVar22 = (int *)piVar18[2];
              *(int **)(iVar10 + 8) = piVar22;
              piVar5 = (int *)*piVar22;
              if (piVar5 == piVar18) {
                *piVar22 = iVar10;
              }
              if (piVar5 != piVar18) {
                piVar22[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar18;
              piVar18[2] = iVar10;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar5 == piVar16) {
              iVar17 = piVar16[1];
              *piVar5 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar5;
                piVar18 = (int *)piVar5[2];
              }
              piVar16[2] = (int)piVar18;
              piVar22 = (int *)*piVar18;
              if (piVar5 == piVar22) {
                *piVar18 = (int)piVar16;
              }
              if (piVar5 != piVar22) {
                piVar18[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar5;
              piVar5[2] = (int)piVar16;
              piVar18 = (int *)piVar16[2];
              piVar5 = piVar16;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar22 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar17 = *piVar22;
            piVar18[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar18;
            }
            puVar14 = (undefined4 *)piVar18[2];
            piVar22[2] = (int)puVar14;
            piVar5 = (int *)*puVar14;
            if (piVar5 == piVar18) {
              *puVar14 = piVar22;
            }
            if (piVar5 != piVar18) {
              puVar14[1] = piVar22;
            }
            *piVar22 = (int)piVar18;
            piVar18[2] = (int)piVar22;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar22 == piVar18;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar16 = piVar18;
        } while (piVar22 != piVar18);
      }
      param_1[0x19] = param_1[0x19] + 1;
LAB_0c3b0434:
      piVar21[1] = (int)puVar20;
      puVar20 = (undefined4 *)FUN_0c689664(0x2c);
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar20,param_1);
        puVar20[9] = 0;
        *puVar20 = 0x2cd134f0;
        puVar20[10] = 0;
        *(undefined1 *)(puVar20 + 8) = 1;
        *(undefined1 *)(puVar20 + 6) = 0;
      }
      piVar21 = (int *)param_1[0x18];
      piVar5 = piVar2;
      piVar22 = piVar2;
      if (piVar21 != (int *)0x0) {
        uVar15 = piVar21[4];
        do {
          piVar5 = piVar21;
          if (uVar15 < 0x2cd4644d) {
            if (0x2cd4644b < uVar15) {
              if (*piVar22 != 0) {
                piVar21 = (int *)(*piVar22 + 0x10);
                goto LAB_0c3b058c;
              }
              break;
            }
            piVar16 = (int *)piVar21[1];
            piVar22 = piVar21 + 1;
          }
          else {
            piVar16 = (int *)*piVar21;
            piVar22 = piVar21;
          }
          if (piVar16 == (int *)0x0) break;
          uVar15 = piVar16[4];
          piVar21 = piVar16;
        } while( true );
      }
      piVar16 = (int *)FUN_0c689664(0x18);
      piVar21 = piVar16 + 4;
      if (piVar21 != (int *)0x0) {
        piVar16[4] = 0x2cd4644c;
        piVar16[5] = 0;
      }
      piVar16[2] = (int)piVar5;
      *piVar16 = 0;
      piVar16[1] = 0;
      *piVar22 = (int)piVar16;
      iVar17 = *(int *)param_1[0x17];
      if (iVar17 != 0) {
        param_1[0x17] = iVar17;
        piVar16 = (int *)*piVar22;
      }
      piVar22 = (int *)param_1[0x18];
      bVar27 = piVar22 == piVar16;
      if (bVar27) {
        iVar17 = 1;
      }
      uVar13 = (undefined1)iVar17;
      if (!bVar27) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar13;
      if (!bVar27) {
        do {
          piVar5 = (int *)piVar16[2];
          if ((char)piVar5[3] != '\0') break;
          piVar18 = (int *)piVar5[2];
          piVar9 = (int *)*piVar18;
          if (piVar5 == piVar9) {
            piVar9 = (int *)piVar18[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar5 != piVar16) {
                piVar22 = (int *)piVar5[1];
                iVar17 = *piVar22;
                piVar5[1] = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar5;
                  piVar18 = (int *)piVar5[2];
                }
                piVar22[2] = (int)piVar18;
                piVar16 = (int *)*piVar18;
                if (piVar5 == piVar16) {
                  *piVar18 = (int)piVar22;
                }
                if (piVar5 != piVar16) {
                  piVar18[1] = (int)piVar22;
                }
                *piVar22 = (int)piVar5;
                piVar5[2] = (int)piVar22;
                piVar18 = (int *)piVar22[2];
                piVar5 = piVar22;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar10 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar17 = *(int *)(iVar10 + 4);
              *piVar18 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar18;
              }
              piVar22 = (int *)piVar18[2];
              *(int **)(iVar10 + 8) = piVar22;
              piVar5 = (int *)*piVar22;
              if (piVar5 == piVar18) {
                *piVar22 = iVar10;
              }
              if (piVar5 != piVar18) {
                piVar22[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar18;
              piVar18[2] = iVar10;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar5 == piVar16) {
              iVar17 = piVar16[1];
              *piVar5 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar5;
                piVar18 = (int *)piVar5[2];
              }
              piVar16[2] = (int)piVar18;
              piVar22 = (int *)*piVar18;
              if (piVar5 == piVar22) {
                *piVar18 = (int)piVar16;
              }
              if (piVar5 != piVar22) {
                piVar18[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar5;
              piVar5[2] = (int)piVar16;
              piVar18 = (int *)piVar16[2];
              piVar5 = piVar16;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            piVar22 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar17 = *piVar22;
            piVar18[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar18;
            }
            puVar14 = (undefined4 *)piVar18[2];
            piVar22[2] = (int)puVar14;
            piVar5 = (int *)*puVar14;
            if (piVar5 == piVar18) {
              *puVar14 = piVar22;
            }
            if (piVar5 != piVar18) {
              puVar14[1] = piVar22;
            }
            *piVar22 = (int)piVar18;
            piVar18[2] = (int)piVar22;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar22 == piVar18;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar16 = piVar18;
        } while (piVar22 != piVar18);
      }
      param_1[0x19] = param_1[0x19] + 1;
LAB_0c3b058c:
      piVar21[1] = (int)puVar20;
      puVar20 = (undefined4 *)FUN_0c689664(0x20);
      if (puVar20 != (undefined4 *)0x0) {
        FUN_0c3a8454(puVar20,param_1);
        *(undefined1 *)(puVar20 + 6) = 0;
        *puVar20 = 0x2cd13250;
      }
      piVar21 = (int *)param_1[0x18];
      piVar22 = piVar2;
      if (piVar21 != (int *)0x0) {
        uVar15 = piVar21[4];
        piVar2 = piVar21;
        do {
          if (uVar15 < 0x2cd112f5) {
            if (0x2cd112f3 < uVar15) {
              if (*piVar22 != 0) {
                *(undefined4 **)(*piVar22 + 0x14) = puVar20;
                return param_1;
              }
              break;
            }
            piVar21 = (int *)piVar2[1];
            piVar22 = piVar2 + 1;
          }
          else {
            piVar21 = (int *)*piVar2;
            piVar22 = piVar2;
          }
          if (piVar21 == (int *)0x0) break;
          uVar15 = piVar21[4];
          piVar2 = piVar21;
        } while( true );
      }
      piVar21 = (int *)FUN_0c689664(0x18);
      if (piVar21 != (int *)0xfffffff0) {
        piVar21[4] = 0x2cd112f4;
        piVar21[5] = 0;
      }
      piVar21[2] = (int)piVar2;
      *piVar21 = 0;
      piVar21[1] = 0;
      *piVar22 = (int)piVar21;
      iVar17 = *(int *)param_1[0x17];
      piVar2 = piVar21;
      if (iVar17 != 0) {
        param_1[0x17] = iVar17;
        piVar2 = (int *)*piVar22;
      }
      piVar22 = (int *)param_1[0x18];
      bVar27 = piVar22 == piVar2;
      if (bVar27) {
        iVar17 = 1;
      }
      uVar13 = (undefined1)iVar17;
      if (!bVar27) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar2 + 3) = uVar13;
      if (!bVar27) {
        do {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[3] != '\0') break;
          piVar9 = (int *)piVar5[2];
          piVar16 = (int *)*piVar9;
          if (piVar5 == piVar16) {
            iVar17 = piVar9[1];
            if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
              if (piVar2 != (int *)*piVar5) {
                piVar2 = (int *)piVar5[1];
                iVar17 = *piVar2;
                piVar5[1] = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar5;
                  piVar9 = (int *)piVar5[2];
                }
                piVar2[2] = (int)piVar9;
                piVar22 = (int *)*piVar9;
                if (piVar5 == piVar22) {
                  *piVar9 = (int)piVar2;
                }
                if (piVar5 != piVar22) {
                  piVar9[1] = (int)piVar2;
                }
                *piVar2 = (int)piVar5;
                piVar5[2] = (int)piVar2;
                piVar9 = (int *)piVar2[2];
                piVar5 = piVar2;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              iVar10 = *piVar9;
              *(undefined1 *)(piVar9 + 3) = 0;
              iVar17 = *(int *)(iVar10 + 4);
              *piVar9 = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
              }
              piVar22 = (int *)piVar9[2];
              *(int **)(iVar10 + 8) = piVar22;
              piVar2 = (int *)*piVar22;
              if (piVar2 == piVar9) {
                *piVar22 = iVar10;
              }
              if (piVar2 != piVar9) {
                piVar22[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar9;
              piVar9[2] = iVar10;
              break;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(bool *)(piVar9 + 3) = piVar22 == piVar9;
            *(undefined1 *)(iVar17 + 0xc) = 1;
          }
          else {
            if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
              piVar22 = (int *)*piVar5;
              if (piVar2 == piVar22) {
                iVar17 = piVar22[1];
                *piVar5 = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar5;
                  piVar9 = (int *)piVar5[2];
                }
                piVar22[2] = (int)piVar9;
                piVar2 = (int *)*piVar9;
                if (piVar5 == piVar2) {
                  *piVar9 = (int)piVar22;
                }
                if (piVar5 != piVar2) {
                  piVar9[1] = (int)piVar22;
                }
                piVar22[1] = (int)piVar5;
                piVar5[2] = (int)piVar22;
                piVar9 = (int *)piVar22[2];
                piVar5 = piVar22;
              }
              *(undefined1 *)(piVar5 + 3) = 1;
              piVar2 = (int *)piVar9[1];
              *(undefined1 *)(piVar9 + 3) = 0;
              iVar17 = *piVar2;
              piVar9[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar9;
              }
              puVar14 = (undefined4 *)piVar9[2];
              piVar2[2] = (int)puVar14;
              piVar22 = (int *)*puVar14;
              if (piVar22 == piVar9) {
                *puVar14 = piVar2;
              }
              if (piVar22 != piVar9) {
                puVar14[1] = piVar2;
              }
              *piVar2 = (int)piVar9;
              piVar9[2] = (int)piVar2;
              break;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(bool *)(piVar9 + 3) = piVar22 == piVar9;
            *(undefined1 *)(piVar16 + 3) = 1;
          }
          piVar2 = piVar9;
        } while (piVar22 != piVar9);
      }
      param_1[0x19] = param_1[0x19] + 1;
      piVar21[5] = (int)puVar20;
      return param_1;
    }
  }
LAB_0c3b09c4:
  uVar28 = heapcheck();
  iVar17 = (int)((ulonglong)uVar28 >> 0x20);
  puVar20 = (undefined4 *)uVar28;
  FUN_0c3a40a8();
  puVar11 = (undefined4 *)puVar20[0x15];
  puVar14 = (undefined4 *)puVar20[0x16];
  *puVar20 = 0x2cd13680;
  if (puVar11 < puVar14) {
    puVar25 = puVar11 + 1;
    puVar6 = puVar14;
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = 1;
      puVar6 = (undefined4 *)puVar20[0x16];
    }
    puVar20[0x15] = puVar25;
    if (puVar6 <= puVar25) goto LAB_0c3b0d44;
    puVar11 = puVar11 + 2;
LAB_0c3b0a04:
    *puVar25 = 7;
    puVar6 = (undefined4 *)puVar20[0x16];
LAB_0c3b0a0c:
    puVar20[0x15] = puVar11;
    puVar4 = puVar6;
    if (puVar6 <= puVar11) goto LAB_0c3b0c9a;
LAB_0c3b0a14:
    puVar24 = puVar11 + 1;
LAB_0c3b0a18:
    *puVar11 = 0x1f;
    puVar14 = (undefined4 *)puVar20[0x16];
LAB_0c3b0a1e:
    puVar20[0x15] = puVar24;
    if (puVar24 < puVar14) {
LAB_0c3b0a28:
      puVar12 = puVar24 + 1;
LAB_0c3b0a2c:
      *puVar24 = 0x2c;
      puVar11 = (undefined4 *)puVar20[0x16];
      goto LAB_0c3b0a36;
    }
LAB_0c3b0bf2:
    puVar4 = (undefined4 *)puVar20[0x14];
    iVar10 = (int)puVar24 - (int)puVar4;
    uVar15 = (iVar10 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3b1980;
    uVar23 = (int)puVar14 - (int)puVar4 >> 2;
    if ((uint)((int)puVar14 - (int)puVar4) < 0x7ffffff9) {
      if (uVar23 * 2 < uVar15) {
        iVar26 = iVar10 + 4;
        goto LAB_0c3b1622;
      }
      if ((uVar23 & 0x7fffffff) != 0) {
        iVar26 = uVar23 << 3;
        goto LAB_0c3b1622;
      }
      iVar3 = 0;
      puVar11 = (undefined4 *)0x0;
    }
    else {
      iVar26 = -4;
LAB_0c3b1622:
      iVar3 = FUN_0c689664(iVar26);
      puVar24 = (undefined4 *)puVar20[0x15];
      puVar4 = (undefined4 *)puVar20[0x14];
      puVar14 = (undefined4 *)puVar20[0x16];
      puVar11 = (undefined4 *)(iVar3 + iVar26);
    }
    puVar6 = (undefined4 *)(iVar3 + iVar10);
    if (puVar6 != (undefined4 *)0x0) {
      uVar23 = 0x2c;
    }
    if (puVar6 != (undefined4 *)0x0) {
      *(uint *)(iVar3 + iVar10) = uVar23;
    }
    puVar12 = puVar6 + 1;
    puVar25 = puVar6;
    puVar8 = puVar24;
    if (puVar24 != puVar4) {
      do {
        puVar19 = puVar8;
        puVar8 = puVar19 + -1;
        puVar25[-1] = *puVar8;
        puVar25 = puVar25 + -1;
      } while (puVar4 != puVar8);
      puVar25 = (undefined4 *)(~((int)puVar24 - (int)puVar19 & 0xfffffffcU ^ 3) + (int)puVar6);
    }
    puVar20[0x14] = puVar25;
    puVar20[0x15] = puVar12;
    puVar20[0x16] = puVar11;
    if (puVar4 == (undefined4 *)0x0) {
      if (puVar11 <= puVar12) goto LAB_0c3b0b5a;
      puVar6 = puVar6 + 2;
      goto LAB_0c3b0a40;
    }
    FUN_0c688864(puVar4,(int)puVar14 - (int)puVar4);
    puVar12 = (undefined4 *)puVar20[0x15];
    puVar11 = (undefined4 *)puVar20[0x16];
    if (puVar11 <= puVar12) goto LAB_0c3b0b5a;
    puVar6 = (undefined4 *)0x4;
    if (puVar12 != (undefined4 *)0x0) goto LAB_0c3b0a3e;
LAB_0c3b0a48:
    puVar20[0x15] = puVar6;
    puVar4 = puVar11;
    if (puVar11 <= puVar6) {
LAB_0c3b0ada:
      puVar14 = (undefined4 *)puVar20[0x14];
      iVar10 = (int)puVar6 - (int)puVar14;
      uVar15 = (iVar10 >> 2) + 1;
      if (0x3fffffff < uVar15) {
LAB_0c3b1980:
        puVar20 = (undefined4 *)heapcheck();
        return puVar20;
      }
      uVar23 = (int)puVar4 - (int)puVar14 >> 2;
      if ((uint)((int)puVar4 - (int)puVar14) < 0x7ffffff9) {
        if (uVar23 * 2 < uVar15) {
          iVar26 = iVar10 + 4;
          goto LAB_0c3b1650;
        }
        if ((uVar23 & 0x7fffffff) != 0) {
          iVar26 = uVar23 << 3;
          goto LAB_0c3b1650;
        }
        iVar3 = 0;
        iVar26 = 0;
      }
      else {
        iVar26 = -4;
LAB_0c3b1650:
        iVar3 = FUN_0c689664(iVar26);
        puVar6 = (undefined4 *)puVar20[0x15];
        puVar14 = (undefined4 *)puVar20[0x14];
        puVar4 = (undefined4 *)puVar20[0x16];
        iVar26 = iVar3 + iVar26;
      }
      puVar11 = (undefined4 *)(iVar3 + iVar10);
      if (puVar11 != (undefined4 *)0x0) {
        uVar23 = 0x28;
      }
      if (puVar11 != (undefined4 *)0x0) {
        *(uint *)(iVar3 + iVar10) = uVar23;
      }
      puVar8 = puVar11 + 1;
      puVar12 = puVar11;
      puVar24 = puVar6;
      if (puVar6 != puVar14) {
        do {
          puVar24 = puVar24 + -1;
          puVar12[-1] = *puVar24;
          puVar12 = puVar12 + -1;
        } while (puVar24 != puVar14);
        puVar11 = (undefined4 *)
                  ((int)puVar11 + ~((int)puVar6 + (-4 - (int)puVar14) & 0xfffffffcU ^ 3));
      }
      puVar20[0x14] = puVar11;
      puVar20[0x15] = puVar8;
      puVar20[0x16] = iVar26;
      if (puVar14 != (undefined4 *)0x0) {
        FUN_0c688864(puVar14,(int)puVar4 - (int)puVar14);
      }
      goto LAB_0c3b0a56;
    }
LAB_0c3b0a4e:
    puVar24 = puVar6 + 1;
LAB_0c3b0a50:
    *puVar6 = 0x28;
  }
  else {
    puVar4 = (undefined4 *)puVar20[0x14];
    iVar10 = (int)puVar11 - (int)puVar4;
    uVar15 = (iVar10 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3b1980;
    uVar23 = (int)puVar14 - (int)puVar4 >> 2;
    if ((uint)((int)puVar14 - (int)puVar4) < 0x7ffffff9) {
      if (uVar23 * 2 < uVar15) {
        iVar26 = iVar10 + 4;
        goto LAB_0c3b15da;
      }
      if ((uVar23 & 0x7fffffff) != 0) {
        iVar26 = uVar23 << 3;
        goto LAB_0c3b15da;
      }
      iVar3 = 0;
      puVar6 = (undefined4 *)0x0;
    }
    else {
      iVar26 = -4;
LAB_0c3b15da:
      iVar3 = FUN_0c689664(iVar26);
      puVar11 = (undefined4 *)puVar20[0x15];
      puVar4 = (undefined4 *)puVar20[0x14];
      puVar14 = (undefined4 *)puVar20[0x16];
      puVar6 = (undefined4 *)(iVar26 + iVar3);
    }
    puVar24 = (undefined4 *)(iVar3 + iVar10);
    if (puVar24 != (undefined4 *)0x0) {
      uVar23 = 1;
    }
    if (puVar24 != (undefined4 *)0x0) {
      *(uint *)(iVar3 + iVar10) = uVar23;
    }
    puVar25 = puVar24 + 1;
    puVar8 = puVar24;
    puVar12 = puVar11;
    if (puVar11 != puVar4) {
      do {
        puVar19 = puVar12;
        puVar12 = puVar19 + -1;
        puVar8[-1] = *puVar12;
        puVar8 = puVar8 + -1;
      } while (puVar4 != puVar12);
      puVar8 = (undefined4 *)(~((int)puVar11 - (int)puVar19 & 0xfffffffcU ^ 3) + (int)puVar24);
    }
    puVar20[0x14] = puVar8;
    puVar20[0x15] = puVar25;
    puVar20[0x16] = puVar6;
    if (puVar4 == (undefined4 *)0x0) {
      if (puVar25 < puVar6) {
        puVar11 = puVar24 + 2;
        goto LAB_0c3b0a04;
      }
    }
    else {
      FUN_0c688864(puVar4,(int)puVar14 - (int)puVar4);
      puVar25 = (undefined4 *)puVar20[0x15];
      puVar6 = (undefined4 *)puVar20[0x16];
      if (puVar25 < puVar6) {
        puVar11 = (undefined4 *)0x4;
        if (puVar25 != (undefined4 *)0x0) {
          puVar11 = puVar25 + 1;
          goto LAB_0c3b0a04;
        }
        goto LAB_0c3b0a0c;
      }
    }
LAB_0c3b0d44:
    puVar14 = (undefined4 *)puVar20[0x14];
    iVar10 = (int)puVar25 - (int)puVar14;
    uVar15 = (iVar10 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3b1980;
    uVar23 = (int)puVar6 - (int)puVar14 >> 2;
    if ((uint)((int)puVar6 - (int)puVar14) < 0x7ffffff9) {
      if (uVar23 * 2 < uVar15) {
        uVar23 = iVar10 + 4;
        goto LAB_0c3b15f0;
      }
      if ((uVar23 & 0x7fffffff) != 0) {
        uVar23 = uVar23 << 3;
        goto LAB_0c3b15f0;
      }
      puVar4 = (undefined4 *)0x0;
      iVar26 = 0;
    }
    else {
      uVar23 = 0xfffffffc;
LAB_0c3b15f0:
      iVar26 = FUN_0c689664(uVar23);
      puVar25 = (undefined4 *)puVar20[0x15];
      puVar14 = (undefined4 *)puVar20[0x14];
      puVar6 = (undefined4 *)puVar20[0x16];
      puVar4 = (undefined4 *)(iVar26 + uVar23);
    }
    puVar24 = (undefined4 *)(iVar26 + iVar10);
    if (puVar24 != (undefined4 *)0x0) {
      uVar23 = 7;
    }
    if (puVar24 != (undefined4 *)0x0) {
      *(uint *)(iVar26 + iVar10) = uVar23;
    }
    puVar11 = puVar24 + 1;
    puVar8 = puVar24;
    puVar12 = puVar25;
    if (puVar25 != puVar14) {
      do {
        puVar19 = puVar12;
        puVar12 = puVar19 + -1;
        puVar8[-1] = *puVar12;
        puVar8 = puVar8 + -1;
      } while (puVar14 != puVar12);
      puVar8 = (undefined4 *)(~((int)puVar25 - (int)puVar19 & 0xfffffffcU ^ 3) + (int)puVar24);
    }
    puVar20[0x14] = puVar8;
    puVar20[0x15] = puVar11;
    puVar20[0x16] = puVar4;
    if (puVar14 == (undefined4 *)0x0) {
      if (puVar4 <= puVar11) goto LAB_0c3b0c9a;
      puVar24 = puVar24 + 2;
      goto LAB_0c3b0a18;
    }
    FUN_0c688864(puVar14,(int)puVar6 - (int)puVar14);
    puVar11 = (undefined4 *)puVar20[0x15];
    puVar14 = (undefined4 *)puVar20[0x16];
    puVar4 = puVar14;
    if (puVar11 < puVar14) {
      puVar24 = (undefined4 *)0x4;
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c3b0a14;
      goto LAB_0c3b0a1e;
    }
LAB_0c3b0c9a:
    puVar6 = (undefined4 *)puVar20[0x14];
    iVar10 = (int)puVar11 - (int)puVar6;
    uVar15 = (iVar10 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3b1980;
    uVar23 = (int)puVar4 - (int)puVar6 >> 2;
    if ((uint)((int)puVar4 - (int)puVar6) < 0x7ffffff9) {
      if (uVar23 * 2 < uVar15) {
        iVar26 = iVar10 + 4;
        goto LAB_0c3b0cca;
      }
      if ((uVar23 & 0x7fffffff) != 0) {
        iVar26 = uVar23 << 3;
        goto LAB_0c3b0cca;
      }
      puVar14 = (undefined4 *)0x0;
      iVar3 = 0;
    }
    else {
      iVar26 = -4;
LAB_0c3b0cca:
      iVar3 = FUN_0c689664(iVar26);
      puVar11 = (undefined4 *)puVar20[0x15];
      puVar6 = (undefined4 *)puVar20[0x14];
      puVar4 = (undefined4 *)puVar20[0x16];
      puVar14 = (undefined4 *)(iVar3 + iVar26);
    }
    puVar12 = (undefined4 *)(iVar3 + iVar10);
    if (puVar12 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar3 + iVar10) = 0x1f;
    }
    puVar24 = puVar12 + 1;
    puVar25 = puVar12;
    puVar8 = puVar11;
    if (puVar11 != puVar6) {
      do {
        puVar19 = puVar8;
        puVar8 = puVar19 + -1;
        puVar25[-1] = *puVar8;
        puVar25 = puVar25 + -1;
      } while (puVar6 != puVar8);
      puVar25 = (undefined4 *)(~((int)puVar11 - (int)puVar19 & 0xfffffffcU ^ 3) + (int)puVar12);
    }
    puVar20[0x14] = puVar25;
    puVar20[0x15] = puVar24;
    puVar20[0x16] = puVar14;
    if (puVar6 == (undefined4 *)0x0) {
      if (puVar14 <= puVar24) goto LAB_0c3b0bf2;
      puVar12 = puVar12 + 2;
      goto LAB_0c3b0a2c;
    }
    FUN_0c688864(puVar6,(int)puVar4 - (int)puVar6);
    puVar24 = (undefined4 *)puVar20[0x15];
    puVar14 = (undefined4 *)puVar20[0x16];
    if (puVar14 <= puVar24) goto LAB_0c3b0bf2;
    puVar12 = (undefined4 *)0x4;
    puVar11 = puVar14;
    if (puVar24 != (undefined4 *)0x0) goto LAB_0c3b0a28;
LAB_0c3b0a36:
    puVar20[0x15] = puVar12;
    if (puVar12 < puVar11) {
LAB_0c3b0a3e:
      puVar6 = puVar12 + 1;
LAB_0c3b0a40:
      *puVar12 = 0x1c;
      puVar11 = (undefined4 *)puVar20[0x16];
      goto LAB_0c3b0a48;
    }
LAB_0c3b0b5a:
    puVar14 = (undefined4 *)puVar20[0x14];
    iVar10 = (int)puVar12 - (int)puVar14;
    uVar15 = (iVar10 >> 2) + 1;
    if (0x3fffffff < uVar15) goto LAB_0c3b1980;
    uVar23 = (int)puVar11 - (int)puVar14 >> 2;
    if ((uint)((int)puVar11 - (int)puVar14) < 0x7ffffff9) {
      if (uVar23 * 2 < uVar15) {
        iVar26 = iVar10 + 4;
        goto LAB_0c3b1608;
      }
      if ((uVar23 & 0x7fffffff) != 0) {
        iVar26 = uVar23 << 3;
        goto LAB_0c3b1608;
      }
      lVar29 = (ulonglong)uVar23 << 0x20;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      iVar26 = -4;
LAB_0c3b1608:
      lVar29 = FUN_0c689664(iVar26);
      puVar12 = (undefined4 *)puVar20[0x15];
      puVar14 = (undefined4 *)puVar20[0x14];
      puVar11 = (undefined4 *)puVar20[0x16];
      puVar4 = (undefined4 *)((int)lVar29 + iVar26);
    }
    uVar7 = (undefined4)((ulonglong)lVar29 >> 0x20);
    puVar24 = (undefined4 *)((int)lVar29 + iVar10);
    if (puVar24 != (undefined4 *)0x0) {
      uVar7 = 0x1c;
    }
    if (puVar24 != (undefined4 *)0x0) {
      *(undefined4 *)((int)lVar29 + iVar10) = uVar7;
    }
    puVar6 = puVar24 + 1;
    puVar25 = puVar24;
    puVar8 = puVar12;
    if (puVar12 != puVar14) {
      do {
        puVar8 = puVar8 + -1;
        puVar25[-1] = *puVar8;
        puVar25 = puVar25 + -1;
      } while (puVar8 != puVar14);
      puVar25 = (undefined4 *)
                (~((int)puVar12 + (-4 - (int)puVar14) & 0xfffffffcU ^ 3) + (int)puVar24);
    }
    puVar20[0x14] = puVar25;
    puVar20[0x15] = puVar6;
    puVar20[0x16] = puVar4;
    if (puVar14 == (undefined4 *)0x0) {
      if (puVar4 <= puVar6) goto LAB_0c3b0ada;
      puVar24 = puVar24 + 2;
      goto LAB_0c3b0a50;
    }
    FUN_0c688864(puVar14,(int)puVar11 - (int)puVar14);
    puVar6 = (undefined4 *)puVar20[0x15];
    puVar4 = (undefined4 *)puVar20[0x16];
    if (puVar4 <= puVar6) goto LAB_0c3b0ada;
    puVar24 = (undefined4 *)0x4;
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c3b0a4e;
  }
  puVar20[0x15] = puVar24;
LAB_0c3b0a56:
  puVar14 = (undefined4 *)FUN_0c689664(0x70);
  if (puVar14 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar14,puVar20);
    puVar14[0xc] = 0;
    puVar14[0xd] = 0;
    puVar14[9] = 0;
    puVar14[10] = 0;
    puVar14[0xe] = 0;
    puVar14[0xf] = 0;
    puVar14[0x12] = 0;
    puVar14[0x13] = 0;
    puVar14[0x18] = 0;
    puVar14[0x19] = 0;
    puVar14[0x1a] = 0;
    puVar14[0x1b] = 0;
    puVar14[0x14] = 0;
    puVar14[0x15] = 0;
    *puVar14 = 0x2cd13330;
    puVar14[8] = 0;
    puVar14[0xb] = 0;
    *(undefined2 *)(puVar14 + 0x10) = 0;
    *(undefined4 *)((int)puVar14 + 0x57) = 0;
  }
  piVar2 = puVar20 + 0x18;
  piVar21 = (int *)*piVar2;
  piVar5 = piVar2;
  piVar22 = piVar2;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    do {
      piVar5 = piVar21;
      if (uVar15 < 0x2ccdb8c1) {
        if (0x2ccdb8bf < uVar15) {
          if (*piVar22 != 0) {
            piVar21 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3b0f64;
          }
          break;
        }
        piVar16 = (int *)piVar21[1];
        piVar22 = piVar21 + 1;
      }
      else {
        piVar16 = (int *)*piVar21;
        piVar22 = piVar21;
      }
      if (piVar16 == (int *)0x0) break;
      uVar15 = piVar16[4];
      piVar21 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar16 + 4;
  if (piVar21 != (int *)0x0) {
    piVar16[4] = 0x2ccdb8c0;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar5;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar22 = (int)piVar16;
  iVar10 = *(int *)puVar20[0x17];
  if (iVar10 != 0) {
    puVar20[0x17] = iVar10;
    piVar16 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar20[0x18];
  bVar27 = piVar22 == piVar16;
  if (bVar27) {
    iVar10 = 1;
  }
  uVar13 = (undefined1)iVar10;
  if (!bVar27) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar13;
  if (!bVar27) {
    do {
      piVar5 = (int *)piVar16[2];
      if ((char)piVar5[3] != '\0') break;
      piVar18 = (int *)piVar5[2];
      piVar9 = (int *)*piVar18;
      if (piVar5 == piVar9) {
        piVar9 = (int *)piVar18[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar5 != piVar16) {
            piVar22 = (int *)piVar5[1];
            iVar10 = *piVar22;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar18 = (int *)piVar5[2];
            }
            piVar22[2] = (int)piVar18;
            piVar16 = (int *)*piVar18;
            if (piVar5 == piVar16) {
              *piVar18 = (int)piVar22;
            }
            if (piVar5 != piVar16) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar5;
            piVar5[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar5 = piVar22;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar10 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar26 = *(int *)(iVar10 + 4);
          *piVar18 = iVar26;
          if (iVar26 != 0) {
            *(int **)(iVar26 + 8) = piVar18;
          }
          piVar5 = (int *)piVar18[2];
          *(int **)(iVar10 + 8) = piVar5;
          piVar22 = (int *)*piVar5;
          if (piVar22 == piVar18) {
            *piVar5 = iVar10;
          }
          if (piVar22 != piVar18) {
            piVar5[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar18;
          piVar18[2] = iVar10;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar5 == piVar16) {
          iVar10 = piVar16[1];
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
            piVar18 = (int *)piVar5[2];
          }
          piVar16[2] = (int)piVar18;
          piVar22 = (int *)*piVar18;
          if (piVar5 == piVar22) {
            *piVar18 = (int)piVar16;
          }
          if (piVar5 != piVar22) {
            piVar18[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar5;
          piVar5[2] = (int)piVar16;
          piVar18 = (int *)piVar16[2];
          piVar5 = piVar16;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar10 = *piVar22;
        piVar18[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar18;
        }
        puVar11 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar11;
        piVar5 = (int *)*puVar11;
        if (piVar5 == piVar18) {
          *puVar11 = piVar22;
        }
        if (piVar5 != piVar18) {
          puVar11[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar22 == piVar18;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar16 = piVar18;
    } while (piVar22 != piVar18);
  }
  puVar20[0x19] = puVar20[0x19] + 1;
LAB_0c3b0f64:
  piVar21[1] = (int)puVar14;
  puVar14 = (undefined4 *)FUN_0c689664(0x54);
  if (puVar14 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar14,puVar20);
    puVar14[9] = 0;
    puVar14[0xf] = 0;
    puVar14[10] = 0;
    puVar14[0xb] = 0;
    puVar14[0xc] = 0;
    puVar14[0xd] = 0;
    puVar14[0x10] = 0;
    puVar14[0x11] = 0;
    puVar14[0x13] = 0;
    puVar14[0x14] = 0;
    *puVar14 = 0x2cd13288;
    puVar14[8] = 0;
    puVar14[0xe] = 0;
    puVar14[0x12] = 0x7fffffff;
  }
  piVar21 = (int *)puVar20[0x18];
  piVar5 = piVar2;
  piVar22 = piVar2;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    do {
      piVar5 = piVar21;
      if (uVar15 < 0x2cd1137d) {
        if (0x2cd1137b < uVar15) {
          if (*piVar22 != 0) {
            piVar21 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3b10d4;
          }
          break;
        }
        piVar16 = (int *)piVar21[1];
        piVar22 = piVar21 + 1;
      }
      else {
        piVar16 = (int *)*piVar21;
        piVar22 = piVar21;
      }
      if (piVar16 == (int *)0x0) break;
      uVar15 = piVar16[4];
      piVar21 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar16 + 4;
  if (piVar21 != (int *)0x0) {
    piVar16[4] = 0x2cd1137c;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar5;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar22 = (int)piVar16;
  iVar10 = *(int *)puVar20[0x17];
  if (iVar10 != 0) {
    puVar20[0x17] = iVar10;
    piVar16 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar20[0x18];
  bVar27 = piVar22 == piVar16;
  if (bVar27) {
    iVar10 = 1;
  }
  uVar13 = (undefined1)iVar10;
  if (!bVar27) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar13;
  if (!bVar27) {
    do {
      piVar5 = (int *)piVar16[2];
      if ((char)piVar5[3] != '\0') break;
      piVar18 = (int *)piVar5[2];
      piVar9 = (int *)*piVar18;
      if (piVar5 == piVar9) {
        piVar9 = (int *)piVar18[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if (piVar16 != (int *)*piVar5) {
            piVar22 = (int *)piVar5[1];
            iVar10 = *piVar22;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar18 = (int *)piVar5[2];
            }
            piVar22[2] = (int)piVar18;
            piVar16 = (int *)*piVar18;
            if (piVar5 == piVar16) {
              *piVar18 = (int)piVar22;
            }
            if (piVar5 != piVar16) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar5;
            piVar5[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar5 = piVar22;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar10 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar26 = *(int *)(iVar10 + 4);
          *piVar18 = iVar26;
          if (iVar26 != 0) {
            *(int **)(iVar26 + 8) = piVar18;
          }
          piVar22 = (int *)piVar18[2];
          *(int **)(iVar10 + 8) = piVar22;
          piVar5 = (int *)*piVar22;
          if (piVar5 == piVar18) {
            *piVar22 = iVar10;
          }
          if (piVar5 != piVar18) {
            piVar22[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar18;
          piVar18[2] = iVar10;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        piVar22 = (int *)*piVar5;
        if (piVar16 == piVar22) {
          iVar10 = piVar22[1];
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
            piVar18 = (int *)piVar5[2];
          }
          piVar22[2] = (int)piVar18;
          piVar16 = (int *)*piVar18;
          if (piVar5 == piVar16) {
            *piVar18 = (int)piVar22;
          }
          if (piVar5 != piVar16) {
            piVar18[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar5;
          piVar5[2] = (int)piVar22;
          piVar18 = (int *)piVar22[2];
          piVar5 = piVar22;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar10 = *piVar22;
        piVar18[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar18;
        }
        puVar11 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar11;
        piVar5 = (int *)*puVar11;
        if (piVar5 == piVar18) {
          *puVar11 = piVar22;
        }
        if (piVar5 != piVar18) {
          puVar11[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar22 == piVar18;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar16 = piVar18;
    } while (piVar22 != piVar18);
  }
  puVar20[0x19] = puVar20[0x19] + 1;
LAB_0c3b10d4:
  piVar21[1] = (int)puVar14;
  puVar14 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar14 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar14,puVar20);
    puVar14[8] = 0;
    *puVar14 = 0x2cd132c0;
    *(undefined1 *)(puVar14 + 6) = 0;
  }
  piVar21 = (int *)puVar20[0x18];
  piVar5 = piVar2;
  piVar22 = piVar2;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    do {
      piVar5 = piVar21;
      if (uVar15 < 0x2cd11385) {
        if (0x2cd11383 < uVar15) {
          if (*piVar22 != 0) {
            piVar21 = (int *)(*piVar22 + 0x10);
            goto LAB_0c3b1216;
          }
          break;
        }
        piVar16 = (int *)piVar21[1];
        piVar22 = piVar21 + 1;
      }
      else {
        piVar16 = (int *)*piVar21;
        piVar22 = piVar21;
      }
      if (piVar16 == (int *)0x0) break;
      uVar15 = piVar16[4];
      piVar21 = piVar16;
    } while( true );
  }
  piVar16 = (int *)FUN_0c689664(0x18);
  piVar21 = piVar16 + 4;
  if (piVar21 != (int *)0x0) {
    piVar16[4] = 0x2cd11384;
    piVar16[5] = 0;
  }
  piVar16[2] = (int)piVar5;
  *piVar16 = 0;
  piVar16[1] = 0;
  *piVar22 = (int)piVar16;
  iVar10 = *(int *)puVar20[0x17];
  if (iVar10 != 0) {
    puVar20[0x17] = iVar10;
    piVar16 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar20[0x18];
  bVar27 = piVar22 == piVar16;
  if (bVar27) {
    iVar10 = 1;
  }
  uVar13 = (undefined1)iVar10;
  if (!bVar27) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar16 + 3) = uVar13;
  if (!bVar27) {
    do {
      piVar5 = (int *)piVar16[2];
      if ((char)piVar5[3] != '\0') break;
      piVar18 = (int *)piVar5[2];
      piVar9 = (int *)*piVar18;
      if (piVar5 == piVar9) {
        piVar9 = (int *)piVar18[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar5 != piVar16) {
            piVar22 = (int *)piVar5[1];
            iVar10 = *piVar22;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
              piVar18 = (int *)piVar5[2];
            }
            piVar22[2] = (int)piVar18;
            piVar16 = (int *)*piVar18;
            if (piVar5 == piVar16) {
              *piVar18 = (int)piVar22;
            }
            if (piVar5 != piVar16) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar5;
            piVar5[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar5 = piVar22;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar10 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar26 = *(int *)(iVar10 + 4);
          *piVar18 = iVar26;
          if (iVar26 != 0) {
            *(int **)(iVar26 + 8) = piVar18;
          }
          piVar5 = (int *)piVar18[2];
          *(int **)(iVar10 + 8) = piVar5;
          piVar22 = (int *)*piVar5;
          if (piVar22 == piVar18) {
            *piVar5 = iVar10;
          }
          if (piVar22 != piVar18) {
            piVar5[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar18;
          piVar18[2] = iVar10;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar5 == piVar16) {
          iVar10 = piVar16[1];
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
            piVar18 = (int *)piVar5[2];
          }
          piVar16[2] = (int)piVar18;
          piVar22 = (int *)*piVar18;
          if (piVar5 == piVar22) {
            *piVar18 = (int)piVar16;
          }
          if (piVar5 != piVar22) {
            piVar18[1] = (int)piVar16;
          }
          piVar16[1] = (int)piVar5;
          piVar5[2] = (int)piVar16;
          piVar18 = (int *)piVar16[2];
          piVar5 = piVar16;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar10 = *piVar22;
        piVar18[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar18;
        }
        puVar11 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar11;
        piVar5 = (int *)*puVar11;
        if (piVar5 == piVar18) {
          *puVar11 = piVar22;
        }
        if (piVar5 != piVar18) {
          puVar11[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar22 == piVar18;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar16 = piVar18;
    } while (piVar22 != piVar18);
  }
  puVar20[0x19] = puVar20[0x19] + 1;
LAB_0c3b1216:
  piVar21[1] = (int)puVar14;
  puVar14 = (undefined4 *)FUN_0c689664(0x2c);
  if (puVar14 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar14,puVar20);
    puVar14[9] = 0;
    puVar14[10] = 0;
    *(undefined1 *)(puVar14 + 8) = 1;
    *puVar14 = 0x2cd134f0;
    *(undefined1 *)(puVar14 + 6) = 0;
  }
  piVar21 = (int *)puVar20[0x18];
  piVar5 = piVar2;
  piVar22 = piVar2;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    do {
      piVar5 = piVar21;
      if (uVar15 < 0x2cd4644d) {
        if (0x2cd4644b < uVar15) {
          if (*piVar22 != 0) {
            *(undefined4 **)(*piVar22 + 0x14) = puVar14;
            sVar1 = *(short *)(iVar17 + 8);
            goto joined_r0x0c3b13fa;
          }
          break;
        }
        piVar16 = (int *)piVar21[1];
        piVar22 = piVar21 + 1;
      }
      else {
        piVar16 = (int *)*piVar21;
        piVar22 = piVar21;
      }
      if (piVar16 == (int *)0x0) break;
      uVar15 = piVar16[4];
      piVar21 = piVar16;
    } while( true );
  }
  piVar21 = (int *)FUN_0c689664(0x18);
  if (piVar21 != (int *)0xfffffff0) {
    piVar21[4] = 0x2cd4644c;
    piVar21[5] = 0;
  }
  piVar21[2] = (int)piVar5;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piVar22 = (int)piVar21;
  iVar10 = *(int *)puVar20[0x17];
  piVar5 = piVar21;
  if (iVar10 != 0) {
    puVar20[0x17] = iVar10;
    piVar5 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar20[0x18];
  bVar27 = piVar22 == piVar5;
  if (bVar27) {
    iVar10 = 1;
  }
  uVar13 = (undefined1)iVar10;
  if (!bVar27) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar5 + 3) = uVar13;
  if (!bVar27) {
    do {
      piVar16 = (int *)piVar5[2];
      if ((char)piVar16[3] != '\0') break;
      piVar18 = (int *)piVar16[2];
      piVar9 = (int *)*piVar18;
      if (piVar16 == piVar9) {
        piVar9 = (int *)piVar18[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar16 != piVar5) {
            piVar22 = (int *)piVar16[1];
            iVar10 = *piVar22;
            piVar16[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar16;
              piVar18 = (int *)piVar16[2];
            }
            piVar22[2] = (int)piVar18;
            piVar5 = (int *)*piVar18;
            if (piVar16 == piVar5) {
              *piVar18 = (int)piVar22;
            }
            if (piVar16 != piVar5) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar16;
            piVar16[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar16 = piVar22;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar10 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar26 = *(int *)(iVar10 + 4);
          *piVar18 = iVar26;
          if (iVar26 != 0) {
            *(int **)(iVar26 + 8) = piVar18;
          }
          piVar22 = (int *)piVar18[2];
          *(int **)(iVar10 + 8) = piVar22;
          piVar5 = (int *)*piVar22;
          if (piVar5 == piVar18) {
            *piVar22 = iVar10;
          }
          if (piVar5 != piVar18) {
            piVar22[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar18;
          piVar18[2] = iVar10;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar16 == piVar5) {
          iVar10 = piVar5[1];
          *piVar16 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar16;
            piVar18 = (int *)piVar16[2];
          }
          piVar5[2] = (int)piVar18;
          piVar22 = (int *)*piVar18;
          if (piVar16 == piVar22) {
            *piVar18 = (int)piVar5;
          }
          if (piVar16 != piVar22) {
            piVar18[1] = (int)piVar5;
          }
          piVar5[1] = (int)piVar16;
          piVar16[2] = (int)piVar5;
          piVar18 = (int *)piVar5[2];
          piVar16 = piVar5;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar10 = *piVar22;
        piVar18[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar18;
        }
        puVar11 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar11;
        piVar5 = (int *)*puVar11;
        if (piVar5 == piVar18) {
          *puVar11 = piVar22;
        }
        if (piVar5 != piVar18) {
          puVar11[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        break;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar22 == piVar18;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar5 = piVar18;
    } while (piVar22 != piVar18);
  }
  puVar20[0x19] = puVar20[0x19] + 1;
  piVar21[5] = (int)puVar14;
  sVar1 = *(short *)(iVar17 + 8);
joined_r0x0c3b13fa:
  if (sVar1 != 0x32b) {
    puVar14 = (undefined4 *)FUN_0c689664(0x20);
    if (puVar14 != (undefined4 *)0x0) {
      FUN_0c3a8454(puVar14,puVar20);
      *(undefined1 *)(puVar14 + 6) = 0;
      *puVar14 = 0x2cd13250;
    }
    piVar21 = (int *)puVar20[0x18];
    piVar5 = piVar2;
    piVar22 = piVar2;
    if (piVar21 != (int *)0x0) {
      uVar15 = piVar21[4];
      do {
        piVar5 = piVar21;
        if (uVar15 < 0x2cd112f5) {
          if (0x2cd112f3 < uVar15) {
            if (*piVar22 != 0) {
              piVar21 = (int *)(*piVar22 + 0x10);
              goto LAB_0c3b1700;
            }
            break;
          }
          piVar16 = (int *)piVar21[1];
          piVar22 = piVar21 + 1;
        }
        else {
          piVar16 = (int *)*piVar21;
          piVar22 = piVar21;
        }
        if (piVar16 == (int *)0x0) break;
        uVar15 = piVar16[4];
        piVar21 = piVar16;
      } while( true );
    }
    piVar16 = (int *)FUN_0c689664(0x18);
    piVar21 = piVar16 + 4;
    if (piVar21 != (int *)0x0) {
      piVar16[4] = 0x2cd112f4;
      piVar16[5] = 0;
    }
    piVar16[2] = (int)piVar5;
    *piVar16 = 0;
    piVar16[1] = 0;
    *piVar22 = (int)piVar16;
    iVar17 = *(int *)puVar20[0x17];
    if (iVar17 != 0) {
      puVar20[0x17] = iVar17;
      piVar16 = (int *)*piVar22;
    }
    piVar22 = (int *)puVar20[0x18];
    bVar27 = piVar22 == piVar16;
    if (bVar27) {
      iVar17 = 1;
    }
    uVar13 = (undefined1)iVar17;
    if (!bVar27) {
      uVar13 = 0;
    }
    *(undefined1 *)(piVar16 + 3) = uVar13;
    if (!bVar27) {
      do {
        piVar5 = (int *)piVar16[2];
        if ((char)piVar5[3] != '\0') break;
        piVar9 = (int *)piVar5[2];
        piVar18 = (int *)*piVar9;
        if (piVar5 == piVar18) {
          piVar18 = (int *)piVar9[1];
          if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
            if ((int *)*piVar5 != piVar16) {
              piVar22 = (int *)piVar5[1];
              iVar17 = *piVar22;
              piVar5[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar5;
                piVar9 = (int *)piVar5[2];
              }
              piVar22[2] = (int)piVar9;
              piVar16 = (int *)*piVar9;
              if (piVar5 == piVar16) {
                *piVar9 = (int)piVar22;
              }
              if (piVar5 != piVar16) {
                piVar9[1] = (int)piVar22;
              }
              *piVar22 = (int)piVar5;
              piVar5[2] = (int)piVar22;
              piVar9 = (int *)piVar22[2];
              piVar5 = piVar22;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar10 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar17 = *(int *)(iVar10 + 4);
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
            }
            piVar22 = (int *)piVar9[2];
            *(int **)(iVar10 + 8) = piVar22;
            piVar5 = (int *)*piVar22;
            if (piVar5 == piVar9) {
              *piVar22 = iVar10;
            }
            if (piVar5 != piVar9) {
              piVar22[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar9;
            piVar9[2] = iVar10;
            break;
          }
        }
        else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
          if ((int *)*piVar5 == piVar16) {
            iVar17 = piVar16[1];
            *piVar5 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar16[2] = (int)piVar9;
            piVar22 = (int *)*piVar9;
            if (piVar5 == piVar22) {
              *piVar9 = (int)piVar16;
            }
            if (piVar5 != piVar22) {
              piVar9[1] = (int)piVar16;
            }
            piVar16[1] = (int)piVar5;
            piVar5[2] = (int)piVar16;
            piVar9 = (int *)piVar16[2];
            piVar5 = piVar16;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar22 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar17 = *piVar22;
          piVar9[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
          }
          puVar11 = (undefined4 *)piVar9[2];
          piVar22[2] = (int)puVar11;
          piVar5 = (int *)*puVar11;
          if (piVar5 == piVar9) {
            *puVar11 = piVar22;
          }
          if (piVar5 != piVar9) {
            puVar11[1] = piVar22;
          }
          *piVar22 = (int)piVar9;
          piVar9[2] = (int)piVar22;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar22 == piVar9;
        *(undefined1 *)(piVar18 + 3) = 1;
        piVar16 = piVar9;
      } while (piVar22 != piVar9);
    }
    puVar20[0x19] = puVar20[0x19] + 1;
LAB_0c3b1700:
    piVar21[1] = (int)puVar14;
  }
  puVar14 = (undefined4 *)FUN_0c689664(0x158);
  if (puVar14 != (undefined4 *)0x0) {
    FUN_0c3a8454(puVar14,puVar20);
    *puVar14 = 0x2cd13528;
    *(undefined1 *)(puVar14 + 8) = 0;
    func_0x0c4c8980(puVar14 + 9,0,300);
    puVar14[0x54] = 0;
    *(undefined2 *)(puVar14 + 0x55) = 0xffff;
  }
  piVar21 = (int *)puVar20[0x18];
  piVar22 = piVar2;
  if (piVar21 != (int *)0x0) {
    uVar15 = piVar21[4];
    piVar2 = piVar21;
    do {
      if (uVar15 < 0x2cd11365) {
        if (0x2cd11363 < uVar15) {
          if (*piVar22 != 0) {
            *(undefined4 **)(*piVar22 + 0x14) = puVar14;
            return puVar20;
          }
          break;
        }
        piVar21 = (int *)piVar2[1];
        piVar22 = piVar2 + 1;
      }
      else {
        piVar21 = (int *)*piVar2;
        piVar22 = piVar2;
      }
      if (piVar21 == (int *)0x0) break;
      uVar15 = piVar21[4];
      piVar2 = piVar21;
    } while( true );
  }
  piVar21 = (int *)FUN_0c689664(0x18);
  if (piVar21 != (int *)0xfffffff0) {
    piVar21[4] = 0x2cd11364;
    piVar21[5] = 0;
  }
  piVar21[2] = (int)piVar2;
  *piVar21 = 0;
  piVar21[1] = 0;
  *piVar22 = (int)piVar21;
  iVar17 = *(int *)puVar20[0x17];
  piVar2 = piVar21;
  if (iVar17 != 0) {
    puVar20[0x17] = iVar17;
    piVar2 = (int *)*piVar22;
  }
  piVar22 = (int *)puVar20[0x18];
  bVar27 = piVar22 == piVar2;
  if (bVar27) {
    iVar17 = 1;
  }
  uVar13 = (undefined1)iVar17;
  if (!bVar27) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar13;
  if (!bVar27) {
    do {
      piVar5 = (int *)piVar2[2];
      if ((char)piVar5[3] != '\0') break;
      piVar9 = (int *)piVar5[2];
      piVar16 = (int *)*piVar9;
      if (piVar5 == piVar16) {
        iVar17 = piVar9[1];
        if ((iVar17 == 0) || (*(char *)(iVar17 + 0xc) != '\0')) {
          if ((int *)*piVar5 != piVar2) {
            piVar2 = (int *)piVar5[1];
            iVar17 = *piVar2;
            piVar5[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar2[2] = (int)piVar9;
            piVar22 = (int *)*piVar9;
            if (piVar5 == piVar22) {
              *piVar9 = (int)piVar2;
            }
            if (piVar5 != piVar22) {
              piVar9[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar5;
            piVar5[2] = (int)piVar2;
            piVar9 = (int *)piVar2[2];
            piVar5 = piVar2;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar10 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar17 = *(int *)(iVar10 + 4);
          *piVar9 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
          }
          piVar22 = (int *)piVar9[2];
          *(int **)(iVar10 + 8) = piVar22;
          piVar2 = (int *)*piVar22;
          if (piVar2 == piVar9) {
            *piVar22 = iVar10;
          }
          if (piVar2 != piVar9) {
            piVar22[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar9;
          piVar9[2] = iVar10;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar22 == piVar9;
        *(undefined1 *)(iVar17 + 0xc) = 1;
      }
      else {
        if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
          if ((int *)*piVar5 == piVar2) {
            iVar17 = piVar2[1];
            *piVar5 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar2[2] = (int)piVar9;
            piVar22 = (int *)*piVar9;
            if (piVar5 == piVar22) {
              *piVar9 = (int)piVar2;
            }
            if (piVar5 != piVar22) {
              piVar9[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar5;
            piVar5[2] = (int)piVar2;
            piVar9 = (int *)piVar2[2];
            piVar5 = piVar2;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar2 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar17 = *piVar2;
          piVar9[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
          }
          puVar11 = (undefined4 *)piVar9[2];
          piVar2[2] = (int)puVar11;
          piVar22 = (int *)*puVar11;
          if (piVar22 == piVar9) {
            *puVar11 = piVar2;
          }
          if (piVar22 != piVar9) {
            puVar11[1] = piVar2;
          }
          *piVar2 = (int)piVar9;
          piVar9[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar22 == piVar9;
        *(undefined1 *)(piVar16 + 3) = 1;
      }
      piVar2 = piVar9;
    } while (piVar22 != piVar9);
  }
  puVar20[0x19] = puVar20[0x19] + 1;
  piVar21[5] = (int)puVar14;
  return puVar20;
}


