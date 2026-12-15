// app_tomatotimer_register @ 0xc575fbd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 app_tomatotimer_register(int *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined1 *puVar23;
  undefined1 *puStack_4c;
  uint uStack_34;
  
  puVar14 = (undefined1 *)*param_2;
  if ((byte)puVar14[2] < 2) {
    if (puVar14[2] != 0) {
      if (param_2[3] < 0x19) {
        func_0x0ca4ef40(3,0,_DAT_0c576380,_DAT_0c57637c);
      }
      else {
        uVar2 = param_2[3] - 0x18;
        uVar10 = (uint)((ulonglong)_DAT_0c5762c8 * (ulonglong)(uVar2 >> 3) >> 0x22);
        uVar11 = uVar10 * 0x328;
        if (uVar11 != 0) {
          if (uVar2 != uVar11) {
            func_0x0ca4ef40(4,0,_DAT_0c5762cc,_DAT_0c5762c0,uVar11,uVar2);
            puVar14 = (undefined1 *)*param_2;
          }
          uVar2 = uVar11 + 0x18;
          puVar12 = (undefined1 *)param_2[1];
          uVar18 = (int)puVar12 - (int)puVar14;
          if (uVar18 < uVar2) {
            if ((uint)(param_2[2] - (int)puVar12) < uVar2 - uVar18) {
              uVar13 = param_2[2] - (int)puVar14;
              if (uVar13 < 0x3fffffff) {
                uVar13 = uVar13 * 2;
                if (uVar13 < uVar2) {
                  uVar13 = uVar2;
                }
              }
              else {
                uVar13 = 0x7fffffff;
              }
              iVar4 = func_0x0c9c1e5c(uVar13);
              puVar14 = (undefined1 *)(iVar4 + uVar18);
              puVar12 = (undefined1 *)(iVar4 + uVar2);
              if (puVar14 != puVar12) {
                puVar5 = puVar14;
                do {
                  if (puVar5 != (undefined1 *)0x0) {
                    *puVar5 = 0;
                  }
                  puVar5 = puVar5 + 1;
                } while (puVar12 != puVar5);
              }
              puVar5 = (undefined1 *)*param_2;
              puVar23 = (undefined1 *)param_2[1];
              if (puVar23 != puVar5) {
                puVar8 = puVar14;
                puVar16 = puVar23;
                do {
                  puVar16 = puVar16 + -1;
                  puVar8 = puVar8 + -1;
                  *puVar8 = *puVar16;
                } while (puVar5 != puVar16);
                puVar14 = puVar14 + ((int)puVar5 - (int)puVar23);
              }
              iVar9 = param_2[2];
              *param_2 = (int)puVar14;
              param_2[1] = (int)puVar12;
              param_2[2] = uVar13 + iVar4;
              if (puVar5 == (undefined1 *)0x0) {
                uVar18 = (int)puVar12 - (int)puVar14;
              }
              else {
                func_0x0c9c1eac(puVar5,iVar9 - (int)puVar5);
                puVar14 = (undefined1 *)*param_2;
                uVar18 = param_2[1] - (int)puVar14;
              }
            }
            else {
              puVar5 = puVar12 + (uVar2 - uVar18);
              if (puVar12 == (undefined1 *)0x0) {
                if (puVar5 != (undefined1 *)0x1) {
                  puVar12 = (undefined1 *)0x1;
                  goto LAB_0c576072;
                }
              }
              else {
LAB_0c576072:
                do {
                  puVar14 = puVar12 + 1;
                  *puVar12 = 0;
                  puVar12 = puVar14;
                } while (puVar5 != puVar14);
                puVar14 = (undefined1 *)*param_2;
              }
              param_2[1] = (int)puVar5;
              uVar18 = (int)puVar5 - (int)puVar14;
            }
          }
          if (uVar18 < 0x18) {
            uVar18 = 0x18;
          }
          puStack_4c = puVar14;
          if ((0x18 < param_2[3]) && (uVar13 = param_2[3] - 0x18, uVar13 <= uVar18 - 0x18)) {
            puVar12 = puVar14 + ((uVar18 - 0x18) - uVar13) + 0x18;
            func_0x0c595c58(puVar12);
            puStack_4c = (undefined1 *)*param_2;
            puVar17 = (undefined4 *)(puStack_4c + 0x18);
            puVar6 = puVar17 + uVar10 * 0xca;
            if ((puVar12 + 0x328 <= puVar14 + uVar18) && (puStack_4c + 0x340 <= puVar6)) {
              puVar20 = (undefined4 *)0x0;
              puVar19 = (undefined4 *)0x0;
              puVar12 = puVar12 + 0x650;
              uStack_34 = 0;
              do {
                uVar10 = (int)puVar20 - (int)puVar19;
                if (uVar10 < 0x328) {
                  if (uStack_34 - (int)puVar20 < 0x328 - uVar10) {
                    uVar13 = uStack_34 - (int)puVar19;
                    if (uVar13 < 0x3fffffff) {
                      uStack_34 = uVar13 * 2;
                      if (uStack_34 < 0x328) {
                        uStack_34 = 0x328;
                      }
                    }
                    else {
                      uStack_34 = 0x7fffffff;
                    }
                    iVar4 = func_0x0c9c1e5c(uStack_34);
                    puVar21 = (undefined4 *)(uVar10 + iVar4);
                    for (puVar15 = puVar21; puVar15 != (undefined4 *)(iVar4 + 0x328);
                        puVar15 = (undefined4 *)((int)puVar15 + 1)) {
                      if (puVar15 != (undefined4 *)0x0) {
                        *(undefined1 *)puVar15 = 0;
                      }
                    }
                    if (puVar20 != puVar19) {
                      puVar15 = puVar20;
                      puVar22 = puVar21;
                      do {
                        puVar15 = (undefined4 *)((int)puVar15 + -1);
                        puVar22 = (undefined4 *)((int)puVar22 + -1);
                        *(undefined1 *)puVar22 = *(undefined1 *)puVar15;
                      } while (puVar15 != puVar19);
                      puVar21 = (undefined4 *)((int)puVar21 + ((int)puVar19 - (int)puVar20));
                    }
                    if (puVar19 != (undefined4 *)0x0) {
                      func_0x0c9c1eac(puVar19,uVar13);
                    }
                    uStack_34 = uStack_34 + iVar4;
                    puVar19 = puVar21;
                    puVar20 = (undefined4 *)(iVar4 + 0x328);
                  }
                  else {
                    puVar15 = (undefined4 *)((0x328 - uVar10) + (int)puVar20);
                    if (puVar20 == (undefined4 *)0x0) {
                      if (puVar15 != (undefined4 *)0x1) {
                        puVar20 = (undefined4 *)0x1;
                        goto LAB_0c576134;
                      }
                    }
                    else {
LAB_0c576134:
                      do {
                        puVar21 = (undefined4 *)((int)puVar20 + 1);
                        *(undefined1 *)puVar20 = 0;
                        puVar20 = puVar21;
                      } while (puVar15 != puVar21);
                    }
                    puVar20 = puVar15;
                  }
                }
                else if (uVar10 != 0x328) {
                  puVar20 = puVar19 + 0xca;
                }
                func_0x0c595e30(puVar19,puVar12 + -0x650,0x328);
                func_0x0c596e18(puVar17,0,0x328);
                *puVar17 = *puVar19;
                uVar13 = (uint)*(char *)(puVar19 + 1);
                *(char *)(puVar17 + 1) = *(char *)(puVar19 + 1);
                uVar10 = puVar19[3];
                if (uVar10 != 0) {
                  iVar4 = (int)uVar13 >> 0x1f;
                  uVar7 = uVar13 * -900 + uVar10;
                  if ((int)(uint)(uVar7 == 0) <=
                      (int)(((((((iVar4 - (iVar4 << 3 | uVar13 >> 0x1d)) -
                                (uint)(uVar13 < uVar13 * 8)) * 0x20 | uVar13 * -7 >> 0x1b) - iVar4)
                             - (uint)(uVar13 * -0xe0 < uVar13)) * 4 | uVar13 * -0xe1 >> 0x1e) +
                           (uint)CARRY4(uVar13 * -900,uVar10))) {
                    uVar10 = uVar7;
                  }
                }
                puVar17[3] = uVar10;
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
                if (puVar14 + uVar18 < puVar12) break;
                puVar15 = puVar17 + 0x194;
                puVar12 = puVar12 + 0x328;
                puVar17 = puVar17 + 0xca;
              } while (puVar15 <= puVar6);
              func_0x0c9c1eac(puVar19,uStack_34 - (int)puVar19);
            }
          }
          uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
          puStack_4c[0xe] = 0x28;
          puStack_4c[2] = uVar1;
          puStack_4c[0xf] = 3;
          param_2[3] = uVar2;
          uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
          func_0x0ca4ef40(6,0,_DAT_0c5762d0,_DAT_0c5762c0,uVar3,uVar11,uVar2);
          goto LAB_0c576000;
        }
        func_0x0ca4ef40(3,0,_DAT_0c576384,_DAT_0c57637c);
      }
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))();
    if (*(byte *)(*param_2 + 2) == uVar2) {
      return 1;
    }
    func_0x0ca4ef40(6,0,_DAT_0c5762c4,_DAT_0c5762c0,(uint)*(byte *)(*param_2 + 2),uVar2);
    if (0x18 < param_2[3]) {
      *(char *)(*param_2 + 2) = (char)uVar2;
    }
LAB_0c576000:
    uVar3 = 0;
  }
  return uVar3;
}


