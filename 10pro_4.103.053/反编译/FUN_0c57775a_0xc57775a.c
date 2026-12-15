// FUN_0c57775a @ 0xc57775a  (thumb)

int FUN_0c57775a(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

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
  int iVar9;
  int extraout_r1_00;
  int *piVar10;
  uint extraout_r1_01;
  undefined4 *extraout_r1_02;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  uint uVar15;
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
  
  iVar11 = param_2[3];
  if (iVar11 < 0x19) {
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  if ((uint)(param_4 + iVar11) < param_4 + 0x34U) {
LAB_0c577acc:
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  iVar21 = 0;
  uVar2 = param_4 + 0x34U;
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
  } while (uVar20 + 0x1c <= (uint)(param_4 + iVar11));
  if (iVar21 == 0) goto LAB_0c577acc;
  if (iVar11 + -0x18 != (uVar20 - param_4) + -0x18) {
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
  }
  puVar6 = (undefined1 *)*param_2;
  puVar16 = (undefined1 *)param_2[1];
  uVar2 = iVar21 + 0x18;
  uVar20 = (int)puVar16 - (int)puVar6;
  if (uVar2 <= uVar20) goto LAB_0c5777f0;
  if ((uint)(param_2[2] - (int)puVar16) < uVar2 - uVar20) {
    if (-1 < (int)uVar2) {
      uVar12 = param_2[2] - (int)puVar6;
      if (uVar12 < 0x3fffffff) {
        uVar12 = uVar12 * 2;
        if (uVar12 < uVar2) {
          uVar12 = uVar2;
        }
      }
      else {
        uVar12 = 0x7fffffff;
      }
      iVar11 = FUN_0c9c1e5c(uVar12);
      puVar13 = (undefined1 *)(iVar11 + uVar2);
      puVar6 = (undefined1 *)(iVar11 + uVar20);
      for (puVar16 = puVar6; puVar16 != puVar13; puVar16 = puVar16 + 1) {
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
      iVar9 = param_2[2];
      *param_2 = puVar6;
      param_2[1] = puVar13;
      param_2[2] = uVar12 + iVar11;
      if (puVar4 == (undefined1 *)0x0) {
        uVar20 = (int)puVar13 - (int)puVar6;
      }
      else {
        FUN_0c9c1eac(puVar4,iVar9 - (int)puVar4);
        puVar6 = (undefined1 *)*param_2;
        uVar20 = param_2[1] - (int)puVar6;
      }
      goto LAB_0c5777f0;
    }
    FUN_0ca47fd4();
    piVar10 = (int *)(uint)*(ushort *)(extraout_r1_00 + 4);
    piVar5 = (int *)(uVar20 - 7);
    iVar11 = *piVar10;
    if (2 < *(byte *)(iVar11 + 2)) {
      uVar2 = (**(code **)(*piVar5 + 0xc))();
      if (uVar2 == *(byte *)(*piVar10 + 2)) {
        return 1;
      }
      FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*piVar10 + 2),uVar2);
      iVar21 = piVar10[3];
      iVar11 = iVar21;
      if (0x18 < iVar21) {
        iVar11 = *piVar10;
      }
      if (0x18 < iVar21) {
        *(char *)(iVar11 + 2) = (char)uVar2;
        return 0;
      }
      return 0;
    }
    if (*(byte *)(iVar11 + 2) != 2) {
      iVar11 = FUN_0c577750();
      return iVar11;
    }
    iVar21 = piVar10[3];
    if (iVar21 < 0x19) {
      FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
      return -1;
    }
    if ((uint)(iVar11 + iVar21) < iVar11 + 0x4c0U) {
LAB_0c577f30:
      FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
      return -1;
    }
    iVar9 = 0;
    uVar2 = iVar11 + 0x4c0U;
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
      iVar9 = iVar9 + uVar2 + 0x160;
      uVar2 = uVar20 + 0x4a8;
    } while (uVar20 + 0x4a8 <= (uint)(iVar11 + iVar21));
    if (iVar9 == 0) goto LAB_0c577f30;
    iVar11 = (uVar20 - iVar11) + -0x18;
    if (iVar21 + -0x18 != iVar11) {
      FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,iVar11,iVar21 + -0x18);
    }
    puVar6 = (undefined1 *)*piVar10;
    puVar16 = (undefined1 *)piVar10[1];
    uVar2 = iVar9 + 0x18;
    uVar20 = (int)puVar16 - (int)puVar6;
    if (uVar2 <= uVar20) goto LAB_0c577c34;
    uVar12 = piVar10[2] - (int)puVar16;
    if (uVar12 < uVar2 - uVar20) {
      if ((int)uVar2 < 0) {
        FUN_0ca47fd4();
        uVar14 = extraout_r1_02[2];
        uVar18 = extraout_r1_02[3];
        uVar3 = extraout_r1_02[1];
        *(undefined4 *)(uVar12 + 5) = *extraout_r1_02;
        *(undefined4 *)(uVar12 + 9) = uVar3;
        *(undefined4 *)(uVar12 + 0xd) = uVar14;
        *(undefined4 *)(uVar12 + 0x11) = uVar18;
        uVar3 = extraout_r1_02[5];
        *(undefined4 *)(uVar12 + 0x15) = extraout_r1_02[4];
        *(undefined4 *)(uVar12 + 0x19) = uVar3;
        return 0;
      }
      uVar12 = piVar10[2] - (int)puVar6;
      if (uVar12 < 0x3fffffff) {
        uVar12 = uVar12 * 2;
        uVar19 = uVar2;
        if (uVar2 < uVar12) {
          uVar19 = uVar12;
        }
      }
      else {
        uVar19 = 0x7fffffff;
      }
      iVar11 = FUN_0c9c1e5c(uVar19);
      puVar13 = (undefined1 *)(iVar11 + uVar2);
      puVar6 = (undefined1 *)(iVar11 + uVar20);
      for (puVar16 = puVar6; puVar16 != puVar13; puVar16 = puVar16 + 1) {
        if (puVar16 != (undefined1 *)0x0) {
          *puVar16 = 0;
        }
      }
      puVar4 = (undefined1 *)*piVar10;
      puVar26 = (undefined1 *)piVar10[1];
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
      iVar21 = piVar10[2];
      *piVar10 = (int)puVar6;
      piVar10[1] = (int)puVar13;
      piVar10[2] = uVar19 + iVar11;
      if (puVar4 != (undefined1 *)0x0) {
        FUN_0c9c1eac(puVar4,iVar21 - (int)puVar4);
        puVar6 = (undefined1 *)*piVar10;
        puVar13 = (undefined1 *)piVar10[1];
      }
      uVar20 = (int)puVar13 - (int)puVar6;
      goto LAB_0c577c34;
    }
    puVar13 = puVar16 + (uVar2 - uVar20);
    if (puVar16 == (undefined1 *)0x0) {
      if (puVar13 != (undefined1 *)0x1) {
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
      } while (puVar13 != puVar6);
      puVar6 = (undefined1 *)*piVar10;
    }
    piVar10[1] = (int)puVar13;
    uVar20 = (int)puVar13 - (int)puVar6;
LAB_0c577c34:
    if (uVar20 < 0x18) {
      uVar20 = 0x18;
    }
    puStack_9c = puVar6;
    if ((0x18 < piVar10[3]) && (uVar12 = piVar10[3] - 0x18, uVar12 <= uVar20 - 0x18)) {
      func_0x0c595c58(puVar6 + ((uVar20 - 0x18) - uVar12) + 0x18);
      puStack_9c = (undefined1 *)*piVar10;
      puVar16 = puVar6 + ((uVar20 - 0x18) - uVar12) + 0x18 + 0x4a8;
      puVar23 = (undefined4 *)(puStack_9c + 0x18);
      puVar7 = (undefined4 *)((int)puVar23 + iVar9);
      if ((puVar16 <= puVar6 + uVar20) && (puStack_9c + 0x178 <= puVar7)) {
        puVar22 = (undefined4 *)0x0;
        uStack_90 = 0;
        puVar25 = (undefined4 *)0x0;
        do {
          uVar12 = (int)puVar25 - (int)puVar22;
          if (uVar12 < 0x4a8) {
            if (uStack_90 - (int)puVar25 < 0x4a8 - uVar12) {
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
              iVar11 = FUN_0c9c1e5c(uStack_90);
              puVar24 = (undefined4 *)(uVar12 + iVar11);
              for (puVar17 = puVar24; puVar17 != (undefined4 *)(iVar11 + 0x4a8);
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
              uStack_90 = uStack_90 + iVar11;
              puVar22 = puVar24;
              puVar17 = (undefined4 *)(iVar11 + 0x4a8);
            }
            else {
              puVar17 = (undefined4 *)((0x4a8 - uVar12) + (int)puVar25);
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
            if (uVar12 != 0x4a8) {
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
          uVar12 = puVar22[6];
          if (uVar12 < (uint)puVar22[2]) {
            uVar19 = puVar22[2] - uVar12;
            uVar12 = uVar19 * -0x77777777;
            *(short *)(puVar23 + 7) = (short)(uVar19 / 0x3c);
          }
          *(undefined2 *)((int)puVar23 + 0x2a) = *(undefined2 *)(puVar22 + 7);
          *(undefined2 *)(puVar23 + 0xb) = *(undefined2 *)((int)puVar22 + 0x26);
          *(undefined2 *)((int)puVar23 + 0x2e) = *(undefined2 *)(puVar22 + 9);
          *(char *)(puVar23 + 0x55) = (char)*(undefined2 *)((int)puVar22 + 0x22);
          uVar19 = extraout_r1_01;
          if ((*(short *)((int)puVar22 + 0x22) != 0) &&
             (puVar23[0xc] = puVar22[0xb], *(short *)((int)puVar22 + 0x22) != 0)) {
            uVar15 = 1;
            do {
              *(undefined2 *)((int)puVar23 + uVar15 * 2 + 0x32) =
                   *(undefined2 *)(puVar22 + (uVar15 + 3) * 2 + 2);
              uVar19 = (uint)*(ushort *)((int)puVar22 + 0x22);
              uVar12 = uVar15 & 0xffff;
              if (uVar19 <= uVar12) break;
              uVar15 = uVar15 + 1;
            } while (uVar15 != 0x91);
          }
          puVar16 = puVar16 + 0x4a8;
          FUN_0c57a5c4(puVar23,uVar19,uVar12);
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
    piVar10[3] = uVar20;
    uVar3 = (**(code **)(*piVar5 + 0xc))(piVar5);
    FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar3,iVar9,uVar20);
    return -(uint)((int)uVar2 < 1);
  }
  puVar13 = puVar16 + (uVar2 - uVar20);
  if (puVar16 == (undefined1 *)0x0) {
    if (puVar13 != (undefined1 *)0x1) {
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
    } while (puVar13 != puVar6);
    puVar6 = (undefined1 *)*param_2;
  }
  param_2[1] = puVar13;
  uVar20 = (int)puVar13 - (int)puVar6;
LAB_0c5777f0:
  if (uVar20 < 0x18) {
    uVar20 = 0x18;
  }
  puStack_40 = puVar6;
  if ((0x18 < (int)param_2[3]) && (uVar12 = param_2[3] - 0x18, uVar12 <= uVar20 - 0x18)) {
    func_0x0c595c58(puVar6 + ((uVar20 - 0x18) - uVar12) + 0x18);
    puStack_40 = (undefined1 *)*param_2;
    puVar16 = puVar6 + ((uVar20 - 0x18) - uVar12) + 0x18 + 0x1c;
    puVar7 = (undefined4 *)((int)(puStack_40 + 0x18) + iVar21);
    if ((puVar16 <= puVar6 + uVar20) && (puStack_40 + 0x178 <= puVar7)) {
      puVar22 = (undefined4 *)0x0;
      iVar11 = 0;
      puVar23 = (undefined4 *)(puStack_40 + 0x18);
      puVar25 = (undefined4 *)0x0;
      do {
        uVar12 = (int)puVar25 - (int)puVar22;
        if (uVar12 < 0x1c) {
          if ((uint)(iVar11 - (int)puVar25) < 0x1c - uVar12) {
            uVar19 = iVar11 - (int)puVar22;
            if (uVar19 < 0x3fffffff) {
              uVar15 = uVar19 * 2;
              if (uVar15 < 0x1c) {
                uVar15 = 0x1c;
              }
            }
            else {
              uVar15 = 0x7fffffff;
            }
            iVar21 = FUN_0c9c1e5c(uVar15);
            puVar24 = (undefined4 *)(uVar12 + iVar21);
            for (puVar17 = puVar24; puVar17 != (undefined4 *)(iVar21 + 0x1c);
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
            iVar11 = iVar21 + uVar15;
            puVar22 = puVar24;
            puVar17 = (undefined4 *)(iVar21 + 0x1c);
          }
          else {
            puVar17 = (undefined4 *)((0x1c - uVar12) + (int)puVar25);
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
          if (uVar12 != 0x1c) {
            puVar17 = puVar22 + 7;
          }
        }
LAB_0c57791c:
        uVar14 = *(undefined4 *)(puVar16 + -0x18);
        uVar18 = *(undefined4 *)(puVar16 + -0x14);
        uVar3 = *(undefined4 *)(puVar16 + -0x10);
        *puVar22 = *(undefined4 *)(puVar16 + -0x1c);
        puVar22[3] = uVar3;
        puVar22[1] = uVar14;
        puVar22[2] = uVar18;
        uVar3 = *(undefined4 *)(puVar16 + -8);
        uVar14 = *(undefined4 *)(puVar16 + -4);
        puVar22[4] = *(undefined4 *)(puVar16 + -0xc);
        puVar22[5] = uVar3;
        puVar22[6] = uVar14;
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
        uVar12 = puVar22[6];
        if (uVar12 < (uint)puVar22[2]) {
          uVar19 = puVar22[2] - uVar12;
          uVar12 = uVar19 * -0x77777777;
          *(short *)(puVar23 + 7) = (short)(uVar19 / 0x3c);
        }
        FUN_0c57a5c4(puVar23,extraout_r1,uVar12);
        puVar16 = puVar16 + 0x1c;
      } while ((puVar16 <= puVar6 + uVar20) &&
              (puVar24 = puVar23 + (uint)*(ushort *)((int)puVar23 + 0x1e) * 3 + 0xb0,
              puVar23 = puVar23 + (uint)*(ushort *)((int)puVar23 + 0x1e) * 3 + 0x58,
              puVar25 = puVar17, puVar24 <= puVar7));
      FUN_0c9c1eac(puVar22,iVar11 - (int)puVar22);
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


