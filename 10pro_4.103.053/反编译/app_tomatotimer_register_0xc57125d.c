// app_tomatotimer_register @ 0xc57125d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int app_tomatotimer_register(int *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int *extraout_r1;
  int *extraout_r1_00;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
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
  bool bVar24;
  undefined8 uVar25;
  undefined1 auStack_7ffffffe [2147483342];
  undefined4 uStack_118;
  undefined1 uStack_114;
  int *piStack_10c;
  int *piStack_108;
  uint uStack_104;
  undefined4 *puStack_100;
  undefined1 *puStack_fc;
  undefined1 *puStack_f8;
  int iStack_f4;
  undefined1 *puStack_f0;
  undefined4 *puStack_ec;
  undefined1 uStack_e8;
  undefined1 auStack_e7 [3];
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined1 auStack_b8 [4];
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
  uint uStack_84;
  uint uStack_80;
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
  
  puVar9 = (undefined1 *)*param_2;
  bVar1 = puVar9[2];
  if (2 < bVar1) {
    uVar3 = (**(code **)(*param_1 + 0xc))();
    if (uVar3 == *(byte *)(*param_2 + 2)) {
      return 1;
    }
    func_0x0ca4ef40(6,0,_DAT_0c57153c,_DAT_0c571538);
    iVar10 = param_2[3];
    iVar11 = iVar10;
    if (0x18 < iVar10) {
      iVar11 = *param_2;
    }
    if (iVar10 < 0x19) {
      return 0;
    }
    *(char *)(iVar11 + 2) = (char)uVar3;
    return 0;
  }
  if (bVar1 != 2) {
    if (bVar1 == 0) {
      return -1;
    }
    if (param_2[3] < 0x19) goto LAB_0c5718ce;
    uVar3 = param_2[3] - 0x18;
    uVar6 = (uint)((ulonglong)_DAT_0c57183c * (ulonglong)uVar3 >> 0x26);
    iStack_34 = uVar6 * 0x1fc;
    if (iStack_34 == 0) goto LAB_0c5718e0;
    if (uVar3 != uVar6 * 0x15c) {
      func_0x0ca4ef40(4,0,_DAT_0c571848,_DAT_0c571840);
      puVar9 = (undefined1 *)*param_2;
    }
    uVar3 = iStack_34 + 0x18;
    puVar7 = (undefined1 *)param_2[1];
    uVar6 = (int)puVar7 - (int)puVar9;
    if (uVar3 <= uVar6) goto LAB_0c5715be;
    uVar15 = param_2[2] - (int)puVar7;
    if (uVar15 < uVar3 - uVar6) {
      if (-1 < (int)uVar3) {
        uVar15 = param_2[2] - (int)puVar9;
        if (uVar15 < 0x3fffffff) {
          uVar15 = uVar15 * 2;
          if (uVar15 < uVar3) {
            uVar15 = uVar3;
          }
        }
        else {
          uVar15 = 0x7fffffff;
        }
        iVar11 = func_0x0c9c1e5c(uVar15);
        puVar9 = (undefined1 *)(iVar11 + uVar6);
        puVar7 = (undefined1 *)(iVar11 + uVar3);
        if (puVar9 != puVar7) {
          puVar5 = puVar9;
          do {
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0;
            }
            puVar5 = puVar5 + 1;
          } while (puVar5 != puVar7);
        }
        puVar5 = (undefined1 *)*param_2;
        puVar23 = (undefined1 *)param_2[1];
        if (puVar23 != puVar5) {
          puVar8 = puVar9;
          puVar14 = puVar23;
          do {
            puVar14 = puVar14 + -1;
            puVar8 = puVar8 + -1;
            *puVar8 = *puVar14;
          } while (puVar14 != puVar5);
          puVar9 = puVar9 + ((int)puVar5 - (int)puVar23);
        }
        iVar10 = param_2[2];
        *param_2 = (int)puVar9;
        param_2[1] = (int)puVar7;
        param_2[2] = uVar15 + iVar11;
        if (puVar5 != (undefined1 *)0x0) {
          func_0x0c9c1eac(puVar5,iVar10 - (int)puVar5);
          puVar9 = (undefined1 *)*param_2;
          puVar7 = (undefined1 *)param_2[1];
        }
        uVar6 = (int)puVar7 - (int)puVar9;
        goto LAB_0c5715be;
      }
      goto LAB_0c5718f2;
    }
    puVar5 = puVar7 + (uVar3 - uVar6);
    if (puVar7 == (undefined1 *)0x0) {
      if (puVar5 != (undefined1 *)0x1) {
        puVar7 = (undefined1 *)0x1;
        goto LAB_0c5715aa;
      }
    }
    else {
LAB_0c5715aa:
      do {
        puVar9 = puVar7 + 1;
        *puVar7 = 0;
        puVar7 = puVar9;
      } while (puVar5 != puVar9);
      puVar9 = (undefined1 *)*param_2;
    }
    param_2[1] = (int)puVar5;
    uVar6 = (int)puVar5 - (int)puVar9;
LAB_0c5715be:
    if (uVar6 < 0x18) {
      uVar6 = 0x18;
    }
    puStack_3c = puVar9;
    if ((0x18 < param_2[3]) && (uVar15 = param_2[3] - 0x18, uVar15 <= uVar6 - 0x18)) {
      puVar7 = puVar9 + ((uVar6 - 0x18) - uVar15) + 0x18;
      func_0x0c595c58(puVar7);
      puStack_3c = (undefined1 *)*param_2;
      puStack_30 = puVar9 + uVar6;
      puVar16 = (undefined4 *)(puStack_3c + 0x18);
      if ((puVar7 + 0x15c <= puStack_30) &&
         (puStack_3c + 0x214 <= (undefined4 *)((int)puVar16 + iStack_34))) {
        puVar18 = (undefined4 *)0x0;
        puVar17 = (undefined4 *)0x0;
        iVar11 = 0;
        puVar7 = puVar7 + 0x2b8;
        piStack_4c = param_2;
        piStack_48 = param_1;
        uStack_44 = uVar3;
        puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
        do {
          uVar3 = (int)puVar18 - (int)puVar17;
          if (uVar3 < 0x15c) {
            if ((uint)(iVar11 - (int)puVar18) < 0x15c - uVar3) {
              puStack_40 = (undefined4 *)(iVar11 - (int)puVar17);
              if (puStack_40 < (undefined4 *)0x3fffffff) {
                puStack_38 = (undefined1 *)((int)puStack_40 * 2);
                if (puStack_38 < 0x15c) {
                  puStack_38 = (undefined1 *)0x15c;
                }
              }
              else {
                puStack_38 = (undefined1 *)0x7fffffff;
              }
              uVar25 = func_0x0c9c1e5c(puStack_38);
              puVar19 = puStack_40;
              iVar11 = (int)uVar25;
              puVar20 = (undefined4 *)(uVar3 + iVar11);
              puVar13 = (undefined4 *)(iVar11 + 0x15c);
              bVar24 = puVar20 != puVar13;
              puVar12 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
              if (bVar24) {
                puVar12 = puVar20;
              }
              while (bVar24) {
                if (puVar12 != (undefined4 *)0x0) {
                  *(undefined1 *)puVar12 = 0;
                }
                bVar24 = (undefined4 *)((int)puVar12 + 1) != puVar13;
                puVar12 = (undefined4 *)((int)puVar12 + 1);
              }
              if (puVar17 != puVar18) {
                puVar4 = puVar20;
                puVar12 = puVar18;
                do {
                  puVar12 = (undefined4 *)((int)puVar12 + -1);
                  puVar4 = (undefined4 *)((int)puVar4 + -1);
                  *(undefined1 *)puVar4 = *(undefined1 *)puVar12;
                } while (puVar12 != puVar17);
                puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar18));
              }
              puVar18 = puVar13;
              if (puVar17 != (undefined4 *)0x0) {
                puStack_40 = puVar13;
                func_0x0c9c1eac(puVar17,puVar19);
                puVar18 = puStack_40;
              }
              iVar11 = iVar11 + (int)puStack_38;
              puVar17 = puVar20;
            }
            else {
              puVar12 = (undefined4 *)((0x15c - uVar3) + (int)puVar18);
              if (puVar18 == (undefined4 *)0x0) {
                if (puVar12 != (undefined4 *)0x1) {
                  puVar18 = (undefined4 *)0x1;
                  goto LAB_0c57173a;
                }
              }
              else {
LAB_0c57173a:
                do {
                  puVar19 = (undefined4 *)((int)puVar18 + 1);
                  *(undefined1 *)puVar18 = 0;
                  puVar18 = puVar19;
                } while (puVar12 != puVar19);
              }
              puVar18 = puVar12;
            }
          }
          else if (uVar3 != 0x15c) {
            puVar18 = puVar17 + 0x57;
          }
          func_0x0c595e30(puVar17,puVar7 + -0x2b8,0x15c);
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
          uVar3 = uStack_44;
          param_1 = piStack_48;
          param_2 = piStack_4c;
          if (puStack_30 < puVar7) break;
          puVar12 = puVar16 + 0xfe;
          puVar7 = puVar7 + 0x15c;
          puVar16 = puVar16 + 0x7f;
        } while (puVar12 <= puStack_2c);
        func_0x0c9c1eac(puVar17,iVar11 - (int)puVar17);
      }
    }
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
    uVar6 = uVar3 & ~((int)uVar3 >> 0x1f);
    puStack_3c[0xe] = 0xfc;
    puStack_3c[2] = uVar2;
    puStack_3c[0xf] = 1;
    param_2[3] = uVar6;
    (**(code **)(*param_1 + 0xc))(param_1);
    auStack_58 = (undefined1  [4])uVar6;
    func_0x0ca4ef40(6,0,_DAT_0c571844,_DAT_0c571840);
    return -(uint)((int)uVar3 < 1);
  }
  if (param_2[3] < 0x19) {
LAB_0c5718ce:
    func_0x0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
    return -1;
  }
  uVar3 = param_2[3] - 0x18;
  uVar6 = (uint)((ulonglong)_DAT_0c571540 * (ulonglong)uVar3 >> 0x26);
  iStack_34 = uVar6 * 0x1fc;
  if (iStack_34 == 0) {
LAB_0c5718e0:
    func_0x0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
    return -1;
  }
  if (uVar3 != uVar6 * 0x15c) {
    func_0x0ca4ef40(4,0,_DAT_0c571544,_DAT_0c571538);
    puVar9 = (undefined1 *)*param_2;
  }
  unaff_r11 = iStack_34 + 0x18;
  puVar7 = (undefined1 *)param_2[1];
  uVar6 = (int)puVar7 - (int)puVar9;
  if (unaff_r11 <= uVar6) goto LAB_0c571324;
  uVar15 = param_2[2] - (int)puVar7;
  if (uVar15 < unaff_r11 - uVar6) {
    if (-1 < (int)unaff_r11) {
      uVar3 = param_2[2] - (int)puVar9;
      if (uVar3 < 0x3fffffff) {
        uVar3 = uVar3 * 2;
        if (uVar3 < unaff_r11) {
          uVar3 = unaff_r11;
        }
      }
      else {
        uVar3 = 0x7fffffff;
      }
      iVar11 = func_0x0c9c1e5c(uVar3);
      puVar9 = (undefined1 *)(iVar11 + uVar6);
      puVar7 = (undefined1 *)(iVar11 + unaff_r11);
      if (puVar9 != puVar7) {
        puVar5 = puVar9;
        do {
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0;
          }
          puVar5 = puVar5 + 1;
        } while (puVar7 != puVar5);
      }
      puVar5 = (undefined1 *)*param_2;
      puVar23 = (undefined1 *)param_2[1];
      if (puVar23 != puVar5) {
        puVar8 = puVar9;
        puVar14 = puVar23;
        do {
          puVar14 = puVar14 + -1;
          puVar8 = puVar8 + -1;
          *puVar8 = *puVar14;
        } while (puVar14 != puVar5);
        puVar9 = puVar9 + ((int)puVar5 - (int)puVar23);
      }
      iVar10 = param_2[2];
      *param_2 = (int)puVar9;
      param_2[1] = (int)puVar7;
      param_2[2] = uVar3 + iVar11;
      if (puVar5 != (undefined1 *)0x0) {
        func_0x0c9c1eac(puVar5,iVar10 - (int)puVar5);
        puVar9 = (undefined1 *)*param_2;
        puVar7 = (undefined1 *)param_2[1];
      }
      uVar6 = (int)puVar7 - (int)puVar9;
      goto LAB_0c571324;
    }
LAB_0c5718f2:
    func_0x0ca47fd4();
    piVar21 = (int *)(auStack_58 + 1);
    uStack_80 = uVar6;
    uStack_84 = uVar15;
    puVar9 = (undefined1 *)*extraout_r1;
    bVar1 = puVar9[2];
    if (2 < bVar1) {
      uVar3 = (**(code **)(CONCAT13(uStack_54,auStack_58._1_3_) + 0xc))();
      uStack_c0 = (uint)*(byte *)(*extraout_r1 + 2);
      if (uVar3 == uStack_c0) {
        return 1;
      }
      uStack_bc = uVar3;
      func_0x0ca4ef40(6,0,_DAT_0c571be4,_DAT_0c571be0);
      iVar10 = extraout_r1[3];
      iVar11 = iVar10;
      if (0x18 < iVar10) {
        iVar11 = *extraout_r1;
      }
      if (iVar10 < 0x19) {
        return 0;
      }
      *(char *)(iVar11 + 2) = (char)uVar3;
      return 0;
    }
    if (bVar1 != 2) {
      if (bVar1 == 0) {
        return -1;
      }
      if (extraout_r1[3] < 0x19) goto LAB_0c571f76;
      uVar3 = extraout_r1[3] - 0x18;
      uVar6 = (uint)((ulonglong)_DAT_0c571ee4 * (ulonglong)uVar3 >> 0x26);
      iStack_94 = uVar6 * 0x1fc;
      uVar6 = uVar6 * 0x15c;
      if (iStack_94 == 0) goto LAB_0c571f88;
      if (uVar3 != uVar6) {
        uStack_c0 = uVar6;
        uStack_bc = uVar3;
        func_0x0ca4ef40(4,0,_DAT_0c571ef0,_DAT_0c571ee8);
        puVar9 = (undefined1 *)*extraout_r1;
      }
      uVar3 = iStack_94 + 0x18;
      puVar7 = (undefined1 *)extraout_r1[1];
      uVar6 = (int)puVar7 - (int)puVar9;
      if (uVar6 < uVar3) {
        uVar15 = extraout_r1[2] - (int)puVar7;
        if (uVar15 < uVar3 - uVar6) {
          if ((int)uVar3 < 0) goto LAB_0c571f9a;
          uVar15 = extraout_r1[2] - (int)puVar9;
          if (uVar15 < 0x3fffffff) {
            uVar15 = uVar15 * 2;
            if (uVar15 < uVar3) {
              uVar15 = uVar3;
            }
          }
          else {
            uVar15 = 0x7fffffff;
          }
          iVar11 = func_0x0c9c1e5c(uVar15);
          puVar9 = (undefined1 *)(iVar11 + uVar6);
          puVar7 = (undefined1 *)(iVar11 + uVar3);
          if (puVar9 != puVar7) {
            puVar5 = puVar9;
            do {
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0;
              }
              puVar5 = puVar5 + 1;
            } while (puVar5 != puVar7);
          }
          puVar5 = (undefined1 *)*extraout_r1;
          puVar23 = (undefined1 *)extraout_r1[1];
          if (puVar23 != puVar5) {
            puVar8 = puVar9;
            puVar14 = puVar23;
            do {
              puVar14 = puVar14 + -1;
              puVar8 = puVar8 + -1;
              *puVar8 = *puVar14;
            } while (puVar14 != puVar5);
            puVar9 = puVar9 + ((int)puVar5 - (int)puVar23);
          }
          iVar10 = extraout_r1[2];
          *extraout_r1 = (int)puVar9;
          extraout_r1[1] = (int)puVar7;
          extraout_r1[2] = uVar15 + iVar11;
          if (puVar5 != (undefined1 *)0x0) {
            func_0x0c9c1eac(puVar5,iVar10 - (int)puVar5);
            puVar9 = (undefined1 *)*extraout_r1;
            puVar7 = (undefined1 *)extraout_r1[1];
          }
          uVar6 = (int)puVar7 - (int)puVar9;
        }
        else {
          puVar5 = puVar7 + (uVar3 - uVar6);
          if (puVar7 == (undefined1 *)0x0) {
            if (puVar5 != (undefined1 *)0x1) {
              puVar7 = (undefined1 *)0x1;
              goto LAB_0c571c52;
            }
          }
          else {
LAB_0c571c52:
            do {
              puVar9 = puVar7 + 1;
              *puVar7 = 0;
              puVar7 = puVar9;
            } while (puVar5 != puVar9);
            puVar9 = (undefined1 *)*extraout_r1;
          }
          extraout_r1[1] = (int)puVar5;
          uVar6 = (int)puVar5 - (int)puVar9;
        }
      }
      if (uVar6 < 0x18) {
        uVar6 = 0x18;
      }
      puStack_9c = puVar9;
      piVar22 = extraout_r1;
      if ((0x18 < extraout_r1[3]) && (uVar15 = extraout_r1[3] - 0x18, uVar15 <= uVar6 - 0x18)) {
        puVar7 = puVar9 + ((uVar6 - 0x18) - uVar15) + 0x18;
        func_0x0c595c58(puVar7);
        puStack_9c = (undefined1 *)*extraout_r1;
        puVar16 = (undefined4 *)(puStack_9c + 0x18);
        puStack_90 = puVar9 + uVar6;
        if (puVar7 + 0x15c <= puVar9 + uVar6) {
          if (puStack_9c + 0x214 <= (undefined4 *)((int)puVar16 + iStack_94)) {
            puVar18 = (undefined4 *)0x0;
            puVar17 = (undefined4 *)0x0;
            iVar11 = 0;
            puVar7 = puVar7 + 0x2b8;
            piStack_ac = extraout_r1;
            piStack_a8 = piVar21;
            uStack_a4 = uVar3;
            puStack_8c = (undefined4 *)((int)puVar16 + iStack_94);
            do {
              uVar3 = (int)puVar18 - (int)puVar17;
              if (uVar3 < 0x15c) {
                if ((uint)(iVar11 - (int)puVar18) < 0x15c - uVar3) {
                  puStack_a0 = (undefined4 *)(iVar11 - (int)puVar17);
                  if (puStack_a0 < (undefined4 *)0x3fffffff) {
                    puStack_98 = (undefined1 *)((int)puStack_a0 * 2);
                    if (puStack_98 < 0x15c) {
                      puStack_98 = (undefined1 *)0x15c;
                    }
                  }
                  else {
                    puStack_98 = (undefined1 *)0x7fffffff;
                  }
                  uVar25 = func_0x0c9c1e5c(puStack_98);
                  puVar19 = puStack_a0;
                  iVar11 = (int)uVar25;
                  puVar20 = (undefined4 *)(uVar3 + iVar11);
                  puVar13 = (undefined4 *)(iVar11 + 0x15c);
                  bVar24 = puVar20 != puVar13;
                  puVar12 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
                  if (bVar24) {
                    puVar12 = puVar20;
                  }
                  while (bVar24) {
                    if (puVar12 != (undefined4 *)0x0) {
                      *(undefined1 *)puVar12 = 0;
                    }
                    bVar24 = (undefined4 *)((int)puVar12 + 1) != puVar13;
                    puVar12 = (undefined4 *)((int)puVar12 + 1);
                  }
                  if (puVar17 != puVar18) {
                    puVar4 = puVar20;
                    puVar12 = puVar18;
                    do {
                      puVar12 = (undefined4 *)((int)puVar12 + -1);
                      puVar4 = (undefined4 *)((int)puVar4 + -1);
                      *(undefined1 *)puVar4 = *(undefined1 *)puVar12;
                    } while (puVar12 != puVar17);
                    puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar18));
                  }
                  puVar18 = puVar13;
                  if (puVar17 != (undefined4 *)0x0) {
                    puStack_a0 = puVar13;
                    func_0x0c9c1eac(puVar17,puVar19);
                    puVar18 = puStack_a0;
                  }
                  iVar11 = iVar11 + (int)puStack_98;
                  puVar17 = puVar20;
                }
                else {
                  puVar12 = (undefined4 *)((0x15c - uVar3) + (int)puVar18);
                  if (puVar18 == (undefined4 *)0x0) {
                    if (puVar12 != (undefined4 *)0x1) {
                      puVar18 = (undefined4 *)0x1;
                      goto LAB_0c571de2;
                    }
                  }
                  else {
LAB_0c571de2:
                    do {
                      puVar19 = (undefined4 *)((int)puVar18 + 1);
                      *(undefined1 *)puVar18 = 0;
                      puVar18 = puVar19;
                    } while (puVar12 != puVar19);
                  }
                  puVar18 = puVar12;
                }
              }
              else if (uVar3 != 0x15c) {
                puVar18 = puVar17 + 0x57;
              }
              func_0x0c595e30(puVar17,puVar7 + -0x2b8,0x15c);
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
              uVar3 = uStack_a4;
              piVar21 = piStack_a8;
              piVar22 = piStack_ac;
              if (puStack_90 < puVar7) break;
              puVar12 = puVar16 + 0xfe;
              puVar7 = puVar7 + 0x15c;
              puVar16 = puVar16 + 0x7f;
            } while (puVar12 <= puStack_8c);
            func_0x0c9c1eac(puVar17,iVar11 - (int)puVar17);
          }
          goto LAB_0c571c80;
        }
      }
LAB_0c571c80:
      uVar2 = (**(code **)(*piVar21 + 0xc))(piVar21);
      uVar6 = uVar3 & ~((int)uVar3 >> 0x1f);
      puStack_9c[0xe] = 0xfc;
      puStack_9c[2] = uVar2;
      puStack_9c[0xf] = 1;
      piVar22[3] = uVar6;
      uStack_c0 = (**(code **)(*piVar21 + 0xc))(piVar21);
      uStack_bc = iStack_94;
      auStack_b8 = (undefined1  [4])uVar6;
      func_0x0ca4ef40(6,0,_DAT_0c571eec,_DAT_0c571ee8);
      return -(uint)((int)uVar3 < 1);
    }
    if (extraout_r1[3] < 0x19) {
LAB_0c571f76:
      func_0x0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
      return -1;
    }
    uVar3 = extraout_r1[3] - 0x18;
    uVar6 = (uint)((ulonglong)_DAT_0c571be8 * (ulonglong)uVar3 >> 0x26);
    iStack_94 = uVar6 * 0x1fc;
    uVar6 = uVar6 * 0x15c;
    if (iStack_94 == 0) {
LAB_0c571f88:
      func_0x0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
      return -1;
    }
    if (uVar3 != uVar6) {
      uStack_c0 = uVar6;
      uStack_bc = uVar3;
      func_0x0ca4ef40(4,0,_DAT_0c571bec,_DAT_0c571be0);
      puVar9 = (undefined1 *)*extraout_r1;
    }
    unaff_r11 = iStack_94 + 0x18;
    puVar7 = (undefined1 *)extraout_r1[1];
    uVar6 = (int)puVar7 - (int)puVar9;
    if (uVar6 < unaff_r11) {
      uVar15 = extraout_r1[2] - (int)puVar7;
      if (uVar15 < unaff_r11 - uVar6) {
        if (-1 < (int)unaff_r11) {
          uVar3 = extraout_r1[2] - (int)puVar9;
          if (uVar3 < 0x3fffffff) {
            uVar3 = uVar3 * 2;
            if (uVar3 < unaff_r11) {
              uVar3 = unaff_r11;
            }
          }
          else {
            uVar3 = 0x7fffffff;
          }
          iVar11 = func_0x0c9c1e5c(uVar3);
          puVar9 = (undefined1 *)(iVar11 + uVar6);
          puVar7 = (undefined1 *)(iVar11 + unaff_r11);
          if (puVar9 != puVar7) {
            puVar5 = puVar9;
            do {
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0;
              }
              puVar5 = puVar5 + 1;
            } while (puVar7 != puVar5);
          }
          puVar5 = (undefined1 *)*extraout_r1;
          puVar23 = (undefined1 *)extraout_r1[1];
          if (puVar23 != puVar5) {
            puVar8 = puVar9;
            puVar14 = puVar23;
            do {
              puVar14 = puVar14 + -1;
              puVar8 = puVar8 + -1;
              *puVar8 = *puVar14;
            } while (puVar14 != puVar5);
            puVar9 = puVar9 + ((int)puVar5 - (int)puVar23);
          }
          iVar10 = extraout_r1[2];
          *extraout_r1 = (int)puVar9;
          extraout_r1[1] = (int)puVar7;
          extraout_r1[2] = uVar3 + iVar11;
          if (puVar5 != (undefined1 *)0x0) {
            func_0x0c9c1eac(puVar5,iVar10 - (int)puVar5);
            puVar9 = (undefined1 *)*extraout_r1;
            puVar7 = (undefined1 *)extraout_r1[1];
          }
          uVar6 = (int)puVar7 - (int)puVar9;
          goto LAB_0c5719cc;
        }
LAB_0c571f9a:
        func_0x0ca47fd4();
        piVar21 = (int *)(auStack_b8 + 1);
        uStack_c4 = 0xc571f9f;
        puVar9 = (undefined1 *)*extraout_r1_00;
        bVar1 = puVar9[2];
        uStack_e4 = uVar15;
        uStack_e0 = uVar6;
        uStack_c8 = unaff_r11;
        if (2 < bVar1) {
          uVar3 = (**(code **)(CONCAT13(uStack_b4,auStack_b8._1_3_) + 0xc))();
          if (uVar3 == *(byte *)(*extraout_r1_00 + 2)) {
            return 1;
          }
          func_0x0ca4ef40(6,0,_DAT_0c57228c,_DAT_0c572288);
          iVar10 = extraout_r1_00[3];
          iVar11 = iVar10;
          if (0x18 < iVar10) {
            iVar11 = *extraout_r1_00;
          }
          if (iVar10 < 0x19) {
            return 0;
          }
          *(char *)(iVar11 + 2) = (char)uVar3;
          return 0;
        }
        if (bVar1 != 2) {
          if (bVar1 == 0) {
            return -1;
          }
          if (extraout_r1_00[3] < 0x19) goto LAB_0c57261e;
          uVar3 = extraout_r1_00[3] - 0x18;
          uVar6 = (uint)((ulonglong)_DAT_0c57258c * (ulonglong)uVar3 >> 0x26);
          iStack_f4 = uVar6 * 0x1fc;
          if (iStack_f4 == 0) goto LAB_0c572630;
          if (uVar3 != uVar6 * 0x15c) {
            func_0x0ca4ef40(4,0,_DAT_0c572598,_DAT_0c572590);
            puVar9 = (undefined1 *)*extraout_r1_00;
          }
          uVar3 = iStack_f4 + 0x18;
          puVar7 = (undefined1 *)extraout_r1_00[1];
          uVar6 = (int)puVar7 - (int)puVar9;
          if (uVar3 <= uVar6) goto LAB_0c57230e;
          if ((uint)(extraout_r1_00[2] - (int)puVar7) < uVar3 - uVar6) {
            if ((int)uVar3 < 0) goto LAB_0c572642;
            uVar15 = extraout_r1_00[2] - (int)puVar9;
            if (uVar15 < 0x3fffffff) {
              uVar15 = uVar15 * 2;
              if (uVar15 < uVar3) {
                uVar15 = uVar3;
              }
            }
            else {
              uVar15 = 0x7fffffff;
            }
            iVar11 = func_0x0c9c1e5c(uVar15);
            puVar9 = (undefined1 *)(iVar11 + uVar6);
            puVar7 = (undefined1 *)(iVar11 + uVar3);
            if (puVar9 != puVar7) {
              puVar5 = puVar9;
              do {
                if (puVar5 != (undefined1 *)0x0) {
                  *puVar5 = 0;
                }
                puVar5 = puVar5 + 1;
              } while (puVar5 != puVar7);
            }
            puVar5 = (undefined1 *)*extraout_r1_00;
            puVar23 = (undefined1 *)extraout_r1_00[1];
            if (puVar23 != puVar5) {
              puVar8 = puVar9;
              puVar14 = puVar23;
              do {
                puVar14 = puVar14 + -1;
                puVar8 = puVar8 + -1;
                *puVar8 = *puVar14;
              } while (puVar14 != puVar5);
              puVar9 = puVar9 + ((int)puVar5 - (int)puVar23);
            }
            iVar10 = extraout_r1_00[2];
            *extraout_r1_00 = (int)puVar9;
            extraout_r1_00[1] = (int)puVar7;
            extraout_r1_00[2] = uVar15 + iVar11;
            if (puVar5 != (undefined1 *)0x0) {
              func_0x0c9c1eac(puVar5,iVar10 - (int)puVar5);
              puVar9 = (undefined1 *)*extraout_r1_00;
              puVar7 = (undefined1 *)extraout_r1_00[1];
            }
            uVar6 = (int)puVar7 - (int)puVar9;
            goto LAB_0c57230e;
          }
          puVar5 = puVar7 + (uVar3 - uVar6);
          if (puVar7 == (undefined1 *)0x0) {
            if (puVar5 != (undefined1 *)0x1) {
              puVar7 = (undefined1 *)0x1;
              goto LAB_0c5722fa;
            }
          }
          else {
LAB_0c5722fa:
            do {
              puVar9 = puVar7 + 1;
              *puVar7 = 0;
              puVar7 = puVar9;
            } while (puVar5 != puVar9);
            puVar9 = (undefined1 *)*extraout_r1_00;
          }
          extraout_r1_00[1] = (int)puVar5;
          uVar6 = (int)puVar5 - (int)puVar9;
LAB_0c57230e:
          if (uVar6 < 0x18) {
            uVar6 = 0x18;
          }
          puStack_fc = puVar9;
          piVar22 = extraout_r1_00;
          if ((0x18 < extraout_r1_00[3]) &&
             (uVar15 = extraout_r1_00[3] - 0x18, uVar15 <= uVar6 - 0x18)) {
            puVar7 = puVar9 + ((uVar6 - 0x18) - uVar15) + 0x18;
            func_0x0c595c58(puVar7);
            puStack_fc = (undefined1 *)*extraout_r1_00;
            puStack_f0 = puVar9 + uVar6;
            puVar16 = (undefined4 *)(puStack_fc + 0x18);
            if ((puVar7 + 0x15c <= puStack_f0) &&
               (puStack_fc + 0x214 <= (undefined4 *)((int)puVar16 + iStack_f4))) {
              puVar18 = (undefined4 *)0x0;
              puVar17 = (undefined4 *)0x0;
              iVar11 = 0;
              puVar7 = puVar7 + 0x2b8;
              piStack_10c = extraout_r1_00;
              piStack_108 = piVar21;
              uStack_104 = uVar3;
              puStack_ec = (undefined4 *)((int)puVar16 + iStack_f4);
              do {
                uVar3 = (int)puVar18 - (int)puVar17;
                if (uVar3 < 0x15c) {
                  if ((uint)(iVar11 - (int)puVar18) < 0x15c - uVar3) {
                    puStack_100 = (undefined4 *)(iVar11 - (int)puVar17);
                    if (puStack_100 < (undefined4 *)0x3fffffff) {
                      puStack_f8 = (undefined1 *)((int)puStack_100 * 2);
                      if (puStack_f8 < 0x15c) {
                        puStack_f8 = (undefined1 *)0x15c;
                      }
                    }
                    else {
                      puStack_f8 = (undefined1 *)0x7fffffff;
                    }
                    uVar25 = func_0x0c9c1e5c(puStack_f8);
                    puVar19 = puStack_100;
                    iVar11 = (int)uVar25;
                    puVar20 = (undefined4 *)(uVar3 + iVar11);
                    puVar13 = (undefined4 *)(iVar11 + 0x15c);
                    bVar24 = puVar20 != puVar13;
                    puVar12 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
                    if (bVar24) {
                      puVar12 = puVar20;
                    }
                    while (bVar24) {
                      if (puVar12 != (undefined4 *)0x0) {
                        *(undefined1 *)puVar12 = 0;
                      }
                      bVar24 = (undefined4 *)((int)puVar12 + 1) != puVar13;
                      puVar12 = (undefined4 *)((int)puVar12 + 1);
                    }
                    if (puVar17 != puVar18) {
                      puVar4 = puVar20;
                      puVar12 = puVar18;
                      do {
                        puVar12 = (undefined4 *)((int)puVar12 + -1);
                        puVar4 = (undefined4 *)((int)puVar4 + -1);
                        *(undefined1 *)puVar4 = *(undefined1 *)puVar12;
                      } while (puVar12 != puVar17);
                      puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar18));
                    }
                    puVar18 = puVar13;
                    if (puVar17 != (undefined4 *)0x0) {
                      puStack_100 = puVar13;
                      func_0x0c9c1eac(puVar17,puVar19);
                      puVar18 = puStack_100;
                    }
                    iVar11 = iVar11 + (int)puStack_f8;
                    puVar17 = puVar20;
                  }
                  else {
                    puVar12 = (undefined4 *)((0x15c - uVar3) + (int)puVar18);
                    if (puVar18 == (undefined4 *)0x0) {
                      if (puVar12 != (undefined4 *)0x1) {
                        puVar18 = (undefined4 *)0x1;
                        goto LAB_0c57248a;
                      }
                    }
                    else {
LAB_0c57248a:
                      do {
                        puVar19 = (undefined4 *)((int)puVar18 + 1);
                        *(undefined1 *)puVar18 = 0;
                        puVar18 = puVar19;
                      } while (puVar12 != puVar19);
                    }
                    puVar18 = puVar12;
                  }
                }
                else if (uVar3 != 0x15c) {
                  puVar18 = puVar17 + 0x57;
                }
                func_0x0c595e30(puVar17,puVar7 + -0x2b8,0x15c);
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
                uVar3 = uStack_104;
                piVar21 = piStack_108;
                piVar22 = piStack_10c;
                if (puStack_f0 < puVar7) break;
                puVar12 = puVar16 + 0xfe;
                puVar7 = puVar7 + 0x15c;
                puVar16 = puVar16 + 0x7f;
              } while (puVar12 <= puStack_ec);
              func_0x0c9c1eac(puVar17,iVar11 - (int)puVar17);
            }
          }
          uVar2 = (**(code **)(*piVar21 + 0xc))(piVar21);
          uVar6 = uVar3 & ~((int)uVar3 >> 0x1f);
          puStack_fc[0xe] = 0xfc;
          puStack_fc[2] = uVar2;
          puStack_fc[0xf] = 1;
          piVar22[3] = uVar6;
          (**(code **)(*piVar21 + 0xc))(piVar21);
          uStack_118 = uVar6;
          func_0x0ca4ef40(6,0,_DAT_0c572594,_DAT_0c572590);
          return -(uint)((int)uVar3 < 1);
        }
        if (extraout_r1_00[3] < 0x19) {
LAB_0c57261e:
          func_0x0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
          return -1;
        }
        uVar3 = extraout_r1_00[3] - 0x18;
        uVar6 = (uint)((ulonglong)_DAT_0c572290 * (ulonglong)uVar3 >> 0x26);
        iStack_f4 = uVar6 * 0x1fc;
        if (iStack_f4 == 0) {
LAB_0c572630:
          func_0x0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
          return -1;
        }
        if (uVar3 != uVar6 * 0x15c) {
          func_0x0ca4ef40(4,0,_DAT_0c572294,_DAT_0c572288);
          puVar9 = (undefined1 *)*extraout_r1_00;
        }
        uVar3 = iStack_f4 + 0x18;
        puVar7 = (undefined1 *)extraout_r1_00[1];
        uVar6 = (int)puVar7 - (int)puVar9;
        if (uVar3 <= uVar6) goto LAB_0c572074;
        if ((uint)(extraout_r1_00[2] - (int)puVar7) < uVar3 - uVar6) {
          if ((int)uVar3 < 0) {
LAB_0c572642:
            func_0x0ca47fd4();
            func_0x0c56ff9c((int)&uStack_118 + 1,_DAT_0c572700);
            uStack_104 = CONCAT31(0xffffff,(undefined1)uStack_104);
            puStack_100 = (undefined4 *)0xff;
            uStack_118._1_3_ = (undefined3)_DAT_0c572704;
            uStack_114 = (undefined1)((uint)_DAT_0c572704 >> 0x18);
            puStack_fc = (undefined1 *)0x0;
            puStack_f8 = (undefined1 *)0x0;
            iStack_f4 = 0;
            puStack_f0 = (undefined1 *)0x0;
            puStack_ec = (undefined4 *)0x0;
            uStack_e8 = 0;
            func_0x0c596e18(auStack_e7,0,0x20);
            func_0x0c596e18((int)&uStack_c8 + 1,0,0x61c);
            func_0x0c596e18((int)register0x00000054 + 0x555,0,0x200);
            func_0x0c596e18((int)register0x00000054 + 0x755,0,0x200);
            func_0x0c596e18((int)register0x00000054 + 0x955,0,0x200);
            func_0x0c596e18((int)register0x00000054 + 0xb69,0,0x58);
            func_0x0c596e18((int)register0x00000054 + 0xbc9,0,0x20);
            return (int)&uStack_118 + 1;
          }
          uVar15 = extraout_r1_00[2] - (int)puVar9;
          if (uVar15 < 0x3fffffff) {
            uVar15 = uVar15 * 2;
            if (uVar15 < uVar3) {
              uVar15 = uVar3;
            }
          }
          else {
            uVar15 = 0x7fffffff;
          }
          iVar11 = func_0x0c9c1e5c(uVar15);
          puVar9 = (undefined1 *)(iVar11 + uVar6);
          puVar7 = (undefined1 *)(iVar11 + uVar3);
          if (puVar9 != puVar7) {
            puVar5 = puVar9;
            do {
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0;
              }
              puVar5 = puVar5 + 1;
            } while (puVar7 != puVar5);
          }
          puVar5 = (undefined1 *)*extraout_r1_00;
          puVar23 = (undefined1 *)extraout_r1_00[1];
          if (puVar23 != puVar5) {
            puVar8 = puVar9;
            puVar14 = puVar23;
            do {
              puVar14 = puVar14 + -1;
              puVar8 = puVar8 + -1;
              *puVar8 = *puVar14;
            } while (puVar14 != puVar5);
            puVar9 = puVar9 + ((int)puVar5 - (int)puVar23);
          }
          iVar10 = extraout_r1_00[2];
          *extraout_r1_00 = (int)puVar9;
          extraout_r1_00[1] = (int)puVar7;
          extraout_r1_00[2] = uVar15 + iVar11;
          if (puVar5 != (undefined1 *)0x0) {
            func_0x0c9c1eac(puVar5,iVar10 - (int)puVar5);
            puVar9 = (undefined1 *)*extraout_r1_00;
            puVar7 = (undefined1 *)extraout_r1_00[1];
          }
          uVar6 = (int)puVar7 - (int)puVar9;
          goto LAB_0c572074;
        }
        puVar5 = puVar7 + (uVar3 - uVar6);
        if (puVar7 == (undefined1 *)0x0) {
          if (puVar5 != (undefined1 *)0x1) {
            puVar7 = (undefined1 *)0x1;
            goto LAB_0c572060;
          }
        }
        else {
LAB_0c572060:
          do {
            puVar9 = puVar7 + 1;
            *puVar7 = 0;
            puVar7 = puVar9;
          } while (puVar5 != puVar9);
          puVar9 = (undefined1 *)*extraout_r1_00;
        }
        extraout_r1_00[1] = (int)puVar5;
        uVar6 = (int)puVar5 - (int)puVar9;
LAB_0c572074:
        if (uVar6 < 0x18) {
          uVar6 = 0x18;
        }
        puStack_f8 = puVar9;
        piVar22 = extraout_r1_00;
        if ((0x18 < extraout_r1_00[3]) &&
           (uVar15 = extraout_r1_00[3] - 0x18, uVar15 <= uVar6 - 0x18)) {
          func_0x0c595c58(puVar9 + ((uVar6 - 0x18) - uVar15) + 0x18);
          puStack_f8 = (undefined1 *)*extraout_r1_00;
          puStack_f0 = puVar9 + uVar6;
          puVar16 = (undefined4 *)(puStack_f8 + 0x18);
          puVar9 = puVar9 + ((uVar6 - 0x18) - uVar15) + 0x18 + 0x15c;
          puStack_ec = (undefined4 *)((int)puVar16 + iStack_f4);
          if ((puVar9 <= puStack_f0) && (puStack_f8 + 0x214 <= puStack_ec)) {
            puVar18 = (undefined4 *)0x0;
            puVar17 = (undefined4 *)0x0;
            iVar11 = 0;
            piStack_10c = extraout_r1_00;
            piStack_108 = piVar21;
            uStack_104 = uVar3;
            do {
              uVar3 = (int)puVar18 - (int)puVar17;
              if (uVar3 < 0x15c) {
                if ((uint)(iVar11 - (int)puVar18) < 0x15c - uVar3) {
                  puStack_100 = (undefined4 *)(iVar11 - (int)puVar17);
                  if (puStack_100 < (undefined4 *)0x3fffffff) {
                    puStack_fc = (undefined1 *)((int)puStack_100 * 2);
                    if (puStack_fc < 0x15c) {
                      puStack_fc = (undefined1 *)0x15c;
                    }
                  }
                  else {
                    puStack_fc = (undefined1 *)0x7fffffff;
                  }
                  iVar11 = func_0x0c9c1e5c(puStack_fc);
                  puVar19 = puStack_100;
                  puVar13 = (undefined4 *)(iVar11 + 0x15c);
                  puVar20 = (undefined4 *)(uVar3 + iVar11);
                  for (puVar12 = puVar20; puVar12 != puVar13;
                      puVar12 = (undefined4 *)((int)puVar12 + 1)) {
                    if (puVar12 != (undefined4 *)0x0) {
                      *(undefined1 *)puVar12 = 0;
                    }
                  }
                  if (puVar17 != puVar18) {
                    puVar12 = puVar18;
                    puVar4 = puVar20;
                    do {
                      puVar12 = (undefined4 *)((int)puVar12 + -1);
                      puVar4 = (undefined4 *)((int)puVar4 + -1);
                      *(undefined1 *)puVar4 = *(undefined1 *)puVar12;
                    } while (puVar12 != puVar17);
                    puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar18));
                  }
                  puVar18 = puVar13;
                  if (puVar17 != (undefined4 *)0x0) {
                    puStack_100 = puVar13;
                    func_0x0c9c1eac(puVar17,puVar19);
                    puVar18 = puStack_100;
                  }
                  iVar11 = iVar11 + (int)puStack_fc;
                  puVar17 = puVar20;
                }
                else {
                  puVar12 = (undefined4 *)((0x15c - uVar3) + (int)puVar18);
                  if (puVar18 == (undefined4 *)0x0) {
                    if (puVar12 != (undefined4 *)0x1) {
                      puVar18 = (undefined4 *)0x1;
                      goto LAB_0c572118;
                    }
                  }
                  else {
LAB_0c572118:
                    do {
                      puVar19 = (undefined4 *)((int)puVar18 + 1);
                      *(undefined1 *)puVar18 = 0;
                      puVar18 = puVar19;
                    } while (puVar12 != puVar19);
                  }
                  puVar18 = puVar12;
                }
              }
              else if (uVar3 != 0x15c) {
                puVar18 = puVar17 + 0x57;
              }
              func_0x0c595e30(puVar17,puVar9 + -0x15c,0x15c);
              func_0x0c596e18(puVar16,0,0x1fc);
              *puVar16 = *puVar17;
              puVar16[1] = puVar17[1];
              puVar9 = puVar9 + 0x15c;
              *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
              *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
              *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
              *(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)((int)puVar17 + 0xb);
              *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puVar17 + 3);
              *(undefined4 *)((int)puVar16 + 0xd) = *(undefined4 *)((int)puVar17 + 0xd);
              uVar2 = *(undefined1 *)((int)puVar17 + 0x13);
              *(undefined2 *)((int)puVar16 + 0x11) = *(undefined2 *)((int)puVar17 + 0x11);
              *(undefined1 *)((int)puVar16 + 0x13) = uVar2;
              puVar16[5] = puVar17[5];
              puVar16[6] = puVar17[6];
              func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
              uVar3 = uStack_104;
              piVar21 = piStack_108;
              piVar22 = piStack_10c;
            } while ((puVar9 <= puStack_f0) &&
                    (puVar12 = puVar16 + 0xfe, puVar16 = puVar16 + 0x7f, puVar12 <= puStack_ec));
            func_0x0c9c1eac(puVar17,iVar11 - (int)puVar17);
          }
        }
        uVar2 = (**(code **)(*piVar21 + 0xc))(piVar21);
        uVar6 = uVar3 & ~((int)uVar3 >> 0x1f);
        puStack_f8[0xe] = 0xfc;
        puStack_f8[2] = uVar2;
        puStack_f8[0xf] = 1;
        piVar22[3] = uVar6;
        (**(code **)(*piVar21 + 0xc))(piVar21);
        uStack_118 = uVar6;
        func_0x0ca4ef40(6,0,_DAT_0c572298,_DAT_0c572288);
        return -(uint)((int)uVar3 < 1);
      }
      puVar5 = puVar7 + (unaff_r11 - uVar6);
      if (puVar7 == (undefined1 *)0x0) {
        if (puVar5 != (undefined1 *)0x1) {
          puVar7 = (undefined1 *)0x1;
          goto LAB_0c5719b8;
        }
      }
      else {
LAB_0c5719b8:
        do {
          puVar9 = puVar7 + 1;
          *puVar7 = 0;
          puVar7 = puVar9;
        } while (puVar5 != puVar9);
        puVar9 = (undefined1 *)*extraout_r1;
      }
      extraout_r1[1] = (int)puVar5;
      uVar6 = (int)puVar5 - (int)puVar9;
    }
LAB_0c5719cc:
    if (uVar6 < 0x18) {
      uVar6 = 0x18;
    }
    puStack_98 = puVar9;
    piVar22 = extraout_r1;
    if ((0x18 < extraout_r1[3]) && (uVar3 = extraout_r1[3] - 0x18, uVar3 <= uVar6 - 0x18)) {
      func_0x0c595c58(puVar9 + ((uVar6 - 0x18) - uVar3) + 0x18);
      puStack_98 = (undefined1 *)*extraout_r1;
      puVar16 = (undefined4 *)(puStack_98 + 0x18);
      puVar7 = puVar9 + ((uVar6 - 0x18) - uVar3) + 0x18 + 0x15c;
      puStack_90 = puVar9 + uVar6;
      puStack_8c = (undefined4 *)((int)puVar16 + iStack_94);
      if (puVar7 <= puVar9 + uVar6) {
        if (puStack_98 + 0x214 <= (undefined4 *)((int)puVar16 + iStack_94)) {
          puVar18 = (undefined4 *)0x0;
          puVar17 = (undefined4 *)0x0;
          iVar11 = 0;
          piStack_ac = extraout_r1;
          piStack_a8 = piVar21;
          uStack_a4 = unaff_r11;
          do {
            uVar3 = (int)puVar18 - (int)puVar17;
            if (uVar3 < 0x15c) {
              if ((uint)(iVar11 - (int)puVar18) < 0x15c - uVar3) {
                puStack_a0 = (undefined4 *)(iVar11 - (int)puVar17);
                if (puStack_a0 < (undefined4 *)0x3fffffff) {
                  puStack_9c = (undefined1 *)((int)puStack_a0 * 2);
                  if (puStack_9c < 0x15c) {
                    puStack_9c = (undefined1 *)0x15c;
                  }
                }
                else {
                  puStack_9c = (undefined1 *)0x7fffffff;
                }
                iVar11 = func_0x0c9c1e5c(puStack_9c);
                puVar19 = puStack_a0;
                puVar13 = (undefined4 *)(iVar11 + 0x15c);
                puVar20 = (undefined4 *)(uVar3 + iVar11);
                for (puVar12 = puVar20; puVar12 != puVar13;
                    puVar12 = (undefined4 *)((int)puVar12 + 1)) {
                  if (puVar12 != (undefined4 *)0x0) {
                    *(undefined1 *)puVar12 = 0;
                  }
                }
                if (puVar17 != puVar18) {
                  puVar12 = puVar18;
                  puVar4 = puVar20;
                  do {
                    puVar12 = (undefined4 *)((int)puVar12 + -1);
                    puVar4 = (undefined4 *)((int)puVar4 + -1);
                    *(undefined1 *)puVar4 = *(undefined1 *)puVar12;
                  } while (puVar12 != puVar17);
                  puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar18));
                }
                puVar18 = puVar13;
                if (puVar17 != (undefined4 *)0x0) {
                  puStack_a0 = puVar13;
                  func_0x0c9c1eac(puVar17,puVar19);
                  puVar18 = puStack_a0;
                }
                iVar11 = iVar11 + (int)puStack_9c;
                puVar17 = puVar20;
              }
              else {
                puVar12 = (undefined4 *)((0x15c - uVar3) + (int)puVar18);
                if (puVar18 == (undefined4 *)0x0) {
                  if (puVar12 != (undefined4 *)0x1) {
                    puVar18 = (undefined4 *)0x1;
                    goto LAB_0c571a70;
                  }
                }
                else {
LAB_0c571a70:
                  do {
                    puVar19 = (undefined4 *)((int)puVar18 + 1);
                    *(undefined1 *)puVar18 = 0;
                    puVar18 = puVar19;
                  } while (puVar12 != puVar19);
                }
                puVar18 = puVar12;
              }
            }
            else if (uVar3 != 0x15c) {
              puVar18 = puVar17 + 0x57;
            }
            func_0x0c595e30(puVar17,puVar7 + -0x15c,0x15c);
            func_0x0c596e18(puVar16,0,0x1fc);
            *puVar16 = *puVar17;
            puVar16[1] = puVar17[1];
            puVar7 = puVar7 + 0x15c;
            *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
            *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
            *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
            *(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)((int)puVar17 + 0xb);
            *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puVar17 + 3);
            *(undefined4 *)((int)puVar16 + 0xd) = *(undefined4 *)((int)puVar17 + 0xd);
            uVar2 = *(undefined1 *)((int)puVar17 + 0x13);
            *(undefined2 *)((int)puVar16 + 0x11) = *(undefined2 *)((int)puVar17 + 0x11);
            *(undefined1 *)((int)puVar16 + 0x13) = uVar2;
            puVar16[5] = puVar17[5];
            puVar16[6] = puVar17[6];
            func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
            unaff_r11 = uStack_a4;
            piVar21 = piStack_a8;
            piVar22 = piStack_ac;
          } while ((puVar7 <= puStack_90) &&
                  (puVar12 = puVar16 + 0xfe, puVar16 = puVar16 + 0x7f, puVar12 <= puStack_8c));
          func_0x0c9c1eac(puVar17,iVar11 - (int)puVar17);
        }
        goto LAB_0c571b0c;
      }
    }
LAB_0c571b0c:
    uVar2 = (**(code **)(*piVar21 + 0xc))(piVar21);
    uVar3 = unaff_r11 & ~((int)unaff_r11 >> 0x1f);
    puStack_98[0xe] = 0xfc;
    puStack_98[2] = uVar2;
    puStack_98[0xf] = 1;
    piVar22[3] = uVar3;
    uStack_c0 = (**(code **)(*piVar21 + 0xc))(piVar21);
    uStack_bc = iStack_94;
    auStack_b8 = (undefined1  [4])uVar3;
    func_0x0ca4ef40(6,0,_DAT_0c571bf0,_DAT_0c571be0);
    return -(uint)((int)unaff_r11 < 1);
  }
  puVar5 = puVar7 + (unaff_r11 - uVar6);
  if (puVar7 == (undefined1 *)0x0) {
    if (puVar5 != (undefined1 *)0x1) {
      puVar7 = (undefined1 *)0x1;
      goto LAB_0c571310;
    }
  }
  else {
LAB_0c571310:
    do {
      puVar9 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar9;
    } while (puVar5 != puVar9);
    puVar9 = (undefined1 *)*param_2;
  }
  param_2[1] = (int)puVar5;
  uVar6 = (int)puVar5 - (int)puVar9;
LAB_0c571324:
  if (uVar6 < 0x18) {
    uVar6 = 0x18;
  }
  puStack_38 = puVar9;
  if ((0x18 < param_2[3]) && (uVar3 = param_2[3] - 0x18, uVar3 <= uVar6 - 0x18)) {
    func_0x0c595c58(puVar9 + ((uVar6 - 0x18) - uVar3) + 0x18);
    puStack_38 = (undefined1 *)*param_2;
    puStack_30 = puVar9 + uVar6;
    puVar16 = (undefined4 *)(puStack_38 + 0x18);
    puVar9 = puVar9 + ((uVar6 - 0x18) - uVar3) + 0x18 + 0x15c;
    puStack_2c = (undefined4 *)((int)puVar16 + iStack_34);
    if ((puVar9 <= puStack_30) && (puStack_38 + 0x214 <= puStack_2c)) {
      puVar18 = (undefined4 *)0x0;
      puVar17 = (undefined4 *)0x0;
      iVar11 = 0;
      piStack_4c = param_2;
      piStack_48 = param_1;
      uStack_44 = unaff_r11;
      do {
        uVar3 = (int)puVar18 - (int)puVar17;
        if (uVar3 < 0x15c) {
          if ((uint)(iVar11 - (int)puVar18) < 0x15c - uVar3) {
            puStack_40 = (undefined4 *)(iVar11 - (int)puVar17);
            if (puStack_40 < (undefined4 *)0x3fffffff) {
              puStack_3c = (undefined1 *)((int)puStack_40 * 2);
              if (puStack_3c < 0x15c) {
                puStack_3c = (undefined1 *)0x15c;
              }
            }
            else {
              puStack_3c = (undefined1 *)0x7fffffff;
            }
            iVar11 = func_0x0c9c1e5c(puStack_3c);
            puVar19 = puStack_40;
            puVar13 = (undefined4 *)(iVar11 + 0x15c);
            puVar20 = (undefined4 *)(uVar3 + iVar11);
            for (puVar12 = puVar20; puVar12 != puVar13; puVar12 = (undefined4 *)((int)puVar12 + 1))
            {
              if (puVar12 != (undefined4 *)0x0) {
                *(undefined1 *)puVar12 = 0;
              }
            }
            if (puVar17 != puVar18) {
              puVar12 = puVar18;
              puVar4 = puVar20;
              do {
                puVar12 = (undefined4 *)((int)puVar12 + -1);
                puVar4 = (undefined4 *)((int)puVar4 + -1);
                *(undefined1 *)puVar4 = *(undefined1 *)puVar12;
              } while (puVar12 != puVar17);
              puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar17 - (int)puVar18));
            }
            puVar18 = puVar13;
            if (puVar17 != (undefined4 *)0x0) {
              puStack_40 = puVar13;
              func_0x0c9c1eac(puVar17,puVar19);
              puVar18 = puStack_40;
            }
            iVar11 = iVar11 + (int)puStack_3c;
            puVar17 = puVar20;
          }
          else {
            puVar12 = (undefined4 *)((0x15c - uVar3) + (int)puVar18);
            if (puVar18 == (undefined4 *)0x0) {
              if (puVar12 != (undefined4 *)0x1) {
                puVar18 = (undefined4 *)0x1;
                goto LAB_0c5713c8;
              }
            }
            else {
LAB_0c5713c8:
              do {
                puVar19 = (undefined4 *)((int)puVar18 + 1);
                *(undefined1 *)puVar18 = 0;
                puVar18 = puVar19;
              } while (puVar12 != puVar19);
            }
            puVar18 = puVar12;
          }
        }
        else if (uVar3 != 0x15c) {
          puVar18 = puVar17 + 0x57;
        }
        func_0x0c595e30(puVar17,puVar9 + -0x15c,0x15c);
        func_0x0c596e18(puVar16,0,0x1fc);
        *puVar16 = *puVar17;
        puVar16[1] = puVar17[1];
        puVar9 = puVar9 + 0x15c;
        *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
        *(undefined1 *)((int)puVar16 + 9) = *(undefined1 *)((int)puVar17 + 9);
        *(undefined1 *)((int)puVar16 + 10) = *(undefined1 *)((int)puVar17 + 10);
        *(undefined1 *)((int)puVar16 + 0xb) = *(undefined1 *)((int)puVar17 + 0xb);
        *(undefined1 *)(puVar16 + 3) = *(undefined1 *)(puVar17 + 3);
        *(undefined4 *)((int)puVar16 + 0xd) = *(undefined4 *)((int)puVar17 + 0xd);
        uVar2 = *(undefined1 *)((int)puVar17 + 0x13);
        *(undefined2 *)((int)puVar16 + 0x11) = *(undefined2 *)((int)puVar17 + 0x11);
        *(undefined1 *)((int)puVar16 + 0x13) = uVar2;
        puVar16[5] = puVar17[5];
        puVar16[6] = puVar17[6];
        func_0x0c595e30(puVar16 + 7,puVar17 + 7,0x140);
        unaff_r11 = uStack_44;
        param_1 = piStack_48;
        param_2 = piStack_4c;
      } while ((puVar9 <= puStack_30) &&
              (puVar12 = puVar16 + 0xfe, puVar16 = puVar16 + 0x7f, puVar12 <= puStack_2c));
      func_0x0c9c1eac(puVar17,iVar11 - (int)puVar17);
    }
  }
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar3 = unaff_r11 & ~((int)unaff_r11 >> 0x1f);
  puStack_38[0xe] = 0xfc;
  puStack_38[2] = uVar2;
  puStack_38[0xf] = 1;
  param_2[3] = uVar3;
  (**(code **)(*param_1 + 0xc))(param_1);
  auStack_58 = (undefined1  [4])uVar3;
  func_0x0ca4ef40(6,0,_DAT_0c571548,_DAT_0c571538);
  return -(uint)((int)unaff_r11 < 1);
}


