// FUN_0c88e860 @ 0xc88e860  (thumb)

void FUN_0c88e860(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint uVar8;
  uint unaff_r8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *unaff_r11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined8 uVar15;
  
  if ((param_4 & unaff_r6) == 0) {
    if (param_1 < 2) {
      if (param_1 <= unaff_r8) goto LAB_0c88ea14;
      unaff_r8 = 1;
    }
    else {
      param_4 = 0x20 - LZCOUNT(param_1 - 1);
      uVar10 = 1 << (param_4 & 0xff);
      if (unaff_r8 < uVar10) goto LAB_0c88e980;
LAB_0c88e884:
      if (0x3fffffff < unaff_r8) {
        uVar15 = heapcheck();
        iVar2 = (int)((ulonglong)uVar15 >> 0x20);
        piVar12 = (int *)uVar15;
        uVar10 = piVar12[1];
        if (uVar10 != 0) {
          uVar8 = (iVar2 * 0x5bd1e995 ^ (uint)(iVar2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                  0x6f47a654;
          uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
          uVar14 = uVar10 - 1;
          uVar5 = uVar10 & uVar14;
          uVar8 = uVar8 ^ uVar8 >> 0xf;
          if (uVar5 == 0) {
            uVar7 = uVar8 & uVar14;
          }
          else {
            uVar7 = uVar8;
            if (uVar10 <= uVar8) {
              uVar7 = uVar8 - uVar10 * (uVar8 / uVar10);
            }
          }
          iVar11 = *piVar12;
          puVar1 = *(undefined4 **)(iVar11 + uVar7 * 4);
          if ((puVar1 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar1, piVar3 != (int *)0x0)) {
            if (uVar5 == 0) {
              do {
                if (uVar8 == piVar3[1]) {
                  if (piVar3[2] == iVar2) {
                    iVar2 = *piVar3;
                    uVar8 = uVar14 & uVar8;
LAB_0c88eb52:
                    iVar9 = uVar8 * 4;
                    piVar13 = *(int **)(iVar11 + uVar8 * 4);
                    do {
                      piVar6 = piVar13;
                      piVar13 = (int *)*piVar6;
                    } while ((int *)*piVar6 != piVar3);
                    if (piVar6 != piVar12 + 2) {
                      uVar7 = piVar6[1];
                      if (uVar5 == 0) {
                        if (uVar8 == (uVar14 & uVar7)) {
                          if (iVar2 != 0) {
                            uVar7 = *(uint *)(iVar2 + 4);
                            goto LAB_0c88eb9c;
                          }
                        }
                        else {
                          if (iVar2 != 0) {
                            uVar7 = *(uint *)(iVar2 + 4);
                            goto LAB_0c88eb84;
                          }
LAB_0c88eb8c:
                          *(undefined4 *)(iVar11 + iVar9) = 0;
                          if (*piVar3 != 0) {
                            uVar7 = *(uint *)(*piVar3 + 4);
                            goto LAB_0c88eb9c;
                          }
                        }
                      }
                      else {
                        if (uVar7 < uVar10) {
                          if (uVar8 == uVar7) goto LAB_0c88ec9c;
                          if (iVar2 != 0) {
                            uVar7 = *(uint *)(iVar2 + 4);
                            uVar5 = uVar7;
                            if (uVar10 <= uVar7) {
                              uVar5 = uVar7 - uVar10 * (uVar7 / uVar10);
                            }
                            goto joined_r0x0c88ec7c;
                          }
                        }
                        else {
                          if (uVar8 == uVar7 - uVar10 * (uVar7 / uVar10)) {
LAB_0c88ec9c:
                            if (iVar2 != 0) {
                              uVar7 = *(uint *)(iVar2 + 4);
                              goto LAB_0c88ec28;
                            }
                            goto LAB_0c88eca8;
                          }
                          if (iVar2 != 0) {
                            uVar7 = *(uint *)(iVar2 + 4);
                            uVar5 = uVar7;
                            if (uVar10 <= uVar7) goto LAB_0c88ec48;
joined_r0x0c88ec7c:
                            if (uVar5 == uVar8) goto LAB_0c88ec28;
                          }
                        }
LAB_0c88ec1a:
                        *(undefined4 *)(iVar11 + iVar9) = 0;
                        if (*piVar3 != 0) {
                          uVar7 = *(uint *)(*piVar3 + 4);
                          goto LAB_0c88ec28;
                        }
                      }
LAB_0c88eca8:
                      iVar2 = 0;
                      goto LAB_0c88ebae;
                    }
                    if (iVar2 == 0) {
                      *(undefined4 *)(iVar11 + iVar9) = 0;
                      if (*piVar3 == 0) goto LAB_0c88eca8;
                      uVar7 = *(uint *)(*piVar3 + 4);
                      if (uVar5 == 0) goto LAB_0c88eb9c;
LAB_0c88ec28:
                      if (uVar10 <= uVar7) {
                        uVar7 = uVar7 - uVar10 * (uVar7 / uVar10);
                      }
                    }
                    else {
                      uVar7 = *(uint *)(iVar2 + 4);
                      if (uVar5 != 0) {
                        uVar5 = uVar7;
                        if (uVar7 < uVar10) goto joined_r0x0c88ec7c;
LAB_0c88ec48:
                        if (uVar8 != uVar7 - uVar10 * (uVar7 / uVar10)) goto LAB_0c88ec1a;
                        goto LAB_0c88ec28;
                      }
LAB_0c88eb84:
                      if (uVar8 != (uVar14 & uVar7)) goto LAB_0c88eb8c;
LAB_0c88eb9c:
                      uVar7 = uVar7 & uVar14;
                    }
                    if (uVar8 != uVar7) {
                      *(int **)(*piVar12 + uVar7 * 4) = piVar6;
                    }
                    iVar2 = *piVar3;
LAB_0c88ebae:
                    *piVar6 = iVar2;
                    *piVar3 = 0;
                    iVar2 = piVar12[3];
                    piVar12[3] = iVar2 + -1;
                    FUN_0c688864(piVar3,0xc,piVar6,iVar2 + -1,param_4);
                    return;
                  }
                }
                else if (uVar7 != (uVar14 & piVar3[1])) {
                  return;
                }
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
            }
            else {
              uVar4 = piVar3[1];
              if (uVar8 == uVar4) goto LAB_0c88eb40;
              while( true ) {
                if (uVar10 <= uVar4) {
                  uVar4 = uVar4 - uVar10 * (uVar4 / uVar10);
                }
                if (uVar7 != uVar4) break;
                while( true ) {
                  piVar3 = (int *)*piVar3;
                  if (piVar3 == (int *)0x0) {
                    return;
                  }
                  uVar4 = piVar3[1];
                  if (uVar8 != uVar4) break;
LAB_0c88eb40:
                  if (iVar2 == piVar3[2]) {
                    iVar2 = *piVar3;
                    if (uVar10 <= uVar8) {
                      uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
                    }
                    goto LAB_0c88eb52;
                  }
                }
              }
            }
          }
        }
        return;
      }
    }
    puVar1 = (undefined4 *)FUN_0c689664(unaff_r8 * 4);
    iVar2 = *unaff_r5;
    *unaff_r5 = (int)puVar1;
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,unaff_r5[1] << 2);
      puVar1 = (undefined4 *)*unaff_r5;
    }
    uVar10 = 0;
    unaff_r5[1] = unaff_r8;
    *puVar1 = 0;
    if (unaff_r8 == 1) {
      piVar12 = (int *)unaff_r5[2];
      if (piVar12 != (int *)0x0) {
        uVar8 = piVar12[1];
LAB_0c88ea6c:
        *(int **)(*unaff_r5 + (uVar8 & uVar10) * 4) = unaff_r5 + 2;
        uVar8 = uVar8 & uVar10;
        piVar3 = (int *)*piVar12;
        while (piVar13 = piVar3, piVar13 != (int *)0x0) {
          uVar5 = piVar13[1] & uVar10;
          if (uVar8 != uVar5) {
            if (*(int *)(*unaff_r5 + uVar5 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar5 * 4) = piVar12;
            }
            else {
              *piVar12 = *piVar13;
              *piVar13 = **(undefined4 **)(*unaff_r5 + uVar5 * 4);
              **(int **)(*unaff_r5 + uVar5 * 4) = (int)piVar13;
              uVar5 = uVar8;
              piVar13 = piVar12;
            }
          }
          uVar8 = uVar5;
          piVar12 = piVar13;
          piVar3 = (int *)*piVar13;
        }
      }
    }
    else {
      iVar2 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar2) = 0;
        iVar2 = iVar2 + 4;
      } while (unaff_r8 * 4 != iVar2);
      piVar12 = (int *)unaff_r5[2];
      if (piVar12 != (int *)0x0) {
        uVar10 = unaff_r8 - 1;
        uVar8 = piVar12[1];
        if ((uVar10 & unaff_r8) == 0) goto LAB_0c88ea6c;
        if (unaff_r8 <= uVar8) {
          uVar8 = uVar8 - unaff_r8 * (uVar8 / unaff_r8);
        }
        *(int **)(*unaff_r5 + uVar8 * 4) = unaff_r5 + 2;
LAB_0c88e8f6:
        piVar3 = piVar12;
        uVar10 = uVar8;
        piVar12 = (int *)*piVar3;
        if (piVar12 != (int *)0x0) {
          while( true ) {
            uVar8 = piVar12[1];
            if (unaff_r8 <= uVar8) {
              uVar8 = uVar8 - unaff_r8 * (uVar8 / unaff_r8);
            }
            if (uVar8 == uVar10) goto LAB_0c88e8f6;
            if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) break;
            *piVar3 = *piVar12;
            *piVar12 = **(int **)(*unaff_r5 + uVar8 * 4);
            **(undefined4 **)(*unaff_r5 + uVar8 * 4) = piVar12;
            piVar12 = (int *)*piVar3;
            if (piVar12 == (int *)0x0) goto LAB_0c88e7c6;
          }
          *(int **)(*unaff_r5 + uVar8 * 4) = piVar3;
          goto LAB_0c88e8f6;
        }
      }
    }
LAB_0c88e7c6:
    uVar10 = unaff_r5[1];
    iVar2 = *unaff_r5;
    if ((uVar10 - 1 & uVar10) == 0) {
      unaff_r4 = unaff_r4 & uVar10 - 1;
    }
    else if (uVar10 <= unaff_r4) {
      iVar11 = (unaff_r4 - uVar10 * (unaff_r4 / uVar10)) * 4;
      piVar12 = *(int **)(iVar2 + iVar11);
      goto joined_r0x0c88e67e;
    }
  }
  else {
    uVar10 = FUN_0c14b6ec();
    if (unaff_r8 < uVar10) {
LAB_0c88e980:
      unaff_r8 = uVar10;
      if (uVar10 < unaff_r6) goto LAB_0c88e884;
      goto LAB_0c88e7c6;
    }
LAB_0c88ea14:
    if (unaff_r8 != 0) goto LAB_0c88e884;
    iVar2 = *unaff_r5;
    *unaff_r5 = 0;
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,unaff_r5[1] << 2);
      iVar2 = *unaff_r5;
    }
    uVar10 = 0;
    unaff_r5[1] = 0;
  }
  iVar11 = unaff_r4 * 4;
  piVar12 = *(int **)(iVar2 + iVar11);
joined_r0x0c88e67e:
  if (piVar12 == (int *)0x0) {
    *unaff_r11 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r11;
    *(int **)(iVar2 + iVar11) = unaff_r5 + 2;
    if (*unaff_r11 != 0) {
      uVar8 = *(uint *)(*unaff_r11 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar8 = uVar8 & uVar10 - 1;
      }
      else if (uVar10 <= uVar8) {
        uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
      }
      *(int **)(*unaff_r5 + uVar8 * 4) = unaff_r11;
    }
  }
  else {
    *unaff_r11 = *piVar12;
    *piVar12 = (int)unaff_r11;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  return;
}


