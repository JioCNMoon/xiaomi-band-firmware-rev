//  @ 0xc3a4a28  (thumb)

void FUN_0c3a4a28(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  byte *unaff_r4;
  uint unaff_r5;
  uint uVar12;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  byte *pbVar13;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
LAB_0c3a4a3e:
  bVar1 = *unaff_r4;
  if ((bVar1 & 1) == 0) {
    uVar15 = (uint)(bVar1 >> 1);
  }
  else {
    uVar15 = *(uint *)(unaff_r4 + 4);
  }
  if (param_3 == uVar15) {
    if (param_4 == 0) {
      pbVar2 = (byte *)(param_1 + 1);
    }
    else {
      pbVar2 = *(byte **)(param_1 + 8);
    }
    pbVar5 = unaff_r11;
    if ((bVar1 & 1) != 0) {
      pbVar5 = *(byte **)(unaff_r4 + 8);
    }
    pbVar13 = unaff_r4;
    if (param_4 == 0) {
      pbVar5 = pbVar5 + -1;
      pbVar6 = pbVar2 + param_3;
      while( true ) {
        if (pbVar2 == pbVar6) goto LAB_0c3a4a86;
        pbVar5 = pbVar5 + 1;
        if (*pbVar2 != *pbVar5) break;
        pbVar2 = pbVar2 + 1;
      }
    }
    else {
      iVar7 = func_0x0c06ee02();
      if (iVar7 == 0) goto LAB_0c3a4a86;
    }
  }
  unaff_r8 = (int *)*unaff_r8;
  do {
    if (unaff_r8 != (int *)0x0) {
      uVar15 = unaff_r8[1];
      if (unaff_r6 == uVar15) break;
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        uVar15 = uVar15 & unaff_r10;
      }
      else if (unaff_r5 <= uVar15) {
        uVar15 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
      }
      if (*(uint *)(unaff_r7 + 0x1c) == uVar15) break;
    }
    do {
      do {
        piVar3 = (int *)func_0x0c4916d8(0x18);
        if (piVar3 + 2 != (int *)0x0) {
          func_0x0c47256a(piVar3 + 2,unaff_r4);
        }
        *piVar3 = 0;
        fVar17 = (float)unaff_r9[4];
        fVar16 = (float)(unaff_r9[3] + 1);
        fVar18 = (float)unaff_r5 * fVar17;
        piVar3[1] = unaff_r6;
        if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) || (unaff_r5 == 0)
           ) {
          func_0x0c488238(fVar16 / fVar17);
          func_0x0c34ff16();
          unaff_r5 = unaff_r9[1];
          if ((unaff_r5 & unaff_r5 - 1) == 0) {
            uVar15 = unaff_r5 - 1 & unaff_r6;
          }
          else {
            if (unaff_r6 < unaff_r5) {
              *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
              goto LAB_0c3a4bd6;
            }
            uVar15 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          }
          *(uint *)(unaff_r7 + 0x1c) = uVar15;
        }
LAB_0c3a4bd6:
        iVar7 = *unaff_r9;
        piVar9 = *(int **)(iVar7 + *(int *)(unaff_r7 + 0x1c) * 4);
        if (piVar9 == (int *)0x0) {
          *piVar3 = unaff_r9[2];
          iVar10 = *(int *)(unaff_r7 + 0x1c);
          unaff_r9[2] = (int)piVar3;
          *(undefined4 *)(iVar7 + iVar10 * 4) = 0x200d625c;
          if (*piVar3 != 0) {
            uVar15 = *(uint *)(*piVar3 + 4);
            if ((unaff_r5 & unaff_r5 - 1) == 0) {
              uVar15 = uVar15 & unaff_r5 - 1;
            }
            else if (unaff_r5 <= uVar15) {
              uVar15 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
            }
            *(int **)(*unaff_r9 + uVar15 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar9;
          *piVar9 = (int)piVar3;
        }
        unaff_r9[3] = unaff_r9[3] + 1;
        pbVar13 = unaff_r4;
LAB_0c3a4a86:
        unaff_r4 = pbVar13 + 0x10;
        pbVar2 = (byte *)(unaff_r7 + 0x90);
        if (unaff_r4 == pbVar2) {
          pbVar5 = pbVar2;
          do {
            pbVar13 = pbVar5;
            pbVar5 = pbVar13 + -0x10;
            func_0x0c0761d8(pbVar5);
          } while (pbVar5 != (byte *)(unaff_r7 + 0x30));
          *pbVar5 = 0;
          func_0x0c0781a8(unaff_r7 + 0x34,0x2c746461,8);
          *pbVar13 = 1;
          func_0x0c0781a8(unaff_r7 + 0x44,0x2c74646a,10);
          pbVar13[0x10] = 2;
          func_0x0c0781a8(unaff_r7 + 0x54,0x2c746475,9);
          pbVar13[0x20] = 3;
          func_0x0c0781a8(unaff_r7 + 100,0x2c74647f,9);
          pbVar13[0x30] = 4;
          func_0x0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
          pbVar13[0x40] = 5;
          func_0x0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
          pbVar13 = pbVar5;
          if (uRam200d6244 != 0) {
            piVar3 = (int *)func_0x0c34d40c(0x200d6240);
            iVar7 = 7;
            while ((pbVar13 = pbVar5, piVar3 != (int *)0x0 &&
                   (iVar7 = iVar7 + -1, pbVar13 = pbVar2, iVar7 != 0))) {
              *(byte *)(piVar3 + 2) = *pbVar5;
              func_0x0c477d7a(piVar3 + 3,pbVar5 + 4);
              uVar15 = (uint)*(byte *)(piVar3 + 2);
              piVar3[1] = uVar15;
              *(int *)(unaff_r7 + 0x2c) = *piVar3;
              if (uRam200d6244 == 0) {
LAB_0c3a4cec:
                fVar16 = (float)(iRam200d624c + 1);
                fVar17 = (float)uRam200d6244 * fRam200d6250;
                if ((fVar16 != fVar17 && fVar16 < fVar17 == (NAN(fVar16) || NAN(fVar17))) ||
                   (uRam200d6244 == 0)) {
                  if (uRam200d6244 < 3) {
                    uVar15 = 0;
                  }
                  else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
                    uVar15 = 1;
                  }
                  else {
                    uVar15 = 0;
                  }
                  uVar14 = (uVar15 ^ 1) + uRam200d6244 * 2;
                  fVar16 = (float)func_0x0c488238(fVar16 / fRam200d6250);
                  uVar15 = (uint)(0.0 < fVar16) * (int)fVar16;
                  if (uVar15 < uVar14) {
                    uVar15 = uVar14;
                  }
                  func_0x0c38675c(0x200d6240,uVar15);
                }
                uVar15 = uRam200d6244;
                uVar14 = piVar3[1];
                uVar12 = uRam200d6244 - 1;
                uVar4 = uRam200d6244 & uVar12;
                if (uVar4 == 0) {
                  uVar14 = uVar14 & uVar12;
                }
                else if (uRam200d6244 <= uVar14) {
                  uVar14 = uVar14 - uRam200d6244 * (uVar14 / uRam200d6244);
                }
                piVar9 = *(int **)(iRam200d6240 + uVar14 * 4);
                if (piVar9 == (int *)0x0) {
                  *piVar3 = (int)piRam200d6248;
                  piRam200d6248 = piVar3;
                  *(undefined4 *)(iRam200d6240 + uVar14 * 4) = 0x200d6248;
                  if (*piVar3 != 0) {
                    uVar14 = *(uint *)(*piVar3 + 4);
                    if (uVar4 == 0) {
                      uVar14 = uVar14 & uVar12;
                    }
                    else if (uVar15 <= uVar14) {
                      uVar14 = uVar14 - uVar15 * (uVar14 / uVar15);
                    }
                    *(int **)(iRam200d6240 + uVar14 * 4) = piVar3;
                  }
                }
                else {
                  *piVar3 = *piVar9;
                  *piVar9 = (int)piVar3;
                }
                iRam200d624c = iRam200d624c + 1;
              }
              else {
                uVar14 = uRam200d6244 - 1;
                if ((uRam200d6244 & uVar14) == 0) {
                  uVar15 = uVar15 & uVar14;
                }
                else if (uRam200d6244 <= uVar15) {
                  uVar15 = uVar15 - uRam200d6244 * (uVar15 / uRam200d6244);
                }
                piVar9 = *(int **)(iRam200d6240 + uVar15 * 4);
                if (piVar9 == (int *)0x0) goto LAB_0c3a4cec;
                piVar9 = (int *)*piVar9;
                while( true ) {
                  if (piVar9 == (int *)0x0) goto LAB_0c3a4cec;
                  uVar4 = piVar9[1];
                  if ((uRam200d6244 & uVar14) == 0) {
                    uVar4 = uVar4 & uVar14;
                  }
                  else if (uRam200d6244 <= uVar4) {
                    uVar4 = uVar4 - uRam200d6244 * (uVar4 / uRam200d6244);
                  }
                  if (uVar15 != uVar4) goto LAB_0c3a4cec;
                  if (*(char *)(piVar9 + 2) == (char)piVar3[2]) break;
                  piVar9 = (int *)*piVar9;
                }
              }
              piVar3 = *(int **)(unaff_r7 + 0x2c);
              pbVar5 = pbVar5 + 0x10;
            }
            func_0x0c422928(piVar3);
          }
          pbVar13 = pbVar13 + 4;
          do {
            uVar15 = uRam200d6244;
            if (pbVar2 == pbVar13 + -4) {
              do {
                pbVar5 = pbVar2 + -0x10;
                func_0x0c0761d8(pbVar2 + -0xc);
                pbVar2 = pbVar5;
              } while (pbVar5 != (byte *)(unaff_r7 + 0x30));
              return;
            }
            uVar14 = (uint)pbVar13[-4];
            if (uRam200d6244 == 0) {
LAB_0c3a4e44:
              piVar3 = (int *)func_0x0c4916d8(0x18);
              if (piVar3 != (int *)0xfffffff8) {
                *(byte *)(piVar3 + 2) = pbVar13[-4];
                func_0x0c07813e(piVar3 + 3,pbVar13);
              }
              *piVar3 = 0;
              fVar16 = fRam200d6250;
              fVar17 = (float)(iRam200d624c + 1);
              fVar18 = (float)uVar15 * fRam200d6250;
              piVar3[1] = uVar14;
              if ((fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) ||
                 (uVar15 == 0)) {
                if (uVar15 < 3) {
                  uVar4 = 0;
                }
                else if ((uVar15 - 1 & uVar15) == 0) {
                  uVar4 = 1;
                }
                else {
                  uVar4 = 0;
                }
                uVar4 = (uVar4 ^ 1) + uVar15 * 2;
                fVar16 = (float)func_0x0c488238(fVar17 / fVar16);
                uVar15 = (uint)(0.0 < fVar16) * (int)fVar16;
                if (uVar15 < uVar4) {
                  uVar15 = uVar4;
                }
                func_0x0c38675c(0x200d6240,uVar15);
                uVar15 = uRam200d6244;
                if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
                  uVar14 = uVar14 & uRam200d6244 - 1;
                }
                else {
                  if (uVar14 < uRam200d6244) {
                    *(uint *)(unaff_r7 + 0x18) = uVar14;
                    goto LAB_0c3a4ed2;
                  }
                  uVar14 = uVar14 - uRam200d6244 * (uVar14 / uRam200d6244);
                }
                *(uint *)(unaff_r7 + 0x18) = uVar14;
              }
LAB_0c3a4ed2:
              iVar7 = iRam200d6240;
              iVar10 = *(int *)(unaff_r7 + 0x18);
              piVar9 = *(int **)(iRam200d6240 + iVar10 * 4);
              if (piVar9 == (int *)0x0) {
                piVar9 = piVar3;
                *piVar3 = (int)piRam200d6248;
                piRam200d6248 = piVar9;
                *(undefined4 *)(iVar7 + iVar10 * 4) = 0x200d6248;
                if (*piVar3 != 0) {
                  uVar14 = *(uint *)(*piVar3 + 4);
                  if ((uVar15 & uVar15 - 1) == 0) {
                    uVar14 = uVar14 & uVar15 - 1;
                  }
                  else if (uVar15 <= uVar14) {
                    uVar14 = uVar14 - uVar15 * (uVar14 / uVar15);
                  }
                  *(int **)(iRam200d6240 + uVar14 * 4) = piVar3;
                }
              }
              else {
                *piVar3 = *piVar9;
                *piVar9 = (int)piVar3;
              }
              iRam200d624c = iRam200d624c + 1;
            }
            else {
              uVar4 = uRam200d6244 - 1;
              uVar12 = uRam200d6244 & uVar4;
              if (uVar12 == 0) {
                uVar11 = uVar14 & uVar4;
LAB_0c3a4dce:
                *(uint *)(unaff_r7 + 0x18) = uVar11;
              }
              else {
                if (uRam200d6244 <= uVar14) {
                  uVar11 = uVar14 - uRam200d6244 * (uVar14 / uRam200d6244);
                  goto LAB_0c3a4dce;
                }
                *(uint *)(unaff_r7 + 0x18) = uVar14;
              }
              piVar3 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
              if (piVar3 == (int *)0x0) goto LAB_0c3a4e44;
              piVar3 = (int *)*piVar3;
              while( true ) {
                if (piVar3 == (int *)0x0) goto LAB_0c3a4e44;
                uVar11 = piVar3[1];
                if (uVar14 != uVar11) {
                  if (uVar12 == 0) {
                    uVar11 = uVar11 & uVar4;
                  }
                  else if (uVar15 <= uVar11) {
                    uVar11 = uVar11 - uVar15 * (uVar11 / uVar15);
                  }
                  if (*(uint *)(unaff_r7 + 0x18) != uVar11) goto LAB_0c3a4e44;
                }
                if (*(byte *)(piVar3 + 2) == uVar14) break;
                piVar3 = (int *)*piVar3;
              }
            }
            pbVar13 = pbVar13 + 0x10;
          } while( true );
        }
        unaff_r6 = func_0x0c434d3e(unaff_r4);
        unaff_r5 = unaff_r9[1];
      } while (unaff_r5 == 0);
      unaff_r10 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x2c) = unaff_r5 & unaff_r10;
      if ((unaff_r5 & unaff_r10) == 0) {
        uVar15 = unaff_r6 & unaff_r10;
LAB_0c3a49da:
        *(uint *)(unaff_r7 + 0x1c) = uVar15;
      }
      else {
        if (unaff_r5 <= unaff_r6) {
          uVar15 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          goto LAB_0c3a49da;
        }
        *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
      }
      puVar8 = *(undefined4 **)(*unaff_r9 + *(int *)(unaff_r7 + 0x1c) * 4);
    } while (puVar8 == (undefined4 *)0x0);
    unaff_r8 = (int *)*puVar8;
    unaff_r11 = pbVar13 + 0x11;
  } while( true );
  bVar1 = *(byte *)(unaff_r8 + 2);
  param_1 = (int)(unaff_r8 + 2);
  param_4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = unaff_r8[3];
  }
  goto LAB_0c3a4a3e;
}


