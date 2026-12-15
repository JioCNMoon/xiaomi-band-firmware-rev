// FUN_0c40d6bc @ 0xc40d6bc  (thumb)

undefined4 FUN_0c40d6bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar10 = *(uint **)(param_1 + 0x14);
  uVar16 = puVar10[4];
  uVar12 = puVar10[5];
  uVar14 = uVar12 + uVar16;
  puVar9 = (undefined4 *)puVar10[1];
  puVar18 = (undefined4 *)(puVar9[(uVar14 - 1) / 0x38] + ((uVar14 - 1) % 0x38) * 0x48);
  uStack_70 = *puVar18;
  uStack_6c = puVar18[1];
  uStack_68 = puVar18[2];
  uStack_64 = puVar18[3];
  uStack_60 = puVar18[4];
  uStack_5c = puVar18[5];
  uStack_58 = puVar18[6];
  uStack_54 = puVar18[7];
  uStack_50 = puVar18[8];
  uStack_4c = puVar18[9];
  uStack_48 = puVar18[10];
  uStack_44 = puVar18[0xb];
  uStack_40 = puVar18[0xc];
  uStack_3c = puVar18[0xd];
  uStack_38 = puVar18[0xe];
  uStack_34 = puVar18[0xf];
  uStack_30 = puVar18[0x10];
  uStack_2c = puVar18[0x11];
  puVar18 = (undefined4 *)puVar10[2];
  uVar11 = (int)puVar18 - (int)puVar9;
  if (puVar18 == puVar9) {
    if (uVar14 != 0) goto LAB_0c40d772;
LAB_0c40d788:
    puVar6 = (undefined4 *)puVar10[3];
    if (uVar16 < 0x38) {
      if (uVar11 < (int)puVar6 - *puVar10) {
        if (puVar18 == puVar6) {
          uVar2 = FUN_0c9c1e5c(0xfc0);
          puVar18 = (undefined4 *)puVar10[1];
          puVar9 = puVar18;
          if (puVar18 == (undefined4 *)*puVar10) {
            puVar6 = (undefined4 *)puVar10[2];
            puVar9 = (undefined4 *)puVar10[3];
            if (puVar6 < puVar9) {
              iVar1 = ((int)puVar9 - (int)puVar6 >> 2) + 1 >> 1;
              puVar9 = puVar18 + iVar1;
              if (puVar6 != puVar18) {
                func_0x0c595c58(puVar9,puVar18);
                puVar6 = (undefined4 *)puVar10[2];
              }
              puVar10[1] = (uint)puVar9;
              puVar10[2] = (uint)(puVar6 + iVar1);
            }
            else {
              iVar1 = (int)puVar9 - (int)puVar18 >> 2;
              uVar11 = iVar1 * 2;
              if (uVar11 == 0) {
                uVar11 = 4;
                iVar1 = 4;
              }
              else {
                if (0x3fffffff < uVar11) goto LAB_0c40dc64;
                iVar1 = iVar1 << 3;
                uVar11 = uVar11 + 3 & 0xfffffffc;
              }
              uVar12 = FUN_0c9c1e5c(iVar1);
              puVar18 = (undefined4 *)puVar10[1];
              puVar9 = (undefined4 *)(uVar12 + uVar11);
              puVar6 = (undefined4 *)((int)puVar9 + (puVar10[2] - (int)puVar18));
              if (puVar9 != puVar6) {
                uVar11 = (puVar10[2] - (int)puVar18) - 4;
                if ((uVar11 < 0x19) || (puVar9 == puVar18 + 1)) {
                  puVar18 = puVar18 + -1;
                  puVar3 = puVar9;
                  do {
                    puVar18 = puVar18 + 1;
                    puVar15 = puVar3 + 1;
                    *puVar3 = *puVar18;
                    puVar3 = puVar15;
                  } while (puVar6 != puVar15);
                }
                else {
                  uVar11 = (uVar11 >> 2) + 1;
                  puVar3 = puVar9;
                  puVar15 = puVar18;
                  do {
                    uVar5 = puVar15[1];
                    *puVar3 = *puVar15;
                    puVar3[1] = uVar5;
                    puVar3 = puVar3 + 2;
                    puVar15 = puVar15 + 2;
                  } while (puVar9 + (uVar11 & 0xfffffffe) != puVar3);
                  if ((int)(uVar11 * -0x80000000) < 0) {
                    puVar9[uVar11 & 0xfffffffe] = puVar18[uVar11 & 0xfffffffe];
                  }
                }
              }
              uVar11 = *puVar10;
              uVar14 = puVar10[3];
              puVar10[1] = (uint)puVar9;
              puVar10[2] = (uint)puVar6;
              *puVar10 = uVar12;
              puVar10[3] = iVar1 + uVar12;
              if (uVar11 != 0) {
                FUN_0c9c1eac(uVar11,uVar14 - uVar11);
                puVar9 = (undefined4 *)puVar10[1];
              }
            }
          }
          puVar9[-1] = uVar2;
          uVar11 = puVar10[1];
          puVar18 = (undefined4 *)puVar10[2];
          puVar10[1] = uVar11 - 4;
          uVar2 = *(undefined4 *)(uVar11 - 4);
          puVar10[1] = uVar11;
          if (puVar18 == (undefined4 *)puVar10[3]) {
            uVar12 = *puVar10;
            if (uVar12 < uVar11) goto LAB_0c40db04;
            iVar1 = (int)((int)puVar18 - uVar12) >> 2;
            uVar11 = iVar1 << 1;
            if (uVar11 == 0) {
              iVar1 = 4;
              uVar11 = 0;
            }
            else {
              if (0x3fffffff < uVar11) goto LAB_0c40dc64;
              iVar1 = iVar1 << 3;
              uVar11 = uVar11 & 0xfffffffc;
            }
            uVar12 = FUN_0c9c1e5c(iVar1);
            puVar9 = (undefined4 *)puVar10[1];
            puVar3 = (undefined4 *)(uVar12 + uVar11);
            puVar18 = (undefined4 *)(((int)puVar10[2] - (int)puVar9) + (int)puVar3);
            bVar19 = puVar3 != puVar18;
            puVar6 = (undefined4 *)puVar10[2];
            if (bVar19) {
              puVar6 = puVar3;
            }
            uVar11 = iVar1 + uVar12;
            while (bVar19) {
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar9;
              }
              puVar6 = puVar6 + 1;
              bVar19 = puVar6 != puVar18;
              puVar9 = puVar9 + 1;
            }
LAB_0c40d97c:
            puVar10[1] = (uint)puVar3;
            puVar10[2] = (uint)puVar18;
            uVar14 = *puVar10;
            uVar16 = puVar10[3];
            *puVar10 = uVar12;
            puVar10[3] = uVar11;
            if (uVar14 == 0) goto LAB_0c40d7b2;
            FUN_0c9c1eac(uVar14,uVar16 - uVar14);
            puVar18 = (undefined4 *)puVar10[2];
            if (puVar18 != (undefined4 *)0x0) goto LAB_0c40d7b4;
            puVar18 = (undefined4 *)0x0;
          }
          else {
LAB_0c40d7b2:
            if (puVar18 != (undefined4 *)0x0) goto LAB_0c40d7b4;
          }
        }
        else {
          uVar2 = FUN_0c9c1e5c(0xfc0);
          puVar18 = (undefined4 *)puVar10[2];
          if (puVar18 != (undefined4 *)puVar10[3]) goto LAB_0c40d7b2;
          uVar12 = *puVar10;
          uVar11 = puVar10[1];
          if (uVar11 <= uVar12) {
            iVar1 = (int)((int)puVar18 - uVar12) >> 2;
            uVar11 = iVar1 << 1;
            if (uVar11 == 0) {
              iVar1 = 4;
              uVar11 = 0;
            }
            else {
              if (0x3fffffff < uVar11) goto LAB_0c40dc64;
              iVar1 = iVar1 << 3;
              uVar11 = uVar11 & 0xfffffffc;
            }
            uVar12 = FUN_0c9c1e5c(iVar1);
            puVar9 = (undefined4 *)puVar10[1];
            puVar3 = (undefined4 *)(uVar12 + uVar11);
            puVar18 = (undefined4 *)(((int)puVar10[2] - (int)puVar9) + (int)puVar3);
            bVar19 = puVar3 != puVar18;
            puVar6 = (undefined4 *)puVar10[2];
            if (bVar19) {
              puVar6 = puVar3;
            }
            uVar11 = iVar1 + uVar12;
            while (bVar19) {
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar9;
              }
              puVar6 = puVar6 + 1;
              bVar19 = puVar18 != puVar6;
              puVar9 = puVar9 + 1;
            }
            goto LAB_0c40d97c;
          }
LAB_0c40db04:
          iVar1 = ((int)(uVar11 - uVar12) >> 2) + 1 >> 1;
          iVar8 = (int)puVar18 - uVar11;
          uVar14 = uVar11 + iVar1 * -4;
          uVar12 = uVar14;
          if (iVar8 != 0) {
            uVar12 = func_0x0c595c58(uVar14,uVar11,iVar8);
            uVar14 = puVar10[1] + iVar1 * -4;
          }
          puVar18 = (undefined4 *)(iVar8 + uVar12);
          puVar10[1] = uVar14;
          puVar10[2] = (uint)puVar18;
LAB_0c40d7b4:
          *puVar18 = uVar2;
          puVar18 = (undefined4 *)puVar10[2];
        }
        puVar18 = puVar18 + 1;
        puVar9 = (undefined4 *)puVar10[1];
        puVar10[2] = (uint)puVar18;
      }
      else {
        iVar1 = (int)((int)puVar6 - *puVar10) >> 2;
        uVar12 = iVar1 << 1;
        if (uVar12 == 0) {
          iVar1 = 4;
        }
        else {
          if (0x3fffffff < uVar12) goto LAB_0c40dc64;
          iVar1 = iVar1 << 3;
        }
        puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar1);
        uVar2 = FUN_0c9c1e5c(0xfc0);
        puVar9 = (undefined4 *)((int)puVar3 + uVar11);
        puVar15 = (undefined4 *)((int)puVar3 + iVar1);
        puVar6 = puVar3;
        if (puVar9 == puVar15) {
          if (puVar9 <= puVar3) {
            if (0x3fffffff < (uint)(iVar1 >> 1)) {
LAB_0c40dc64:
              uVar20 = FUN_0ca47fd4();
              puVar9 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
              iVar1 = *(int *)((int)uVar20 + 0x14);
              uVar11 = (*(int *)(iVar1 + 0x10) + *(int *)(iVar1 + 0x14)) - 1;
              uVar2 = *puVar9;
              uVar14 = puVar9[1];
              iVar8 = *(int *)(*(int *)(iVar1 + 4) + (uVar11 / 0x38) * 4);
              uVar12 = uVar14 & 0x7fffffff;
              iVar1 = FUN_0ca9d940(uVar2,uVar12,0xffffffff,0x7fefffff);
              if (((iVar1 == 0) &&
                  (iVar1 = FUN_0ca9d92c(uVar2,uVar12,0xffffffff,0x7fefffff), iVar1 == 0)) &&
                 (iVar1 = FUN_0ca9d92c(uVar2,uVar14,0,0), iVar1 != 0)) {
                iVar8 = iVar8 + (uVar11 % 0x38) * 0x48;
                uVar2 = puVar9[1];
                *(undefined4 *)(iVar8 + 0x40) = *puVar9;
                *(undefined4 *)(iVar8 + 0x44) = uVar2;
                return 0;
              }
              FUN_0c45f594(1,0x2cc1c0fc,0x2cc1c0e8);
              return 1;
            }
            puVar6 = (undefined4 *)FUN_0c9c1e5c((iVar1 >> 2) * 8);
            FUN_0c9c1eac(puVar3,iVar1);
            puVar9 = (undefined4 *)((iVar1 >> 1 & 0xfffffffcU) + (int)puVar6);
            puVar15 = puVar6 + (iVar1 >> 2) * 2;
            goto LAB_0c40d88a;
          }
          puVar9 = puVar9 + -(((int)uVar11 >> 2) + 1 >> 1);
LAB_0c40d890:
          puVar18 = puVar9 + 1;
          *puVar9 = uVar2;
          puVar6 = puVar3;
        }
        else {
LAB_0c40d88a:
          puVar3 = puVar6;
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c40d890;
          puVar18 = (undefined4 *)0x4;
        }
        puVar3 = (undefined4 *)puVar10[2];
        puVar13 = puVar6;
        if (puVar3 != (undefined4 *)puVar10[1]) {
          do {
            puVar17 = puVar9;
            puVar6 = puVar13;
            if (puVar13 == puVar9) {
              if (puVar18 < puVar15) {
                iVar1 = ((int)puVar15 - (int)puVar18 >> 2) + 1 >> 1;
                puVar17 = puVar13 + iVar1;
                if (puVar18 == puVar13) {
                  puVar18 = puVar18 + iVar1;
                }
                else {
                  func_0x0c595c58(puVar17,puVar13);
                  puVar18 = puVar18 + iVar1;
                }
              }
              else {
                iVar1 = (int)puVar15 - (int)puVar13 >> 2;
                uVar11 = iVar1 * 2;
                if (uVar11 == 0) {
                  uVar11 = 4;
                  iVar1 = 4;
                }
                else {
                  if (0x3fffffff < uVar11) goto LAB_0c40dc64;
                  iVar1 = iVar1 << 3;
                  uVar11 = uVar11 + 3 & 0xfffffffc;
                }
                puVar6 = (undefined4 *)FUN_0c9c1e5c(iVar1);
                iVar8 = (int)puVar18 - (int)puVar9;
                puVar17 = (undefined4 *)(uVar11 + (int)puVar6);
                puVar18 = (undefined4 *)((int)puVar17 + iVar8);
                if (puVar17 != puVar18) {
                  uVar11 = iVar8 - 4;
                  if ((uVar11 < 0x19) || (puVar17 == puVar9 + 1)) {
                    puVar9 = puVar9 + -1;
                    puVar4 = puVar17;
                    do {
                      puVar9 = puVar9 + 1;
                      puVar7 = puVar4 + 1;
                      *puVar4 = *puVar9;
                      puVar4 = puVar7;
                    } while (puVar18 != puVar7);
                  }
                  else {
                    uVar11 = (uVar11 >> 2) + 1;
                    puVar4 = puVar9;
                    puVar7 = puVar17;
                    do {
                      uVar2 = puVar4[1];
                      *puVar7 = *puVar4;
                      puVar7[1] = uVar2;
                      puVar7 = puVar7 + 2;
                      puVar4 = puVar4 + 2;
                    } while (puVar17 + (uVar11 & 0xfffffffe) != puVar7);
                    if ((uVar11 & 1) != 0) {
                      puVar17[uVar11 & 0xfffffffe] = puVar9[uVar11 & 0xfffffffe];
                    }
                  }
                }
                if (puVar13 != (undefined4 *)0x0) {
                  FUN_0c9c1eac(puVar13,(int)puVar15 - (int)puVar13);
                }
                puVar15 = (undefined4 *)(iVar1 + (int)puVar6);
              }
            }
            puVar3 = puVar3 + -1;
            puVar9 = puVar17 + -1;
            *puVar9 = *puVar3;
            puVar13 = puVar6;
          } while (puVar3 != (undefined4 *)puVar10[1]);
        }
        uVar11 = *puVar10;
        uVar12 = puVar10[3];
        puVar10[1] = (uint)puVar9;
        puVar10[2] = (uint)puVar18;
        *puVar10 = (uint)puVar6;
        puVar10[3] = (uint)puVar15;
        if (uVar11 != 0) {
          FUN_0c9c1eac(uVar11,uVar12 - uVar11);
          puVar9 = (undefined4 *)puVar10[1];
          puVar18 = (undefined4 *)puVar10[2];
        }
      }
    }
    else {
      puVar10[4] = uVar16 - 0x38;
      puVar3 = puVar9 + 1;
      uVar2 = *puVar9;
      puVar10[1] = (uint)puVar3;
      if (puVar18 == puVar6) {
        puVar9 = (undefined4 *)*puVar10;
        if (puVar3 <= puVar9) {
          iVar1 = (int)puVar18 - (int)puVar9 >> 2;
          uVar11 = iVar1 << 1;
          if (uVar11 == 0) {
            iVar1 = 4;
            uVar11 = 0;
          }
          else {
            if (0x3fffffff < uVar11) goto LAB_0c40dc64;
            iVar1 = iVar1 << 3;
            uVar11 = uVar11 & 0xfffffffc;
          }
          uVar12 = FUN_0c9c1e5c(iVar1);
          puVar9 = (undefined4 *)puVar10[1];
          puVar3 = (undefined4 *)(uVar12 + uVar11);
          puVar18 = (undefined4 *)((puVar10[2] - (int)puVar9) + (int)puVar3);
          for (puVar6 = puVar3; puVar6 != puVar18; puVar6 = puVar6 + 1) {
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *puVar9;
            }
            puVar9 = puVar9 + 1;
          }
          puVar10[1] = (uint)puVar3;
          puVar10[2] = (uint)puVar18;
          uVar11 = *puVar10;
          uVar14 = puVar10[3];
          *puVar10 = uVar12;
          puVar10[3] = iVar1 + uVar12;
          if (uVar11 != 0) {
            FUN_0c9c1eac(uVar11,uVar14 - uVar11);
            puVar18 = (undefined4 *)puVar10[2];
          }
          goto LAB_0c40d7d0;
        }
        iVar1 = ((int)puVar3 - (int)puVar9 >> 2) + 1 >> 1;
        iVar8 = (int)puVar18 - (int)puVar3;
        puVar18 = puVar3 + -iVar1;
        puVar9 = puVar18;
        if (iVar8 != 0) {
          func_0x0c595c58(puVar18,puVar3,iVar8);
          puVar9 = (undefined4 *)(puVar10[1] + iVar1 * -4);
        }
        puVar18 = (undefined4 *)((int)puVar18 + iVar8);
        puVar10[1] = (uint)puVar9;
        puVar10[2] = (uint)puVar18;
LAB_0c40d7d2:
        *puVar18 = uVar2;
        puVar18 = (undefined4 *)puVar10[2];
      }
      else {
LAB_0c40d7d0:
        if (puVar18 != (undefined4 *)0x0) goto LAB_0c40d7d2;
      }
      puVar18 = puVar18 + 1;
      puVar9 = (undefined4 *)puVar10[1];
      puVar10[2] = (uint)puVar18;
    }
    uVar12 = puVar10[5];
    if (puVar9 == puVar18) goto LAB_0c40d772;
    uVar14 = uVar12 + puVar10[4];
  }
  else if (((int)uVar11 >> 2) * 0x38 - 1U == uVar14) goto LAB_0c40d788;
  iVar1 = puVar9[(uVar14 >> 3) / 7] + (uVar14 + ((uVar14 >> 3) / 7) * -0x38) * 0x48;
  if (iVar1 != 0) {
    func_0x0c595e30(iVar1,&uStack_70,0x48);
    uVar12 = puVar10[5];
  }
LAB_0c40d772:
  puVar10[5] = uVar12 + 1;
  return 0;
}


