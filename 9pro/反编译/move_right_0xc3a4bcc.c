// move_right @ 0xc3a4bcc  (thumb)

void move_right(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte *unaff_r4;
  byte *pbVar11;
  uint unaff_r5;
  uint uVar12;
  uint unaff_r6;
  int unaff_r7;
  byte *pbVar13;
  int *unaff_r8;
  byte *pbVar14;
  int *unaff_r9;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  do {
    if ((unaff_r5 & unaff_r5 - 1) == 0) {
      uVar7 = unaff_r5 - 1 & unaff_r6;
LAB_0c3a4bd4:
      *(uint *)(unaff_r7 + 0x1c) = uVar7;
    }
    else {
      if (unaff_r5 <= unaff_r6) {
        uVar7 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
        goto LAB_0c3a4bd4;
      }
      *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
    }
    do {
      iVar5 = *unaff_r9;
      piVar8 = *(int **)(iVar5 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar8 == (int *)0x0) {
        *unaff_r8 = unaff_r9[2];
        iVar9 = *(int *)(unaff_r7 + 0x1c);
        unaff_r9[2] = (int)unaff_r8;
        *(undefined4 *)(iVar5 + iVar9 * 4) = 0x200d625c;
        if (*unaff_r8 != 0) {
          uVar7 = *(uint *)(*unaff_r8 + 4);
          if ((unaff_r5 & unaff_r5 - 1) == 0) {
            uVar7 = uVar7 & unaff_r5 - 1;
          }
          else if (unaff_r5 <= uVar7) {
            uVar7 = uVar7 - unaff_r5 * (uVar7 / unaff_r5);
          }
          *(int **)(*unaff_r9 + uVar7 * 4) = unaff_r8;
        }
      }
      else {
        *unaff_r8 = *piVar8;
        *piVar8 = (int)unaff_r8;
      }
      unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c3a4a86:
      pbVar11 = unaff_r4;
      unaff_r4 = pbVar11 + 0x10;
      pbVar13 = (byte *)(unaff_r7 + 0x90);
      if (unaff_r4 == pbVar13) {
        pbVar11 = pbVar13;
        do {
          pbVar14 = pbVar11;
          pbVar11 = pbVar14 + -0x10;
          func_0x0c0761d8(pbVar11);
        } while (pbVar11 != (byte *)(unaff_r7 + 0x30));
        *pbVar11 = 0;
        func_0x0c0781a8(unaff_r7 + 0x34,0x2c746461,8);
        *pbVar14 = 1;
        func_0x0c0781a8(unaff_r7 + 0x44,0x2c74646a,10);
        pbVar14[0x10] = 2;
        func_0x0c0781a8(unaff_r7 + 0x54,0x2c746475,9);
        pbVar14[0x20] = 3;
        func_0x0c0781a8(unaff_r7 + 100,0x2c74647f,9);
        pbVar14[0x30] = 4;
        func_0x0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
        pbVar14[0x40] = 5;
        func_0x0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
        pbVar14 = pbVar11;
        if (uRam200d6244 != 0) {
          piVar8 = (int *)func_0x0c34d40c(0x200d6240);
          iVar5 = 7;
          while ((pbVar14 = pbVar11, piVar8 != (int *)0x0 &&
                 (iVar5 = iVar5 + -1, pbVar14 = pbVar13, iVar5 != 0))) {
            *(byte *)(piVar8 + 2) = *pbVar11;
            func_0x0c477d7a(piVar8 + 3,pbVar11 + 4);
            uVar7 = (uint)*(byte *)(piVar8 + 2);
            piVar8[1] = uVar7;
            *(int *)(unaff_r7 + 0x2c) = *piVar8;
            if (uRam200d6244 == 0) {
LAB_0c3a4cec:
              fVar17 = (float)(iRam200d624c + 1);
              fVar16 = (float)uRam200d6244 * fRam200d6250;
              if ((fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16))) ||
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
                uVar15 = (uVar7 ^ 1) + uRam200d6244 * 2;
                fVar17 = (float)func_0x0c488238(fVar17 / fRam200d6250);
                uVar7 = (uint)(0.0 < fVar17) * (int)fVar17;
                if (uVar7 < uVar15) {
                  uVar7 = uVar15;
                }
                func_0x0c38675c(0x200d6240,uVar7);
              }
              uVar7 = uRam200d6244;
              uVar15 = piVar8[1];
              uVar12 = uRam200d6244 - 1;
              uVar3 = uRam200d6244 & uVar12;
              if (uVar3 == 0) {
                uVar15 = uVar15 & uVar12;
              }
              else if (uRam200d6244 <= uVar15) {
                uVar15 = uVar15 - uRam200d6244 * (uVar15 / uRam200d6244);
              }
              piVar6 = *(int **)(iRam200d6240 + uVar15 * 4);
              if (piVar6 == (int *)0x0) {
                *piVar8 = (int)piRam200d6248;
                piRam200d6248 = piVar8;
                *(undefined4 *)(iRam200d6240 + uVar15 * 4) = 0x200d6248;
                if (*piVar8 != 0) {
                  uVar15 = *(uint *)(*piVar8 + 4);
                  if (uVar3 == 0) {
                    uVar15 = uVar15 & uVar12;
                  }
                  else if (uVar7 <= uVar15) {
                    uVar15 = uVar15 - uVar7 * (uVar15 / uVar7);
                  }
                  *(int **)(iRam200d6240 + uVar15 * 4) = piVar8;
                }
              }
              else {
                *piVar8 = *piVar6;
                *piVar6 = (int)piVar8;
              }
              iRam200d624c = iRam200d624c + 1;
            }
            else {
              uVar15 = uRam200d6244 - 1;
              if ((uRam200d6244 & uVar15) == 0) {
                uVar7 = uVar7 & uVar15;
              }
              else if (uRam200d6244 <= uVar7) {
                uVar7 = uVar7 - uRam200d6244 * (uVar7 / uRam200d6244);
              }
              piVar6 = *(int **)(iRam200d6240 + uVar7 * 4);
              if (piVar6 == (int *)0x0) goto LAB_0c3a4cec;
              piVar6 = (int *)*piVar6;
              while( true ) {
                if (piVar6 == (int *)0x0) goto LAB_0c3a4cec;
                uVar3 = piVar6[1];
                if ((uRam200d6244 & uVar15) == 0) {
                  uVar3 = uVar3 & uVar15;
                }
                else if (uRam200d6244 <= uVar3) {
                  uVar3 = uVar3 - uRam200d6244 * (uVar3 / uRam200d6244);
                }
                if (uVar7 != uVar3) goto LAB_0c3a4cec;
                if (*(char *)(piVar6 + 2) == (char)piVar8[2]) break;
                piVar6 = (int *)*piVar6;
              }
            }
            piVar8 = *(int **)(unaff_r7 + 0x2c);
            pbVar11 = pbVar11 + 0x10;
          }
          func_0x0c422928(piVar8);
        }
        pbVar14 = pbVar14 + 4;
        do {
          uVar7 = uRam200d6244;
          if (pbVar13 == pbVar14 + -4) {
            do {
              pbVar11 = pbVar13 + -0x10;
              func_0x0c0761d8(pbVar13 + -0xc);
              pbVar13 = pbVar11;
            } while (pbVar11 != (byte *)(unaff_r7 + 0x30));
            return;
          }
          uVar15 = (uint)pbVar14[-4];
          if (uRam200d6244 == 0) {
LAB_0c3a4e44:
            piVar8 = (int *)func_0x0c4916d8(0x18);
            if (piVar8 != (int *)0xfffffff8) {
              *(byte *)(piVar8 + 2) = pbVar14[-4];
              func_0x0c07813e(piVar8 + 3,pbVar14);
            }
            *piVar8 = 0;
            fVar17 = fRam200d6250;
            fVar16 = (float)(iRam200d624c + 1);
            fVar18 = (float)uVar7 * fRam200d6250;
            piVar8[1] = uVar15;
            if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) ||
               (uVar7 == 0)) {
              if (uVar7 < 3) {
                uVar3 = 0;
              }
              else if ((uVar7 - 1 & uVar7) == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = 0;
              }
              uVar3 = (uVar3 ^ 1) + uVar7 * 2;
              fVar17 = (float)func_0x0c488238(fVar16 / fVar17);
              uVar7 = (uint)(0.0 < fVar17) * (int)fVar17;
              if (uVar7 < uVar3) {
                uVar7 = uVar3;
              }
              func_0x0c38675c(0x200d6240,uVar7);
              uVar7 = uRam200d6244;
              if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
                uVar15 = uVar15 & uRam200d6244 - 1;
              }
              else {
                if (uVar15 < uRam200d6244) {
                  *(uint *)(unaff_r7 + 0x18) = uVar15;
                  goto LAB_0c3a4ed2;
                }
                uVar15 = uVar15 - uRam200d6244 * (uVar15 / uRam200d6244);
              }
              *(uint *)(unaff_r7 + 0x18) = uVar15;
            }
LAB_0c3a4ed2:
            iVar5 = iRam200d6240;
            iVar9 = *(int *)(unaff_r7 + 0x18);
            piVar6 = *(int **)(iRam200d6240 + iVar9 * 4);
            if (piVar6 == (int *)0x0) {
              piVar6 = piVar8;
              *piVar8 = (int)piRam200d6248;
              piRam200d6248 = piVar6;
              *(undefined4 *)(iVar5 + iVar9 * 4) = 0x200d6248;
              if (*piVar8 != 0) {
                uVar15 = *(uint *)(*piVar8 + 4);
                if ((uVar7 & uVar7 - 1) == 0) {
                  uVar15 = uVar15 & uVar7 - 1;
                }
                else if (uVar7 <= uVar15) {
                  uVar15 = uVar15 - uVar7 * (uVar15 / uVar7);
                }
                *(int **)(iRam200d6240 + uVar15 * 4) = piVar8;
              }
            }
            else {
              *piVar8 = *piVar6;
              *piVar6 = (int)piVar8;
            }
            iRam200d624c = iRam200d624c + 1;
          }
          else {
            uVar3 = uRam200d6244 - 1;
            uVar12 = uRam200d6244 & uVar3;
            if (uVar12 == 0) {
              uVar10 = uVar15 & uVar3;
LAB_0c3a4dce:
              *(uint *)(unaff_r7 + 0x18) = uVar10;
            }
            else {
              if (uRam200d6244 <= uVar15) {
                uVar10 = uVar15 - uRam200d6244 * (uVar15 / uRam200d6244);
                goto LAB_0c3a4dce;
              }
              *(uint *)(unaff_r7 + 0x18) = uVar15;
            }
            piVar8 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
            if (piVar8 == (int *)0x0) goto LAB_0c3a4e44;
            piVar8 = (int *)*piVar8;
            while( true ) {
              if (piVar8 == (int *)0x0) goto LAB_0c3a4e44;
              uVar10 = piVar8[1];
              if (uVar15 != uVar10) {
                if (uVar12 == 0) {
                  uVar10 = uVar10 & uVar3;
                }
                else if (uVar7 <= uVar10) {
                  uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
                }
                if (*(uint *)(unaff_r7 + 0x18) != uVar10) goto LAB_0c3a4e44;
              }
              if (*(byte *)(piVar8 + 2) == uVar15) break;
              piVar8 = (int *)*piVar8;
            }
          }
          pbVar14 = pbVar14 + 0x10;
        } while( true );
      }
      unaff_r6 = func_0x0c434d3e(unaff_r4);
      unaff_r5 = unaff_r9[1];
      if (unaff_r5 != 0) {
        uVar7 = unaff_r5 - 1;
        *(uint *)(unaff_r7 + 0x2c) = unaff_r5 & uVar7;
        if ((unaff_r5 & uVar7) == 0) {
          uVar15 = unaff_r6 & uVar7;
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
        piVar8 = *(int **)(*unaff_r9 + *(int *)(unaff_r7 + 0x1c) * 4);
        if (piVar8 != (int *)0x0) {
          piVar8 = (int *)*piVar8;
          do {
            if (piVar8 == (int *)0x0) break;
            uVar15 = piVar8[1];
            if (unaff_r6 != uVar15) {
              if (*(int *)(unaff_r7 + 0x2c) == 0) {
                uVar15 = uVar15 & uVar7;
              }
              else if (unaff_r5 <= uVar15) {
                uVar15 = uVar15 - unaff_r5 * (uVar15 / unaff_r5);
              }
              if (*(uint *)(unaff_r7 + 0x1c) != uVar15) break;
            }
            bVar1 = *(byte *)(piVar8 + 2);
            if ((bVar1 & 1) == 0) {
              uVar15 = (uint)(bVar1 >> 1);
            }
            else {
              uVar15 = piVar8[3];
            }
            bVar2 = *unaff_r4;
            if ((bVar2 & 1) == 0) {
              uVar3 = (uint)(bVar2 >> 1);
            }
            else {
              uVar3 = *(uint *)(pbVar11 + 0x14);
            }
            if (uVar15 == uVar3) {
              if ((bVar1 & 1) == 0) {
                pbVar13 = (byte *)((int)piVar8 + 9);
              }
              else {
                pbVar13 = (byte *)piVar8[4];
              }
              pbVar14 = pbVar11 + 0x11;
              if ((bVar2 & 1) != 0) {
                pbVar14 = *(byte **)(pbVar11 + 0x18);
              }
              if ((bVar1 & 1) == 0) {
                pbVar14 = pbVar14 + -1;
                pbVar4 = pbVar13 + uVar15;
                while( true ) {
                  if (pbVar13 == pbVar4) goto LAB_0c3a4a86;
                  pbVar14 = pbVar14 + 1;
                  if (*pbVar13 != *pbVar14) break;
                  pbVar13 = pbVar13 + 1;
                }
              }
              else {
                iVar5 = func_0x0c06ee02();
                if (iVar5 == 0) goto LAB_0c3a4a86;
              }
            }
            piVar8 = (int *)*piVar8;
          } while( true );
        }
      }
      unaff_r8 = (int *)func_0x0c4916d8(0x18);
      if (unaff_r8 + 2 != (int *)0x0) {
        func_0x0c47256a(unaff_r8 + 2,unaff_r4);
      }
      *unaff_r8 = 0;
      fVar16 = (float)unaff_r9[4];
      fVar17 = (float)(unaff_r9[3] + 1);
      fVar18 = (float)unaff_r5 * fVar16;
      unaff_r8[1] = unaff_r6;
    } while ((fVar17 == fVar18 || fVar17 < fVar18 != (NAN(fVar17) || NAN(fVar18))) &&
            (unaff_r5 != 0));
    func_0x0c488238(fVar17 / fVar16);
    func_0x0c34ff16();
    unaff_r5 = unaff_r9[1];
  } while( true );
}


