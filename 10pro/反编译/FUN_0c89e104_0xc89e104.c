// FUN_0c89e104 @ 0xc89e104  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c89e104(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 uVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined4 *puVar18;
  int unaff_r4;
  undefined4 *puVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 *puVar22;
  int *unaff_r7;
  int iVar23;
  int *unaff_r10;
  uint uVar24;
  undefined4 *puVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined4 *puStack_78;
  undefined1 auStack_70 [48];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar21 = *param_2;
  piVar1 = param_4;
  if (param_1 == param_4) {
    uVar7 = 0;
LAB_0c89e50e:
    if (param_1 == *(int **)(unaff_r4 + 0x24)) {
      uVar13 = ((int)uVar7 >> 2) + 1;
      if ((uint)((int)param_1 - (int)param_4) < 0x7ffffff9) {
        uVar24 = ((int)param_1 - (int)param_4 >> 2) << 1;
        if (uVar24 < uVar13) {
          uVar24 = uVar13;
        }
        iVar23 = uVar24 << 2;
      }
      else {
        iVar23 = -4;
      }
      iVar16 = FUN_0c689664(iVar23);
      puVar5 = (undefined4 *)(iVar16 + uVar7);
      if (puVar5 != (undefined4 *)0x0) {
        *(int *)(iVar16 + uVar7) = iVar21;
      }
      puVar9 = *(undefined4 **)(unaff_r4 + 0x1c);
      puVar8 = *(undefined4 **)(unaff_r4 + 0x20);
      puVar14 = puVar5 + 1;
      puVar22 = puVar8;
      puVar10 = puVar5;
      if (puVar8 != puVar9) {
        do {
          puVar22 = puVar22 + -1;
          puVar10[-1] = *puVar22;
          puVar10 = puVar10 + -1;
        } while (puVar22 != puVar9);
        puVar5 = (undefined4 *)((int)puVar5 + ~((int)puVar8 + (-4 - (int)puVar9) & 0xfffffffcU ^ 3))
        ;
      }
      iVar21 = *(int *)(unaff_r4 + 0x24);
      *(undefined4 **)(unaff_r4 + 0x1c) = puVar5;
      *(undefined4 **)(unaff_r4 + 0x20) = puVar14;
      *(int *)(unaff_r4 + 0x24) = iVar23 + iVar16;
      if (puVar9 != (undefined4 *)0x0) {
        FUN_0c688864(puVar9,iVar21 - (int)puVar9);
      }
    }
    else {
      if (param_1 != (int *)0x0) {
        *param_1 = iVar21;
      }
      *(int **)(unaff_r4 + 0x20) = param_1 + 1;
    }
    func_0x0c4c88b8(2,0x2cca68e0,0x201,0x2cca68cc);
  }
  else {
    do {
      piVar15 = piVar1 + 1;
      if (iVar21 == *piVar1) {
        if (param_1 != piVar1) goto LAB_0c89e12c;
        break;
      }
      piVar1 = piVar15;
    } while (param_1 != piVar15);
    uVar7 = (int)param_1 - (int)param_4;
    if (uVar7 < 9) goto LAB_0c89e50e;
    func_0x0c4c88b8(3,0x2cca68e0,0x1fe,0x2cca68cc);
  }
LAB_0c89e12c:
  iVar21 = (**(code **)(*(int *)*param_3 + 8))();
  if (iVar21 == 0) {
    func_0x0c4c88b8(3,0x2cca68e0,0x206,0x2cca68cc);
    return (undefined4 *)0x1;
  }
  iVar21 = *(int *)(unaff_r4 + 0x14);
  if (iVar21 != 0) {
    if (*(char *)(unaff_r4 + 0x18) != '\0') {
      uVar11 = 0;
      unaff_r7[4] = 0;
      piVar1 = *(int **)(iVar21 + 0x10);
      if (piVar1 == (int *)0x0) {
        uVar28 = heapcheck();
        uVar20 = _FUN_0c89eac4;
        puVar5 = (undefined4 *)uVar28;
        puVar5[1] = (int)((ulonglong)uVar28 >> 0x20);
        puVar5[2] = uVar11;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[3] = 0;
        *puVar5 = uVar20;
        puVar5[5] = 0;
        *(undefined1 *)(puVar5 + 6) = 0;
        puVar5[9] = 0;
        puVar6 = (uint *)FUN_0c689664(0x28);
        if (puVar6 != (uint *)0x0) {
          func_0x0c4c8980(puVar6,0,0x28);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6[5] = 0;
        }
        puVar5[4] = puVar6;
        FUN_0c894360(auStack_70);
        puVar10 = (undefined4 *)puVar6[1];
        puVar22 = (undefined4 *)puVar6[2];
        uVar7 = puVar6[4];
        uVar13 = puVar6[5];
        uVar24 = (int)puVar22 - (int)puVar10;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        if (puVar22 == puVar10) {
          if (uVar7 + uVar13 != 0) goto LAB_0c89e8ce;
LAB_0c89e90a:
          puVar14 = (undefined4 *)puVar6[3];
          if (uVar7 < 0x38) {
            if (uVar24 < (int)puVar14 - *puVar6) {
              if (puVar22 == puVar14) {
                uVar11 = FUN_0c689664(0xfc0);
                puVar22 = (undefined4 *)puVar6[1];
                if (puVar22 == (undefined4 *)*puVar6) {
                  puVar10 = (undefined4 *)puVar6[2];
                  puVar14 = (undefined4 *)puVar6[3];
                  if (puVar10 < puVar14) {
                    iVar21 = ((int)puVar14 - (int)puVar10 >> 2) + 1 >> 1;
                    bVar27 = puVar10 != puVar22;
                    puVar22 = puVar22 + iVar21;
                    if (bVar27) {
                      puVar22 = (undefined4 *)func_0x0c4c7d80(puVar22);
                      puVar10 = (undefined4 *)puVar6[2];
                    }
                    puVar6[1] = (uint)puVar22;
                    puVar6[2] = (uint)(puVar10 + iVar21);
                  }
                  else {
                    iVar21 = (int)puVar14 - (int)puVar22 >> 2;
                    uVar7 = iVar21 * 2;
                    if (uVar7 == 0) {
                      uVar7 = 4;
                      iVar21 = 4;
                    }
                    else {
                      if (0x3fffffff < uVar7) goto LAB_0c89ee30;
                      iVar21 = iVar21 << 3;
                      uVar7 = uVar7 + 3 & 0xfffffffc;
                    }
                    uVar13 = FUN_0c689664(iVar21);
                    puVar10 = (undefined4 *)puVar6[1];
                    puVar22 = (undefined4 *)(uVar13 + uVar7);
                    puVar14 = (undefined4 *)((int)puVar22 + (puVar6[2] - (int)puVar10));
                    if (puVar22 != puVar14) {
                      uVar7 = (puVar6[2] - (int)puVar10) - 4;
                      if ((uVar7 < 0x19) || (puVar22 == puVar10 + 1)) {
                        puVar10 = puVar10 + -1;
                        puVar8 = puVar22;
                        do {
                          puVar10 = puVar10 + 1;
                          puVar9 = puVar8 + 1;
                          *puVar8 = *puVar10;
                          puVar8 = puVar9;
                        } while (puVar14 != puVar9);
                      }
                      else {
                        uVar7 = (uVar7 >> 2) + 1;
                        puVar8 = puVar22;
                        puVar9 = puVar10;
                        do {
                          uVar20 = puVar9[1];
                          *puVar8 = *puVar9;
                          puVar8[1] = uVar20;
                          puVar8 = puVar8 + 2;
                          puVar9 = puVar9 + 2;
                        } while (puVar22 + (uVar7 & 0xfffffffe) != puVar8);
                        if ((uVar7 & 1) != 0) {
                          puVar22[uVar7 & 0xfffffffe] = puVar10[uVar7 & 0xfffffffe];
                        }
                      }
                    }
                    puVar6[1] = (uint)puVar22;
                    puVar6[2] = (uint)puVar14;
                    uVar7 = *puVar6;
                    uVar24 = puVar6[3];
                    *puVar6 = uVar13;
                    puVar6[3] = uVar13 + iVar21;
                    if (uVar7 != 0) {
                      FUN_0c688864(uVar7,uVar24 - uVar7);
                      puVar22 = (undefined4 *)puVar6[1];
                    }
                  }
                }
                puVar22[-1] = uVar11;
                puVar10 = (undefined4 *)puVar6[1];
                puVar22 = (undefined4 *)puVar6[2];
                puVar6[1] = (uint)(puVar10 + -1);
                uVar11 = puVar10[-1];
                uVar28 = CONCAT44(puVar10,uVar11);
                puVar6[1] = (uint)puVar10;
                if (puVar22 == (undefined4 *)puVar6[3]) {
                  puVar14 = (undefined4 *)*puVar6;
                  if (puVar14 < puVar10) goto LAB_0c89ecae;
                  iVar21 = (int)puVar22 - (int)puVar14 >> 2;
                  uVar7 = iVar21 << 1;
                  if (uVar7 == 0) {
                    iVar21 = 4;
                    uVar7 = 0;
                  }
                  else {
                    if (0x3fffffff < uVar7) goto LAB_0c89ee30;
                    iVar21 = iVar21 << 3;
                    uVar7 = uVar7 & 0xfffffffc;
                  }
                  uVar13 = FUN_0c689664(iVar21);
                  puVar10 = (undefined4 *)puVar6[1];
                  puVar8 = (undefined4 *)(uVar13 + uVar7);
                  puVar22 = (undefined4 *)((puVar6[2] - (int)puVar10) + (int)puVar8);
                  bVar27 = puVar8 != puVar22;
                  if (bVar27) {
                    puVar14 = puVar8;
                  }
                  uVar7 = iVar21 + uVar13;
                  while (bVar27) {
                    if (puVar14 != (undefined4 *)0x0) {
                      *puVar14 = *puVar10;
                    }
                    puVar14 = puVar14 + 1;
                    bVar27 = puVar14 != puVar22;
                    puVar10 = puVar10 + 1;
                  }
LAB_0c89eb22:
                  puVar6[1] = (uint)puVar8;
                  puVar6[2] = (uint)puVar22;
                  uVar24 = *puVar6;
                  uVar26 = puVar6[3];
                  uVar28 = CONCAT44(uVar26,uVar11);
                  *puVar6 = uVar13;
                  puVar6[3] = uVar7;
                  if (uVar24 == 0) goto LAB_0c89e934;
                  FUN_0c688864(uVar24,uVar26 - uVar24);
                  uVar28 = CONCAT44(extraout_r1_01,uVar11);
                  puVar22 = (undefined4 *)puVar6[2];
                  if (puVar22 != (undefined4 *)0x0) goto LAB_0c89e936;
                  puVar22 = (undefined4 *)0x0;
                  puVar10 = extraout_r1_01;
                }
                else {
LAB_0c89e934:
                  puVar10 = (undefined4 *)((ulonglong)uVar28 >> 0x20);
                  if (puVar22 != (undefined4 *)0x0) goto LAB_0c89e936;
                }
              }
              else {
                uVar28 = FUN_0c689664(0xfc0);
                uVar11 = (undefined4)uVar28;
                puVar22 = (undefined4 *)puVar6[2];
                if (puVar22 != (undefined4 *)puVar6[3]) goto LAB_0c89e934;
                puVar14 = (undefined4 *)*puVar6;
                puVar10 = (undefined4 *)puVar6[1];
                if (puVar10 <= puVar14) {
                  iVar21 = (int)puVar22 - (int)puVar14 >> 2;
                  uVar7 = iVar21 << 1;
                  if (uVar7 == 0) {
                    iVar21 = 4;
                    uVar7 = 0;
                  }
                  else {
                    if (0x3fffffff < uVar7) goto LAB_0c89ee30;
                    iVar21 = iVar21 << 3;
                    uVar7 = uVar7 & 0xfffffffc;
                  }
                  uVar13 = FUN_0c689664(iVar21);
                  puVar10 = (undefined4 *)puVar6[1];
                  puVar8 = (undefined4 *)(uVar13 + uVar7);
                  puVar22 = (undefined4 *)((puVar6[2] - (int)puVar10) + (int)puVar8);
                  bVar27 = puVar8 != puVar22;
                  if (bVar27) {
                    puVar14 = puVar8;
                  }
                  uVar7 = iVar21 + uVar13;
                  while (bVar27) {
                    if (puVar14 != (undefined4 *)0x0) {
                      *puVar14 = *puVar10;
                    }
                    puVar14 = puVar14 + 1;
                    bVar27 = puVar14 != puVar22;
                    puVar10 = puVar10 + 1;
                  }
                  goto LAB_0c89eb22;
                }
LAB_0c89ecae:
                iVar21 = ((int)puVar10 - (int)puVar14 >> 2) + 1 >> 1;
                iVar23 = (int)puVar22 - (int)puVar10;
                puVar22 = puVar10 + -iVar21;
                puVar14 = puVar22;
                if (iVar23 != 0) {
                  func_0x0c4c7d80(puVar22,puVar10,iVar23);
                  puVar14 = (undefined4 *)(puVar6[1] + iVar21 * -4);
                }
                uVar28 = CONCAT44(puVar14,uVar11);
                puVar22 = (undefined4 *)((int)puVar22 + iVar23);
                puVar6[1] = (uint)puVar14;
                puVar6[2] = (uint)puVar22;
LAB_0c89e936:
                puVar10 = (undefined4 *)((ulonglong)uVar28 >> 0x20);
                *puVar22 = (int)uVar28;
                puVar22 = (undefined4 *)puVar6[2];
              }
              puVar22 = puVar22 + 1;
              puVar14 = (undefined4 *)puVar6[1];
              puVar6[2] = (uint)puVar22;
            }
            else {
              iVar21 = (int)((int)puVar14 - *puVar6) >> 2;
              uVar7 = iVar21 << 1;
              if (uVar7 == 0) {
                iVar21 = 4;
              }
              else {
                if (0x3fffffff < uVar7) goto LAB_0c89ee30;
                iVar21 = iVar21 << 3;
              }
              puVar8 = (undefined4 *)FUN_0c689664(iVar21);
              puStack_78 = (undefined4 *)((int)puVar8 + iVar21);
              uVar11 = FUN_0c689664(0xfc0);
              puVar14 = (undefined4 *)((int)puVar8 + uVar24);
              puVar10 = puVar8;
              if (puVar14 == puStack_78) {
                if (puVar14 <= puVar8) {
                  if (0x3fffffff < (uint)(iVar21 >> 1)) {
LAB_0c89ee30:
                    heapcheck();
                    return (undefined4 *)0x27;
                  }
                  puVar10 = (undefined4 *)FUN_0c689664((iVar21 >> 2) * 8);
                  puStack_78 = puVar10 + (iVar21 >> 2) * 2;
                  FUN_0c688864(puVar8,iVar21);
                  puVar14 = (undefined4 *)((iVar21 >> 1 & 0xfffffffcU) + (int)puVar10);
                  goto LAB_0c89ea28;
                }
                puVar14 = puVar14 + -(((int)uVar24 >> 2) + 1 >> 1);
LAB_0c89ea2e:
                puVar22 = puVar14 + 1;
                *puVar14 = uVar11;
                puVar10 = puVar8;
              }
              else {
LAB_0c89ea28:
                puVar8 = puVar10;
                if (puVar14 != (undefined4 *)0x0) goto LAB_0c89ea2e;
                puVar22 = (undefined4 *)0x4;
              }
              puVar25 = (undefined4 *)puVar6[1];
              puVar8 = (undefined4 *)puVar6[2];
              puVar9 = puVar10;
              if (puVar8 != puVar25) {
                do {
                  puVar19 = puVar14;
                  puVar9 = puVar10;
                  if (puVar10 == puVar14) {
                    if (puVar22 < puStack_78) {
                      iVar21 = ((int)puStack_78 - (int)puVar22 >> 2) + 1 >> 1;
                      puVar19 = puVar10 + iVar21;
                      if (puVar22 == puVar10) {
                        puVar22 = puVar22 + iVar21;
                      }
                      else {
                        func_0x0c4c7d80(puVar19,puVar10);
                        puVar22 = puVar22 + iVar21;
                      }
                    }
                    else {
                      iVar23 = (int)puStack_78 - (int)puVar10;
                      iVar21 = iVar23 >> 2;
                      uVar7 = iVar21 * 2;
                      if (uVar7 == 0) {
                        uVar13 = 4;
                        uVar7 = uVar13;
                      }
                      else {
                        if (0x3fffffff < uVar7) goto LAB_0c89ee30;
                        uVar13 = uVar7 + 3 & 0xfffffffc;
                        uVar7 = iVar21 << 3;
                      }
                      puVar9 = (undefined4 *)FUN_0c689664(uVar7);
                      iVar21 = (int)puVar22 - (int)puVar14;
                      puVar19 = (undefined4 *)(uVar13 + (int)puVar9);
                      puVar22 = (undefined4 *)((int)puVar19 + iVar21);
                      puStack_78 = (undefined4 *)(uVar7 + (int)puVar9);
                      if (puVar19 != puVar22) {
                        uVar7 = iVar21 - 4;
                        if ((uVar7 < 0x19) || (puVar19 == puVar14 + 1)) {
                          puVar14 = puVar14 + -1;
                          puVar25 = puVar19;
                          do {
                            puVar14 = puVar14 + 1;
                            puVar18 = puVar25 + 1;
                            *puVar25 = *puVar14;
                            puVar25 = puVar18;
                          } while (puVar22 != puVar18);
                        }
                        else {
                          uVar7 = (uVar7 >> 2) + 1;
                          puVar25 = puVar14;
                          puVar18 = puVar19;
                          do {
                            uVar11 = puVar25[1];
                            *puVar18 = *puVar25;
                            puVar18[1] = uVar11;
                            puVar18 = puVar18 + 2;
                            puVar25 = puVar25 + 2;
                          } while (puVar18 != puVar19 + (uVar7 & 0xfffffffe));
                          if ((uVar7 & 1) != 0) {
                            puVar19[uVar7 & 0xfffffffe] = puVar14[uVar7 & 0xfffffffe];
                          }
                        }
                      }
                      if (puVar10 == (undefined4 *)0x0) {
                        puVar25 = (undefined4 *)puVar6[1];
                      }
                      else {
                        FUN_0c688864(puVar10,iVar23);
                        puVar25 = (undefined4 *)puVar6[1];
                      }
                    }
                  }
                  puVar8 = puVar8 + -1;
                  puVar14 = puVar19 + -1;
                  *puVar14 = *puVar8;
                  puVar10 = puVar9;
                } while (puVar25 != puVar8);
              }
              uVar7 = *puVar6;
              puVar10 = (undefined4 *)puVar6[3];
              puVar6[1] = (uint)puVar14;
              puVar6[2] = (uint)puVar22;
              *puVar6 = (uint)puVar9;
              puVar6[3] = (uint)puStack_78;
              if (uVar7 != 0) {
                FUN_0c688864(uVar7,(int)puVar10 - uVar7);
                puVar14 = (undefined4 *)puVar6[1];
                puVar22 = (undefined4 *)puVar6[2];
                puVar10 = extraout_r1_02;
              }
            }
          }
          else {
            puVar6[4] = uVar7 - 0x38;
            puVar8 = puVar10 + 1;
            uVar11 = *puVar10;
            puVar6[1] = (uint)puVar8;
            if (puVar22 == puVar14) {
              puVar10 = (undefined4 *)*puVar6;
              if (puVar8 <= puVar10) {
                puVar10 = (undefined4 *)((int)puVar22 - (int)puVar10 >> 2);
                uVar7 = (int)puVar10 << 1;
                if (uVar7 == 0) {
                  iVar21 = 4;
                  uVar7 = 0;
                }
                else {
                  if (0x3fffffff < uVar7) goto LAB_0c89ee30;
                  iVar21 = (int)puVar10 << 3;
                  uVar7 = uVar7 & 0xfffffffc;
                }
                uVar13 = FUN_0c689664(iVar21);
                puVar14 = (undefined4 *)puVar6[1];
                puVar8 = (undefined4 *)(uVar13 + uVar7);
                puVar22 = (undefined4 *)((puVar6[2] - (int)puVar14) + (int)puVar8);
                bVar27 = puVar8 != puVar22;
                if (bVar27) {
                  puVar10 = puVar8;
                }
                while (bVar27) {
                  if (puVar10 != (undefined4 *)0x0) {
                    *puVar10 = *puVar14;
                  }
                  puVar10 = puVar10 + 1;
                  bVar27 = puVar10 != puVar22;
                  puVar14 = puVar14 + 1;
                }
                puVar6[1] = (uint)puVar8;
                puVar6[2] = (uint)puVar22;
                uVar7 = *puVar6;
                puVar8 = (undefined4 *)puVar6[3];
                *puVar6 = uVar13;
                puVar6[3] = iVar21 + uVar13;
                if (uVar7 != 0) {
                  FUN_0c688864(uVar7,(int)puVar8 - uVar7);
                  puVar22 = (undefined4 *)puVar6[2];
                  puVar8 = extraout_r1_00;
                }
                goto LAB_0c89e954;
              }
              iVar21 = ((int)puVar8 - (int)puVar10 >> 2) + 1 >> 1;
              iVar23 = (int)puVar22 - (int)puVar8;
              puVar10 = puVar8 + -iVar21;
              puVar22 = puVar10;
              if (iVar23 != 0) {
                puVar22 = (undefined4 *)func_0x0c4c7d80(puVar10,puVar8,iVar23);
                puVar10 = (undefined4 *)(puVar6[1] + iVar21 * -4);
              }
              puVar22 = (undefined4 *)(iVar23 + (int)puVar22);
              puVar6[1] = (uint)puVar10;
              puVar6[2] = (uint)puVar22;
LAB_0c89e956:
              *puVar22 = uVar11;
              puVar22 = (undefined4 *)puVar6[2];
            }
            else {
LAB_0c89e954:
              puVar10 = puVar8;
              if (puVar22 != (undefined4 *)0x0) goto LAB_0c89e956;
            }
            puVar22 = puVar22 + 1;
            puVar14 = (undefined4 *)puVar6[1];
            puVar6[2] = (uint)puVar22;
          }
          uVar13 = puVar6[5];
          if (puVar14 == puVar22) goto LAB_0c89e8ce;
          uVar26 = uVar13 + puVar6[4];
          uVar7 = uVar26 >> 3;
          puVar10 = (undefined4 *)(uVar7 * 0x24924925);
          piVar1 = puVar14 + uVar7 / 7;
        }
        else {
          uVar26 = uVar13 + uVar7;
          if (((int)uVar24 >> 2) * 0x38 - 1U == uVar26) goto LAB_0c89e90a;
          uVar7 = uVar26 >> 3;
          piVar1 = puVar10 + uVar7 / 7;
        }
        iVar21 = *piVar1 + (uVar26 + (uVar7 / 7) * -0x38) * 0x48;
        if (iVar21 != 0) {
          func_0x0c4c8db0(iVar21,auStack_70,0x48);
          uVar13 = puVar6[5];
          puVar10 = extraout_r1;
        }
LAB_0c89e8ce:
        puVar6[5] = uVar13 + 1;
        iVar23 = puVar5[4];
        uVar11 = func_0x0c4c8eb0(0,puVar10);
        *(undefined4 *)(iVar23 + 0x18) = uVar11;
        uVar11 = func_0x0c4c8eb0(0);
        iVar21 = puVar5[1];
        *(undefined4 *)(iVar23 + 0x1c) = uVar11;
        uVar11 = *(undefined4 *)(iVar21 + 0x14);
        *(undefined4 *)(iVar23 + 0x20) = uVar11;
        func_0x0c4c92f0(uVar11,1);
        func_0x0c4c80b8(*(undefined4 *)(iVar23 + 0x20),&UNK_0c95cb01);
        return puVar5;
      }
      (**(code **)(*piVar1 + 0x18))(piVar1,unaff_r7 + 4);
      iVar21 = *(int *)(unaff_r4 + 0x14);
    }
    (**(code **)(**(int **)(iVar21 + 0x18) + 0xc))();
    piVar1 = *(int **)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    if (piVar1 != (int *)0x0) {
      piVar15 = (int *)piVar1[0xc];
      if (piVar15 == piVar1 + 8) {
        pcVar12 = *(code **)(*piVar15 + 0x10);
        if (pcVar12 == (code *)&UNK_0c95bee1) {
          piVar2 = (int *)piVar15[4];
          if ((piVar2 != (int *)0x0) && (iVar21 = piVar2[1], piVar2[1] = iVar21 + -1, iVar21 == 0))
          {
            iVar21 = *piVar2;
            unaff_r7[1] = (int)piVar15;
            pcVar12 = *(code **)(iVar21 + 8);
            unaff_r7[3] = (int)piVar2;
            (*pcVar12)();
            FUN_0c15ca60(unaff_r7[3]);
            piVar15 = (int *)unaff_r7[1];
          }
          piVar15 = (int *)piVar15[2];
          if ((piVar15 != (int *)0x0) &&
             (iVar21 = piVar15[1], piVar15[1] = iVar21 + -1, iVar21 == 0)) {
            iVar21 = *piVar15;
            unaff_r7[3] = (int)piVar15;
            (**(code **)(iVar21 + 8))();
            FUN_0c15ca60(unaff_r7[3]);
          }
        }
        else {
LAB_0c89e78e:
          (*pcVar12)(piVar15);
        }
      }
      else if (piVar15 != (int *)0x0) {
        pcVar12 = *(code **)(*piVar15 + 0x14);
        if (pcVar12 != (code *)&UNK_0c95bf35) goto LAB_0c89e78e;
        piVar2 = (int *)piVar15[4];
        if ((piVar2 != (int *)0x0) && (iVar21 = piVar2[1], piVar2[1] = iVar21 + -1, iVar21 == 0)) {
          iVar21 = *piVar2;
          unaff_r7[1] = (int)piVar15;
          pcVar12 = *(code **)(iVar21 + 8);
          unaff_r7[3] = (int)piVar2;
          (*pcVar12)();
          FUN_0c15ca60(unaff_r7[3]);
          piVar15 = (int *)unaff_r7[1];
        }
        piVar2 = (int *)piVar15[2];
        if ((piVar2 != (int *)0x0) && (iVar21 = piVar2[1], piVar2[1] = iVar21 + -1, iVar21 == 0)) {
          iVar21 = *piVar2;
          unaff_r7[1] = (int)piVar15;
          pcVar12 = *(code **)(iVar21 + 8);
          unaff_r7[3] = (int)piVar2;
          (*pcVar12)();
          FUN_0c15ca60(unaff_r7[3]);
          piVar15 = (int *)unaff_r7[1];
        }
        FUN_0c688864(piVar15,0x18);
      }
      piVar15 = (int *)piVar1[7];
      if ((piVar15 != (int *)0x0) && (iVar21 = piVar15[1], piVar15[1] = iVar21 + -1, iVar21 == 0)) {
        iVar21 = *piVar15;
        unaff_r7[3] = (int)piVar15;
        (**(code **)(iVar21 + 8))();
        FUN_0c15ca60(unaff_r7[3]);
      }
      piVar15 = (int *)piVar1[4];
      if (piVar15 == piVar1) {
        (**(code **)(*piVar1 + 0x10))(piVar1);
      }
      else if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 0x14))();
      }
      FUN_0c688864(piVar1,0x38);
    }
    func_0x0c4c94d8(*(undefined4 *)(unaff_r7[2] + 0x20),0);
    *(undefined1 *)(unaff_r4 + 0x18) = 0;
  }
  piVar15 = (int *)param_2[1];
  *unaff_r7 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  piVar1 = (int *)param_3[1];
  unaff_r7[1] = *param_3;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + 1;
    do {
      ExclusiveAccess(piVar2);
      bVar27 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar27);
    *piVar2 = *piVar2 + 1;
  }
  iVar21 = FUN_0c689664(0x38);
  if (iVar21 == 0) {
    piVar2 = *(int **)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    if (piVar2 != (int *)0x0) goto LAB_0c89e40c;
  }
  else {
    piVar2 = (int *)unaff_r10[4];
    if (piVar2 == (int *)0x0) {
LAB_0c89e260:
      unaff_r7[8] = (int)piVar2;
      unaff_r7[3] = (int)(unaff_r7 + 4);
    }
    else {
      if (piVar2 != unaff_r10) {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))();
        goto LAB_0c89e260;
      }
      unaff_r7[8] = (int)(unaff_r7 + 4);
      pcVar12 = *(code **)(*unaff_r10 + 0xc);
      unaff_r7[3] = (int)(unaff_r7 + 4);
      (*pcVar12)();
    }
    iVar23 = *param_3;
    piVar2 = (int *)param_3[1];
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar27 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar27);
      *piVar3 = *piVar3 + 1;
    }
    piVar3 = (int *)FUN_0c689664(0x18);
    if (piVar3 != (int *)0x0) {
      piVar3[4] = (int)piVar1;
      piVar1 = (int *)0x0;
      piVar3[2] = (int)piVar15;
      piVar15 = (int *)0x0;
      piVar3[1] = *unaff_r7;
      iVar16 = unaff_r7[1];
      piVar3[5] = unaff_r4;
      piVar3[3] = iVar16;
      *piVar3 = 0x2cdb298c;
    }
    piVar4 = (int *)unaff_r7[8];
    if (piVar4 == (int *)0x0) {
LAB_0c89e2b8:
      *(int **)(iVar21 + 0x10) = piVar4;
    }
    else {
      piVar17 = (int *)unaff_r7[3];
      if (piVar4 != piVar17) {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))();
        goto LAB_0c89e2b8;
      }
      iVar16 = unaff_r7[4];
      *(int *)(iVar21 + 0x10) = iVar21;
      (**(code **)(iVar16 + 0xc))(piVar17,iVar21);
    }
    *(int *)(iVar21 + 0x18) = iVar23;
    *(int **)(iVar21 + 0x1c) = piVar2;
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar27 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar27);
      *piVar4 = *piVar4 + 1;
    }
    if (piVar3 == (int *)0x0) {
      *(undefined4 *)(iVar21 + 0x30) = 0;
    }
    else {
      if (*(code **)(*piVar3 + 8) == (code *)&UNK_0c95be3d) {
        puVar5 = (undefined4 *)FUN_0c689664(0x18);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0x2cdb298c;
          puVar5[1] = piVar3[1];
          iVar23 = piVar3[2];
          puVar5[2] = iVar23;
          if (iVar23 != 0) {
            piVar4 = (int *)(iVar23 + 4);
            do {
              ExclusiveAccess(piVar4);
              bVar27 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar27);
            *piVar4 = *piVar4 + 1;
          }
          puVar5[3] = piVar3[3];
          iVar23 = piVar3[4];
          puVar5[4] = iVar23;
          if (iVar23 != 0) {
            piVar4 = (int *)(iVar23 + 4);
            do {
              ExclusiveAccess(piVar4);
              bVar27 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar27);
            *piVar4 = *piVar4 + 1;
          }
          puVar5[5] = piVar3[5];
        }
      }
      else {
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 8))(piVar3);
      }
      iVar23 = *piVar3;
      *(undefined4 **)(iVar21 + 0x30) = puVar5;
      if (*(code **)(iVar23 + 0x14) == (code *)&UNK_0c95bf35) {
        piVar4 = (int *)piVar3[4];
        if ((piVar4 != (int *)0x0) && (iVar23 = piVar4[1], piVar4[1] = iVar23 + -1, iVar23 == 0)) {
          iVar23 = *piVar4;
          unaff_r7[1] = (int)piVar4;
          (**(code **)(iVar23 + 8))();
          FUN_0c15ca60(unaff_r7[1]);
        }
        piVar4 = (int *)piVar3[2];
        if ((piVar4 != (int *)0x0) && (iVar23 = piVar4[1], piVar4[1] = iVar23 + -1, iVar23 == 0)) {
          iVar23 = *piVar4;
          unaff_r7[1] = (int)piVar4;
          (**(code **)(iVar23 + 8))();
          FUN_0c15ca60(unaff_r7[1]);
        }
        FUN_0c688864(piVar3,0x18);
      }
      else {
        (**(code **)(iVar23 + 0x14))(piVar3);
      }
    }
    if ((piVar1 != (int *)0x0) && (iVar23 = piVar1[1], piVar1[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
    }
    if ((piVar15 != (int *)0x0) && (iVar23 = piVar15[1], piVar15[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)(*piVar15 + 8))(piVar15);
      FUN_0c15ca60(piVar15);
    }
    if ((piVar2 != (int *)0x0) && (iVar23 = piVar2[1], piVar2[1] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
    }
    piVar1 = (int *)unaff_r7[8];
    if (piVar1 == (int *)unaff_r7[3]) {
      (**(code **)(unaff_r7[4] + 0x10))((int *)unaff_r7[3]);
    }
    else if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    piVar2 = *(int **)(unaff_r4 + 0x14);
    *(int *)(unaff_r4 + 0x14) = iVar21;
    if (piVar2 == (int *)0x0) goto LAB_0c89e4ec;
    piVar15 = (int *)0x0;
    piVar1 = (int *)0x0;
LAB_0c89e40c:
    piVar3 = (int *)piVar2[0xc];
    if (piVar3 == piVar2 + 8) {
      pcVar12 = *(code **)(*piVar3 + 0x10);
      if (pcVar12 == (code *)&UNK_0c95bee1) {
        piVar4 = (int *)piVar3[4];
        if ((piVar4 != (int *)0x0) && (iVar21 = piVar4[1], piVar4[1] = iVar21 + -1, iVar21 == 0)) {
          iVar21 = *piVar4;
          unaff_r7[3] = (int)piVar4;
          (**(code **)(iVar21 + 8))();
          FUN_0c15ca60(unaff_r7[3]);
        }
        piVar3 = (int *)piVar3[2];
        if ((piVar3 != (int *)0x0) && (iVar21 = piVar3[1], piVar3[1] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)(*piVar3 + 8))(piVar3);
          FUN_0c15ca60(piVar3);
        }
      }
      else {
LAB_0c89e662:
        (*pcVar12)(piVar3);
      }
    }
    else if (piVar3 != (int *)0x0) {
      pcVar12 = *(code **)(*piVar3 + 0x14);
      if (pcVar12 != (code *)&UNK_0c95bf35) goto LAB_0c89e662;
      piVar4 = (int *)piVar3[4];
      if ((piVar4 != (int *)0x0) && (iVar21 = piVar4[1], piVar4[1] = iVar21 + -1, iVar21 == 0)) {
        iVar21 = *piVar4;
        unaff_r7[3] = (int)piVar4;
        (**(code **)(iVar21 + 8))();
        FUN_0c15ca60(unaff_r7[3]);
      }
      piVar4 = (int *)piVar3[2];
      if ((piVar4 != (int *)0x0) && (iVar21 = piVar4[1], piVar4[1] = iVar21 + -1, iVar21 == 0)) {
        iVar21 = *piVar4;
        unaff_r7[3] = (int)piVar4;
        (**(code **)(iVar21 + 8))();
        FUN_0c15ca60(unaff_r7[3]);
      }
      FUN_0c688864(piVar3,0x18);
    }
    piVar3 = (int *)piVar2[7];
    if ((piVar3 != (int *)0x0) && (iVar21 = piVar3[1], piVar3[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
    piVar3 = (int *)piVar2[4];
    if (piVar3 == piVar2) {
      (**(code **)(*piVar2 + 0x10))(piVar2);
    }
    else if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))();
    }
    FUN_0c688864(piVar2,0x38);
  }
  if ((piVar1 != (int *)0x0) && (iVar21 = piVar1[1], piVar1[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  if ((piVar15 != (int *)0x0) && (iVar21 = piVar15[1], piVar15[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)(*piVar15 + 8))(piVar15);
    FUN_0c15ca60(piVar15);
  }
LAB_0c89e4ec:
  iVar21 = unaff_r7[2];
  func_0x0c4c7ab8(*(undefined4 *)(iVar21 + 0x20));
  func_0x0c4c94d8(*(undefined4 *)(iVar21 + 0x20),*(undefined4 *)(unaff_r4 + 0x14));
  return (undefined4 *)0x0;
}


