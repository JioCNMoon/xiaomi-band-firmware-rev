// app_tomatotimer_register_8 @ 0xc575fbc  (thumb)

undefined4 app_tomatotimer_register_8(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar22;
  undefined1 *puVar23;
  undefined1 *puStack_4c;
  uint uStack_34;
  undefined4 *puVar21;
  
  puVar15 = (undefined1 *)*param_2;
  if ((byte)puVar15[2] < 2) {
    if (puVar15[2] != 0) {
      if (param_2[3] < 0x19) {
        FUN_0ca4ef40(3,0,0x2cc31fe0,0x2cc31fd8);
      }
      else {
        uVar2 = param_2[3] - 0x18;
        uVar12 = (uVar2 / 0x328) * 0x328;
        if (uVar12 != 0) {
          if (uVar2 != uVar12) {
            FUN_0ca4ef40(4,0,0x2cc32010,0x2cc31fd8,uVar12,uVar2);
            puVar15 = (undefined1 *)*param_2;
          }
          uVar6 = uVar12 + 0x18;
          puVar13 = (undefined1 *)param_2[1];
          uVar18 = (int)puVar13 - (int)puVar15;
          if (uVar18 < uVar6) {
            if ((uint)(param_2[2] - (int)puVar13) < uVar6 - uVar18) {
              uVar14 = param_2[2] - (int)puVar15;
              if (uVar14 < 0x3fffffff) {
                uVar14 = uVar14 * 2;
                if (uVar14 < uVar6) {
                  uVar14 = uVar6;
                }
              }
              else {
                uVar14 = 0x7fffffff;
              }
              iVar4 = FUN_0c9c1e5c(uVar14);
              puVar7 = (undefined1 *)(iVar4 + uVar6);
              puVar15 = (undefined1 *)(iVar4 + uVar18);
              for (puVar13 = puVar15; puVar13 != puVar7; puVar13 = puVar13 + 1) {
                if (puVar13 != (undefined1 *)0x0) {
                  *puVar13 = 0;
                }
              }
              puVar5 = (undefined1 *)*param_2;
              puVar23 = (undefined1 *)param_2[1];
              puVar10 = puVar15;
              puVar13 = puVar23;
              if (puVar23 != puVar5) {
                do {
                  puVar13 = puVar13 + -1;
                  puVar10[-1] = *puVar13;
                  puVar10 = puVar10 + -1;
                } while (puVar5 != puVar13);
                puVar15 = puVar15 + ((int)puVar5 - (int)puVar23);
              }
              iVar11 = param_2[2];
              *param_2 = (int)puVar15;
              param_2[1] = (int)puVar7;
              param_2[2] = uVar14 + iVar4;
              if (puVar5 == (undefined1 *)0x0) {
                uVar18 = (int)puVar7 - (int)puVar15;
              }
              else {
                FUN_0c9c1eac(puVar5,iVar11 - (int)puVar5);
                puVar15 = (undefined1 *)*param_2;
                uVar18 = param_2[1] - (int)puVar15;
              }
            }
            else {
              puVar7 = puVar13 + (uVar6 - uVar18);
              if (puVar13 == (undefined1 *)0x0) {
                if (puVar7 != (undefined1 *)0x1) {
                  puVar13 = (undefined1 *)0x1;
                  goto LAB_0c576072;
                }
              }
              else {
LAB_0c576072:
                do {
                  puVar15 = puVar13 + 1;
                  *puVar13 = 0;
                  puVar13 = puVar15;
                } while (puVar7 != puVar15);
                puVar15 = (undefined1 *)*param_2;
              }
              param_2[1] = (int)puVar7;
              uVar18 = (int)puVar7 - (int)puVar15;
            }
          }
          if (uVar18 < 0x18) {
            uVar18 = 0x18;
          }
          puStack_4c = puVar15;
          if ((0x18 < param_2[3]) && (uVar14 = param_2[3] - 0x18, uVar14 <= uVar18 - 0x18)) {
            puVar13 = puVar15 + ((uVar18 - 0x18) - uVar14) + 0x18;
            func_0x0c595c58(puVar13);
            puStack_4c = (undefined1 *)*param_2;
            puVar17 = (undefined4 *)(puStack_4c + 0x18);
            puVar8 = puVar17 + (uVar2 / 0x328) * 0xca;
            if ((puVar13 + 0x328 <= puVar15 + uVar18) && (puStack_4c + 0x340 <= puVar8)) {
              puVar19 = (undefined4 *)0x0;
              puVar13 = puVar13 + 0x650;
              uStack_34 = 0;
              puVar21 = (undefined4 *)0x0;
              do {
                uVar2 = (int)puVar21 - (int)puVar19;
                if (uVar2 < 0x328) {
                  if (uStack_34 - (int)puVar21 < 0x328 - uVar2) {
                    uVar14 = uStack_34 - (int)puVar19;
                    if (uVar14 < 0x3fffffff) {
                      uStack_34 = uVar14 * 2;
                      if (uStack_34 < 0x328) {
                        uStack_34 = 0x328;
                      }
                    }
                    else {
                      uStack_34 = 0x7fffffff;
                    }
                    iVar4 = FUN_0c9c1e5c(uStack_34);
                    puVar20 = (undefined4 *)(uVar2 + iVar4);
                    for (puVar16 = puVar20; puVar16 != (undefined4 *)(iVar4 + 0x328);
                        puVar16 = (undefined4 *)((int)puVar16 + 1)) {
                      if (puVar16 != (undefined4 *)0x0) {
                        *(undefined1 *)puVar16 = 0;
                      }
                    }
                    puVar16 = puVar21;
                    puVar22 = puVar20;
                    if (puVar21 != puVar19) {
                      do {
                        puVar16 = (undefined4 *)((int)puVar16 + -1);
                        *(undefined1 *)((int)puVar22 + -1) = *(undefined1 *)puVar16;
                        puVar22 = (undefined4 *)((int)puVar22 + -1);
                      } while (puVar16 != puVar19);
                      puVar20 = (undefined4 *)((int)puVar20 + ((int)puVar19 - (int)puVar21));
                    }
                    if (puVar19 != (undefined4 *)0x0) {
                      FUN_0c9c1eac(puVar19,uVar14);
                    }
                    uStack_34 = uStack_34 + iVar4;
                    puVar19 = puVar20;
                    puVar16 = (undefined4 *)(iVar4 + 0x328);
                  }
                  else {
                    puVar16 = (undefined4 *)((0x328 - uVar2) + (int)puVar21);
                    if (puVar21 == (undefined4 *)0x0) {
                      if (puVar16 == (undefined4 *)0x1) goto LAB_0c57613e;
                      puVar21 = (undefined4 *)0x1;
                    }
                    do {
                      puVar20 = (undefined4 *)((int)puVar21 + 1);
                      *(undefined1 *)puVar21 = 0;
                      puVar21 = puVar20;
                    } while (puVar16 != puVar20);
                  }
                }
                else {
                  puVar16 = puVar21;
                  if (uVar2 != 0x328) {
                    puVar16 = puVar19 + 0xca;
                  }
                }
LAB_0c57613e:
                func_0x0c595e30(puVar19,puVar13 + -0x650,0x328);
                func_0x0c596e18(puVar17,0,0x328);
                *puVar17 = *puVar19;
                uVar14 = (uint)*(char *)(puVar19 + 1);
                *(char *)(puVar17 + 1) = *(char *)(puVar19 + 1);
                uVar2 = puVar19[3];
                if (uVar2 != 0) {
                  iVar4 = (int)uVar14 >> 0x1f;
                  uVar9 = uVar14 * -900 + uVar2;
                  if ((int)(uint)(uVar9 == 0) <=
                      (int)(((((((iVar4 - (iVar4 << 3 | uVar14 >> 0x1d)) -
                                (uint)(uVar14 < uVar14 * 8)) * 0x20 | uVar14 * -7 >> 0x1b) - iVar4)
                             - (uint)(uVar14 * -0xe0 < uVar14)) * 4 | uVar14 * -0xe1 >> 0x1e) +
                           (uint)CARRY4(uVar14 * -900,uVar2))) {
                    uVar2 = uVar9;
                  }
                }
                puVar17[3] = uVar2;
                *(undefined1 *)((int)puVar17 + 5) = 1;
                uVar1 = *(undefined1 *)(puVar19 + 1);
                *(undefined1 *)((int)puVar17 + 7) = 0;
                *(undefined1 *)((int)puVar17 + 6) = uVar1;
                puVar17[2] = puVar19[2];
                *(undefined1 *)(puVar17 + 4) = *(undefined1 *)(puVar19 + 4);
                *(undefined1 *)((int)puVar17 + 0x11) = *(undefined1 *)((int)puVar19 + 0x11);
                *(undefined1 *)((int)puVar17 + 0x12) = *(undefined1 *)((int)puVar19 + 0x12);
                *(undefined1 *)((int)puVar17 + 0x13) = *(undefined1 *)((int)puVar19 + 0x13);
                uVar3 = puVar19[5];
                puVar17[6] = 0;
                puVar17[5] = uVar3;
                puVar17[7] = 0;
                puVar17[8] = 0;
                puVar17[9] = 0;
                func_0x0c595e30(puVar17 + 10,puVar19 + 10,0x300);
                if (puVar15 + uVar18 < puVar13) break;
                puVar20 = puVar17 + 0x194;
                puVar13 = puVar13 + 0x328;
                puVar17 = puVar17 + 0xca;
                puVar21 = puVar16;
              } while (puVar20 <= puVar8);
              FUN_0c9c1eac(puVar19,uStack_34 - (int)puVar19);
            }
          }
          uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
          puStack_4c[0xe] = 0x28;
          puStack_4c[2] = uVar1;
          puStack_4c[0xf] = 3;
          param_2[3] = uVar6;
          uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
          FUN_0ca4ef40(6,0,0x2cc3203c,0x2cc31fd8,uVar3,uVar12,uVar6);
          goto LAB_0c576000;
        }
        FUN_0ca4ef40(3,0,0x2cc31ff8,0x2cc31fd8);
      }
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (*(byte *)(*param_2 + 2) == uVar2) {
      return 1;
    }
    FUN_0ca4ef40(6,0,0x2cc32060,0x2cc31fd8,(uint)*(byte *)(*param_2 + 2),uVar2);
    if (0x18 < param_2[3]) {
      *(char *)(*param_2 + 2) = (char)uVar2;
    }
LAB_0c576000:
    uVar3 = 0;
  }
  return uVar3;
}


