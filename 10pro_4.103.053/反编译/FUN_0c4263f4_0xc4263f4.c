// FUN_0c4263f4 @ 0xc4263f4  (thumb)

void FUN_0c4263f4(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint unaff_r6;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined1 auStack_110 [144];
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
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
    unaff_r6 = func_0x0c5975d8(param_2);
    if (unaff_r6 < 0xb) {
      puVar14 = (undefined1 *)((int)&uStack_30 + unaff_r6 + 1);
      uStack_30 = CONCAT31(uStack_30._1_3_,(char)(unaff_r6 << 1));
      if (unaff_r6 == 0) goto LAB_0c426428;
      iVar12 = (int)&uStack_30 + 1;
    }
    else {
      uVar4 = unaff_r6 + 0x10 & 0xfffffff0;
      iVar12 = FUN_0c9c1e5c(uVar4);
      uStack_30 = uVar4 | 1;
      puVar14 = (undefined1 *)(iVar12 + unaff_r6);
      uStack_2c = unaff_r6;
      iStack_28 = iVar12;
    }
    func_0x0c595e30(iVar12,param_2);
  }
LAB_0c426428:
  *puVar14 = 0;
  iVar12 = iStack_28;
  uVar4 = uStack_2c;
  if ((int)(uStack_30 << 0x1f) < 0) {
    if (uStack_2c < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uStack_2c << 1));
      iVar3 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uStack_2c) {
        uVar2 = 0xc42654d;
        uVar21 = FUN_0ca47fd4();
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        iVar3 = (int)uVar21;
        puStack_3c = auStack_110;
        iStack_38 = iVar12;
        uStack_44 = uVar4;
        iStack_48 = param_1;
        uStack_40 = unaff_r6;
        uStack_34 = uVar2;
        if (iVar5 == 0) {
          puVar14 = (undefined1 *)((int)&uStack_60 + 1);
          uStack_60 = 0;
        }
        else {
          uVar4 = func_0x0c5975d8(iVar5);
          if (uVar4 < 0xb) {
            puVar14 = (undefined1 *)((int)&uStack_60 + uVar4 + 1);
            uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar4 << 1));
            if (uVar4 == 0) goto LAB_0c426582;
            iVar12 = (int)&uStack_60 + 1;
          }
          else {
            uVar13 = uVar4 + 0x10 & 0xfffffff0;
            iVar12 = FUN_0c9c1e5c(uVar13);
            uStack_60 = uVar13 | 1;
            puVar14 = (undefined1 *)(iVar12 + uVar4);
            uStack_5c = uVar4;
            iStack_58 = iVar12;
          }
          func_0x0c595e30(iVar12,iVar5);
        }
LAB_0c426582:
        *puVar14 = 0;
        iVar12 = iStack_58;
        uVar13 = uStack_5c;
        if ((int)(uStack_60 << 0x1f) < 0) {
          if (uStack_5c < 0xb) {
            uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uStack_5c << 1));
            iVar5 = (int)&uStack_54 + 1;
          }
          else {
            if (0xffffffef < uStack_5c) {
              uVar21 = FUN_0ca47fd4();
              uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
              iVar5 = (int)uVar21;
              iStack_70 = iVar12;
              uStack_80 = uVar13;
              uVar13 = *(uint *)(iVar5 + 0xfc);
              if (uVar13 != 0) {
                uVar18 = uVar13 - 1;
                uVar19 = uVar13 & uVar18;
                if (uVar19 == 0) {
                  uVar10 = uVar6 & uVar18;
                }
                else {
                  uVar10 = uVar6;
                  if (uVar13 <= uVar6) {
                    uVar10 = uVar6 - uVar13 * (uVar6 / uVar13);
                  }
                }
                iVar12 = *(int *)(iVar5 + 0xf8);
                puVar7 = *(undefined4 **)(iVar12 + uVar10 * 4);
                if ((puVar7 != (undefined4 *)0x0) &&
                   (piVar11 = (int *)*puVar7, piVar11 != (int *)0x0)) {
                  if (uVar19 == 0) {
                    do {
                      if (uVar6 == piVar11[1]) {
                        piVar15 = piVar11 + 2;
                        if (piVar11[2] == uVar6) {
                          iVar17 = *piVar11;
                          uVar6 = uVar18 & uVar6;
LAB_0c4266d2:
                          iVar16 = uVar6 * 4;
                          piVar1 = *(int **)(iVar12 + uVar6 * 4);
                          do {
                            piVar9 = piVar1;
                            piVar1 = (int *)*piVar9;
                          } while ((int *)*piVar9 != piVar11);
                          if (piVar9 == (int *)(iVar5 + 0x100)) {
                            if (iVar17 == 0) {
                              *(undefined4 *)(iVar12 + iVar16) = 0;
                              if (*piVar11 == 0) goto LAB_0c426866;
                              uVar10 = *(uint *)(*piVar11 + 4);
                              if (uVar19 != 0) goto LAB_0c4267ee;
                            }
                            else {
                              uVar10 = *(uint *)(iVar17 + 4);
                              if (uVar19 != 0) {
                                uVar18 = uVar10;
                                if (uVar10 < uVar13) goto joined_r0x0c4267bc;
LAB_0c4267d4:
                                if (uVar10 - uVar13 * (uVar10 / uVar13) != uVar6) goto LAB_0c4267e0;
                                goto LAB_0c4267ee;
                              }
LAB_0c426706:
                              if (uVar6 != (uVar18 & uVar10)) goto LAB_0c42670e;
                            }
LAB_0c42671e:
                            uVar10 = uVar10 & uVar18;
LAB_0c426722:
                            if (uVar6 != uVar10) {
                              *(int **)(*(int *)(iVar5 + 0xf8) + uVar10 * 4) = piVar9;
                            }
                            iVar12 = *piVar11;
                          }
                          else {
                            uVar10 = piVar9[1];
                            if (uVar19 == 0) {
                              if (uVar6 == (uVar18 & uVar10)) {
                                if (iVar17 != 0) {
                                  uVar10 = *(uint *)(iVar17 + 4);
                                  goto LAB_0c42671e;
                                }
                              }
                              else {
                                if (iVar17 != 0) {
                                  uVar10 = *(uint *)(iVar17 + 4);
                                  goto LAB_0c426706;
                                }
LAB_0c42670e:
                                *(undefined4 *)(iVar12 + iVar16) = 0;
                                if (*piVar11 != 0) {
                                  uVar10 = *(uint *)(*piVar11 + 4);
                                  goto LAB_0c42671e;
                                }
                              }
                            }
                            else {
                              if (uVar10 < uVar13) {
                                if (uVar6 == uVar10) goto LAB_0c42685a;
                                if (iVar17 != 0) {
                                  uVar10 = *(uint *)(iVar17 + 4);
                                  uVar18 = uVar10;
                                  if (uVar13 <= uVar10) goto LAB_0c4267d4;
                                  goto joined_r0x0c4267bc;
                                }
                              }
                              else {
                                if (uVar6 == uVar10 - uVar13 * (uVar10 / uVar13)) {
LAB_0c42685a:
                                  if (iVar17 != 0) {
                                    uVar10 = *(uint *)(iVar17 + 4);
                                    goto LAB_0c4267ee;
                                  }
                                  goto LAB_0c426866;
                                }
                                if (iVar17 != 0) {
                                  uVar10 = *(uint *)(iVar17 + 4);
                                  uVar18 = uVar10;
                                  if (uVar13 <= uVar10) {
                                    uVar18 = uVar10 - uVar13 * (uVar10 / uVar13);
                                  }
joined_r0x0c4267bc:
                                  if (uVar6 == uVar18) goto LAB_0c4267ee;
                                }
                              }
LAB_0c4267e0:
                              *(undefined4 *)(iVar12 + iVar16) = 0;
                              if (*piVar11 != 0) {
                                uVar10 = *(uint *)(*piVar11 + 4);
LAB_0c4267ee:
                                if (uVar13 <= uVar10) {
                                  uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
                                }
                                goto LAB_0c426722;
                              }
                            }
LAB_0c426866:
                            iVar12 = 0;
                          }
                          *piVar9 = iVar12;
                          *piVar11 = 0;
                          *(int *)(iVar5 + 0x104) = *(int *)(iVar5 + 0x104) + -1;
                          uStack_7c = uVar4;
                          iStack_78 = iVar3;
                          puStack_74 = (undefined1 *)&uStack_60;
                          if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1f) < 0) {
                            puStack_74 = (undefined1 *)&uStack_60;
                            FUN_0c9c1eac(piVar15[3],piVar15[1] & 0xfffffffe);
                          }
                          FUN_0c9c1e9c(piVar11,0x18);
                          return;
                        }
                      }
                      else if (uVar10 != (uVar18 & piVar11[1])) {
                        return;
                      }
                      piVar11 = (int *)*piVar11;
                    } while (piVar11 != (int *)0x0);
                  }
                  else {
                    uVar8 = piVar11[1];
                    if (uVar6 == uVar8) goto LAB_0c4266be;
                    while( true ) {
                      if (uVar13 <= uVar8) {
                        uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
                      }
                      if (uVar10 != uVar8) break;
                      while( true ) {
                        piVar11 = (int *)*piVar11;
                        if (piVar11 == (int *)0x0) {
                          return;
                        }
                        uVar8 = piVar11[1];
                        if (uVar6 != uVar8) break;
LAB_0c4266be:
                        piVar15 = piVar11 + 2;
                        if (uVar6 == piVar11[2]) {
                          iVar17 = *piVar11;
                          if (uVar13 <= uVar6) {
                            uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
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
            uVar4 = uStack_5c + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c9c1e5c(uVar4);
            uStack_54 = uVar4 | 1;
            uStack_50 = uVar13;
            iStack_4c = iVar5;
          }
          func_0x0c595c58(iVar5,iVar12,uVar13 + 1);
        }
        else {
          uStack_54 = uStack_60;
          uStack_50 = uStack_5c;
          iStack_4c = iStack_58;
        }
        FUN_0c424c94(iVar3,0x71,&uStack_54);
        if ((int)(uStack_54 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_4c,uStack_54 & 0xfffffffe);
        }
        iVar12 = *(int *)(*(int *)(iVar3 + 0xf4) + 0x20);
        if (iVar12 != 0) {
          iVar3 = iStack_58;
          if (-1 < (int)(uStack_60 << 0x1f)) {
            iVar3 = (int)&uStack_60 + 1;
          }
          uVar2 = FUN_0c4abcb0(iVar3);
          func_0x0c596790(iVar12,uVar2,0);
        }
        if ((int)(uStack_60 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_58,uStack_60 & 0xfffffffe);
          return;
        }
        return;
      }
      uVar13 = uStack_2c + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar13);
      uStack_24 = uVar13 | 1;
      uStack_20 = uVar4;
      iStack_1c = iVar3;
    }
    func_0x0c595c58(iVar3,iVar12,uVar4 + 1);
  }
  else {
    uStack_24 = uStack_30;
    uStack_20 = uStack_2c;
    iStack_1c = iStack_28;
  }
  FUN_0c424c94(param_1,0x8a,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar12 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
  if (iVar12 != 0) {
    iVar3 = iStack_28;
    if (-1 < (int)(uStack_30 << 0x1f)) {
      iVar3 = (int)&uStack_30 + 1;
    }
    fVar20 = (float)FUN_0c4aba94(iVar3);
    uVar21 = FUN_0ca9d35c((float)(longlong)*(int *)(iVar12 + 0x48) * fVar20);
    FUN_0ca9d0a0((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0ca9d96c();
    FUN_0c4ad274(&uStack_24,uVar2);
    iVar12 = iStack_1c;
    if (-1 < (int)(uStack_24 << 0x1f)) {
      iVar12 = (int)&uStack_24 + 1;
    }
    FUN_0c43f970(param_1,iVar12);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
    }
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_28,uStack_30 & 0xfffffffe);
    return;
  }
  return;
}


