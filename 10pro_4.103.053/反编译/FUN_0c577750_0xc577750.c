// FUN_0c577750 @ 0xc577750  (thumb)

int FUN_0c577750(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1;
  undefined1 *puVar8;
  int extraout_r1_00;
  int *piVar9;
  uint extraout_r1_01;
  undefined4 *extraout_r1_02;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  undefined4 *puVar27;
  undefined1 *puStack_9c;
  uint uStack_90;
  undefined1 *puStack_40;
  
  iVar15 = *param_2;
  if (*(char *)(iVar15 + 2) == '\0') {
    return -1;
  }
  iVar10 = param_2[3];
  if (iVar10 < 0x19) {
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  if ((uint)(iVar15 + iVar10) < iVar15 + 0x34U) {
LAB_0c577acc:
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  iVar21 = 0;
  uVar2 = iVar15 + 0x34U;
  do {
    uVar20 = uVar2;
    uVar2 = FUN_0c57a578(*(undefined4 *)(uVar20 - 0x14),*(undefined4 *)(uVar20 - 0x10));
    if ((uVar2 != 0) && (uVar2 = *(uint *)(uVar2 + 8), uVar2 != 0)) {
      if ((uint)(*(int *)(uVar20 - 0x10) - *(int *)(uVar20 - 0x14)) < 0x1c20) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uVar2 & 0xffff) * 0xc;
      }
    }
    iVar21 = iVar21 + uVar2 + 0x160;
    uVar2 = uVar20 + 0x1c;
  } while (uVar20 + 0x1c <= (uint)(iVar15 + iVar10));
  if (iVar21 == 0) goto LAB_0c577acc;
  if (iVar10 + -0x18 != (uVar20 - iVar15) + -0x18) {
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
  }
  puVar6 = (undefined1 *)*param_2;
  puVar16 = (undefined1 *)param_2[1];
  uVar2 = iVar21 + 0x18;
  uVar20 = (int)puVar16 - (int)puVar6;
  if (uVar2 <= uVar20) goto LAB_0c5777f0;
  if ((uint)(param_2[2] - (int)puVar16) < uVar2 - uVar20) {
    if (-1 < (int)uVar2) {
      uVar11 = param_2[2] - (int)puVar6;
      if (uVar11 < 0x3fffffff) {
        uVar11 = uVar11 * 2;
        if (uVar11 < uVar2) {
          uVar11 = uVar2;
        }
      }
      else {
        uVar11 = 0x7fffffff;
      }
      iVar15 = FUN_0c9c1e5c(uVar11);
      puVar12 = (undefined1 *)(iVar15 + uVar2);
      puVar6 = (undefined1 *)(iVar15 + uVar20);
      for (puVar16 = puVar6; puVar16 != puVar12; puVar16 = puVar16 + 1) {
        if (puVar16 != (undefined1 *)0x0) {
          *puVar16 = 0;
        }
      }
      puVar4 = (undefined1 *)*param_2;
      puVar26 = (undefined1 *)param_2[1];
      puVar8 = puVar6;
      puVar16 = puVar26;
      if (puVar26 != puVar4) {
        do {
          puVar16 = puVar16 + -1;
          puVar8[-1] = *puVar16;
          puVar8 = puVar8 + -1;
        } while (puVar4 != puVar16);
        puVar6 = puVar6 + ((int)puVar4 - (int)puVar26);
      }
      iVar10 = param_2[2];
      *param_2 = (int)puVar6;
      param_2[1] = (int)puVar12;
      param_2[2] = uVar11 + iVar15;
      if (puVar4 == (undefined1 *)0x0) {
        uVar20 = (int)puVar12 - (int)puVar6;
      }
      else {
        FUN_0c9c1eac(puVar4,iVar10 - (int)puVar4);
        puVar6 = (undefined1 *)*param_2;
        uVar20 = param_2[1] - (int)puVar6;
      }
      goto LAB_0c5777f0;
    }
    FUN_0ca47fd4();
    piVar9 = (int *)(uint)*(ushort *)(extraout_r1_00 + 4);
    piVar5 = (int *)(uVar20 - 7);
    iVar15 = *piVar9;
    if (2 < *(byte *)(iVar15 + 2)) {
      uVar2 = (**(code **)(*piVar5 + 0xc))();
      if (uVar2 == *(byte *)(*piVar9 + 2)) {
        return 1;
      }
      FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*piVar9 + 2),uVar2);
      iVar10 = piVar9[3];
      iVar15 = iVar10;
      if (0x18 < iVar10) {
        iVar15 = *piVar9;
      }
      if (0x18 < iVar10) {
        *(char *)(iVar15 + 2) = (char)uVar2;
        return 0;
      }
      return 0;
    }
    if (*(byte *)(iVar15 + 2) != 2) {
      iVar15 = FUN_0c577750();
      return iVar15;
    }
    iVar10 = piVar9[3];
    if (iVar10 < 0x19) {
      FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
      return -1;
    }
    if ((uint)(iVar15 + iVar10) < iVar15 + 0x4c0U) {
LAB_0c577f30:
      FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
      return -1;
    }
    iVar21 = 0;
    uVar2 = iVar15 + 0x4c0U;
    do {
      uVar20 = uVar2;
      uVar2 = FUN_0c57a578(*(undefined4 *)(uVar20 - 0x4a0),*(undefined4 *)(uVar20 - 0x49c));
      if ((uVar2 != 0) && (uVar2 = *(uint *)(uVar2 + 8), uVar2 != 0)) {
        if ((uint)(*(int *)(uVar20 - 0x49c) - *(int *)(uVar20 - 0x4a0)) < 0x1c20) {
          uVar2 = 0;
        }
        else {
          uVar2 = (uVar2 & 0xffff) * 0xc;
        }
      }
      iVar21 = iVar21 + uVar2 + 0x160;
      uVar2 = uVar20 + 0x4a8;
    } while (uVar20 + 0x4a8 <= (uint)(iVar15 + iVar10));
    if (iVar21 == 0) goto LAB_0c577f30;
    iVar15 = (uVar20 - iVar15) + -0x18;
    if (iVar10 + -0x18 != iVar15) {
      FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,iVar15,iVar10 + -0x18);
    }
    puVar6 = (undefined1 *)*piVar9;
    puVar16 = (undefined1 *)piVar9[1];
    uVar2 = iVar21 + 0x18;
    uVar20 = (int)puVar16 - (int)puVar6;
    if (uVar2 <= uVar20) goto LAB_0c577c34;
    uVar11 = piVar9[2] - (int)puVar16;
    if (uVar11 < uVar2 - uVar20) {
      if ((int)uVar2 < 0) {
        FUN_0ca47fd4();
        uVar13 = extraout_r1_02[2];
        uVar18 = extraout_r1_02[3];
        uVar3 = extraout_r1_02[1];
        *(undefined4 *)(uVar11 + 5) = *extraout_r1_02;
        *(undefined4 *)(uVar11 + 9) = uVar3;
        *(undefined4 *)(uVar11 + 0xd) = uVar13;
        *(undefined4 *)(uVar11 + 0x11) = uVar18;
        uVar3 = extraout_r1_02[5];
        *(undefined4 *)(uVar11 + 0x15) = extraout_r1_02[4];
        *(undefined4 *)(uVar11 + 0x19) = uVar3;
        return 0;
      }
      uVar11 = piVar9[2] - (int)puVar6;
      if (uVar11 < 0x3fffffff) {
        uVar11 = uVar11 * 2;
        uVar19 = uVar2;
        if (uVar2 < uVar11) {
          uVar19 = uVar11;
        }
      }
      else {
        uVar19 = 0x7fffffff;
      }
      iVar15 = FUN_0c9c1e5c(uVar19);
      puVar12 = (undefined1 *)(iVar15 + uVar2);
      puVar6 = (undefined1 *)(iVar15 + uVar20);
      for (puVar16 = puVar6; puVar16 != puVar12; puVar16 = puVar16 + 1) {
        if (puVar16 != (undefined1 *)0x0) {
          *puVar16 = 0;
        }
      }
      puVar4 = (undefined1 *)*piVar9;
      puVar26 = (undefined1 *)piVar9[1];
      puVar8 = puVar6;
      puVar16 = puVar26;
      if (puVar26 != puVar4) {
        do {
          puVar16 = puVar16 + -1;
          puVar8[-1] = *puVar16;
          puVar8 = puVar8 + -1;
        } while (puVar4 != puVar16);
        puVar6 = puVar6 + ((int)puVar4 - (int)puVar26);
      }
      iVar10 = piVar9[2];
      *piVar9 = (int)puVar6;
      piVar9[1] = (int)puVar12;
      piVar9[2] = uVar19 + iVar15;
      if (puVar4 != (undefined1 *)0x0) {
        FUN_0c9c1eac(puVar4,iVar10 - (int)puVar4);
        puVar6 = (undefined1 *)*piVar9;
        puVar12 = (undefined1 *)piVar9[1];
      }
      uVar20 = (int)puVar12 - (int)puVar6;
      goto LAB_0c577c34;
    }
    puVar12 = puVar16 + (uVar2 - uVar20);
    if (puVar16 == (undefined1 *)0x0) {
      if (puVar12 != (undefined1 *)0x1) {
        puVar16 = (undefined1 *)0x1;
        goto LAB_0c577c20;
      }
    }
    else {
LAB_0c577c20:
      do {
        puVar6 = puVar16 + 1;
        *puVar16 = 0;
        puVar16 = puVar6;
      } while (puVar12 != puVar6);
      puVar6 = (undefined1 *)*piVar9;
    }
    piVar9[1] = (int)puVar12;
    uVar20 = (int)puVar12 - (int)puVar6;
LAB_0c577c34:
    if (uVar20 < 0x18) {
      uVar20 = 0x18;
    }
    puStack_9c = puVar6;
    if ((0x18 < piVar9[3]) && (uVar11 = piVar9[3] - 0x18, uVar11 <= uVar20 - 0x18)) {
      func_0x0c595c58(puVar6 + ((uVar20 - 0x18) - uVar11) + 0x18);
      puStack_9c = (undefined1 *)*piVar9;
      puVar16 = puVar6 + ((uVar20 - 0x18) - uVar11) + 0x18 + 0x4a8;
      puVar23 = (undefined4 *)(puStack_9c + 0x18);
      puVar7 = (undefined4 *)((int)puVar23 + iVar21);
      if ((puVar16 <= puVar6 + uVar20) && (puStack_9c + 0x178 <= puVar7)) {
        puVar22 = (undefined4 *)0x0;
        uStack_90 = 0;
        puVar25 = (undefined4 *)0x0;
        do {
          uVar11 = (int)puVar25 - (int)puVar22;
          if (uVar11 < 0x4a8) {
            if (uStack_90 - (int)puVar25 < 0x4a8 - uVar11) {
              uVar19 = uStack_90 - (int)puVar22;
              if (uVar19 < 0x3fffffff) {
                uStack_90 = uVar19 * 2;
                if (uStack_90 < 0x4a8) {
                  uStack_90 = 0x4a8;
                }
              }
              else {
                uStack_90 = 0x7fffffff;
              }
              iVar15 = FUN_0c9c1e5c(uStack_90);
              puVar24 = (undefined4 *)(uVar11 + iVar15);
              for (puVar17 = puVar24; puVar17 != (undefined4 *)(iVar15 + 0x4a8);
                  puVar17 = (undefined4 *)((int)puVar17 + 1)) {
                if (puVar17 != (undefined4 *)0x0) {
                  *(undefined1 *)puVar17 = 0;
                }
              }
              puVar17 = puVar25;
              puVar27 = puVar24;
              if (puVar25 != puVar22) {
                do {
                  puVar17 = (undefined4 *)((int)puVar17 + -1);
                  *(undefined1 *)((int)puVar27 + -1) = *(undefined1 *)puVar17;
                  puVar27 = (undefined4 *)((int)puVar27 + -1);
                } while (puVar17 != puVar22);
                puVar24 = (undefined4 *)((int)puVar24 + ((int)puVar22 - (int)puVar25));
              }
              if (puVar22 != (undefined4 *)0x0) {
                FUN_0c9c1eac(puVar22,uVar19);
              }
              uStack_90 = uStack_90 + iVar15;
              puVar22 = puVar24;
              puVar17 = (undefined4 *)(iVar15 + 0x4a8);
            }
            else {
              puVar17 = (undefined4 *)((0x4a8 - uVar11) + (int)puVar25);
              if (puVar25 == (undefined4 *)0x0) {
                if (puVar17 == (undefined4 *)0x1) goto LAB_0c577cea;
                puVar25 = (undefined4 *)0x1;
              }
              do {
                puVar24 = (undefined4 *)((int)puVar25 + 1);
                *(undefined1 *)puVar25 = 0;
                puVar25 = puVar24;
              } while (puVar17 != puVar24);
            }
          }
          else {
            puVar17 = puVar25;
            if (uVar11 != 0x4a8) {
              puVar17 = puVar22 + 0x12a;
            }
          }
LAB_0c577cea:
          func_0x0c595e30(puVar22,puVar16 + -0x4a8,0x4a8);
          func_0x0c596e18(puVar23,0,0x160);
          *puVar23 = *puVar22;
          puVar23[1] = puVar22[1];
          puVar23[2] = puVar22[2];
          puVar23[3] = puVar22[3];
          *(undefined1 *)(puVar23 + 4) = *(undefined1 *)(puVar22 + 4);
          *(undefined1 *)((int)puVar23 + 0x11) = *(undefined1 *)((int)puVar22 + 0x11);
          *(undefined1 *)((int)puVar23 + 0x12) = *(undefined1 *)((int)puVar22 + 0x12);
          *(undefined1 *)((int)puVar23 + 0x13) = *(undefined1 *)((int)puVar22 + 0x13);
          *(undefined1 *)(puVar23 + 5) = *(undefined1 *)(puVar22 + 5);
          *(undefined1 *)((int)puVar23 + 0x15) = *(undefined1 *)((int)puVar22 + 0x15);
          *(undefined2 *)((int)puVar23 + 0x16) = *(undefined2 *)((int)puVar22 + 0x16);
          puVar23[6] = puVar22[6];
          uVar11 = puVar22[6];
          if (uVar11 < (uint)puVar22[2]) {
            uVar19 = puVar22[2] - uVar11;
            uVar11 = uVar19 * -0x77777777;
            *(short *)(puVar23 + 7) = (short)(uVar19 / 0x3c);
          }
          *(undefined2 *)((int)puVar23 + 0x2a) = *(undefined2 *)(puVar22 + 7);
          *(undefined2 *)(puVar23 + 0xb) = *(undefined2 *)((int)puVar22 + 0x26);
          *(undefined2 *)((int)puVar23 + 0x2e) = *(undefined2 *)(puVar22 + 9);
          *(char *)(puVar23 + 0x55) = (char)*(undefined2 *)((int)puVar22 + 0x22);
          uVar19 = extraout_r1_01;
          if ((*(short *)((int)puVar22 + 0x22) != 0) &&
             (puVar23[0xc] = puVar22[0xb], *(short *)((int)puVar22 + 0x22) != 0)) {
            uVar14 = 1;
            do {
              *(undefined2 *)((int)puVar23 + uVar14 * 2 + 0x32) =
                   *(undefined2 *)(puVar22 + (uVar14 + 3) * 2 + 2);
              uVar19 = (uint)*(ushort *)((int)puVar22 + 0x22);
              uVar11 = uVar14 & 0xffff;
              if (uVar19 <= uVar11) break;
              uVar14 = uVar14 + 1;
            } while (uVar14 != 0x91);
          }
          puVar16 = puVar16 + 0x4a8;
          FUN_0c57a5c4(puVar23,uVar19,uVar11);
        } while ((puVar16 <= puVar6 + uVar20) &&
                (puVar24 = puVar23 + (uint)*(ushort *)((int)puVar23 + 0x1e) * 3 + 0xb0,
                puVar23 = puVar23 + (uint)*(ushort *)((int)puVar23 + 0x1e) * 3 + 0x58,
                puVar25 = puVar17, puVar24 <= puVar7));
        FUN_0c9c1eac(puVar22,uStack_90 - (int)puVar22);
      }
    }
    uVar1 = (**(code **)(*piVar5 + 0xc))(piVar5);
    puStack_9c[0xe] = 0x60;
    uVar20 = uVar2 & ~((int)uVar2 >> 0x1f);
    puStack_9c[2] = uVar1;
    puStack_9c[0xf] = 1;
    piVar9[3] = uVar20;
    uVar3 = (**(code **)(*piVar5 + 0xc))(piVar5);
    FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar3,iVar21,uVar20);
    return -(uint)((int)uVar2 < 1);
  }
  puVar12 = puVar16 + (uVar2 - uVar20);
  if (puVar16 == (undefined1 *)0x0) {
    if (puVar12 != (undefined1 *)0x1) {
      puVar16 = (undefined1 *)0x1;
      goto LAB_0c577876;
    }
  }
  else {
LAB_0c577876:
    do {
      puVar6 = puVar16 + 1;
      *puVar16 = 0;
      puVar16 = puVar6;
    } while (puVar12 != puVar6);
    puVar6 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar12;
  uVar20 = (int)puVar12 - (int)puVar6;
LAB_0c5777f0:
  if (uVar20 < 0x18) {
    uVar20 = 0x18;
  }
  puStack_40 = puVar6;
  if ((0x18 < param_2[3]) && (uVar11 = param_2[3] - 0x18, uVar11 <= uVar20 - 0x18)) {
    func_0x0c595c58(puVar6 + ((uVar20 - 0x18) - uVar11) + 0x18);
    puStack_40 = (undefined1 *)*param_2;
    puVar16 = puVar6 + ((uVar20 - 0x18) - uVar11) + 0x18 + 0x1c;
    puVar7 = (undefined4 *)((int)(puStack_40 + 0x18) + iVar21);
    if ((puVar16 <= puVar6 + uVar20) && (puStack_40 + 0x178 <= puVar7)) {
      puVar22 = (undefined4 *)0x0;
      iVar15 = 0;
      puVar23 = (undefined4 *)(puStack_40 + 0x18);
      puVar25 = (undefined4 *)0x0;
      do {
        uVar11 = (int)puVar25 - (int)puVar22;
        if (uVar11 < 0x1c) {
          if ((uint)(iVar15 - (int)puVar25) < 0x1c - uVar11) {
            uVar19 = iVar15 - (int)puVar22;
            if (uVar19 < 0x3fffffff) {
              uVar14 = uVar19 * 2;
              if (uVar14 < 0x1c) {
                uVar14 = 0x1c;
              }
            }
            else {
              uVar14 = 0x7fffffff;
            }
            iVar10 = FUN_0c9c1e5c(uVar14);
            puVar24 = (undefined4 *)(uVar11 + iVar10);
            for (puVar17 = puVar24; puVar17 != (undefined4 *)(iVar10 + 0x1c);
                puVar17 = (undefined4 *)((int)puVar17 + 1)) {
              if (puVar17 != (undefined4 *)0x0) {
                *(undefined1 *)puVar17 = 0;
              }
            }
            puVar17 = puVar25;
            puVar27 = puVar24;
            if (puVar25 != puVar22) {
              do {
                puVar17 = (undefined4 *)((int)puVar17 + -1);
                *(undefined1 *)((int)puVar27 + -1) = *(undefined1 *)puVar17;
                puVar27 = (undefined4 *)((int)puVar27 + -1);
              } while (puVar17 != puVar22);
              puVar24 = (undefined4 *)((int)puVar24 + ((int)puVar22 - (int)puVar25));
            }
            if (puVar22 != (undefined4 *)0x0) {
              FUN_0c9c1eac(puVar22,uVar19);
            }
            iVar15 = iVar10 + uVar14;
            puVar22 = puVar24;
            puVar17 = (undefined4 *)(iVar10 + 0x1c);
          }
          else {
            puVar17 = (undefined4 *)((0x1c - uVar11) + (int)puVar25);
            if (puVar25 == (undefined4 *)0x0) {
              if (puVar17 == (undefined4 *)0x1) goto LAB_0c57791c;
              puVar25 = (undefined4 *)0x1;
            }
            do {
              puVar24 = (undefined4 *)((int)puVar25 + 1);
              *(undefined1 *)puVar25 = 0;
              puVar25 = puVar24;
            } while (puVar24 != puVar17);
          }
        }
        else {
          puVar17 = puVar25;
          if (uVar11 != 0x1c) {
            puVar17 = puVar22 + 7;
          }
        }
LAB_0c57791c:
        uVar13 = *(undefined4 *)(puVar16 + -0x18);
        uVar18 = *(undefined4 *)(puVar16 + -0x14);
        uVar3 = *(undefined4 *)(puVar16 + -0x10);
        *puVar22 = *(undefined4 *)(puVar16 + -0x1c);
        puVar22[3] = uVar3;
        puVar22[1] = uVar13;
        puVar22[2] = uVar18;
        uVar3 = *(undefined4 *)(puVar16 + -8);
        uVar13 = *(undefined4 *)(puVar16 + -4);
        puVar22[4] = *(undefined4 *)(puVar16 + -0xc);
        puVar22[5] = uVar3;
        puVar22[6] = uVar13;
        func_0x0c596e18(puVar23,0,0x160);
        *puVar23 = *puVar22;
        puVar23[1] = puVar22[1];
        puVar23[2] = puVar22[2];
        puVar23[3] = puVar22[3];
        *(undefined1 *)(puVar23 + 4) = *(undefined1 *)(puVar22 + 4);
        *(undefined1 *)((int)puVar23 + 0x11) = *(undefined1 *)((int)puVar22 + 0x11);
        *(undefined1 *)((int)puVar23 + 0x12) = *(undefined1 *)((int)puVar22 + 0x12);
        *(undefined1 *)((int)puVar23 + 0x13) = *(undefined1 *)((int)puVar22 + 0x13);
        *(undefined1 *)(puVar23 + 5) = *(undefined1 *)(puVar22 + 5);
        *(undefined1 *)((int)puVar23 + 0x15) = *(undefined1 *)((int)puVar22 + 0x15);
        *(undefined2 *)((int)puVar23 + 0x16) = *(undefined2 *)((int)puVar22 + 0x16);
        puVar23[6] = puVar22[6];
        uVar11 = puVar22[6];
        if (uVar11 < (uint)puVar22[2]) {
          uVar19 = puVar22[2] - uVar11;
          uVar11 = uVar19 * -0x77777777;
          *(short *)(puVar23 + 7) = (short)(uVar19 / 0x3c);
        }
        FUN_0c57a5c4(puVar23,extraout_r1,uVar11);
        puVar16 = puVar16 + 0x1c;
      } while ((puVar16 <= puVar6 + uVar20) &&
              (puVar24 = puVar23 + (uint)*(ushort *)((int)puVar23 + 0x1e) * 3 + 0xb0,
              puVar23 = puVar23 + (uint)*(ushort *)((int)puVar23 + 0x1e) * 3 + 0x58,
              puVar25 = puVar17, puVar24 <= puVar7));
      FUN_0c9c1eac(puVar22,iVar15 - (int)puVar22);
    }
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  puStack_40[0xe] = 0x60;
  puStack_40[2] = uVar1;
  puStack_40[0xf] = 1;
  param_2[3] = uVar2 & ~((int)uVar2 >> 0x1f);
  (**(code **)(*param_1 + 0xc))(param_1);
  FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8);
  return -(uint)((int)uVar2 < 1);
}


