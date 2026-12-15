// FUN_0c56eb7c @ 0xc56eb7c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffa9 : 0x0c56f190 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 * FUN_0c56eb7c(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *extraout_r1;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  undefined4 uVar26;
  int iStack_b3;
  undefined1 *puStack_98;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined4 *puStack_4c;
  int *piStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_2c;
  
  puVar2 = (undefined1 *)*param_2;
  if (puVar2[2] == '\0') {
    return (undefined1 *)0xffffffff;
  }
  if ((int)param_2[3] < 0x19) {
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  uVar5 = param_2[3] - 0x18;
  uVar12 = uVar5 / 0x16c;
  iStack_34 = uVar12 * 0x208;
  if (iStack_34 == 0) {
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return (undefined1 *)0xffffffff;
  }
  if (uVar5 != uVar12 * 0x16c) {
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
    puVar2 = (undefined1 *)*param_2;
  }
  uVar5 = iStack_34 + 0x18;
  puVar13 = (undefined1 *)param_2[1];
  uVar12 = (int)puVar13 - (int)puVar2;
  if (uVar5 <= uVar12) goto LAB_0c56ebd0;
  if ((uint)(param_2[2] - (int)puVar13) < uVar5 - uVar12) {
    if (-1 < (int)uVar5) {
      uVar8 = param_2[2] - (int)puVar2;
      if (uVar8 < 0x3fffffff) {
        uVar8 = uVar8 * 2;
        if (uVar8 < uVar5) {
          uVar8 = uVar5;
        }
      }
      else {
        uVar8 = 0x7fffffff;
      }
      iVar22 = FUN_0c9c1e5c(uVar8);
      puVar9 = (undefined1 *)(iVar22 + uVar5);
      puVar2 = (undefined1 *)(iVar22 + uVar12);
      for (puVar13 = puVar2; puVar13 != puVar9; puVar13 = puVar13 + 1) {
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0;
        }
      }
      puVar3 = (undefined1 *)*param_2;
      puVar25 = (undefined1 *)param_2[1];
      puVar7 = puVar2;
      puVar13 = puVar25;
      if (puVar25 != puVar3) {
        do {
          puVar13 = puVar13 + -1;
          puVar7[-1] = *puVar13;
          puVar7 = puVar7 + -1;
        } while (puVar3 != puVar13);
        puVar2 = puVar2 + ((int)puVar3 - (int)puVar25);
      }
      iVar6 = param_2[2];
      *param_2 = puVar2;
      param_2[1] = puVar9;
      param_2[2] = uVar8 + iVar22;
      if (puVar3 == (undefined1 *)0x0) {
        uVar12 = (int)puVar9 - (int)puVar2;
      }
      else {
        FUN_0c9c1eac(puVar3,iVar6 - (int)puVar3);
        puVar2 = (undefined1 *)*param_2;
        uVar12 = param_2[1] - (int)puVar2;
      }
      goto LAB_0c56ebd0;
    }
    FUN_0ca47fd4();
    puVar2 = (undefined1 *)*extraout_r1;
    if (2 < (byte)puVar2[2]) {
      uVar5 = (**(code **)(CONCAT13(uStack_54,uStack_58._1_3_) + 0xc))();
      if (uVar5 == *(byte *)(*extraout_r1 + 2)) {
        return (undefined1 *)0x1;
      }
      FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*extraout_r1 + 2),uVar5);
      iVar6 = extraout_r1[3];
      iVar22 = iVar6;
      if (0x18 < iVar6) {
        iVar22 = *extraout_r1;
      }
      if (0x18 < iVar6) {
        *(char *)(iVar22 + 2) = (char)uVar5;
        return (undefined1 *)0x0;
      }
      return (undefined1 *)0x0;
    }
    if (puVar2[2] != 2) {
      puVar2 = (undefined1 *)FUN_0c56eb7c();
      return puVar2;
    }
    if (extraout_r1[3] < 0x19) {
      FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
      return (undefined1 *)0xffffffff;
    }
    uVar5 = extraout_r1[3] - 0x18;
    uVar12 = uVar5 / 0x16c;
    iVar22 = uVar12 * 0x208;
    if (iVar22 == 0) {
      FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
      return (undefined1 *)0xffffffff;
    }
    if (uVar5 != uVar12 * 0x16c) {
      FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,uVar12 * 0x16c,uVar5);
      puVar2 = (undefined1 *)*extraout_r1;
    }
    uVar8 = iVar22 + 0x18;
    puVar13 = (undefined1 *)extraout_r1[1];
    uVar5 = (int)puVar13 - (int)puVar2;
    if (uVar8 <= uVar5) goto LAB_0c56eff6;
    if ((uint)(extraout_r1[2] - (int)puVar13) < uVar8 - uVar5) {
      if ((int)uVar8 < 0) {
        FUN_0ca47fd4();
        if (-1 < iStack_b3) {
          FUN_0ca2661c();
        }
        return &stack0xffffff49;
      }
      uVar10 = extraout_r1[2] - (int)puVar2;
      if (uVar10 < 0x3fffffff) {
        uVar10 = uVar10 * 2;
        if (uVar10 < uVar8) {
          uVar10 = uVar8;
        }
      }
      else {
        uVar10 = 0x7fffffff;
      }
      iVar6 = FUN_0c9c1e5c(uVar10);
      puVar9 = (undefined1 *)(iVar6 + uVar8);
      puVar2 = (undefined1 *)(iVar6 + uVar5);
      for (puVar13 = puVar2; puVar13 != puVar9; puVar13 = puVar13 + 1) {
        if (puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0;
        }
      }
      puVar3 = (undefined1 *)*extraout_r1;
      puVar25 = (undefined1 *)extraout_r1[1];
      puVar7 = puVar2;
      puVar13 = puVar25;
      if (puVar25 != puVar3) {
        do {
          puVar13 = puVar13 + -1;
          puVar7[-1] = *puVar13;
          puVar7 = puVar7 + -1;
        } while (puVar3 != puVar13);
        puVar2 = puVar2 + ((int)puVar3 - (int)puVar25);
      }
      iVar4 = extraout_r1[2];
      *extraout_r1 = (int)puVar2;
      extraout_r1[1] = (int)puVar9;
      extraout_r1[2] = uVar10 + iVar6;
      if (puVar3 == (undefined1 *)0x0) {
        uVar5 = (int)puVar9 - (int)puVar2;
      }
      else {
        FUN_0c9c1eac(puVar3,iVar4 - (int)puVar3);
        puVar2 = (undefined1 *)*extraout_r1;
        uVar5 = extraout_r1[1] - (int)puVar2;
      }
      goto LAB_0c56eff6;
    }
    puVar9 = puVar13 + (uVar8 - uVar5);
    if (puVar13 == (undefined1 *)0x0) {
      if (puVar9 != (undefined1 *)0x1) {
        puVar13 = (undefined1 *)0x1;
        goto LAB_0c56efe2;
      }
    }
    else {
LAB_0c56efe2:
      do {
        puVar2 = puVar13 + 1;
        *puVar13 = 0;
        puVar13 = puVar2;
      } while (puVar9 != puVar2);
      puVar2 = (undefined1 *)*extraout_r1;
    }
    extraout_r1[1] = (int)puVar9;
    uVar5 = (int)puVar9 - (int)puVar2;
LAB_0c56eff6:
    if (uVar5 < 0x18) {
      uVar5 = 0x18;
    }
    puStack_98 = puVar2;
    if ((0x18 < extraout_r1[3]) && (uVar10 = extraout_r1[3] - 0x18, uVar10 <= uVar5 - 0x18)) {
      puVar13 = puVar2 + ((uVar5 - 0x18) - uVar10) + 0x18;
      func_0x0c595c58(puVar13);
      puStack_98 = (undefined1 *)*extraout_r1;
      puVar17 = (undefined4 *)(puStack_98 + 0x18);
      puVar16 = puVar17 + uVar12 * 0x82;
      if ((puVar13 + 0x16c <= puVar2 + uVar5) && (puStack_98 + 0x220 <= puVar16)) {
        puVar18 = (undefined4 *)0x0;
        iVar6 = 0;
        puVar13 = puVar13 + 0x2d8;
        puVar14 = (undefined4 *)0x0;
        do {
          uVar12 = (int)puVar14 - (int)puVar18;
          if (uVar12 < 0x16c) {
            if ((uint)(iVar6 - (int)puVar14) < 0x16c - uVar12) {
              uVar10 = iVar6 - (int)puVar18;
              if (uVar10 < 0x3fffffff) {
                uVar11 = uVar10 * 2;
                if (uVar11 < 0x16c) {
                  uVar11 = 0x16c;
                }
              }
              else {
                uVar11 = 0x7fffffff;
              }
              iVar4 = FUN_0c9c1e5c(uVar11);
              puVar20 = (undefined4 *)(uVar12 + iVar4);
              for (puVar19 = puVar20; puVar19 != (undefined4 *)(iVar4 + 0x16c);
                  puVar19 = (undefined4 *)((int)puVar19 + 1)) {
                if (puVar19 != (undefined4 *)0x0) {
                  *(undefined1 *)puVar19 = 0;
                }
              }
              puVar19 = puVar14;
              puVar21 = puVar20;
              if (puVar18 != puVar14) {
                do {
                  puVar19 = (undefined4 *)((int)puVar19 + -1);
                  *(undefined1 *)((int)puVar21 + -1) = *(undefined1 *)puVar19;
                  puVar21 = (undefined4 *)((int)puVar21 + -1);
                } while (puVar19 != puVar18);
                puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar18 - (int)puVar14));
              }
              if (puVar18 != (undefined4 *)0x0) {
                FUN_0c9c1eac(puVar18,uVar10);
              }
              iVar6 = iVar4 + uVar11;
              puVar18 = puVar20;
              puVar19 = (undefined4 *)(iVar4 + 0x16c);
            }
            else {
              puVar19 = (undefined4 *)((0x16c - uVar12) + (int)puVar14);
              if (puVar14 == (undefined4 *)0x0) {
                if (puVar19 == (undefined4 *)0x1) goto LAB_0c56f0b2;
                puVar14 = (undefined4 *)0x1;
              }
              do {
                puVar20 = (undefined4 *)((int)puVar14 + 1);
                *(undefined1 *)puVar14 = 0;
                puVar14 = puVar20;
              } while (puVar19 != puVar20);
            }
          }
          else {
            puVar19 = puVar14;
            if (uVar12 != 0x16c) {
              puVar19 = puVar18 + 0x5b;
            }
          }
LAB_0c56f0b2:
          func_0x0c595e30(puVar18,puVar13 + -0x2d8,0x16c);
          func_0x0c596e18(puVar17,0,0x208);
          *puVar17 = *puVar18;
          puVar17[1] = puVar18[1];
          *(undefined2 *)(puVar17 + 4) = *(undefined2 *)(puVar18 + 2);
          *(undefined1 *)((int)puVar17 + 0x12) = *(undefined1 *)((int)puVar18 + 10);
          *(undefined1 *)((int)puVar17 + 0x13) = *(undefined1 *)((int)puVar18 + 0xb);
          func_0x0c595e30(puVar17 + 5,puVar18 + 3,0x60);
          func_0x0c595e30(puVar17 + 0x1d,puVar18 + 0x1b,0x60);
          func_0x0c595e30(puVar17 + 0x35,puVar18 + 0x33,0x60);
          uVar15 = puVar18[0x4c];
          uVar26 = puVar18[0x4d];
          uVar23 = puVar18[0x4e];
          puVar17[0x4d] = puVar18[0x4b];
          puVar17[0x4e] = uVar15;
          puVar17[0x4f] = uVar26;
          puVar17[0x50] = uVar23;
          uVar15 = puVar18[0x50];
          puVar17[0x51] = puVar18[0x4f];
          puVar17[0x52] = uVar15;
          *(undefined2 *)(puVar17 + 0x77) = *(undefined2 *)(puVar18 + 0x51);
          *(undefined2 *)((int)puVar17 + 0x1de) = *(undefined2 *)((int)puVar18 + 0x146);
          *(undefined2 *)(puVar17 + 0x78) = *(undefined2 *)(puVar18 + 0x52);
          *(undefined2 *)((int)puVar17 + 0x1e2) = *(undefined2 *)((int)puVar18 + 0x14a);
          func_0x0c596e18(puVar17 + 0x7a,0,0x20);
          if (puVar2 + uVar5 < puVar13) break;
          puVar20 = puVar17 + 0x104;
          puVar13 = puVar13 + 0x16c;
          puVar17 = puVar17 + 0x82;
          puVar14 = puVar19;
        } while (puVar20 <= puVar16);
        FUN_0c9c1eac(puVar18,iVar6 - (int)puVar18);
      }
    }
    uVar1 = (**(code **)(CONCAT13(uStack_54,uStack_58._1_3_) + 0xc))((int)&uStack_58 + 1);
    uVar5 = uVar8 & ~((int)uVar8 >> 0x1f);
    puStack_98[0xe] = 8;
    puStack_98[2] = uVar1;
    puStack_98[0xf] = 2;
    extraout_r1[3] = uVar5;
    uVar15 = (**(code **)(CONCAT13(uStack_54,uStack_58._1_3_) + 0xc))((int)&uStack_58 + 1);
    FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar15,iVar22,uVar5);
    return (undefined1 *)-(uint)((int)uVar8 < 1);
  }
  puVar9 = puVar13 + (uVar5 - uVar12);
  if (puVar13 == (undefined1 *)0x0) {
    if (puVar9 != (undefined1 *)0x1) {
      puVar13 = (undefined1 *)0x1;
      goto LAB_0c56ec58;
    }
  }
  else {
LAB_0c56ec58:
    do {
      puVar2 = puVar13 + 1;
      *puVar13 = 0;
      puVar13 = puVar2;
    } while (puVar9 != puVar2);
    puVar2 = (undefined1 *)*param_2;
  }
  param_2[1] = puVar9;
  uVar12 = (int)puVar9 - (int)puVar2;
LAB_0c56ebd0:
  if (uVar12 < 0x18) {
    uVar12 = 0x18;
  }
  puStack_38 = puVar2;
  if ((0x18 < (int)param_2[3]) && (uVar8 = param_2[3] - 0x18, uVar8 <= uVar12 - 0x18)) {
    puVar13 = puVar2 + ((uVar12 - 0x18) - uVar8) + 0x18;
    func_0x0c595c58(puVar13);
    puStack_38 = (undefined1 *)*param_2;
    puStack_30 = puVar2 + uVar12;
    puVar16 = (undefined4 *)(puStack_38 + 0x18);
    puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
    if ((puVar13 + 0x16c <= puStack_30) && (puStack_38 + 0x220 <= puStack_2c)) {
      puVar17 = (undefined4 *)0x0;
      iVar22 = 0;
      puVar13 = puVar13 + 0x2d8;
      puVar18 = (undefined4 *)0x0;
      puStack_4c = param_2;
      piStack_48 = param_1;
      uStack_44 = uVar5;
      do {
        uVar5 = (int)puVar18 - (int)puVar17;
        if (uVar5 < 0x16c) {
          if ((uint)(iVar22 - (int)puVar18) < 0x16c - uVar5) {
            puStack_40 = (undefined4 *)(iVar22 - (int)puVar17);
            if (puStack_40 < (undefined4 *)0x3fffffff) {
              uStack_3c = (int)puStack_40 * 2;
              if (uStack_3c < 0x16c) {
                uStack_3c = 0x16c;
              }
            }
            else {
              uStack_3c = 0x7fffffff;
            }
            iVar22 = FUN_0c9c1e5c(uStack_3c);
            puVar20 = puStack_40;
            puVar14 = (undefined4 *)(iVar22 + 0x16c);
            puVar21 = (undefined4 *)(uVar5 + iVar22);
            for (puVar19 = puVar21; puVar19 != puVar14; puVar19 = (undefined4 *)((int)puVar19 + 1))
            {
              if (puVar19 != (undefined4 *)0x0) {
                *(undefined1 *)puVar19 = 0;
              }
            }
            puVar19 = puVar18;
            puVar24 = puVar21;
            if (puVar18 != puVar17) {
              do {
                puVar19 = (undefined4 *)((int)puVar19 + -1);
                *(undefined1 *)((int)puVar24 + -1) = *(undefined1 *)puVar19;
                puVar24 = (undefined4 *)((int)puVar24 + -1);
              } while (puVar19 != puVar17);
              puVar21 = (undefined4 *)((int)puVar21 + ((int)puVar17 - (int)puVar18));
            }
            if (puVar17 != (undefined4 *)0x0) {
              puStack_40 = puVar14;
              FUN_0c9c1eac(puVar17,puVar20);
              puVar14 = puStack_40;
            }
            iVar22 = iVar22 + uStack_3c;
            puVar17 = puVar21;
          }
          else {
            puVar14 = (undefined4 *)((0x16c - uVar5) + (int)puVar18);
            if (puVar18 == (undefined4 *)0x0) {
              if (puVar14 == (undefined4 *)0x1) goto LAB_0c56ed08;
              puVar18 = (undefined4 *)0x1;
            }
            do {
              puVar19 = (undefined4 *)((int)puVar18 + 1);
              *(undefined1 *)puVar18 = 0;
              puVar18 = puVar19;
            } while (puVar14 != puVar19);
          }
        }
        else {
          puVar14 = puVar18;
          if (uVar5 != 0x16c) {
            puVar14 = puVar17 + 0x5b;
          }
        }
LAB_0c56ed08:
        func_0x0c595e30(puVar17,puVar13 + -0x2d8,0x16c);
        func_0x0c596e18(puVar16,0,0x208);
        *puVar16 = *puVar17;
        puVar16[1] = puVar17[1];
        *(undefined2 *)(puVar16 + 4) = *(undefined2 *)(puVar17 + 2);
        *(undefined1 *)((int)puVar16 + 0x12) = *(undefined1 *)((int)puVar17 + 10);
        *(undefined1 *)((int)puVar16 + 0x13) = *(undefined1 *)((int)puVar17 + 0xb);
        func_0x0c595e30(puVar16 + 5,puVar17 + 3,0x60);
        func_0x0c595e30(puVar16 + 0x1d,puVar17 + 0x1b,0x60);
        func_0x0c595e30(puVar16 + 0x35,puVar17 + 0x33,0x60);
        uVar15 = puVar17[0x4c];
        uVar26 = puVar17[0x4d];
        uVar23 = puVar17[0x4e];
        puVar16[0x4d] = puVar17[0x4b];
        puVar16[0x4e] = uVar15;
        puVar16[0x4f] = uVar26;
        puVar16[0x50] = uVar23;
        uVar15 = puVar17[0x50];
        puVar16[0x51] = puVar17[0x4f];
        puVar16[0x52] = uVar15;
        *(undefined2 *)(puVar16 + 0x77) = *(undefined2 *)(puVar17 + 0x51);
        *(undefined2 *)((int)puVar16 + 0x1de) = *(undefined2 *)((int)puVar17 + 0x146);
        *(undefined2 *)(puVar16 + 0x78) = *(undefined2 *)(puVar17 + 0x52);
        *(undefined2 *)((int)puVar16 + 0x1e2) = *(undefined2 *)((int)puVar17 + 0x14a);
        func_0x0c596e18(puVar16 + 0x7a,0,0x20);
        uVar5 = uStack_44;
        param_1 = piStack_48;
        param_2 = puStack_4c;
        if (puStack_30 < puVar13) break;
        puVar19 = puVar16 + 0x104;
        puVar13 = puVar13 + 0x16c;
        puVar16 = puVar16 + 0x82;
        puVar18 = puVar14;
      } while (puVar19 <= puStack_2c);
      FUN_0c9c1eac(puVar17,iVar22 - (int)puVar17);
    }
  }
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar12 = uVar5 & ~((int)uVar5 >> 0x1f);
  puStack_38[0xe] = 8;
  puStack_38[2] = uVar1;
  puStack_38[0xf] = 2;
  param_2[3] = uVar12;
  (**(code **)(*param_1 + 0xc))(param_1);
  uStack_58 = uVar12;
  FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8);
  return (undefined1 *)-(uint)((int)uVar5 < 1);
}


