//  @ 0xc3a4b44  (thumb)

void FUN_0c3a4b44(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  byte *unaff_r4;
  uint unaff_r5;
  uint uVar14;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  byte *pbVar15;
  int *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar16;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar17;
  float fVar18;
  float fVar19;
  
code_r0x0c3a4b44:
  if (!(bool)in_CY || (bool)in_ZR) {
    param_3 = param_3 - unaff_r5 * (param_3 / unaff_r5);
  }
  do {
    if (*(uint *)(unaff_r7 + 0x1c) != param_3) goto LAB_0c3a4b4e;
    do {
      bVar1 = *(byte *)(unaff_r8 + 2);
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
      }
      else {
        uVar7 = unaff_r8[3];
      }
      bVar2 = *unaff_r4;
      if ((bVar2 & 1) == 0) {
        uVar16 = (uint)(bVar2 >> 1);
      }
      else {
        uVar16 = *(uint *)(unaff_r4 + 4);
      }
      if (uVar7 == uVar16) {
        if ((bVar1 & 1) == 0) {
          pbVar3 = (byte *)((int)unaff_r8 + 9);
        }
        else {
          pbVar3 = (byte *)unaff_r8[4];
        }
        pbVar6 = unaff_r11;
        if ((bVar2 & 1) != 0) {
          pbVar6 = *(byte **)(unaff_r4 + 8);
        }
        pbVar15 = unaff_r4;
        if ((bVar1 & 1) == 0) {
          pbVar6 = pbVar6 + -1;
          pbVar8 = pbVar3 + uVar7;
          while( true ) {
            if (pbVar3 == pbVar8) goto LAB_0c3a4a86;
            pbVar6 = pbVar6 + 1;
            if (*pbVar3 != *pbVar6) break;
            pbVar3 = pbVar3 + 1;
          }
        }
        else {
          iVar9 = func_0x0c06ee02();
          if (iVar9 == 0) goto LAB_0c3a4a86;
        }
      }
      unaff_r8 = (int *)*unaff_r8;
      while (unaff_r8 == (int *)0x0) {
LAB_0c3a4b4e:
        do {
          do {
            piVar4 = (int *)func_0x0c4916d8(0x18);
            if (piVar4 + 2 != (int *)0x0) {
              func_0x0c47256a(piVar4 + 2,unaff_r4);
            }
            *piVar4 = 0;
            fVar18 = (float)unaff_r9[4];
            fVar17 = (float)(unaff_r9[3] + 1);
            fVar19 = (float)unaff_r5 * fVar18;
            piVar4[1] = unaff_r6;
            if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) ||
               (unaff_r5 == 0)) {
              func_0x0c488238(fVar17 / fVar18);
              func_0x0c34ff16();
              unaff_r5 = unaff_r9[1];
              if ((unaff_r5 & unaff_r5 - 1) == 0) {
                uVar7 = unaff_r5 - 1 & unaff_r6;
              }
              else {
                if (unaff_r6 < unaff_r5) {
                  *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
                  goto LAB_0c3a4bd6;
                }
                uVar7 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
              }
              *(uint *)(unaff_r7 + 0x1c) = uVar7;
            }
LAB_0c3a4bd6:
            iVar9 = *unaff_r9;
            piVar11 = *(int **)(iVar9 + *(int *)(unaff_r7 + 0x1c) * 4);
            if (piVar11 == (int *)0x0) {
              *piVar4 = unaff_r9[2];
              iVar12 = *(int *)(unaff_r7 + 0x1c);
              unaff_r9[2] = (int)piVar4;
              *(undefined4 *)(iVar9 + iVar12 * 4) = 0x200d625c;
              if (*piVar4 != 0) {
                uVar7 = *(uint *)(*piVar4 + 4);
                if ((unaff_r5 & unaff_r5 - 1) == 0) {
                  uVar7 = uVar7 & unaff_r5 - 1;
                }
                else if (unaff_r5 <= uVar7) {
                  uVar7 = uVar7 - unaff_r5 * (uVar7 / unaff_r5);
                }
                *(int **)(*unaff_r9 + uVar7 * 4) = piVar4;
              }
            }
            else {
              *piVar4 = *piVar11;
              *piVar11 = (int)piVar4;
            }
            unaff_r9[3] = unaff_r9[3] + 1;
            pbVar15 = unaff_r4;
LAB_0c3a4a86:
            unaff_r4 = pbVar15 + 0x10;
            pbVar3 = (byte *)(unaff_r7 + 0x90);
            if (unaff_r4 == pbVar3) {
              pbVar6 = pbVar3;
              do {
                pbVar15 = pbVar6;
                pbVar6 = pbVar15 + -0x10;
                func_0x0c0761d8(pbVar6);
              } while (pbVar6 != (byte *)(unaff_r7 + 0x30));
              *pbVar6 = 0;
              func_0x0c0781a8(unaff_r7 + 0x34,0x2c746461,8);
              *pbVar15 = 1;
              func_0x0c0781a8(unaff_r7 + 0x44,0x2c74646a,10);
              pbVar15[0x10] = 2;
              func_0x0c0781a8(unaff_r7 + 0x54,0x2c746475,9);
              pbVar15[0x20] = 3;
              func_0x0c0781a8(unaff_r7 + 100,0x2c74647f,9);
              pbVar15[0x30] = 4;
              func_0x0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
              pbVar15[0x40] = 5;
              func_0x0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
              pbVar15 = pbVar6;
              if (uRam200d6244 != 0) {
                piVar4 = (int *)func_0x0c34d40c(0x200d6240);
                iVar9 = 7;
                while ((pbVar15 = pbVar6, piVar4 != (int *)0x0 &&
                       (iVar9 = iVar9 + -1, pbVar15 = pbVar3, iVar9 != 0))) {
                  *(byte *)(piVar4 + 2) = *pbVar6;
                  func_0x0c477d7a(piVar4 + 3,pbVar6 + 4);
                  uVar7 = (uint)*(byte *)(piVar4 + 2);
                  piVar4[1] = uVar7;
                  *(int *)(unaff_r7 + 0x2c) = *piVar4;
                  if (uRam200d6244 == 0) {
LAB_0c3a4cec:
                    fVar17 = (float)(iRam200d624c + 1);
                    fVar18 = (float)uRam200d6244 * fRam200d6250;
                    if ((fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) ||
                       (uRam200d6244 == 0)) {
                      if (uRam200d6244 < 3) {
                        uVar7 = 0;
                      }
                      else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
                        uVar7 = 1;
                      }
                      else {
                        uVar7 = 0;
                      }
                      uVar16 = (uVar7 ^ 1) + uRam200d6244 * 2;
                      fVar17 = (float)func_0x0c488238(fVar17 / fRam200d6250);
                      uVar7 = (uint)(0.0 < fVar17) * (int)fVar17;
                      if (uVar7 < uVar16) {
                        uVar7 = uVar16;
                      }
                      func_0x0c38675c(0x200d6240,uVar7);
                    }
                    uVar7 = uRam200d6244;
                    uVar16 = piVar4[1];
                    uVar14 = uRam200d6244 - 1;
                    uVar5 = uRam200d6244 & uVar14;
                    if (uVar5 == 0) {
                      uVar16 = uVar16 & uVar14;
                    }
                    else if (uRam200d6244 <= uVar16) {
                      uVar16 = uVar16 - uRam200d6244 * (uVar16 / uRam200d6244);
                    }
                    piVar11 = *(int **)(iRam200d6240 + uVar16 * 4);
                    if (piVar11 == (int *)0x0) {
                      *piVar4 = (int)piRam200d6248;
                      piRam200d6248 = piVar4;
                      *(undefined4 *)(iRam200d6240 + uVar16 * 4) = 0x200d6248;
                      if (*piVar4 != 0) {
                        uVar16 = *(uint *)(*piVar4 + 4);
                        if (uVar5 == 0) {
                          uVar16 = uVar16 & uVar14;
                        }
                        else if (uVar7 <= uVar16) {
                          uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
                        }
                        *(int **)(iRam200d6240 + uVar16 * 4) = piVar4;
                      }
                    }
                    else {
                      *piVar4 = *piVar11;
                      *piVar11 = (int)piVar4;
                    }
                    iRam200d624c = iRam200d624c + 1;
                  }
                  else {
                    uVar16 = uRam200d6244 - 1;
                    if ((uRam200d6244 & uVar16) == 0) {
                      uVar7 = uVar7 & uVar16;
                    }
                    else if (uRam200d6244 <= uVar7) {
                      uVar7 = uVar7 - uRam200d6244 * (uVar7 / uRam200d6244);
                    }
                    piVar11 = *(int **)(iRam200d6240 + uVar7 * 4);
                    if (piVar11 == (int *)0x0) goto LAB_0c3a4cec;
                    piVar11 = (int *)*piVar11;
                    while( true ) {
                      if (piVar11 == (int *)0x0) goto LAB_0c3a4cec;
                      uVar5 = piVar11[1];
                      if ((uRam200d6244 & uVar16) == 0) {
                        uVar5 = uVar5 & uVar16;
                      }
                      else if (uRam200d6244 <= uVar5) {
                        uVar5 = uVar5 - uRam200d6244 * (uVar5 / uRam200d6244);
                      }
                      if (uVar7 != uVar5) goto LAB_0c3a4cec;
                      if (*(char *)(piVar11 + 2) == (char)piVar4[2]) break;
                      piVar11 = (int *)*piVar11;
                    }
                  }
                  piVar4 = *(int **)(unaff_r7 + 0x2c);
                  pbVar6 = pbVar6 + 0x10;
                }
                func_0x0c422928(piVar4);
              }
              pbVar15 = pbVar15 + 4;
              do {
                uVar7 = uRam200d6244;
                if (pbVar3 == pbVar15 + -4) {
                  do {
                    pbVar6 = pbVar3 + -0x10;
                    func_0x0c0761d8(pbVar3 + -0xc);
                    pbVar3 = pbVar6;
                  } while (pbVar6 != (byte *)(unaff_r7 + 0x30));
                  return;
                }
                uVar16 = (uint)pbVar15[-4];
                if (uRam200d6244 == 0) {
LAB_0c3a4e44:
                  piVar4 = (int *)func_0x0c4916d8(0x18);
                  if (piVar4 != (int *)0xfffffff8) {
                    *(byte *)(piVar4 + 2) = pbVar15[-4];
                    func_0x0c07813e(piVar4 + 3,pbVar15);
                  }
                  *piVar4 = 0;
                  fVar17 = fRam200d6250;
                  fVar18 = (float)(iRam200d624c + 1);
                  fVar19 = (float)uVar7 * fRam200d6250;
                  piVar4[1] = uVar16;
                  if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) ||
                     (uVar7 == 0)) {
                    if (uVar7 < 3) {
                      uVar5 = 0;
                    }
                    else if ((uVar7 - 1 & uVar7) == 0) {
                      uVar5 = 1;
                    }
                    else {
                      uVar5 = 0;
                    }
                    uVar5 = (uVar5 ^ 1) + uVar7 * 2;
                    fVar17 = (float)func_0x0c488238(fVar18 / fVar17);
                    uVar7 = (uint)(0.0 < fVar17) * (int)fVar17;
                    if (uVar7 < uVar5) {
                      uVar7 = uVar5;
                    }
                    func_0x0c38675c(0x200d6240,uVar7);
                    uVar7 = uRam200d6244;
                    if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
                      uVar16 = uVar16 & uRam200d6244 - 1;
                    }
                    else {
                      if (uVar16 < uRam200d6244) {
                        *(uint *)(unaff_r7 + 0x18) = uVar16;
                        goto LAB_0c3a4ed2;
                      }
                      uVar16 = uVar16 - uRam200d6244 * (uVar16 / uRam200d6244);
                    }
                    *(uint *)(unaff_r7 + 0x18) = uVar16;
                  }
LAB_0c3a4ed2:
                  iVar9 = iRam200d6240;
                  iVar12 = *(int *)(unaff_r7 + 0x18);
                  piVar11 = *(int **)(iRam200d6240 + iVar12 * 4);
                  if (piVar11 == (int *)0x0) {
                    piVar11 = piVar4;
                    *piVar4 = (int)piRam200d6248;
                    piRam200d6248 = piVar11;
                    *(undefined4 *)(iVar9 + iVar12 * 4) = 0x200d6248;
                    if (*piVar4 != 0) {
                      uVar16 = *(uint *)(*piVar4 + 4);
                      if ((uVar7 & uVar7 - 1) == 0) {
                        uVar16 = uVar16 & uVar7 - 1;
                      }
                      else if (uVar7 <= uVar16) {
                        uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
                      }
                      *(int **)(iRam200d6240 + uVar16 * 4) = piVar4;
                    }
                  }
                  else {
                    *piVar4 = *piVar11;
                    *piVar11 = (int)piVar4;
                  }
                  iRam200d624c = iRam200d624c + 1;
                }
                else {
                  uVar5 = uRam200d6244 - 1;
                  uVar14 = uRam200d6244 & uVar5;
                  if (uVar14 == 0) {
                    uVar13 = uVar16 & uVar5;
LAB_0c3a4dce:
                    *(uint *)(unaff_r7 + 0x18) = uVar13;
                  }
                  else {
                    if (uRam200d6244 <= uVar16) {
                      uVar13 = uVar16 - uRam200d6244 * (uVar16 / uRam200d6244);
                      goto LAB_0c3a4dce;
                    }
                    *(uint *)(unaff_r7 + 0x18) = uVar16;
                  }
                  piVar4 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
                  if (piVar4 == (int *)0x0) goto LAB_0c3a4e44;
                  piVar4 = (int *)*piVar4;
                  while( true ) {
                    if (piVar4 == (int *)0x0) goto LAB_0c3a4e44;
                    uVar13 = piVar4[1];
                    if (uVar16 != uVar13) {
                      if (uVar14 == 0) {
                        uVar13 = uVar13 & uVar5;
                      }
                      else if (uVar7 <= uVar13) {
                        uVar13 = uVar13 - uVar7 * (uVar13 / uVar7);
                      }
                      if (*(uint *)(unaff_r7 + 0x18) != uVar13) goto LAB_0c3a4e44;
                    }
                    if (*(byte *)(piVar4 + 2) == uVar16) break;
                    piVar4 = (int *)*piVar4;
                  }
                }
                pbVar15 = pbVar15 + 0x10;
              } while( true );
            }
            unaff_r6 = func_0x0c434d3e(unaff_r4);
            unaff_r5 = unaff_r9[1];
          } while (unaff_r5 == 0);
          unaff_r10 = unaff_r5 - 1;
          *(uint *)(unaff_r7 + 0x2c) = unaff_r5 & unaff_r10;
          if ((unaff_r5 & unaff_r10) == 0) {
            uVar7 = unaff_r6 & unaff_r10;
LAB_0c3a49da:
            *(uint *)(unaff_r7 + 0x1c) = uVar7;
          }
          else {
            if (unaff_r5 <= unaff_r6) {
              uVar7 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
              goto LAB_0c3a49da;
            }
            *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
          }
          puVar10 = *(undefined4 **)(*unaff_r9 + *(int *)(unaff_r7 + 0x1c) * 4);
        } while (puVar10 == (undefined4 *)0x0);
        unaff_r11 = pbVar15 + 0x11;
        unaff_r8 = (int *)*puVar10;
      }
      param_3 = unaff_r8[1];
    } while (unaff_r6 == param_3);
    if (*(int *)(unaff_r7 + 0x2c) != 0) break;
    param_3 = param_3 & unaff_r10;
  } while( true );
  in_CY = param_3 <= unaff_r5;
  in_ZR = unaff_r5 == param_3;
  goto code_r0x0c3a4b44;
}


