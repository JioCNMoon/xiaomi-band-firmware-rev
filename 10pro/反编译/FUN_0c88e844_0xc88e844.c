// FUN_0c88e844 @ 0xc88e844  (thumb)

void FUN_0c88e844(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint in_r3;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint uVar8;
  uint unaff_r8;
  int iVar9;
  int iVar10;
  int *unaff_r11;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  float in_s13;
  uint in_s15;
  float fVar14;
  uint uVar15;
  undefined8 uVar16;
  
  fVar14 = (float)FPRoundInt((float)in_s15 / in_s13,0x20,1,0);
  uVar15 = (uint)(0.0 < fVar14) * (int)fVar14;
  if ((unaff_r6 < 3) || (in_r3 = unaff_r6 - 1, (in_r3 & unaff_r6) != 0)) {
    uVar15 = FUN_0c14b6ec();
    if (unaff_r8 < uVar15) {
LAB_0c88e980:
      unaff_r8 = uVar15;
      if (uVar15 < unaff_r6) goto LAB_0c88e884;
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
    uVar15 = 0;
    unaff_r5[1] = 0;
  }
  else {
    if (uVar15 < 2) {
      if (uVar15 <= unaff_r8) goto LAB_0c88ea14;
      unaff_r8 = 1;
    }
    else {
      in_r3 = 0x20 - LZCOUNT(uVar15 - 1);
      uVar15 = 1 << (in_r3 & 0xff);
      if (unaff_r8 < uVar15) goto LAB_0c88e980;
LAB_0c88e884:
      if (0x3fffffff < unaff_r8) {
        uVar16 = heapcheck();
        iVar2 = (int)((ulonglong)uVar16 >> 0x20);
        piVar11 = (int *)uVar16;
        uVar15 = piVar11[1];
        if (uVar15 != 0) {
          uVar8 = (iVar2 * 0x5bd1e995 ^ (uint)(iVar2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                  0x6f47a654;
          uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
          uVar13 = uVar15 - 1;
          uVar5 = uVar15 & uVar13;
          uVar8 = uVar8 ^ uVar8 >> 0xf;
          if (uVar5 == 0) {
            uVar7 = uVar8 & uVar13;
          }
          else {
            uVar7 = uVar8;
            if (uVar15 <= uVar8) {
              uVar7 = uVar8 - uVar15 * (uVar8 / uVar15);
            }
          }
          iVar10 = *piVar11;
          puVar1 = *(undefined4 **)(iVar10 + uVar7 * 4);
          if ((puVar1 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar1, piVar3 != (int *)0x0)) {
            if (uVar5 == 0) {
              do {
                if (uVar8 == piVar3[1]) {
                  if (piVar3[2] == iVar2) {
                    iVar2 = *piVar3;
                    uVar8 = uVar13 & uVar8;
LAB_0c88eb52:
                    iVar9 = uVar8 * 4;
                    piVar12 = *(int **)(iVar10 + uVar8 * 4);
                    do {
                      piVar6 = piVar12;
                      piVar12 = (int *)*piVar6;
                    } while ((int *)*piVar6 != piVar3);
                    if (piVar6 != piVar11 + 2) {
                      uVar7 = piVar6[1];
                      if (uVar5 == 0) {
                        if (uVar8 == (uVar13 & uVar7)) {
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
                          *(undefined4 *)(iVar10 + iVar9) = 0;
                          if (*piVar3 != 0) {
                            uVar7 = *(uint *)(*piVar3 + 4);
                            goto LAB_0c88eb9c;
                          }
                        }
                      }
                      else {
                        if (uVar7 < uVar15) {
                          if (uVar8 == uVar7) goto LAB_0c88ec9c;
                          if (iVar2 != 0) {
                            uVar7 = *(uint *)(iVar2 + 4);
                            uVar5 = uVar7;
                            if (uVar15 <= uVar7) {
                              uVar5 = uVar7 - uVar15 * (uVar7 / uVar15);
                            }
                            goto joined_r0x0c88ec7c;
                          }
                        }
                        else {
                          if (uVar8 == uVar7 - uVar15 * (uVar7 / uVar15)) {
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
                            if (uVar15 <= uVar7) goto LAB_0c88ec48;
joined_r0x0c88ec7c:
                            if (uVar5 == uVar8) goto LAB_0c88ec28;
                          }
                        }
LAB_0c88ec1a:
                        *(undefined4 *)(iVar10 + iVar9) = 0;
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
                      *(undefined4 *)(iVar10 + iVar9) = 0;
                      if (*piVar3 == 0) goto LAB_0c88eca8;
                      uVar7 = *(uint *)(*piVar3 + 4);
                      if (uVar5 == 0) goto LAB_0c88eb9c;
LAB_0c88ec28:
                      if (uVar15 <= uVar7) {
                        uVar7 = uVar7 - uVar15 * (uVar7 / uVar15);
                      }
                    }
                    else {
                      uVar7 = *(uint *)(iVar2 + 4);
                      if (uVar5 != 0) {
                        uVar5 = uVar7;
                        if (uVar7 < uVar15) goto joined_r0x0c88ec7c;
LAB_0c88ec48:
                        if (uVar8 != uVar7 - uVar15 * (uVar7 / uVar15)) goto LAB_0c88ec1a;
                        goto LAB_0c88ec28;
                      }
LAB_0c88eb84:
                      if (uVar8 != (uVar13 & uVar7)) goto LAB_0c88eb8c;
LAB_0c88eb9c:
                      uVar7 = uVar7 & uVar13;
                    }
                    if (uVar8 != uVar7) {
                      *(int **)(*piVar11 + uVar7 * 4) = piVar6;
                    }
                    iVar2 = *piVar3;
LAB_0c88ebae:
                    *piVar6 = iVar2;
                    *piVar3 = 0;
                    iVar2 = piVar11[3];
                    piVar11[3] = iVar2 + -1;
                    FUN_0c688864(piVar3,0xc,piVar6,iVar2 + -1,in_r3);
                    return;
                  }
                }
                else if (uVar7 != (uVar13 & piVar3[1])) {
                  return;
                }
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
            }
            else {
              uVar4 = piVar3[1];
              if (uVar8 == uVar4) goto LAB_0c88eb40;
              while( true ) {
                if (uVar15 <= uVar4) {
                  uVar4 = uVar4 - uVar15 * (uVar4 / uVar15);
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
                    if (uVar15 <= uVar8) {
                      uVar8 = uVar8 - uVar15 * (uVar8 / uVar15);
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
    uVar15 = 0;
    unaff_r5[1] = unaff_r8;
    *puVar1 = 0;
    if (unaff_r8 == 1) {
      piVar11 = (int *)unaff_r5[2];
      if (piVar11 != (int *)0x0) {
        uVar8 = piVar11[1];
LAB_0c88ea6c:
        *(int **)(*unaff_r5 + (uVar8 & uVar15) * 4) = unaff_r5 + 2;
        uVar8 = uVar8 & uVar15;
        piVar3 = (int *)*piVar11;
        while (piVar12 = piVar3, piVar12 != (int *)0x0) {
          uVar5 = piVar12[1] & uVar15;
          if (uVar8 != uVar5) {
            if (*(int *)(*unaff_r5 + uVar5 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar5 * 4) = piVar11;
            }
            else {
              *piVar11 = *piVar12;
              *piVar12 = **(undefined4 **)(*unaff_r5 + uVar5 * 4);
              **(int **)(*unaff_r5 + uVar5 * 4) = (int)piVar12;
              uVar5 = uVar8;
              piVar12 = piVar11;
            }
          }
          uVar8 = uVar5;
          piVar11 = piVar12;
          piVar3 = (int *)*piVar12;
        }
      }
    }
    else {
      iVar2 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar2) = 0;
        iVar2 = iVar2 + 4;
      } while (unaff_r8 * 4 != iVar2);
      piVar11 = (int *)unaff_r5[2];
      if (piVar11 != (int *)0x0) {
        uVar15 = unaff_r8 - 1;
        uVar8 = piVar11[1];
        if ((uVar15 & unaff_r8) == 0) goto LAB_0c88ea6c;
        if (unaff_r8 <= uVar8) {
          uVar8 = uVar8 - unaff_r8 * (uVar8 / unaff_r8);
        }
        *(int **)(*unaff_r5 + uVar8 * 4) = unaff_r5 + 2;
LAB_0c88e8f6:
        piVar3 = piVar11;
        uVar15 = uVar8;
        piVar11 = (int *)*piVar3;
        if (piVar11 != (int *)0x0) {
          while( true ) {
            uVar8 = piVar11[1];
            if (unaff_r8 <= uVar8) {
              uVar8 = uVar8 - unaff_r8 * (uVar8 / unaff_r8);
            }
            if (uVar8 == uVar15) goto LAB_0c88e8f6;
            if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) break;
            *piVar3 = *piVar11;
            *piVar11 = **(int **)(*unaff_r5 + uVar8 * 4);
            **(undefined4 **)(*unaff_r5 + uVar8 * 4) = piVar11;
            piVar11 = (int *)*piVar3;
            if (piVar11 == (int *)0x0) goto LAB_0c88e7c6;
          }
          *(int **)(*unaff_r5 + uVar8 * 4) = piVar3;
          goto LAB_0c88e8f6;
        }
      }
    }
LAB_0c88e7c6:
    uVar15 = unaff_r5[1];
    iVar2 = *unaff_r5;
    if ((uVar15 - 1 & uVar15) == 0) {
      unaff_r4 = unaff_r4 & uVar15 - 1;
    }
    else if (uVar15 <= unaff_r4) {
      iVar10 = (unaff_r4 - uVar15 * (unaff_r4 / uVar15)) * 4;
      piVar11 = *(int **)(iVar2 + iVar10);
      goto joined_r0x0c88e67e;
    }
  }
  iVar10 = unaff_r4 * 4;
  piVar11 = *(int **)(iVar2 + iVar10);
joined_r0x0c88e67e:
  if (piVar11 == (int *)0x0) {
    *unaff_r11 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r11;
    *(int **)(iVar2 + iVar10) = unaff_r5 + 2;
    if (*unaff_r11 != 0) {
      uVar8 = *(uint *)(*unaff_r11 + 4);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar8 = uVar8 & uVar15 - 1;
      }
      else if (uVar15 <= uVar8) {
        uVar8 = uVar8 - uVar15 * (uVar8 / uVar15);
      }
      *(int **)(*unaff_r5 + uVar8 * 4) = unaff_r11;
    }
  }
  else {
    *unaff_r11 = *piVar11;
    *piVar11 = (int)unaff_r11;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  return;
}


