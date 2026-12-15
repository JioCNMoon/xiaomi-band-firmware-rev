// FUN_0c426550 @ 0xc426550  (thumb)

void FUN_0c426550(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint unaff_r5;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if (param_2 == 0) {
    puVar14 = (undefined1 *)((int)&uStack_30 + 1);
    uStack_30 = 0;
  }
  else {
    unaff_r5 = func_0x0c5975d8(param_2);
    if (unaff_r5 < 0xb) {
      puVar14 = (undefined1 *)((int)&uStack_30 + unaff_r5 + 1);
      uStack_30 = CONCAT31(uStack_30._1_3_,(char)(unaff_r5 << 1));
      if (unaff_r5 == 0) goto LAB_0c426582;
      iVar8 = (int)&uStack_30 + 1;
    }
    else {
      uVar13 = unaff_r5 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uVar13);
      uStack_30 = uVar13 | 1;
      puVar14 = (undefined1 *)(iVar8 + unaff_r5);
      uStack_2c = unaff_r5;
      iStack_28 = iVar8;
    }
    func_0x0c595e30(iVar8,param_2);
  }
LAB_0c426582:
  *puVar14 = 0;
  iVar8 = iStack_28;
  uVar13 = uStack_2c;
  if ((int)(uStack_30 << 0x1f) < 0) {
    if (uStack_2c < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uStack_2c << 1));
      iVar3 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uStack_2c) {
        uVar20 = FUN_0ca47fd4();
        uVar10 = (uint)((ulonglong)uVar20 >> 0x20);
        iVar3 = (int)uVar20;
        uVar11 = *(uint *)(iVar3 + 0xfc);
        if (uVar11 != 0) {
          uVar18 = uVar11 - 1;
          uVar19 = uVar11 & uVar18;
          if (uVar19 == 0) {
            uVar7 = uVar10 & uVar18;
          }
          else {
            uVar7 = uVar10;
            if (uVar11 <= uVar10) {
              uVar7 = uVar10 - uVar11 * (uVar10 / uVar11);
            }
          }
          iVar12 = *(int *)(iVar3 + 0xf8);
          puVar4 = *(undefined4 **)(iVar12 + uVar7 * 4);
          if ((puVar4 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar4, piVar9 != (int *)0x0)) {
            if (uVar19 == 0) {
              do {
                if (uVar10 == piVar9[1]) {
                  piVar15 = piVar9 + 2;
                  if (piVar9[2] == uVar10) {
                    iVar17 = *piVar9;
                    uVar10 = uVar18 & uVar10;
LAB_0c4266d2:
                    iVar16 = uVar10 * 4;
                    piVar1 = *(int **)(iVar12 + uVar10 * 4);
                    do {
                      piVar6 = piVar1;
                      piVar1 = (int *)*piVar6;
                    } while ((int *)*piVar6 != piVar9);
                    if (piVar6 == (int *)(iVar3 + 0x100)) {
                      if (iVar17 == 0) {
                        *(undefined4 *)(iVar12 + iVar16) = 0;
                        if (*piVar9 == 0) goto LAB_0c426866;
                        uVar7 = *(uint *)(*piVar9 + 4);
                        if (uVar19 != 0) goto LAB_0c4267ee;
                      }
                      else {
                        uVar7 = *(uint *)(iVar17 + 4);
                        if (uVar19 != 0) {
                          uVar18 = uVar7;
                          if (uVar7 < uVar11) goto joined_r0x0c4267bc;
LAB_0c4267d4:
                          if (uVar7 - uVar11 * (uVar7 / uVar11) != uVar10) goto LAB_0c4267e0;
                          goto LAB_0c4267ee;
                        }
LAB_0c426706:
                        if (uVar10 != (uVar18 & uVar7)) goto LAB_0c42670e;
                      }
LAB_0c42671e:
                      uVar7 = uVar7 & uVar18;
LAB_0c426722:
                      if (uVar10 != uVar7) {
                        *(int **)(*(int *)(iVar3 + 0xf8) + uVar7 * 4) = piVar6;
                      }
                      iVar12 = *piVar9;
                    }
                    else {
                      uVar7 = piVar6[1];
                      if (uVar19 == 0) {
                        if (uVar10 == (uVar18 & uVar7)) {
                          if (iVar17 != 0) {
                            uVar7 = *(uint *)(iVar17 + 4);
                            goto LAB_0c42671e;
                          }
                        }
                        else {
                          if (iVar17 != 0) {
                            uVar7 = *(uint *)(iVar17 + 4);
                            goto LAB_0c426706;
                          }
LAB_0c42670e:
                          *(undefined4 *)(iVar12 + iVar16) = 0;
                          if (*piVar9 != 0) {
                            uVar7 = *(uint *)(*piVar9 + 4);
                            goto LAB_0c42671e;
                          }
                        }
                      }
                      else {
                        if (uVar7 < uVar11) {
                          if (uVar10 == uVar7) goto LAB_0c42685a;
                          if (iVar17 != 0) {
                            uVar7 = *(uint *)(iVar17 + 4);
                            uVar18 = uVar7;
                            if (uVar11 <= uVar7) goto LAB_0c4267d4;
                            goto joined_r0x0c4267bc;
                          }
                        }
                        else {
                          if (uVar10 == uVar7 - uVar11 * (uVar7 / uVar11)) {
LAB_0c42685a:
                            if (iVar17 != 0) {
                              uVar7 = *(uint *)(iVar17 + 4);
                              goto LAB_0c4267ee;
                            }
                            goto LAB_0c426866;
                          }
                          if (iVar17 != 0) {
                            uVar7 = *(uint *)(iVar17 + 4);
                            uVar18 = uVar7;
                            if (uVar11 <= uVar7) {
                              uVar18 = uVar7 - uVar11 * (uVar7 / uVar11);
                            }
joined_r0x0c4267bc:
                            if (uVar10 == uVar18) goto LAB_0c4267ee;
                          }
                        }
LAB_0c4267e0:
                        *(undefined4 *)(iVar12 + iVar16) = 0;
                        if (*piVar9 != 0) {
                          uVar7 = *(uint *)(*piVar9 + 4);
LAB_0c4267ee:
                          if (uVar11 <= uVar7) {
                            uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
                          }
                          goto LAB_0c426722;
                        }
                      }
LAB_0c426866:
                      iVar12 = 0;
                    }
                    *piVar6 = iVar12;
                    *piVar9 = 0;
                    *(int *)(iVar3 + 0x104) = *(int *)(iVar3 + 0x104) + -1;
                    if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1f) < 0) {
                      FUN_0c9c1eac(piVar15[3],piVar15[1] & 0xfffffffe,piVar6,
                                   (uint)*(byte *)(piVar15 + 1) << 0x1f,uVar13,unaff_r5,param_1,
                                   &uStack_30,iVar8);
                    }
                    FUN_0c9c1e9c(piVar9,0x18);
                    return;
                  }
                }
                else if (uVar7 != (uVar18 & piVar9[1])) {
                  return;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            else {
              uVar5 = piVar9[1];
              if (uVar10 == uVar5) goto LAB_0c4266be;
              while( true ) {
                if (uVar11 <= uVar5) {
                  uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
                }
                if (uVar7 != uVar5) break;
                while( true ) {
                  piVar9 = (int *)*piVar9;
                  if (piVar9 == (int *)0x0) {
                    return;
                  }
                  uVar5 = piVar9[1];
                  if (uVar10 != uVar5) break;
LAB_0c4266be:
                  piVar15 = piVar9 + 2;
                  if (uVar10 == piVar9[2]) {
                    iVar17 = *piVar9;
                    if (uVar11 <= uVar10) {
                      uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
                    }
                    goto LAB_0c4266d2;
                  }
                }
              }
            }
          }
        }
        return;
      }
      uVar10 = uStack_2c + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar10);
      uStack_24 = uVar10 | 1;
      uStack_20 = uVar13;
      iStack_1c = iVar3;
    }
    func_0x0c595c58(iVar3,iVar8,uVar13 + 1);
  }
  else {
    uStack_24 = uStack_30;
    uStack_20 = uStack_2c;
    iStack_1c = iStack_28;
  }
  FUN_0c424c94(param_1,0x71,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
  if (iVar8 != 0) {
    iVar3 = iStack_28;
    if (-1 < (int)(uStack_30 << 0x1f)) {
      iVar3 = (int)&uStack_30 + 1;
    }
    uVar2 = FUN_0c4abcb0(iVar3);
    func_0x0c596790(iVar8,uVar2,0);
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_28,uStack_30 & 0xfffffffe);
    return;
  }
  return;
}


