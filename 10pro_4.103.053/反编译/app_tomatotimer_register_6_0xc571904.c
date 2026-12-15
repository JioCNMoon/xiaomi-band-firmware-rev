// app_tomatotimer_register_6 @ 0xc571904  (thumb)

int app_tomatotimer_register_6(int *param_1,int *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int *extraout_r1;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  int *piVar22;
  uint unaff_r11;
  undefined1 *puVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  int *piStack_ac;
  int *piStack_a8;
  uint uStack_a4;
  undefined4 *puStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 uStack_88;
  undefined1 auStack_87 [3];
  uint uStack_84;
  uint uStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined1 auStack_58 [4];
  undefined1 uStack_54;
  int *piStack_4c;
  int *piStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_2c;
  
  puVar11 = (undefined1 *)*param_2;
  bVar1 = puVar11[2];
  if (2 < bVar1) {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    uStack_60 = (uint)*(byte *)(*param_2 + 2);
    if (uVar4 == uStack_60) {
      return 1;
    }
    uStack_5c = uVar4;
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8);
    iVar12 = param_2[3];
    iVar13 = iVar12;
    if (0x18 < iVar12) {
      iVar13 = *param_2;
    }
    if (0x18 < iVar12) {
      *(char *)(iVar13 + 2) = (char)uVar4;
      return 0;
    }
    return 0;
  }
  if (bVar1 != 2) {
    if (bVar1 == 0) {
      return -1;
    }
    if (param_2[3] < 0x19) goto LAB_0c571f76;
    uVar4 = param_2[3] - 0x18;
    iStack_34 = (uVar4 / 0x15c) * 0x1fc;
    uVar8 = (uVar4 / 0x15c) * 0x15c;
    if (iStack_34 == 0) goto LAB_0c571f88;
    if (uVar4 != uVar8) {
      uStack_60 = uVar8;
      uStack_5c = uVar4;
      FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
      puVar11 = (undefined1 *)*param_2;
    }
    uVar4 = iStack_34 + 0x18;
    puVar9 = (undefined1 *)param_2[1];
    uVar8 = (int)puVar9 - (int)puVar11;
    if (uVar4 <= uVar8) goto LAB_0c571c66;
    uVar15 = param_2[2] - (int)puVar9;
    if (uVar15 < uVar4 - uVar8) {
      if (-1 < (int)uVar4) {
        uVar15 = param_2[2] - (int)puVar11;
        if (uVar15 < 0x3fffffff) {
          uVar15 = uVar15 * 2;
          if (uVar15 < uVar4) {
            uVar15 = uVar4;
          }
        }
        else {
          uVar15 = 0x7fffffff;
        }
        iVar13 = FUN_0c9c1e5c(uVar15);
        puVar7 = (undefined1 *)(iVar13 + uVar4);
        puVar11 = (undefined1 *)(iVar13 + uVar8);
        for (puVar9 = puVar11; puVar9 != puVar7; puVar9 = puVar9 + 1) {
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
        }
        puVar5 = (undefined1 *)*param_2;
        puVar23 = (undefined1 *)param_2[1];
        puVar10 = puVar11;
        puVar9 = puVar23;
        if (puVar23 != puVar5) {
          do {
            puVar9 = puVar9 + -1;
            puVar10[-1] = *puVar9;
            puVar10 = puVar10 + -1;
          } while (puVar9 != puVar5);
          puVar11 = puVar11 + ((int)puVar5 - (int)puVar23);
        }
        iVar12 = param_2[2];
        *param_2 = (int)puVar11;
        param_2[1] = (int)puVar7;
        param_2[2] = uVar15 + iVar13;
        if (puVar5 != (undefined1 *)0x0) {
          FUN_0c9c1eac(puVar5,iVar12 - (int)puVar5);
          puVar11 = (undefined1 *)*param_2;
          puVar7 = (undefined1 *)param_2[1];
        }
        uVar8 = (int)puVar7 - (int)puVar11;
        goto LAB_0c571c66;
      }
      goto LAB_0c571f9a;
    }
    puVar7 = puVar9 + (uVar4 - uVar8);
    if (puVar9 == (undefined1 *)0x0) {
      if (puVar7 != (undefined1 *)0x1) {
        puVar9 = (undefined1 *)0x1;
        goto LAB_0c571c52;
      }
    }
    else {
LAB_0c571c52:
      do {
        puVar11 = puVar9 + 1;
        *puVar9 = 0;
        puVar9 = puVar11;
      } while (puVar7 != puVar11);
      puVar11 = (undefined1 *)*param_2;
    }
    param_2[1] = (int)puVar7;
    uVar8 = (int)puVar7 - (int)puVar11;
LAB_0c571c66:
    if (uVar8 < 0x18) {
      uVar8 = 0x18;
    }
    puStack_3c = puVar11;
    if ((0x18 < param_2[3]) && (uVar15 = param_2[3] - 0x18, uVar15 <= uVar8 - 0x18)) {
      puVar9 = puVar11 + ((uVar8 - 0x18) - uVar15) + 0x18;
      func_0x0c595c58(puVar9);
      puStack_3c = (undefined1 *)*param_2;
      puStack_30 = puVar11 + uVar8;
      puVar16 = (undefined4 *)(puStack_3c + 0x18);
      if ((puVar9 + 0x15c <= puStack_30) &&
         (puStack_3c + 0x214 <= (undefined4 *)((int)puVar16 + iStack_34))) {
        puVar17 = (undefined4 *)0x0;
        iVar13 = 0;
        puVar9 = puVar9 + 0x2b8;
        puVar19 = (undefined4 *)0x0;
        piStack_4c = param_2;
        piStack_48 = param_1;
        uStack_44 = uVar4;
        puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
        do {
          uVar4 = (int)puVar19 - (int)puVar17;
          if (uVar4 < 0x15c) {
            if ((uint)(iVar13 - (int)puVar19) < 0x15c - uVar4) {
              puStack_40 = (undefined4 *)(iVar13 - (int)puVar17);
              if (puStack_40 < (undefined4 *)0x3fffffff) {
                puStack_38 = (undefined1 *)((int)puStack_40 * 2);
                if (puStack_38 < 0x15c) {
                  puStack_38 = (undefined1 *)0x15c;
                }
              }
              else {
                puStack_38 = (undefined1 *)0x7fffffff;
              }
              uVar26 = FUN_0c9c1e5c(puStack_38);
              puVar2 = puStack_40;
              iVar13 = (int)uVar26;
              puVar20 = (undefined4 *)(uVar4 + iVar13);
              puVar14 = (undefined4 *)(iVar13 + 0x15c);
              bVar25 = puVar20 != puVar14;
              puVar18 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
              if (bVar25) {
                puVar18 = puVar20;
              }
              while (bVar25) {
                if (puVar18 != (undefined4 *)0x0) {
                  *(undefined1 *)puVar18 = 0;
                }
                bVar25 = (undefined4 *)((int)puVar18 + 1) != puVar14;
                puVar18 = (undefined4 *)((int)puVar18 + 1);
              }
              puVar6 = puVar20;
              puVar18 = puVar19;
              if (puVar17 != puVar19) {
                do {
                  puVar18 = (undefined4 *)((int)puVar18 + -1);
                  *(undefined1 *)((int)puVar6 + -1) = *(undefined1 *)puVar18;
                  puVar6 = (undefined4 *)((int)puVar6 + -1);
                } while (puVar18 != puVar17);
                puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar19));
              }
              if (puVar17 != (undefined4 *)0x0) {
                puStack_40 = puVar14;
                FUN_0c9c1eac(puVar17,puVar2);
                puVar14 = puStack_40;
              }
              iVar13 = iVar13 + (int)puStack_38;
              puVar17 = puVar20;
            }
            else {
              puVar14 = (undefined4 *)((0x15c - uVar4) + (int)puVar19);
              if (puVar19 == (undefined4 *)0x0) {
                if (puVar14 == (undefined4 *)0x1) goto LAB_0c571df0;
                puVar19 = (undefined4 *)0x1;
              }
              do {
                puVar18 = (undefined4 *)((int)puVar19 + 1);
                *(undefined1 *)puVar19 = 0;
                puVar19 = puVar18;
              } while (puVar14 != puVar18);
            }
          }
          else {
            puVar14 = puVar19;
            if (uVar4 != 0x15c) {
              puVar14 = puVar17 + 0x57;
            }
          }
LAB_0c571df0:
          func_0x0c595e30(puVar17,puVar9 + -0x2b8,0x15c);
          func_0x0c596e18(puVar16,0,0x1fc);
          *puVar16 = *puVar17;
          puVar16[1] = puVar17[1];
          *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
          *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
          *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
          *(undefined4 *)((int)puVar16 + 0xd) = 0;
          puVar16[4] = 0;
          puVar16[5] = puVar17[5];
          puVar16[6] = puVar17[6];
          func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
          uVar4 = uStack_44;
          param_1 = piStack_48;
          param_2 = piStack_4c;
          if (puStack_30 < puVar9) break;
          puVar18 = puVar16 + 0xfe;
          puVar9 = puVar9 + 0x15c;
          puVar16 = puVar16 + 0x7f;
          puVar19 = puVar14;
        } while (puVar18 <= puStack_2c);
        FUN_0c9c1eac(puVar17,iVar13 - (int)puVar17);
      }
    }
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    uVar8 = uVar4 & ~((int)uVar4 >> 0x1f);
    puStack_3c[0xe] = 0xfc;
    puStack_3c[2] = uVar3;
    puStack_3c[0xf] = 1;
    param_2[3] = uVar8;
    uStack_60 = (**(code **)(*param_1 + 0xc))(param_1);
    uStack_5c = iStack_34;
    auStack_58 = (undefined1  [4])uVar8;
    FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8);
    return -(uint)((int)uVar4 < 1);
  }
  if (param_2[3] < 0x19) {
LAB_0c571f76:
    FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  uVar4 = param_2[3] - 0x18;
  iStack_34 = (uVar4 / 0x15c) * 0x1fc;
  uVar8 = (uVar4 / 0x15c) * 0x15c;
  if (iStack_34 == 0) {
LAB_0c571f88:
    FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  if (uVar4 != uVar8) {
    uStack_60 = uVar8;
    uStack_5c = uVar4;
    FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
    puVar11 = (undefined1 *)*param_2;
  }
  unaff_r11 = iStack_34 + 0x18;
  puVar9 = (undefined1 *)param_2[1];
  uVar8 = (int)puVar9 - (int)puVar11;
  if (unaff_r11 <= uVar8) goto LAB_0c5719cc;
  uVar15 = param_2[2] - (int)puVar9;
  if (uVar15 < unaff_r11 - uVar8) {
    if (-1 < (int)unaff_r11) {
      uVar4 = param_2[2] - (int)puVar11;
      if (uVar4 < 0x3fffffff) {
        uVar4 = uVar4 * 2;
        if (uVar4 < unaff_r11) {
          uVar4 = unaff_r11;
        }
      }
      else {
        uVar4 = 0x7fffffff;
      }
      iVar13 = FUN_0c9c1e5c(uVar4);
      puVar7 = (undefined1 *)(iVar13 + unaff_r11);
      puVar11 = (undefined1 *)(iVar13 + uVar8);
      for (puVar9 = puVar11; puVar9 != puVar7; puVar9 = puVar9 + 1) {
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0;
        }
      }
      puVar5 = (undefined1 *)*param_2;
      puVar23 = (undefined1 *)param_2[1];
      puVar10 = puVar11;
      puVar9 = puVar23;
      if (puVar23 != puVar5) {
        do {
          puVar9 = puVar9 + -1;
          puVar10[-1] = *puVar9;
          puVar10 = puVar10 + -1;
        } while (puVar9 != puVar5);
        puVar11 = puVar11 + ((int)puVar5 - (int)puVar23);
      }
      iVar12 = param_2[2];
      *param_2 = (int)puVar11;
      param_2[1] = (int)puVar7;
      param_2[2] = uVar4 + iVar13;
      if (puVar5 != (undefined1 *)0x0) {
        FUN_0c9c1eac(puVar5,iVar12 - (int)puVar5);
        puVar11 = (undefined1 *)*param_2;
        puVar7 = (undefined1 *)param_2[1];
      }
      uVar8 = (int)puVar7 - (int)puVar11;
      goto LAB_0c5719cc;
    }
LAB_0c571f9a:
    uVar24 = 0xc571f9f;
    FUN_0ca47fd4();
    piVar21 = (int *)(auStack_58 + 1);
    puVar11 = (undefined1 *)*extraout_r1;
    bVar1 = puVar11[2];
    uStack_84 = uVar15;
    uStack_80 = uVar8;
    uStack_68 = unaff_r11;
    uStack_64 = uVar24;
    if (2 < bVar1) {
      uVar4 = (**(code **)(CONCAT13(uStack_54,auStack_58._1_3_) + 0xc))();
      if (uVar4 == *(byte *)(*extraout_r1 + 2)) {
        return 1;
      }
      FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8);
      iVar12 = extraout_r1[3];
      iVar13 = iVar12;
      if (0x18 < iVar12) {
        iVar13 = *extraout_r1;
      }
      if (0x18 < iVar12) {
        *(char *)(iVar13 + 2) = (char)uVar4;
        return 0;
      }
      return 0;
    }
    if (bVar1 != 2) {
      if (bVar1 == 0) {
        return -1;
      }
      if (extraout_r1[3] < 0x19) goto LAB_0c57261e;
      uVar4 = extraout_r1[3] - 0x18;
      uVar8 = uVar4 / 0x15c;
      iStack_94 = uVar8 * 0x1fc;
      if (iStack_94 == 0) goto LAB_0c572630;
      if (uVar4 != uVar8 * 0x15c) {
        FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
        puVar11 = (undefined1 *)*extraout_r1;
      }
      uVar4 = iStack_94 + 0x18;
      puVar9 = (undefined1 *)extraout_r1[1];
      uVar8 = (int)puVar9 - (int)puVar11;
      if (uVar4 <= uVar8) goto LAB_0c57230e;
      if ((uint)(extraout_r1[2] - (int)puVar9) < uVar4 - uVar8) {
        if ((int)uVar4 < 0) goto LAB_0c572642;
        uVar15 = extraout_r1[2] - (int)puVar11;
        if (uVar15 < 0x3fffffff) {
          uVar15 = uVar15 * 2;
          if (uVar15 < uVar4) {
            uVar15 = uVar4;
          }
        }
        else {
          uVar15 = 0x7fffffff;
        }
        iVar13 = FUN_0c9c1e5c(uVar15);
        puVar7 = (undefined1 *)(iVar13 + uVar4);
        puVar11 = (undefined1 *)(iVar13 + uVar8);
        for (puVar9 = puVar11; puVar9 != puVar7; puVar9 = puVar9 + 1) {
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
        }
        puVar5 = (undefined1 *)*extraout_r1;
        puVar23 = (undefined1 *)extraout_r1[1];
        puVar10 = puVar11;
        puVar9 = puVar23;
        if (puVar23 != puVar5) {
          do {
            puVar9 = puVar9 + -1;
            puVar10[-1] = *puVar9;
            puVar10 = puVar10 + -1;
          } while (puVar9 != puVar5);
          puVar11 = puVar11 + ((int)puVar5 - (int)puVar23);
        }
        iVar12 = extraout_r1[2];
        *extraout_r1 = (int)puVar11;
        extraout_r1[1] = (int)puVar7;
        extraout_r1[2] = uVar15 + iVar13;
        if (puVar5 != (undefined1 *)0x0) {
          FUN_0c9c1eac(puVar5,iVar12 - (int)puVar5);
          puVar11 = (undefined1 *)*extraout_r1;
          puVar7 = (undefined1 *)extraout_r1[1];
        }
        uVar8 = (int)puVar7 - (int)puVar11;
        goto LAB_0c57230e;
      }
      puVar7 = puVar9 + (uVar4 - uVar8);
      if (puVar9 == (undefined1 *)0x0) {
        if (puVar7 != (undefined1 *)0x1) {
          puVar9 = (undefined1 *)0x1;
          goto LAB_0c5722fa;
        }
      }
      else {
LAB_0c5722fa:
        do {
          puVar11 = puVar9 + 1;
          *puVar9 = 0;
          puVar9 = puVar11;
        } while (puVar7 != puVar11);
        puVar11 = (undefined1 *)*extraout_r1;
      }
      extraout_r1[1] = (int)puVar7;
      uVar8 = (int)puVar7 - (int)puVar11;
LAB_0c57230e:
      if (uVar8 < 0x18) {
        uVar8 = 0x18;
      }
      piVar22 = extraout_r1;
      puStack_9c = puVar11;
      if ((0x18 < extraout_r1[3]) && (uVar15 = extraout_r1[3] - 0x18, uVar15 <= uVar8 - 0x18)) {
        puVar9 = puVar11 + ((uVar8 - 0x18) - uVar15) + 0x18;
        func_0x0c595c58(puVar9);
        puStack_9c = (undefined1 *)*extraout_r1;
        puStack_90 = puVar11 + uVar8;
        puVar16 = (undefined4 *)(puStack_9c + 0x18);
        if ((puVar9 + 0x15c <= puStack_90) &&
           (puStack_9c + 0x214 <= (undefined4 *)((int)puVar16 + iStack_94))) {
          puVar17 = (undefined4 *)0x0;
          iVar13 = 0;
          puVar9 = puVar9 + 0x2b8;
          puVar19 = (undefined4 *)0x0;
          piStack_ac = extraout_r1;
          piStack_a8 = piVar21;
          uStack_a4 = uVar4;
          puStack_8c = (undefined4 *)((int)puVar16 + iStack_94);
          do {
            uVar4 = (int)puVar19 - (int)puVar17;
            if (uVar4 < 0x15c) {
              if ((uint)(iVar13 - (int)puVar19) < 0x15c - uVar4) {
                puStack_a0 = (undefined4 *)(iVar13 - (int)puVar17);
                if (puStack_a0 < (undefined4 *)0x3fffffff) {
                  puStack_98 = (undefined1 *)((int)puStack_a0 * 2);
                  if (puStack_98 < 0x15c) {
                    puStack_98 = (undefined1 *)0x15c;
                  }
                }
                else {
                  puStack_98 = (undefined1 *)0x7fffffff;
                }
                uVar26 = FUN_0c9c1e5c(puStack_98);
                puVar2 = puStack_a0;
                iVar13 = (int)uVar26;
                puVar20 = (undefined4 *)(uVar4 + iVar13);
                puVar14 = (undefined4 *)(iVar13 + 0x15c);
                bVar25 = puVar20 != puVar14;
                puVar18 = (undefined4 *)((ulonglong)uVar26 >> 0x20);
                if (bVar25) {
                  puVar18 = puVar20;
                }
                while (bVar25) {
                  if (puVar18 != (undefined4 *)0x0) {
                    *(undefined1 *)puVar18 = 0;
                  }
                  bVar25 = (undefined4 *)((int)puVar18 + 1) != puVar14;
                  puVar18 = (undefined4 *)((int)puVar18 + 1);
                }
                puVar6 = puVar20;
                puVar18 = puVar19;
                if (puVar17 != puVar19) {
                  do {
                    puVar18 = (undefined4 *)((int)puVar18 + -1);
                    *(undefined1 *)((int)puVar6 + -1) = *(undefined1 *)puVar18;
                    puVar6 = (undefined4 *)((int)puVar6 + -1);
                  } while (puVar18 != puVar17);
                  puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar19));
                }
                if (puVar17 != (undefined4 *)0x0) {
                  puStack_a0 = puVar14;
                  FUN_0c9c1eac(puVar17,puVar2);
                  puVar14 = puStack_a0;
                }
                iVar13 = iVar13 + (int)puStack_98;
                puVar17 = puVar20;
              }
              else {
                puVar14 = (undefined4 *)((0x15c - uVar4) + (int)puVar19);
                if (puVar19 == (undefined4 *)0x0) {
                  if (puVar14 == (undefined4 *)0x1) goto LAB_0c572498;
                  puVar19 = (undefined4 *)0x1;
                }
                do {
                  puVar18 = (undefined4 *)((int)puVar19 + 1);
                  *(undefined1 *)puVar19 = 0;
                  puVar19 = puVar18;
                } while (puVar14 != puVar18);
              }
            }
            else {
              puVar14 = puVar19;
              if (uVar4 != 0x15c) {
                puVar14 = puVar17 + 0x57;
              }
            }
LAB_0c572498:
            func_0x0c595e30(puVar17,puVar9 + -0x2b8,0x15c);
            func_0x0c596e18(puVar16,0,0x1fc);
            *puVar16 = *puVar17;
            puVar16[1] = puVar17[1];
            *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
            *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
            *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
            *(undefined4 *)((int)puVar16 + 0xd) = 0;
            puVar16[4] = 0;
            puVar16[5] = puVar17[5];
            puVar16[6] = puVar17[6];
            func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
            uVar4 = uStack_a4;
            piVar21 = piStack_a8;
            piVar22 = piStack_ac;
            if (puStack_90 < puVar9) break;
            puVar18 = puVar16 + 0xfe;
            puVar9 = puVar9 + 0x15c;
            puVar16 = puVar16 + 0x7f;
            puVar19 = puVar14;
          } while (puVar18 <= puStack_8c);
          FUN_0c9c1eac(puVar17,iVar13 - (int)puVar17);
        }
      }
      uVar3 = (**(code **)(*piVar21 + 0xc))(piVar21);
      uVar8 = uVar4 & ~((int)uVar4 >> 0x1f);
      puStack_9c[0xe] = 0xfc;
      puStack_9c[2] = uVar3;
      puStack_9c[0xf] = 1;
      piVar22[3] = uVar8;
      (**(code **)(*piVar21 + 0xc))(piVar21);
      uStack_b8 = uVar8;
      FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8);
      return -(uint)((int)uVar4 < 1);
    }
    if (extraout_r1[3] < 0x19) {
LAB_0c57261e:
      FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
      return -1;
    }
    uVar4 = extraout_r1[3] - 0x18;
    uVar8 = uVar4 / 0x15c;
    iStack_94 = uVar8 * 0x1fc;
    if (iStack_94 == 0) {
LAB_0c572630:
      FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
      return -1;
    }
    if (uVar4 != uVar8 * 0x15c) {
      FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8);
      puVar11 = (undefined1 *)*extraout_r1;
    }
    uVar4 = iStack_94 + 0x18;
    puVar9 = (undefined1 *)extraout_r1[1];
    uVar8 = (int)puVar9 - (int)puVar11;
    if (uVar4 <= uVar8) goto LAB_0c572074;
    if ((uint)(extraout_r1[2] - (int)puVar9) < uVar4 - uVar8) {
      if ((int)uVar4 < 0) {
LAB_0c572642:
        FUN_0ca47fd4();
        FUN_0c56ff9c((int)&uStack_b8 + 1,0x2cc32858);
        uStack_a4 = CONCAT31(0xffffff,(undefined1)uStack_a4);
        puStack_a0 = (undefined4 *)0xff;
        uStack_b8 = CONCAT31(0xdbc99c,(undefined1)uStack_b8);
        uStack_b4 = 0x2c;
        puStack_9c = (undefined1 *)0x0;
        puStack_98 = (undefined1 *)0x0;
        iStack_94 = 0;
        puStack_90 = (undefined1 *)0x0;
        puStack_8c = (undefined4 *)0x0;
        uStack_88 = 0;
        func_0x0c596e18(auStack_87,0,0x20);
        func_0x0c596e18((int)&uStack_68 + 1,0,0x61c);
        func_0x0c596e18(&stack0x000005b5,0,0x200);
        func_0x0c596e18(&stack0x000007b5,0,0x200);
        func_0x0c596e18(&stack0x000009b5,0,0x200);
        func_0x0c596e18(&stack0x00000bc9,0,0x58);
        func_0x0c596e18(&stack0x00000c29,0,0x20);
        return (int)&uStack_b8 + 1;
      }
      uVar15 = extraout_r1[2] - (int)puVar11;
      if (uVar15 < 0x3fffffff) {
        uVar15 = uVar15 * 2;
        if (uVar15 < uVar4) {
          uVar15 = uVar4;
        }
      }
      else {
        uVar15 = 0x7fffffff;
      }
      iVar13 = FUN_0c9c1e5c(uVar15);
      puVar7 = (undefined1 *)(iVar13 + uVar4);
      puVar11 = (undefined1 *)(iVar13 + uVar8);
      for (puVar9 = puVar11; puVar9 != puVar7; puVar9 = puVar9 + 1) {
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0;
        }
      }
      puVar5 = (undefined1 *)*extraout_r1;
      puVar23 = (undefined1 *)extraout_r1[1];
      puVar10 = puVar11;
      puVar9 = puVar23;
      if (puVar23 != puVar5) {
        do {
          puVar9 = puVar9 + -1;
          puVar10[-1] = *puVar9;
          puVar10 = puVar10 + -1;
        } while (puVar9 != puVar5);
        puVar11 = puVar11 + ((int)puVar5 - (int)puVar23);
      }
      iVar12 = extraout_r1[2];
      *extraout_r1 = (int)puVar11;
      extraout_r1[1] = (int)puVar7;
      extraout_r1[2] = uVar15 + iVar13;
      if (puVar5 != (undefined1 *)0x0) {
        FUN_0c9c1eac(puVar5,iVar12 - (int)puVar5);
        puVar11 = (undefined1 *)*extraout_r1;
        puVar7 = (undefined1 *)extraout_r1[1];
      }
      uVar8 = (int)puVar7 - (int)puVar11;
      goto LAB_0c572074;
    }
    puVar7 = puVar9 + (uVar4 - uVar8);
    if (puVar9 == (undefined1 *)0x0) {
      if (puVar7 != (undefined1 *)0x1) {
        puVar9 = (undefined1 *)0x1;
        goto LAB_0c572060;
      }
    }
    else {
LAB_0c572060:
      do {
        puVar11 = puVar9 + 1;
        *puVar9 = 0;
        puVar9 = puVar11;
      } while (puVar7 != puVar11);
      puVar11 = (undefined1 *)*extraout_r1;
    }
    extraout_r1[1] = (int)puVar7;
    uVar8 = (int)puVar7 - (int)puVar11;
LAB_0c572074:
    if (uVar8 < 0x18) {
      uVar8 = 0x18;
    }
    piVar22 = extraout_r1;
    puStack_98 = puVar11;
    if ((0x18 < extraout_r1[3]) && (uVar15 = extraout_r1[3] - 0x18, uVar15 <= uVar8 - 0x18)) {
      func_0x0c595c58(puVar11 + ((uVar8 - 0x18) - uVar15) + 0x18);
      puStack_98 = (undefined1 *)*extraout_r1;
      puStack_90 = puVar11 + uVar8;
      puVar16 = (undefined4 *)(puStack_98 + 0x18);
      puVar11 = puVar11 + ((uVar8 - 0x18) - uVar15) + 0x18 + 0x15c;
      puStack_8c = (undefined4 *)((int)puVar16 + iStack_94);
      if ((puVar11 <= puStack_90) && (puStack_98 + 0x214 <= puStack_8c)) {
        puVar17 = (undefined4 *)0x0;
        iVar13 = 0;
        puVar19 = (undefined4 *)0x0;
        piStack_ac = extraout_r1;
        piStack_a8 = piVar21;
        uStack_a4 = uVar4;
        do {
          uVar4 = (int)puVar19 - (int)puVar17;
          if (uVar4 < 0x15c) {
            if ((uint)(iVar13 - (int)puVar19) < 0x15c - uVar4) {
              puStack_a0 = (undefined4 *)(iVar13 - (int)puVar17);
              if (puStack_a0 < (undefined4 *)0x3fffffff) {
                puStack_9c = (undefined1 *)((int)puStack_a0 * 2);
                if (puStack_9c < 0x15c) {
                  puStack_9c = (undefined1 *)0x15c;
                }
              }
              else {
                puStack_9c = (undefined1 *)0x7fffffff;
              }
              iVar13 = FUN_0c9c1e5c(puStack_9c);
              puVar2 = puStack_a0;
              puVar14 = (undefined4 *)(iVar13 + 0x15c);
              puVar20 = (undefined4 *)(uVar4 + iVar13);
              for (puVar18 = puVar20; puVar18 != puVar14; puVar18 = (undefined4 *)((int)puVar18 + 1)
                  ) {
                if (puVar18 != (undefined4 *)0x0) {
                  *(undefined1 *)puVar18 = 0;
                }
              }
              puVar18 = puVar19;
              puVar6 = puVar20;
              if (puVar17 != puVar19) {
                do {
                  puVar18 = (undefined4 *)((int)puVar18 + -1);
                  *(undefined1 *)((int)puVar6 + -1) = *(undefined1 *)puVar18;
                  puVar6 = (undefined4 *)((int)puVar6 + -1);
                } while (puVar18 != puVar17);
                puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar19));
              }
              if (puVar17 != (undefined4 *)0x0) {
                puStack_a0 = puVar14;
                FUN_0c9c1eac(puVar17,puVar2);
                puVar14 = puStack_a0;
              }
              iVar13 = iVar13 + (int)puStack_9c;
              puVar17 = puVar20;
            }
            else {
              puVar14 = (undefined4 *)((0x15c - uVar4) + (int)puVar19);
              if (puVar19 == (undefined4 *)0x0) {
                if (puVar14 == (undefined4 *)0x1) goto LAB_0c572126;
                puVar19 = (undefined4 *)0x1;
              }
              do {
                puVar18 = (undefined4 *)((int)puVar19 + 1);
                *(undefined1 *)puVar19 = 0;
                puVar19 = puVar18;
              } while (puVar14 != puVar18);
            }
          }
          else {
            puVar14 = puVar19;
            if (uVar4 != 0x15c) {
              puVar14 = puVar17 + 0x57;
            }
          }
LAB_0c572126:
          func_0x0c595e30(puVar17,puVar11 + -0x15c,0x15c);
          func_0x0c596e18(puVar16,0,0x1fc);
          *puVar16 = *puVar17;
          puVar16[1] = puVar17[1];
          puVar11 = puVar11 + 0x15c;
          *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
          *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
          *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
          *(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)((int)puVar17 + 0xb);
          *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puVar17 + 3);
          *(undefined4 *)((int)puVar16 + 0xd) = *(undefined4 *)((int)puVar17 + 0xd);
          uVar3 = *(undefined1 *)((int)puVar17 + 0x13);
          *(undefined2 *)((int)puVar16 + 0x11) = *(undefined2 *)((int)puVar17 + 0x11);
          *(undefined1 *)((int)puVar16 + 0x13) = uVar3;
          puVar16[5] = puVar17[5];
          puVar16[6] = puVar17[6];
          func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
          uVar4 = uStack_a4;
          piVar21 = piStack_a8;
          piVar22 = piStack_ac;
        } while ((puVar11 <= puStack_90) &&
                (puVar18 = puVar16 + 0xfe, puVar16 = puVar16 + 0x7f, puVar19 = puVar14,
                puVar18 <= puStack_8c));
        FUN_0c9c1eac(puVar17,iVar13 - (int)puVar17);
      }
    }
    uVar3 = (**(code **)(*piVar21 + 0xc))(piVar21);
    uVar8 = uVar4 & ~((int)uVar4 >> 0x1f);
    puStack_98[0xe] = 0xfc;
    puStack_98[2] = uVar3;
    puStack_98[0xf] = 1;
    piVar22[3] = uVar8;
    (**(code **)(*piVar21 + 0xc))(piVar21);
    uStack_b8 = uVar8;
    FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8);
    return -(uint)((int)uVar4 < 1);
  }
  puVar7 = puVar9 + (unaff_r11 - uVar8);
  if (puVar9 == (undefined1 *)0x0) {
    if (puVar7 != (undefined1 *)0x1) {
      puVar9 = (undefined1 *)0x1;
      goto LAB_0c5719b8;
    }
  }
  else {
LAB_0c5719b8:
    do {
      puVar11 = puVar9 + 1;
      *puVar9 = 0;
      puVar9 = puVar11;
    } while (puVar7 != puVar11);
    puVar11 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar7;
  uVar8 = (int)puVar7 - (int)puVar11;
LAB_0c5719cc:
  if (uVar8 < 0x18) {
    uVar8 = 0x18;
  }
  puStack_38 = puVar11;
  if ((0x18 < param_2[3]) && (uVar4 = param_2[3] - 0x18, uVar4 <= uVar8 - 0x18)) {
    func_0x0c595c58(puVar11 + ((uVar8 - 0x18) - uVar4) + 0x18);
    puStack_38 = (undefined1 *)*param_2;
    puStack_30 = puVar11 + uVar8;
    puVar16 = (undefined4 *)(puStack_38 + 0x18);
    puVar11 = puVar11 + ((uVar8 - 0x18) - uVar4) + 0x18 + 0x15c;
    puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
    if ((puVar11 <= puStack_30) && (puStack_38 + 0x214 <= puStack_2c)) {
      puVar17 = (undefined4 *)0x0;
      iVar13 = 0;
      puVar19 = (undefined4 *)0x0;
      piStack_4c = param_2;
      piStack_48 = param_1;
      uStack_44 = unaff_r11;
      do {
        uVar4 = (int)puVar19 - (int)puVar17;
        if (uVar4 < 0x15c) {
          if ((uint)(iVar13 - (int)puVar19) < 0x15c - uVar4) {
            puStack_40 = (undefined4 *)(iVar13 - (int)puVar17);
            if (puStack_40 < (undefined4 *)0x3fffffff) {
              puStack_3c = (undefined1 *)((int)puStack_40 * 2);
              if (puStack_3c < 0x15c) {
                puStack_3c = (undefined1 *)0x15c;
              }
            }
            else {
              puStack_3c = (undefined1 *)0x7fffffff;
            }
            iVar13 = FUN_0c9c1e5c(puStack_3c);
            puVar2 = puStack_40;
            puVar14 = (undefined4 *)(iVar13 + 0x15c);
            puVar20 = (undefined4 *)(uVar4 + iVar13);
            for (puVar18 = puVar20; puVar18 != puVar14; puVar18 = (undefined4 *)((int)puVar18 + 1))
            {
              if (puVar18 != (undefined4 *)0x0) {
                *(undefined1 *)puVar18 = 0;
              }
            }
            puVar18 = puVar19;
            puVar6 = puVar20;
            if (puVar17 != puVar19) {
              do {
                puVar18 = (undefined4 *)((int)puVar18 + -1);
                *(undefined1 *)((int)puVar6 + -1) = *(undefined1 *)puVar18;
                puVar6 = (undefined4 *)((int)puVar6 + -1);
              } while (puVar18 != puVar17);
              puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar19));
            }
            if (puVar17 != (undefined4 *)0x0) {
              puStack_40 = puVar14;
              FUN_0c9c1eac(puVar17,puVar2);
              puVar14 = puStack_40;
            }
            iVar13 = iVar13 + (int)puStack_3c;
            puVar17 = puVar20;
          }
          else {
            puVar14 = (undefined4 *)((0x15c - uVar4) + (int)puVar19);
            if (puVar19 == (undefined4 *)0x0) {
              if (puVar14 == (undefined4 *)0x1) goto LAB_0c571a7e;
              puVar19 = (undefined4 *)0x1;
            }
            do {
              puVar18 = (undefined4 *)((int)puVar19 + 1);
              *(undefined1 *)puVar19 = 0;
              puVar19 = puVar18;
            } while (puVar14 != puVar18);
          }
        }
        else {
          puVar14 = puVar19;
          if (uVar4 != 0x15c) {
            puVar14 = puVar17 + 0x57;
          }
        }
LAB_0c571a7e:
        func_0x0c595e30(puVar17,puVar11 + -0x15c,0x15c);
        func_0x0c596e18(puVar16,0,0x1fc);
        *puVar16 = *puVar17;
        puVar16[1] = puVar17[1];
        puVar11 = puVar11 + 0x15c;
        *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
        *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
        *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
        *(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)((int)puVar17 + 0xb);
        *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puVar17 + 3);
        *(undefined4 *)((int)puVar16 + 0xd) = *(undefined4 *)((int)puVar17 + 0xd);
        uVar3 = *(undefined1 *)((int)puVar17 + 0x13);
        *(undefined2 *)((int)puVar16 + 0x11) = *(undefined2 *)((int)puVar17 + 0x11);
        *(undefined1 *)((int)puVar16 + 0x13) = uVar3;
        puVar16[5] = puVar17[5];
        puVar16[6] = puVar17[6];
        func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
        unaff_r11 = uStack_44;
        param_1 = piStack_48;
        param_2 = piStack_4c;
      } while ((puVar11 <= puStack_30) &&
              (puVar18 = puVar16 + 0xfe, puVar16 = puVar16 + 0x7f, puVar19 = puVar14,
              puVar18 <= puStack_2c));
      FUN_0c9c1eac(puVar17,iVar13 - (int)puVar17);
    }
  }
  uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar4 = unaff_r11 & ~((int)unaff_r11 >> 0x1f);
  puStack_38[0xe] = 0xfc;
  puStack_38[2] = uVar3;
  puStack_38[0xf] = 1;
  param_2[3] = uVar4;
  uStack_60 = (**(code **)(*param_1 + 0xc))(param_1);
  uStack_5c = iStack_34;
  auStack_58 = (undefined1  [4])uVar4;
  FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8);
  return -(uint)((int)unaff_r11 < 1);
}


