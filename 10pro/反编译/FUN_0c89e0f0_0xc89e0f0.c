// FUN_0c89e0f0 @ 0xc89e0f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c89e0f0(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 uVar13;
  code *pcVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 *puVar22;
  int *unaff_r9;
  uint uVar23;
  undefined4 *puVar24;
  int unaff_r11;
  uint uVar25;
  undefined4 uVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined4 *puStack_d8;
  undefined1 auStack_d0 [48];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_84;
  int *piStack_80;
  int iStack_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_50;
  int *piStack_4c;
  int iStack_48;
  int *piStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  iStack_48 = *(int *)(param_1 + 0x10);
  piVar17 = *(int **)(param_1 + 0x1c);
  piVar1 = *(int **)(param_1 + 0x20);
  iVar21 = *param_2;
  piVar3 = piVar17;
  if (piVar1 == piVar17) {
    unaff_r9 = (int *)0x0;
LAB_0c89e50e:
    if (piVar1 == *(int **)(param_1 + 0x24)) {
      uVar9 = ((int)unaff_r9 >> 2) + 1;
      if ((uint)((int)piVar1 - (int)piVar17) < 0x7ffffff9) {
        uVar15 = ((int)piVar1 - (int)piVar17 >> 2) << 1;
        if (uVar15 < uVar9) {
          uVar15 = uVar9;
        }
        iVar2 = uVar15 << 2;
      }
      else {
        iVar2 = -4;
      }
      iVar7 = FUN_0c689664(iVar2);
      piVar17 = (int *)(iVar7 + (int)unaff_r9);
      if (piVar17 != (int *)0x0) {
        *(int *)(iVar7 + (int)unaff_r9) = iVar21;
      }
      piVar5 = *(int **)(param_1 + 0x1c);
      unaff_r9 = *(int **)(param_1 + 0x20);
      unaff_r11 = iVar2 + iVar7;
      piVar4 = piVar17 + 1;
      piVar3 = unaff_r9;
      piVar1 = piVar17;
      if (unaff_r9 != piVar5) {
        do {
          piVar3 = piVar3 + -1;
          piVar1[-1] = *piVar3;
          piVar1 = piVar1 + -1;
        } while (piVar3 != piVar5);
        piVar17 = (int *)((int)piVar17 + ~((int)unaff_r9 + (-4 - (int)piVar5) & 0xfffffffcU ^ 3));
      }
      iVar2 = *(int *)(param_1 + 0x24);
      *(int **)(param_1 + 0x1c) = piVar17;
      *(int **)(param_1 + 0x20) = piVar4;
      *(int *)(param_1 + 0x24) = unaff_r11;
      if (piVar5 != (int *)0x0) {
        FUN_0c688864(piVar5,iVar2 - (int)piVar5);
        piVar17 = *(int **)(param_1 + 0x1c);
        piVar4 = *(int **)(param_1 + 0x20);
      }
    }
    else {
      piVar4 = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar21;
        piVar17 = *(int **)(param_1 + 0x1c);
      }
      *(int **)(param_1 + 0x20) = piVar4;
    }
    iStack_58 = (int)piVar4 - (int)piVar17 >> 2;
    uStack_60 = 0x2cca696c;
    iStack_5c = iVar21;
    func_0x0c4c88b8(2,0x2cca68e0,0x201,0x2cca68cc);
  }
  else {
    do {
      piVar4 = piVar3 + 1;
      if (iVar21 == *piVar3) {
        if (piVar1 != piVar3) goto LAB_0c89e12c;
        break;
      }
      piVar3 = piVar4;
    } while (piVar1 != piVar4);
    unaff_r9 = (int *)((int)piVar1 - (int)piVar17);
    if (unaff_r9 < (int *)0x9) goto LAB_0c89e50e;
    uStack_60 = 0x2cca693c;
    iStack_58 = 3;
    iStack_5c = iVar21;
    func_0x0c4c88b8(3,0x2cca68e0,0x1fe,0x2cca68cc);
  }
LAB_0c89e12c:
  iVar2 = (**(code **)(*(int *)*param_3 + 8))();
  if (iVar2 == 0) {
    iStack_5c = *param_3;
    uStack_60 = 0x2cca69ac;
    func_0x0c4c88b8(3,0x2cca68e0,0x206,0x2cca68cc);
    return (undefined4 *)0x1;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x18) != '\0') {
      uVar13 = 0;
      aiStack_40[0] = 0;
      piVar3 = *(int **)(iVar2 + 0x10);
      if (piVar3 == (int *)0x0) {
        uVar26 = 0xc89e81d;
        uVar28 = heapcheck();
        uVar20 = _FUN_0c89eac4;
        puVar6 = (undefined4 *)uVar28;
        puVar6[1] = (int)((ulonglong)uVar28 >> 0x20);
        puVar6[2] = uVar13;
        puVar6[7] = 0;
        puVar6[8] = 0;
        puVar6[3] = 0;
        *puVar6 = uVar20;
        puVar6[5] = 0;
        *(undefined1 *)(puVar6 + 6) = 0;
        puVar6[9] = 0;
        iStack_84 = param_1;
        piStack_80 = param_2;
        iStack_7c = iVar21;
        piStack_78 = &iStack_50;
        piStack_74 = param_3;
        piStack_70 = unaff_r9;
        piStack_6c = param_4;
        iStack_68 = unaff_r11;
        uStack_64 = uVar26;
        puVar8 = (uint *)FUN_0c689664(0x28);
        if (puVar8 != (uint *)0x0) {
          func_0x0c4c8980(puVar8,0,0x28);
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
        }
        puVar6[4] = puVar8;
        FUN_0c894360(auStack_d0);
        puVar12 = (undefined4 *)puVar8[1];
        puVar22 = (undefined4 *)puVar8[2];
        uVar9 = puVar8[4];
        uVar15 = puVar8[5];
        uVar23 = (int)puVar22 - (int)puVar12;
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_98 = 0;
        uStack_94 = 0;
        uStack_90 = 0;
        uStack_8c = 0;
        if (puVar22 == puVar12) {
          if (uVar9 + uVar15 != 0) goto LAB_0c89e8ce;
LAB_0c89e90a:
          puVar16 = (undefined4 *)puVar8[3];
          if (uVar9 < 0x38) {
            if (uVar23 < (int)puVar16 - *puVar8) {
              if (puVar22 == puVar16) {
                uVar13 = FUN_0c689664(0xfc0);
                puVar22 = (undefined4 *)puVar8[1];
                if (puVar22 == (undefined4 *)*puVar8) {
                  puVar12 = (undefined4 *)puVar8[2];
                  puVar16 = (undefined4 *)puVar8[3];
                  if (puVar12 < puVar16) {
                    iVar21 = ((int)puVar16 - (int)puVar12 >> 2) + 1 >> 1;
                    bVar27 = puVar12 != puVar22;
                    puVar22 = puVar22 + iVar21;
                    if (bVar27) {
                      puVar22 = (undefined4 *)func_0x0c4c7d80(puVar22);
                      puVar12 = (undefined4 *)puVar8[2];
                    }
                    puVar8[1] = (uint)puVar22;
                    puVar8[2] = (uint)(puVar12 + iVar21);
                  }
                  else {
                    iVar21 = (int)puVar16 - (int)puVar22 >> 2;
                    uVar9 = iVar21 * 2;
                    if (uVar9 == 0) {
                      uVar9 = 4;
                      iVar21 = 4;
                    }
                    else {
                      if (0x3fffffff < uVar9) goto LAB_0c89ee30;
                      iVar21 = iVar21 << 3;
                      uVar9 = uVar9 + 3 & 0xfffffffc;
                    }
                    uVar15 = FUN_0c689664(iVar21);
                    puVar12 = (undefined4 *)puVar8[1];
                    puVar22 = (undefined4 *)(uVar15 + uVar9);
                    puVar16 = (undefined4 *)((int)puVar22 + (puVar8[2] - (int)puVar12));
                    if (puVar22 != puVar16) {
                      uVar9 = (puVar8[2] - (int)puVar12) - 4;
                      if ((uVar9 < 0x19) || (puVar22 == puVar12 + 1)) {
                        puVar12 = puVar12 + -1;
                        puVar10 = puVar22;
                        do {
                          puVar12 = puVar12 + 1;
                          puVar11 = puVar10 + 1;
                          *puVar10 = *puVar12;
                          puVar10 = puVar11;
                        } while (puVar16 != puVar11);
                      }
                      else {
                        uVar9 = (uVar9 >> 2) + 1;
                        puVar10 = puVar22;
                        puVar11 = puVar12;
                        do {
                          uVar20 = puVar11[1];
                          *puVar10 = *puVar11;
                          puVar10[1] = uVar20;
                          puVar10 = puVar10 + 2;
                          puVar11 = puVar11 + 2;
                        } while (puVar22 + (uVar9 & 0xfffffffe) != puVar10);
                        if ((uVar9 & 1) != 0) {
                          puVar22[uVar9 & 0xfffffffe] = puVar12[uVar9 & 0xfffffffe];
                        }
                      }
                    }
                    puVar8[1] = (uint)puVar22;
                    puVar8[2] = (uint)puVar16;
                    uVar9 = *puVar8;
                    uVar23 = puVar8[3];
                    *puVar8 = uVar15;
                    puVar8[3] = uVar15 + iVar21;
                    if (uVar9 != 0) {
                      FUN_0c688864(uVar9,uVar23 - uVar9);
                      puVar22 = (undefined4 *)puVar8[1];
                    }
                  }
                }
                puVar22[-1] = uVar13;
                puVar12 = (undefined4 *)puVar8[1];
                puVar22 = (undefined4 *)puVar8[2];
                puVar8[1] = (uint)(puVar12 + -1);
                uVar13 = puVar12[-1];
                uVar28 = CONCAT44(puVar12,uVar13);
                puVar8[1] = (uint)puVar12;
                if (puVar22 == (undefined4 *)puVar8[3]) {
                  puVar16 = (undefined4 *)*puVar8;
                  if (puVar16 < puVar12) goto LAB_0c89ecae;
                  iVar21 = (int)puVar22 - (int)puVar16 >> 2;
                  uVar9 = iVar21 << 1;
                  if (uVar9 == 0) {
                    iVar21 = 4;
                    uVar9 = 0;
                  }
                  else {
                    if (0x3fffffff < uVar9) goto LAB_0c89ee30;
                    iVar21 = iVar21 << 3;
                    uVar9 = uVar9 & 0xfffffffc;
                  }
                  uVar15 = FUN_0c689664(iVar21);
                  puVar12 = (undefined4 *)puVar8[1];
                  puVar10 = (undefined4 *)(uVar15 + uVar9);
                  puVar22 = (undefined4 *)((puVar8[2] - (int)puVar12) + (int)puVar10);
                  bVar27 = puVar10 != puVar22;
                  if (bVar27) {
                    puVar16 = puVar10;
                  }
                  uVar9 = iVar21 + uVar15;
                  while (bVar27) {
                    if (puVar16 != (undefined4 *)0x0) {
                      *puVar16 = *puVar12;
                    }
                    puVar16 = puVar16 + 1;
                    bVar27 = puVar16 != puVar22;
                    puVar12 = puVar12 + 1;
                  }
LAB_0c89eb22:
                  puVar8[1] = (uint)puVar10;
                  puVar8[2] = (uint)puVar22;
                  uVar23 = *puVar8;
                  uVar25 = puVar8[3];
                  uVar28 = CONCAT44(uVar25,uVar13);
                  *puVar8 = uVar15;
                  puVar8[3] = uVar9;
                  if (uVar23 == 0) goto LAB_0c89e934;
                  FUN_0c688864(uVar23,uVar25 - uVar23);
                  uVar28 = CONCAT44(extraout_r1_01,uVar13);
                  puVar22 = (undefined4 *)puVar8[2];
                  if (puVar22 != (undefined4 *)0x0) goto LAB_0c89e936;
                  puVar22 = (undefined4 *)0x0;
                  puVar12 = extraout_r1_01;
                }
                else {
LAB_0c89e934:
                  puVar12 = (undefined4 *)((ulonglong)uVar28 >> 0x20);
                  if (puVar22 != (undefined4 *)0x0) goto LAB_0c89e936;
                }
              }
              else {
                uVar28 = FUN_0c689664(0xfc0);
                uVar13 = (undefined4)uVar28;
                puVar22 = (undefined4 *)puVar8[2];
                if (puVar22 != (undefined4 *)puVar8[3]) goto LAB_0c89e934;
                puVar16 = (undefined4 *)*puVar8;
                puVar12 = (undefined4 *)puVar8[1];
                if (puVar12 <= puVar16) {
                  iVar21 = (int)puVar22 - (int)puVar16 >> 2;
                  uVar9 = iVar21 << 1;
                  if (uVar9 == 0) {
                    iVar21 = 4;
                    uVar9 = 0;
                  }
                  else {
                    if (0x3fffffff < uVar9) goto LAB_0c89ee30;
                    iVar21 = iVar21 << 3;
                    uVar9 = uVar9 & 0xfffffffc;
                  }
                  uVar15 = FUN_0c689664(iVar21);
                  puVar12 = (undefined4 *)puVar8[1];
                  puVar10 = (undefined4 *)(uVar15 + uVar9);
                  puVar22 = (undefined4 *)((puVar8[2] - (int)puVar12) + (int)puVar10);
                  bVar27 = puVar10 != puVar22;
                  if (bVar27) {
                    puVar16 = puVar10;
                  }
                  uVar9 = iVar21 + uVar15;
                  while (bVar27) {
                    if (puVar16 != (undefined4 *)0x0) {
                      *puVar16 = *puVar12;
                    }
                    puVar16 = puVar16 + 1;
                    bVar27 = puVar16 != puVar22;
                    puVar12 = puVar12 + 1;
                  }
                  goto LAB_0c89eb22;
                }
LAB_0c89ecae:
                iVar21 = ((int)puVar12 - (int)puVar16 >> 2) + 1 >> 1;
                iVar2 = (int)puVar22 - (int)puVar12;
                puVar22 = puVar12 + -iVar21;
                puVar16 = puVar22;
                if (iVar2 != 0) {
                  func_0x0c4c7d80(puVar22,puVar12,iVar2);
                  puVar16 = (undefined4 *)(puVar8[1] + iVar21 * -4);
                }
                uVar28 = CONCAT44(puVar16,uVar13);
                puVar22 = (undefined4 *)((int)puVar22 + iVar2);
                puVar8[1] = (uint)puVar16;
                puVar8[2] = (uint)puVar22;
LAB_0c89e936:
                puVar12 = (undefined4 *)((ulonglong)uVar28 >> 0x20);
                *puVar22 = (int)uVar28;
                puVar22 = (undefined4 *)puVar8[2];
              }
              puVar22 = puVar22 + 1;
              puVar16 = (undefined4 *)puVar8[1];
              puVar8[2] = (uint)puVar22;
            }
            else {
              iVar21 = (int)((int)puVar16 - *puVar8) >> 2;
              uVar9 = iVar21 << 1;
              if (uVar9 == 0) {
                iVar21 = 4;
              }
              else {
                if (0x3fffffff < uVar9) goto LAB_0c89ee30;
                iVar21 = iVar21 << 3;
              }
              puVar10 = (undefined4 *)FUN_0c689664(iVar21);
              puStack_d8 = (undefined4 *)((int)puVar10 + iVar21);
              uVar13 = FUN_0c689664(0xfc0);
              puVar16 = (undefined4 *)((int)puVar10 + uVar23);
              puVar12 = puVar10;
              if (puVar16 == puStack_d8) {
                if (puVar16 <= puVar10) {
                  if (0x3fffffff < (uint)(iVar21 >> 1)) {
LAB_0c89ee30:
                    heapcheck();
                    return (undefined4 *)0x27;
                  }
                  puVar12 = (undefined4 *)FUN_0c689664((iVar21 >> 2) * 8);
                  puStack_d8 = puVar12 + (iVar21 >> 2) * 2;
                  FUN_0c688864(puVar10,iVar21);
                  puVar16 = (undefined4 *)((iVar21 >> 1 & 0xfffffffcU) + (int)puVar12);
                  goto LAB_0c89ea28;
                }
                puVar16 = puVar16 + -(((int)uVar23 >> 2) + 1 >> 1);
LAB_0c89ea2e:
                puVar22 = puVar16 + 1;
                *puVar16 = uVar13;
                puVar12 = puVar10;
              }
              else {
LAB_0c89ea28:
                puVar10 = puVar12;
                if (puVar16 != (undefined4 *)0x0) goto LAB_0c89ea2e;
                puVar22 = (undefined4 *)0x4;
              }
              puVar24 = (undefined4 *)puVar8[1];
              puVar10 = (undefined4 *)puVar8[2];
              puVar11 = puVar12;
              if (puVar10 != puVar24) {
                do {
                  puVar19 = puVar16;
                  puVar11 = puVar12;
                  if (puVar12 == puVar16) {
                    if (puVar22 < puStack_d8) {
                      iVar21 = ((int)puStack_d8 - (int)puVar22 >> 2) + 1 >> 1;
                      puVar19 = puVar12 + iVar21;
                      if (puVar22 == puVar12) {
                        puVar22 = puVar22 + iVar21;
                      }
                      else {
                        func_0x0c4c7d80(puVar19,puVar12);
                        puVar22 = puVar22 + iVar21;
                      }
                    }
                    else {
                      iVar2 = (int)puStack_d8 - (int)puVar12;
                      iVar21 = iVar2 >> 2;
                      uVar9 = iVar21 * 2;
                      if (uVar9 == 0) {
                        uVar15 = 4;
                        uVar9 = uVar15;
                      }
                      else {
                        if (0x3fffffff < uVar9) goto LAB_0c89ee30;
                        uVar15 = uVar9 + 3 & 0xfffffffc;
                        uVar9 = iVar21 << 3;
                      }
                      puVar11 = (undefined4 *)FUN_0c689664(uVar9);
                      iVar21 = (int)puVar22 - (int)puVar16;
                      puVar19 = (undefined4 *)(uVar15 + (int)puVar11);
                      puVar22 = (undefined4 *)((int)puVar19 + iVar21);
                      puStack_d8 = (undefined4 *)(uVar9 + (int)puVar11);
                      if (puVar19 != puVar22) {
                        uVar9 = iVar21 - 4;
                        if ((uVar9 < 0x19) || (puVar19 == puVar16 + 1)) {
                          puVar16 = puVar16 + -1;
                          puVar24 = puVar19;
                          do {
                            puVar16 = puVar16 + 1;
                            puVar18 = puVar24 + 1;
                            *puVar24 = *puVar16;
                            puVar24 = puVar18;
                          } while (puVar22 != puVar18);
                        }
                        else {
                          uVar9 = (uVar9 >> 2) + 1;
                          puVar24 = puVar16;
                          puVar18 = puVar19;
                          do {
                            uVar13 = puVar24[1];
                            *puVar18 = *puVar24;
                            puVar18[1] = uVar13;
                            puVar18 = puVar18 + 2;
                            puVar24 = puVar24 + 2;
                          } while (puVar18 != puVar19 + (uVar9 & 0xfffffffe));
                          if ((uVar9 & 1) != 0) {
                            puVar19[uVar9 & 0xfffffffe] = puVar16[uVar9 & 0xfffffffe];
                          }
                        }
                      }
                      if (puVar12 == (undefined4 *)0x0) {
                        puVar24 = (undefined4 *)puVar8[1];
                      }
                      else {
                        FUN_0c688864(puVar12,iVar2);
                        puVar24 = (undefined4 *)puVar8[1];
                      }
                    }
                  }
                  puVar10 = puVar10 + -1;
                  puVar16 = puVar19 + -1;
                  *puVar16 = *puVar10;
                  puVar12 = puVar11;
                } while (puVar24 != puVar10);
              }
              uVar9 = *puVar8;
              puVar12 = (undefined4 *)puVar8[3];
              puVar8[1] = (uint)puVar16;
              puVar8[2] = (uint)puVar22;
              *puVar8 = (uint)puVar11;
              puVar8[3] = (uint)puStack_d8;
              if (uVar9 != 0) {
                FUN_0c688864(uVar9,(int)puVar12 - uVar9);
                puVar16 = (undefined4 *)puVar8[1];
                puVar22 = (undefined4 *)puVar8[2];
                puVar12 = extraout_r1_02;
              }
            }
          }
          else {
            puVar8[4] = uVar9 - 0x38;
            puVar10 = puVar12 + 1;
            uVar13 = *puVar12;
            puVar8[1] = (uint)puVar10;
            if (puVar22 == puVar16) {
              puVar12 = (undefined4 *)*puVar8;
              if (puVar10 <= puVar12) {
                puVar12 = (undefined4 *)((int)puVar22 - (int)puVar12 >> 2);
                uVar9 = (int)puVar12 << 1;
                if (uVar9 == 0) {
                  iVar21 = 4;
                  uVar9 = 0;
                }
                else {
                  if (0x3fffffff < uVar9) goto LAB_0c89ee30;
                  iVar21 = (int)puVar12 << 3;
                  uVar9 = uVar9 & 0xfffffffc;
                }
                uVar15 = FUN_0c689664(iVar21);
                puVar16 = (undefined4 *)puVar8[1];
                puVar10 = (undefined4 *)(uVar15 + uVar9);
                puVar22 = (undefined4 *)((puVar8[2] - (int)puVar16) + (int)puVar10);
                bVar27 = puVar10 != puVar22;
                if (bVar27) {
                  puVar12 = puVar10;
                }
                while (bVar27) {
                  if (puVar12 != (undefined4 *)0x0) {
                    *puVar12 = *puVar16;
                  }
                  puVar12 = puVar12 + 1;
                  bVar27 = puVar12 != puVar22;
                  puVar16 = puVar16 + 1;
                }
                puVar8[1] = (uint)puVar10;
                puVar8[2] = (uint)puVar22;
                uVar9 = *puVar8;
                puVar10 = (undefined4 *)puVar8[3];
                *puVar8 = uVar15;
                puVar8[3] = iVar21 + uVar15;
                if (uVar9 != 0) {
                  FUN_0c688864(uVar9,(int)puVar10 - uVar9);
                  puVar22 = (undefined4 *)puVar8[2];
                  puVar10 = extraout_r1_00;
                }
                goto LAB_0c89e954;
              }
              iVar21 = ((int)puVar10 - (int)puVar12 >> 2) + 1 >> 1;
              iVar2 = (int)puVar22 - (int)puVar10;
              puVar12 = puVar10 + -iVar21;
              puVar22 = puVar12;
              if (iVar2 != 0) {
                puVar22 = (undefined4 *)func_0x0c4c7d80(puVar12,puVar10,iVar2);
                puVar12 = (undefined4 *)(puVar8[1] + iVar21 * -4);
              }
              puVar22 = (undefined4 *)(iVar2 + (int)puVar22);
              puVar8[1] = (uint)puVar12;
              puVar8[2] = (uint)puVar22;
LAB_0c89e956:
              *puVar22 = uVar13;
              puVar22 = (undefined4 *)puVar8[2];
            }
            else {
LAB_0c89e954:
              puVar12 = puVar10;
              if (puVar22 != (undefined4 *)0x0) goto LAB_0c89e956;
            }
            puVar22 = puVar22 + 1;
            puVar16 = (undefined4 *)puVar8[1];
            puVar8[2] = (uint)puVar22;
          }
          uVar15 = puVar8[5];
          if (puVar16 == puVar22) goto LAB_0c89e8ce;
          uVar25 = uVar15 + puVar8[4];
          uVar9 = uVar25 >> 3;
          puVar12 = (undefined4 *)(uVar9 * 0x24924925);
          piVar3 = puVar16 + uVar9 / 7;
        }
        else {
          uVar25 = uVar15 + uVar9;
          if (((int)uVar23 >> 2) * 0x38 - 1U == uVar25) goto LAB_0c89e90a;
          uVar9 = uVar25 >> 3;
          piVar3 = puVar12 + uVar9 / 7;
        }
        iVar21 = *piVar3 + (uVar25 + (uVar9 / 7) * -0x38) * 0x48;
        if (iVar21 != 0) {
          func_0x0c4c8db0(iVar21,auStack_d0,0x48);
          uVar15 = puVar8[5];
          puVar12 = extraout_r1;
        }
LAB_0c89e8ce:
        puVar8[5] = uVar15 + 1;
        iVar2 = puVar6[4];
        uVar13 = func_0x0c4c8eb0(0,puVar12);
        *(undefined4 *)(iVar2 + 0x18) = uVar13;
        uVar13 = func_0x0c4c8eb0(0);
        iVar21 = puVar6[1];
        *(undefined4 *)(iVar2 + 0x1c) = uVar13;
        uVar13 = *(undefined4 *)(iVar21 + 0x14);
        *(undefined4 *)(iVar2 + 0x20) = uVar13;
        func_0x0c4c92f0(uVar13,1);
        func_0x0c4c80b8(*(undefined4 *)(iVar2 + 0x20),&UNK_0c95cb01);
        return puVar6;
      }
      (**(code **)(*piVar3 + 0x18))(piVar3,aiStack_40);
      iVar2 = *(int *)(param_1 + 0x14);
    }
    (**(code **)(**(int **)(iVar2 + 0x18) + 0xc))();
    piVar3 = *(int **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)piVar3[0xc];
      if (piVar1 == piVar3 + 8) {
        pcVar14 = *(code **)(*piVar1 + 0x10);
        if (pcVar14 == (code *)&UNK_0c95bee1) {
          piVar17 = (int *)piVar1[4];
          if ((piVar17 != (int *)0x0) &&
             (iVar21 = piVar17[1], piVar17[1] = iVar21 + -1, iVar21 == 0)) {
            piStack_4c = piVar1;
            piStack_44 = piVar17;
            (**(code **)(*piVar17 + 8))();
            FUN_0c15ca60(piStack_44);
            piVar1 = piStack_4c;
          }
          piVar1 = (int *)piVar1[2];
          if ((piVar1 != (int *)0x0) && (iVar21 = piVar1[1], piVar1[1] = iVar21 + -1, iVar21 == 0))
          {
            piStack_44 = piVar1;
            (**(code **)(*piVar1 + 8))();
            FUN_0c15ca60(piStack_44);
          }
        }
        else {
LAB_0c89e78e:
          (*pcVar14)(piVar1);
        }
      }
      else if (piVar1 != (int *)0x0) {
        pcVar14 = *(code **)(*piVar1 + 0x14);
        if (pcVar14 != (code *)&UNK_0c95bf35) goto LAB_0c89e78e;
        piVar17 = (int *)piVar1[4];
        if ((piVar17 != (int *)0x0) && (iVar21 = piVar17[1], piVar17[1] = iVar21 + -1, iVar21 == 0))
        {
          piStack_4c = piVar1;
          piStack_44 = piVar17;
          (**(code **)(*piVar17 + 8))();
          FUN_0c15ca60(piStack_44);
          piVar1 = piStack_4c;
        }
        piVar17 = (int *)piVar1[2];
        if ((piVar17 != (int *)0x0) && (iVar21 = piVar17[1], piVar17[1] = iVar21 + -1, iVar21 == 0))
        {
          piStack_4c = piVar1;
          piStack_44 = piVar17;
          (**(code **)(*piVar17 + 8))();
          FUN_0c15ca60(piStack_44);
          piVar1 = piStack_4c;
        }
        FUN_0c688864(piVar1,0x18);
      }
      piVar1 = (int *)piVar3[7];
      if ((piVar1 != (int *)0x0) && (iVar21 = piVar1[1], piVar1[1] = iVar21 + -1, iVar21 == 0)) {
        piStack_44 = piVar1;
        (**(code **)(*piVar1 + 8))();
        FUN_0c15ca60(piStack_44);
      }
      piVar1 = (int *)piVar3[4];
      if (piVar1 == piVar3) {
        (**(code **)(*piVar3 + 0x10))(piVar3);
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      FUN_0c688864(piVar3,0x38);
    }
    func_0x0c4c94d8(*(undefined4 *)(iStack_48 + 0x20),0);
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  iStack_50 = *param_2;
  piVar1 = (int *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  piStack_4c = (int *)*param_3;
  piVar3 = (int *)param_3[1];
  if (piVar3 != (int *)0x0) {
    piVar17 = piVar3 + 1;
    do {
      ExclusiveAccess(piVar17);
      bVar27 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar27);
    *piVar17 = *piVar17 + 1;
  }
  iVar21 = FUN_0c689664(0x38);
  if (iVar21 == 0) {
    piVar17 = *(int **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (piVar17 != (int *)0x0) goto LAB_0c89e40c;
  }
  else {
    piStack_30 = (int *)param_4[4];
    if (piStack_30 == (int *)0x0) {
LAB_0c89e260:
      piStack_44 = aiStack_40;
    }
    else {
      if (piStack_30 != param_4) {
        piStack_30 = (int *)(**(code **)(*piStack_30 + 8))();
        goto LAB_0c89e260;
      }
      piStack_44 = aiStack_40;
      piStack_30 = piStack_44;
      (**(code **)(*param_4 + 0xc))(param_4);
    }
    iVar2 = *param_3;
    piVar17 = (int *)param_3[1];
    if (piVar17 != (int *)0x0) {
      piVar4 = piVar17 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar27 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar27);
      *piVar4 = *piVar4 + 1;
    }
    piVar4 = (int *)FUN_0c689664(0x18);
    if (piVar4 != (int *)0x0) {
      piVar4[4] = (int)piVar3;
      piVar3 = (int *)0x0;
      piVar4[2] = (int)piVar1;
      piVar1 = (int *)0x0;
      piVar4[1] = iStack_50;
      piVar4[5] = param_1;
      piVar4[3] = (int)piStack_4c;
      *piVar4 = 0x2cdb298c;
    }
    piVar5 = piStack_30;
    if (piStack_30 == (int *)0x0) {
LAB_0c89e2b8:
      *(int **)(iVar21 + 0x10) = piVar5;
    }
    else {
      if (piStack_30 != piStack_44) {
        piVar5 = (int *)(**(code **)(*piStack_30 + 8))();
        goto LAB_0c89e2b8;
      }
      *(int *)(iVar21 + 0x10) = iVar21;
      (**(code **)(aiStack_40[0] + 0xc))(piStack_44,iVar21);
    }
    *(int *)(iVar21 + 0x18) = iVar2;
    *(int **)(iVar21 + 0x1c) = piVar17;
    if (piVar17 != (int *)0x0) {
      piVar5 = piVar17 + 1;
      do {
        ExclusiveAccess(piVar5);
        bVar27 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar27);
      *piVar5 = *piVar5 + 1;
    }
    if (piVar4 == (int *)0x0) {
      *(undefined4 *)(iVar21 + 0x30) = 0;
    }
    else {
      if (*(code **)(*piVar4 + 8) == (code *)&UNK_0c95be3d) {
        puVar6 = (undefined4 *)FUN_0c689664(0x18);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0x2cdb298c;
          puVar6[1] = piVar4[1];
          iVar2 = piVar4[2];
          puVar6[2] = iVar2;
          if (iVar2 != 0) {
            piVar5 = (int *)(iVar2 + 4);
            do {
              ExclusiveAccess(piVar5);
              bVar27 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar27);
            *piVar5 = *piVar5 + 1;
          }
          puVar6[3] = piVar4[3];
          iVar2 = piVar4[4];
          puVar6[4] = iVar2;
          if (iVar2 != 0) {
            piVar5 = (int *)(iVar2 + 4);
            do {
              ExclusiveAccess(piVar5);
              bVar27 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar27);
            *piVar5 = *piVar5 + 1;
          }
          puVar6[5] = piVar4[5];
        }
      }
      else {
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(piVar4);
      }
      iVar2 = *piVar4;
      *(undefined4 **)(iVar21 + 0x30) = puVar6;
      if (*(code **)(iVar2 + 0x14) == (code *)&UNK_0c95bf35) {
        piVar5 = (int *)piVar4[4];
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          piStack_4c = piVar5;
          (**(code **)(*piVar5 + 8))();
          FUN_0c15ca60(piStack_4c);
        }
        piVar5 = (int *)piVar4[2];
        if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
          piStack_4c = piVar5;
          (**(code **)(*piVar5 + 8))();
          FUN_0c15ca60(piStack_4c);
        }
        FUN_0c688864(piVar4,0x18);
      }
      else {
        (**(code **)(iVar2 + 0x14))(piVar4);
      }
    }
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c15ca60(piVar3);
    }
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
    }
    if ((piVar17 != (int *)0x0) && (iVar2 = piVar17[1], piVar17[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar17 + 8))(piVar17);
      FUN_0c15ca60(piVar17);
    }
    if (piStack_30 == piStack_44) {
      (**(code **)(aiStack_40[0] + 0x10))(piStack_44);
    }
    else if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0x14))();
    }
    piVar17 = *(int **)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar21;
    if (piVar17 == (int *)0x0) goto LAB_0c89e4ec;
    piVar1 = (int *)0x0;
    piVar3 = (int *)0x0;
LAB_0c89e40c:
    piVar4 = (int *)piVar17[0xc];
    if (piVar4 == piVar17 + 8) {
      pcVar14 = *(code **)(*piVar4 + 0x10);
      if (pcVar14 == (code *)&UNK_0c95bee1) {
        piVar5 = (int *)piVar4[4];
        if ((piVar5 != (int *)0x0) && (iVar21 = piVar5[1], piVar5[1] = iVar21 + -1, iVar21 == 0)) {
          piStack_44 = piVar5;
          (**(code **)(*piVar5 + 8))();
          FUN_0c15ca60(piStack_44);
        }
        piVar4 = (int *)piVar4[2];
        if ((piVar4 != (int *)0x0) && (iVar21 = piVar4[1], piVar4[1] = iVar21 + -1, iVar21 == 0)) {
          (**(code **)(*piVar4 + 8))(piVar4);
          FUN_0c15ca60(piVar4);
        }
      }
      else {
LAB_0c89e662:
        (*pcVar14)(piVar4);
      }
    }
    else if (piVar4 != (int *)0x0) {
      pcVar14 = *(code **)(*piVar4 + 0x14);
      if (pcVar14 != (code *)&UNK_0c95bf35) goto LAB_0c89e662;
      piVar5 = (int *)piVar4[4];
      if ((piVar5 != (int *)0x0) && (iVar21 = piVar5[1], piVar5[1] = iVar21 + -1, iVar21 == 0)) {
        piStack_44 = piVar5;
        (**(code **)(*piVar5 + 8))();
        FUN_0c15ca60(piStack_44);
      }
      piVar5 = (int *)piVar4[2];
      if ((piVar5 != (int *)0x0) && (iVar21 = piVar5[1], piVar5[1] = iVar21 + -1, iVar21 == 0)) {
        piStack_44 = piVar5;
        (**(code **)(*piVar5 + 8))();
        FUN_0c15ca60(piStack_44);
      }
      FUN_0c688864(piVar4,0x18);
    }
    piVar4 = (int *)piVar17[7];
    if ((piVar4 != (int *)0x0) && (iVar21 = piVar4[1], piVar4[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c15ca60(piVar4);
    }
    piVar4 = (int *)piVar17[4];
    if (piVar4 == piVar17) {
      (**(code **)(*piVar17 + 0x10))(piVar17);
    }
    else if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))();
    }
    FUN_0c688864(piVar17,0x38);
  }
  if ((piVar3 != (int *)0x0) && (iVar21 = piVar3[1], piVar3[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
  }
  if ((piVar1 != (int *)0x0) && (iVar21 = piVar1[1], piVar1[1] = iVar21 + -1, iVar21 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
LAB_0c89e4ec:
  iVar21 = iStack_48;
  func_0x0c4c7ab8(*(undefined4 *)(iStack_48 + 0x20));
  func_0x0c4c94d8(*(undefined4 *)(iVar21 + 0x20),*(undefined4 *)(param_1 + 0x14));
  return (undefined4 *)0x0;
}


