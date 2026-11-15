//  @ 0xc313628  (thumb)

/* WARNING: Instruction at (ram,0x0c39386a) overlaps instruction at (ram,0x0c393868)
    */

void FUN_0c313628(float param_1,int *param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  byte *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  byte *unaff_r10;
  uint uVar18;
  int *unaff_r11;
  uint uVar19;
  bool in_ZR;
  bool in_CY;
  bool bVar20;
  undefined4 in_fpscr;
  byte bVar21;
  undefined4 in_cr14;
  float fVar22;
  float fVar23;
  float in_s14;
  int *in_s15;
  float fVar24;
  
  bVar21 = (byte)((uint)in_fpscr >> 0x18);
  if (in_CY && !in_ZR) {
    piVar16 = (int *)(param_3 - 0x2027);
    if (((uint)piVar16 & 0xffff) < 0x1b) {
      bVar20 = piVar16 == (int *)0x1a;
      piVar9 = (int *)&UNK_0c313654;
      iVar15 = unaff_r7;
      switch(piVar16) {
      case (int *)0x0:
      case (int *)0x1:
        do {
          fVar23 = (float)piVar16;
          fVar22 = (float)in_s15 * in_s14;
          unaff_r9[1] = (int)unaff_r6;
          if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) ||
             (unaff_r5 == (int *)0x0)) {
            func_0x0c488238(fVar23 / in_s14);
            func_0x0c34ff16();
            unaff_r5 = (int *)unaff_r8[1];
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              uVar3 = (int)unaff_r5 - 1U & (uint)unaff_r6;
            }
            else {
              if (unaff_r6 < unaff_r5) {
                *(int **)(unaff_r7 + 0x20) = unaff_r6;
                goto code_r0x0c393694;
              }
              uVar3 = (int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5);
            }
            *(uint *)(unaff_r7 + 0x20) = uVar3;
          }
code_r0x0c393694:
          iVar15 = *unaff_r8;
          piVar16 = *(int **)(iVar15 + *(int *)(unaff_r7 + 0x20) * 4);
          if (piVar16 == (int *)0x0) {
            *unaff_r9 = unaff_r8[2];
            iVar6 = *(int *)(unaff_r7 + 0x20);
            unaff_r8[2] = (int)unaff_r9;
            *(undefined4 *)(iVar15 + iVar6 * 4) = 0x200d5dd0;
            if (*unaff_r9 != 0) {
              piVar16 = *(int **)(*unaff_r9 + 4);
              if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
                piVar16 = (int *)((uint)piVar16 & (int)unaff_r5 - 1U);
              }
              else if (unaff_r5 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
              }
              *(int **)(*unaff_r8 + (int)piVar16 * 4) = unaff_r9;
            }
          }
          else {
            *unaff_r9 = *piVar16;
code_r0x0c393728:
            *piVar16 = (int)unaff_r9;
          }
          unaff_r8[3] = unaff_r8[3] + 1;
code_r0x0c393520:
          pbVar5 = unaff_r4;
          unaff_r4 = pbVar5 + 0x10;
          if (unaff_r4 == (byte *)(unaff_r7 + 0x58)) {
            func_0x0c0761d8(unaff_r7 + 0x48);
            func_0x0c0761d8(unaff_r7 + 0x38);
            func_0x0c0761d8(unaff_r7 + 0x28);
            func_0x0c0781a8(unaff_r7 + 0x28,0x2c743dcb,10);
            *(undefined1 *)(unaff_r7 + 0x34) = 1;
            func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e1c,8);
            *(undefined1 *)(unaff_r7 + 0x44) = 3;
            func_0x0c0781a8(unaff_r7 + 0x48,0x2c6985cd,6);
            *(undefined1 *)(unaff_r7 + 0x54) = 2;
            func_0x0c0781a8(unaff_r4,0x2c743e25,8);
            *(undefined1 *)(unaff_r7 + 100) = 5;
            func_0x0c0781a8(unaff_r7 + 0x68,0x2c68be66,7);
            *(undefined1 *)(unaff_r7 + 0x74) = 4;
            func_0x0c0781a8(unaff_r7 + 0x78,0x2c743e2e,0xd);
            *(undefined1 *)(unaff_r7 + 0x84) = 6;
            func_0x0c0781a8(unaff_r7 + 0x88,0x2c743e3c,0xc);
            unaff_r5 = (int *)0x200d5bfc;
            *(undefined1 *)(unaff_r7 + 0x94) = 7;
            bVar20 = uRam200d5c00 == 0;
            goto code_r0x0c3935c4;
          }
          unaff_r6 = (int *)func_0x0c434d3e(unaff_r4);
          unaff_r5 = (int *)unaff_r8[1];
          if (unaff_r5 != (int *)0x0) {
            uVar3 = (int)unaff_r5 - 1;
            *(uint *)(unaff_r7 + 0x24) = (uint)unaff_r5 & uVar3;
            if (((uint)unaff_r5 & uVar3) == 0) {
              uVar12 = (uint)unaff_r6 & uVar3;
code_r0x0c393472:
              *(uint *)(unaff_r7 + 0x20) = uVar12;
            }
            else {
              if (unaff_r5 <= unaff_r6) {
                uVar12 = (int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5);
                goto code_r0x0c393472;
              }
              *(int **)(unaff_r7 + 0x20) = unaff_r6;
            }
            piVar16 = *(int **)(*unaff_r8 + *(int *)(unaff_r7 + 0x20) * 4);
            if (piVar16 != (int *)0x0) {
              piVar16 = (int *)*piVar16;
              do {
                if (piVar16 == (int *)0x0) break;
                piVar9 = (int *)piVar16[1];
                if (unaff_r6 != piVar9) {
                  if (*(int *)(unaff_r7 + 0x24) == 0) {
                    piVar9 = (int *)((uint)piVar9 & uVar3);
                  }
                  else if (unaff_r5 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
                  }
                  if (*(int **)(unaff_r7 + 0x20) != piVar9) break;
                }
                bVar21 = *(byte *)(piVar16 + 2);
                if ((bVar21 & 1) == 0) {
                  uVar12 = (uint)(bVar21 >> 1);
                }
                else {
                  uVar12 = piVar16[3];
                }
                bVar1 = *unaff_r4;
                if ((bVar1 & 1) == 0) {
                  uVar17 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar17 = *(uint *)(pbVar5 + 0x14);
                }
                if (uVar12 == uVar17) {
                  if ((bVar21 & 1) == 0) {
                    pbVar8 = (byte *)((int)piVar16 + 9);
                  }
                  else {
                    pbVar8 = (byte *)piVar16[4];
                  }
                  pbVar14 = pbVar5 + 0x11;
                  if ((bVar1 & 1) != 0) {
                    pbVar14 = *(byte **)(pbVar5 + 0x18);
                  }
                  if ((bVar21 & 1) == 0) {
                    pbVar14 = pbVar14 + -1;
                    pbVar10 = pbVar8 + uVar12;
                    while( true ) {
                      if (pbVar8 == pbVar10) goto code_r0x0c393520;
                      pbVar14 = pbVar14 + 1;
                      if (*pbVar8 != *pbVar14) break;
                      pbVar8 = pbVar8 + 1;
                    }
                  }
                  else {
                    iVar15 = func_0x0c06ee02();
                    if (iVar15 == 0) goto code_r0x0c393520;
                  }
                }
                piVar16 = (int *)*piVar16;
              } while( true );
            }
          }
          unaff_r9 = (int *)func_0x0c4916d8(0x18);
          if (unaff_r9 + 2 != (int *)0x0) {
            func_0x0c47256a(unaff_r9 + 2,unaff_r4);
          }
          *unaff_r9 = 0;
          in_s14 = (float)unaff_r8[4];
          piVar16 = (int *)(unaff_r8[3] + 1);
          in_s15 = unaff_r5;
        } while( true );
      case (int *)0x2:
      case (int *)0x3:
      case (int *)0x4:
      case (int *)0x5:
      case (int *)0x7:
      case (int *)0x8:
      case (int *)0x9:
      case (int *)0xa:
      case (int *)0xb:
      case (int *)0xc:
      case (int *)0xd:
      case (int *)0x10:
      case (int *)0x11:
      case (int *)0x13:
      case (int *)0x14:
      case (int *)0x17:
      case (int *)0x18:
      case (int *)0x19:
code_r0x0c3935c4:
        if (bVar20) {
          unaff_r4 = (byte *)(unaff_r7 + 0x28);
        }
        else {
          unaff_r8 = (int *)func_0x0c34d40c(unaff_r5);
          *(undefined4 *)(unaff_r7 + 0x24) = 8;
          unaff_r4 = (byte *)(unaff_r7 + 0x28);
          while (unaff_r8 != (int *)0x0) {
            iVar15 = *(int *)(unaff_r7 + 0x24) + -1;
            *(int *)(unaff_r7 + 0x24) = iVar15;
            if (iVar15 == 0) {
              unaff_r4 = (byte *)(unaff_r7 + 0x98);
              break;
            }
            unaff_r10 = (byte *)(unaff_r8 + 2);
            func_0x0c477d7a(unaff_r10,unaff_r4);
            *(byte *)(unaff_r8 + 5) = unaff_r4[0xc];
            *(int *)(unaff_r7 + 0x20) = *unaff_r8;
            param_2 = (int *)func_0x0c434d3e(unaff_r10);
            unaff_r8[1] = (int)param_2;
            unaff_r6 = (int *)unaff_r5[1];
            if (unaff_r6 != (int *)0x0) {
              piVar16 = (int *)((int)unaff_r6 + -1);
              unaff_r9 = param_2;
code_r0x0c39375a:
              *(uint *)(unaff_r7 + 0x10) = (uint)unaff_r6 & (uint)piVar16;
              if (((uint)unaff_r6 & (uint)piVar16) == 0) {
                unaff_r9 = (int *)((uint)param_2 & (uint)piVar16);
              }
              else if (unaff_r6 <= param_2) {
                unaff_r9 = (int *)((int)param_2 - (int)unaff_r6 * ((uint)param_2 / (uint)unaff_r6));
              }
              puVar11 = *(undefined4 **)(*unaff_r5 + (int)unaff_r9 * 4);
              if (puVar11 != (undefined4 *)0x0) {
                unaff_r11 = (int *)*puVar11;
                *(byte **)(unaff_r7 + 0xc) = unaff_r10 + 1;
                while (unaff_r11 != (int *)0x0) {
                  param_3 = *(uint *)(unaff_r7 + 0x10);
                  piVar9 = (int *)unaff_r11[1];
code_r0x0c393786:
                  if (param_3 == 0) {
                    piVar9 = (int *)((uint)piVar9 & (uint)piVar16);
                  }
                  else if (unaff_r6 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
                  }
                  iVar15 = unaff_r7;
                  if (unaff_r9 != piVar9) break;
code_r0x0c393790:
                  bVar21 = *(byte *)(unaff_r11 + 2);
                  if ((bVar21 & 1) == 0) {
                    uVar3 = (uint)(bVar21 >> 1);
                  }
                  else {
                    uVar3 = unaff_r11[3];
                  }
                  bVar1 = *unaff_r10;
                  if ((bVar1 & 1) == 0) {
                    uVar12 = (uint)(bVar1 >> 1);
                  }
                  else {
                    uVar12 = *(uint *)(unaff_r10 + 4);
                  }
                  if (uVar12 == uVar3) {
                    if ((bVar21 & 1) == 0) {
                      pcVar4 = (char *)((int)unaff_r11 + 9);
                    }
                    else {
                      pcVar4 = (char *)unaff_r11[4];
                    }
                    if ((bVar1 & 1) == 0) {
                      iVar6 = *(int *)(iVar15 + 0xc);
                    }
                    else {
                      iVar6 = *(int *)(unaff_r10 + 8);
                    }
                    if ((bVar21 & 1) == 0) {
                      pcVar7 = (char *)(iVar6 + -1);
                      pcVar13 = pcVar4 + uVar3;
                      while( true ) {
                        if (pcVar4 == pcVar13) goto code_r0x0c393806;
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar4 != *pcVar7) break;
                        pcVar4 = pcVar4 + 1;
                      }
                    }
                    else {
                      *(int **)(iVar15 + 8) = piVar16;
                      iVar6 = func_0x0c06ee02();
                      piVar16 = *(int **)(iVar15 + 8);
                      if (iVar6 == 0) goto code_r0x0c393806;
                    }
                  }
                  unaff_r11 = (int *)*unaff_r11;
                  unaff_r7 = iVar15;
code_r0x0c393812:
                }
              }
            }
            in_s14 = (float)unaff_r5[4];
            param_1 = (float)(unaff_r5[3] + 1);
            fVar23 = (float)unaff_r6 * in_s14;
            bVar21 = (byte)(((uint)(param_1 < fVar23) << 0x1f) >> 0x18) |
                     (byte)(((uint)(param_1 == fVar23) << 0x1e) >> 0x18) |
                     (byte)(((uint)(NAN(param_1) || NAN(fVar23)) << 0x1c) >> 0x18);
            iVar15 = unaff_r7;
code_r0x0c393842:
            if ((!(bool)(bVar21 >> 6 & 1) && bVar21 >> 7 == (bVar21 >> 4 & 1)) ||
               (unaff_r6 == (int *)0x0)) {
              if (unaff_r6 < (int *)0x3) {
                uVar3 = 0;
              }
              else if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = 0;
              }
              unaff_r6 = (int *)((uVar3 ^ 1) + (int)unaff_r6 * 2);
              fVar23 = (float)func_0x0c488238(param_1 / in_s14);
              in_s15 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
code_r0x0c39386e:
              if (in_s15 < unaff_r6) {
                in_s15 = unaff_r6;
              }
              func_0x0c34ff16(unaff_r5,in_s15);
            }
            uVar17 = unaff_r5[1];
            uVar12 = unaff_r8[1];
            uVar3 = uVar17 - 1;
            if ((uVar17 & uVar3) == 0) {
              uVar12 = uVar12 & uVar3;
            }
            else if (uVar17 <= uVar12) {
              uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
            }
            piVar16 = *(int **)(*unaff_r5 + uVar12 * 4);
            if (piVar16 == (int *)0x0) {
              *unaff_r8 = unaff_r5[2];
              unaff_r5[2] = (int)unaff_r8;
              *(undefined4 *)(*unaff_r5 + uVar12 * 4) = 0x200d5c04;
              if (*unaff_r8 != 0) {
                uVar12 = *(uint *)(*unaff_r8 + 4);
                if ((uVar17 & uVar3) == 0) {
                  uVar12 = uVar12 & uVar3;
                }
                else if (uVar17 <= uVar12) {
                  uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
                }
                *(int **)(*unaff_r5 + uVar12 * 4) = unaff_r8;
              }
            }
            else {
              *unaff_r8 = *piVar16;
              *piVar16 = (int)unaff_r8;
            }
            unaff_r5[3] = unaff_r5[3] + 1;
code_r0x0c393806:
            unaff_r4 = unaff_r4 + 0x10;
            unaff_r7 = iVar15;
            unaff_r8 = *(int **)(iVar15 + 0x20);
          }
          func_0x0c425a34(unaff_r8);
        }
        for (; unaff_r4 != (byte *)(unaff_r7 + 0x98); unaff_r4 = unaff_r4 + 0x10) {
          uVar12 = func_0x0c434d3e(unaff_r4);
          uVar3 = uRam200d5c00;
          if (uRam200d5c00 != 0) {
            uVar18 = uRam200d5c00 - 1;
            uVar17 = uRam200d5c00 & uVar18;
            *(uint *)(unaff_r7 + 0x24) = uVar17;
            if (uVar17 == 0) {
              uVar17 = uVar12 & uVar18;
code_r0x0c393914:
              *(uint *)(unaff_r7 + 0x1c) = uVar17;
            }
            else {
              if (uVar3 <= uVar12) {
                uVar17 = uVar12 - uVar3 * (uVar12 / uVar3);
                goto code_r0x0c393914;
              }
              *(uint *)(unaff_r7 + 0x1c) = uVar12;
            }
            piVar16 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
            if (piVar16 != (int *)0x0) {
              for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                uVar17 = piVar16[1];
                if (uVar12 != uVar17) {
                  if (*(int *)(unaff_r7 + 0x24) == 0) {
                    uVar17 = uVar17 & uVar18;
                  }
                  else if (uVar3 <= uVar17) {
                    uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
                  }
                  if (*(uint *)(unaff_r7 + 0x1c) != uVar17) break;
                }
                bVar21 = *(byte *)(piVar16 + 2);
                if ((bVar21 & 1) == 0) {
                  uVar17 = (uint)(bVar21 >> 1);
                }
                else {
                  uVar17 = piVar16[3];
                }
                bVar1 = *unaff_r4;
                if ((bVar1 & 1) == 0) {
                  uVar19 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar19 = *(uint *)(unaff_r4 + 4);
                }
                if (uVar17 == uVar19) {
                  if ((bVar21 & 1) == 0) {
                    pbVar5 = (byte *)((int)piVar16 + 9);
                  }
                  else {
                    pbVar5 = (byte *)piVar16[4];
                  }
                  pbVar8 = unaff_r4 + 1;
                  if ((bVar1 & 1) != 0) {
                    pbVar8 = *(byte **)(unaff_r4 + 8);
                  }
                  if ((bVar21 & 1) == 0) {
                    pbVar8 = pbVar8 + -1;
                    pbVar14 = pbVar5 + uVar17;
                    while( true ) {
                      if (pbVar5 == pbVar14) goto code_r0x0c3939c0;
                      pbVar8 = pbVar8 + 1;
                      if (*pbVar5 != *pbVar8) break;
                      pbVar5 = pbVar5 + 1;
                    }
                  }
                  else {
                    iVar15 = func_0x0c06ee02();
                    if (iVar15 == 0) goto code_r0x0c3939c0;
                  }
                }
              }
            }
          }
          piVar16 = (int *)func_0x0c4916d8(0x18);
          if (piVar16 + 2 != (int *)0x0) {
            func_0x0c47256a(piVar16 + 2,unaff_r4);
          }
          *piVar16 = 0;
          fVar23 = fRam200d5c0c;
          fVar22 = (float)(iRam200d5c08 + 1);
          fVar24 = (float)uVar3 * fRam200d5c0c;
          piVar16[1] = uVar12;
          if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar3 == 0))
          {
            if (uVar3 < 3) {
              uVar17 = 0;
            }
            else if ((uVar3 - 1 & uVar3) == 0) {
              uVar17 = 1;
            }
            else {
              uVar17 = 0;
            }
            uVar17 = (uVar17 ^ 1) + uVar3 * 2;
            fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
            uVar3 = (uint)(0.0 < fVar23) * (int)fVar23;
            if (uVar3 < uVar17) {
              uVar3 = uVar17;
            }
            func_0x0c34ff16(0x200d5bfc,uVar3);
            uVar3 = uRam200d5c00;
            if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
              uVar12 = uRam200d5c00 - 1 & uVar12;
            }
            else {
              if (uVar12 < uRam200d5c00) {
                *(uint *)(unaff_r7 + 0x1c) = uVar12;
                goto code_r0x0c393b0e;
              }
              uVar12 = uVar12 - uRam200d5c00 * (uVar12 / uRam200d5c00);
            }
            *(uint *)(unaff_r7 + 0x1c) = uVar12;
          }
code_r0x0c393b0e:
          iVar15 = iRam200d5bfc;
          piVar9 = *(int **)(iRam200d5bfc + *(int *)(unaff_r7 + 0x1c) * 4);
          if (piVar9 == (int *)0x0) {
            *piVar16 = (int)piRam200d5c04;
            piRam200d5c04 = piVar16;
            *(undefined4 *)(iVar15 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5c04;
            if (*piVar16 != 0) {
              uVar12 = *(uint *)(*piVar16 + 4);
              if ((uVar3 & uVar3 - 1) == 0) {
                uVar12 = uVar12 & uVar3 - 1;
              }
              else if (uVar3 <= uVar12) {
                uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
              }
              *(int **)(iRam200d5bfc + uVar12 * 4) = piVar16;
            }
          }
          else {
            *piVar16 = *piVar9;
            *piVar9 = (int)piVar16;
          }
          iRam200d5c08 = iRam200d5c08 + 1;
code_r0x0c3939c0:
        }
        do {
          pbVar5 = unaff_r4;
          unaff_r4 = pbVar5 + -0x10;
          func_0x0c0761d8(unaff_r4);
        } while (unaff_r4 != (byte *)(unaff_r7 + 0x28));
        func_0x0c0781a8(unaff_r4,0x2c743dcb,10);
        pbVar5[-4] = 0;
        func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e1c,8);
        pbVar5[0xc] = 2;
        func_0x0c0781a8(unaff_r7 + 0x48,0x2c6985cd,6);
        pbVar5[0x1c] = 1;
        func_0x0c0781a8(unaff_r7 + 0x58,0x2c743e2e,0xd);
        pbVar5[0x2c] = 3;
        func_0x0c0781a8(unaff_r7 + 0x68,0x2c743e3c,0xc);
        pbVar5[0x3c] = 4;
        func_0x0c0781a8(unaff_r7 + 0x78,0x2c743e49,0xc);
        pbVar5[0x4c] = 5;
        if (uRam200d5c78 != 0) {
          piVar16 = (int *)func_0x0c34d40c(0x200d5c74);
          *(undefined4 *)(unaff_r7 + 0x24) = 7;
          while (piVar16 != (int *)0x0) {
            iVar15 = *(int *)(unaff_r7 + 0x24) + -1;
            *(int *)(unaff_r7 + 0x24) = iVar15;
            if (iVar15 == 0) {
              unaff_r4 = (byte *)(unaff_r7 + 0x88);
              break;
            }
            pbVar5 = (byte *)(piVar16 + 2);
            func_0x0c477d7a(pbVar5,unaff_r4);
            *(byte *)(piVar16 + 5) = unaff_r4[0xc];
            *(int *)(unaff_r7 + 0x20) = *piVar16;
            uVar12 = func_0x0c434d3e(pbVar5);
            piVar16[1] = uVar12;
            uVar3 = uRam200d5c78;
            if (uRam200d5c78 != 0) {
              uVar18 = uRam200d5c78 - 1;
              uVar17 = uRam200d5c78 & uVar18;
              *(uint *)(unaff_r7 + 0x1c) = uVar17;
              if (uVar17 == 0) {
                uVar12 = uVar12 & uVar18;
              }
              else if (uVar3 <= uVar12) {
                uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
              }
              piVar9 = *(int **)(iRam200d5c74 + uVar12 * 4);
              if (piVar9 != (int *)0x0) {
                piVar9 = (int *)*piVar9;
                *(int *)(unaff_r7 + 0x10) = (int)piVar16 + 9;
                for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                  uVar17 = piVar9[1];
                  if (*(int *)(unaff_r7 + 0x1c) == 0) {
                    uVar17 = uVar17 & uVar18;
                  }
                  else if (uVar3 <= uVar17) {
                    uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
                  }
                  if (uVar12 != uVar17) break;
                  bVar21 = *(byte *)(piVar9 + 2);
                  if ((bVar21 & 1) == 0) {
                    uVar17 = (uint)(bVar21 >> 1);
                  }
                  else {
                    uVar17 = piVar9[3];
                  }
                  bVar1 = *pbVar5;
                  if ((bVar1 & 1) == 0) {
                    uVar19 = (uint)(bVar1 >> 1);
                  }
                  else {
                    uVar19 = piVar16[3];
                  }
                  if (uVar19 == uVar17) {
                    if ((bVar21 & 1) == 0) {
                      pcVar4 = (char *)((int)piVar9 + 9);
                    }
                    else {
                      pcVar4 = (char *)piVar9[4];
                    }
                    if ((bVar1 & 1) == 0) {
                      iVar15 = *(int *)(unaff_r7 + 0x10);
                    }
                    else {
                      iVar15 = piVar16[4];
                    }
                    if ((bVar21 & 1) == 0) {
                      pcVar7 = (char *)(iVar15 + -1);
                      pcVar13 = pcVar4 + uVar17;
                      while( true ) {
                        if (pcVar4 == pcVar13) goto code_r0x0c393c80;
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar4 != *pcVar7) break;
                        pcVar4 = pcVar4 + 1;
                      }
                    }
                    else {
                      *(uint *)(unaff_r7 + 0xc) = uVar18;
                      iVar15 = func_0x0c06ee02();
                      uVar18 = *(uint *)(unaff_r7 + 0xc);
                      if (iVar15 == 0) goto code_r0x0c393c80;
                    }
                  }
                }
              }
            }
            fVar23 = (float)(iRam200d5c80 + 1);
            fVar22 = (float)uVar3 * fRam200d5c84;
            if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) ||
               (uVar3 == 0)) {
              if (uVar3 < 3) {
                uVar12 = 0;
              }
              else if ((uVar3 - 1 & uVar3) == 0) {
                uVar12 = 1;
              }
              else {
                uVar12 = 0;
              }
              uVar12 = (uVar12 ^ 1) + uVar3 * 2;
              fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5c84);
              uVar3 = (uint)(0.0 < fVar23) * (int)fVar23;
              if (uVar3 < uVar12) {
                uVar3 = uVar12;
              }
              func_0x0c34ff16(0x200d5c74,uVar3);
            }
            uVar3 = uRam200d5c78;
            uVar17 = piVar16[1];
            uVar12 = uRam200d5c78 - 1;
            uVar18 = uRam200d5c78 & uVar12;
            if (uVar18 == 0) {
              uVar17 = uVar17 & uVar12;
            }
            else if (uRam200d5c78 <= uVar17) {
              uVar17 = uVar17 - uRam200d5c78 * (uVar17 / uRam200d5c78);
            }
            piVar9 = *(int **)(iRam200d5c74 + uVar17 * 4);
            if (piVar9 == (int *)0x0) {
              *piVar16 = (int)piRam200d5c7c;
              piRam200d5c7c = piVar16;
              *(undefined4 *)(iRam200d5c74 + uVar17 * 4) = 0x200d5c7c;
              if (*piVar16 != 0) {
                uVar17 = *(uint *)(*piVar16 + 4);
                if (uVar18 == 0) {
                  uVar17 = uVar17 & uVar12;
                }
                else if (uVar3 <= uVar17) {
                  uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
                }
                *(int **)(iRam200d5c74 + uVar17 * 4) = piVar16;
              }
            }
            else {
              *piVar16 = *piVar9;
              *piVar9 = (int)piVar16;
            }
            iRam200d5c80 = iRam200d5c80 + 1;
code_r0x0c393c80:
            unaff_r4 = unaff_r4 + 0x10;
            piVar16 = *(int **)(unaff_r7 + 0x20);
          }
          func_0x0c425a34(piVar16);
        }
        for (; unaff_r4 != (byte *)(unaff_r7 + 0x88); unaff_r4 = unaff_r4 + 0x10) {
          uVar12 = func_0x0c434d3e(unaff_r4);
          uVar3 = uRam200d5c78;
          if (uRam200d5c78 != 0) {
            uVar18 = uRam200d5c78 - 1;
            uVar17 = uRam200d5c78 & uVar18;
            *(uint *)(unaff_r7 + 0x24) = uVar17;
            if (uVar17 == 0) {
              uVar17 = uVar12 & uVar18;
code_r0x0c393d8e:
              *(uint *)(unaff_r7 + 0x18) = uVar17;
            }
            else {
              if (uVar3 <= uVar12) {
                uVar17 = uVar12 - uVar3 * (uVar12 / uVar3);
                goto code_r0x0c393d8e;
              }
              *(uint *)(unaff_r7 + 0x18) = uVar12;
            }
            piVar16 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
            if (piVar16 != (int *)0x0) {
              for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                uVar17 = piVar16[1];
                if (uVar12 != uVar17) {
                  if (*(int *)(unaff_r7 + 0x24) == 0) {
                    uVar17 = uVar17 & uVar18;
                  }
                  else if (uVar3 <= uVar17) {
                    uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
                  }
                  if (*(uint *)(unaff_r7 + 0x18) != uVar17) break;
                }
                bVar21 = *(byte *)(piVar16 + 2);
                if ((bVar21 & 1) == 0) {
                  uVar17 = (uint)(bVar21 >> 1);
                }
                else {
                  uVar17 = piVar16[3];
                }
                bVar1 = *unaff_r4;
                if ((bVar1 & 1) == 0) {
                  uVar19 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar19 = *(uint *)(unaff_r4 + 4);
                }
                if (uVar17 == uVar19) {
                  if ((bVar21 & 1) == 0) {
                    pbVar5 = (byte *)((int)piVar16 + 9);
                  }
                  else {
                    pbVar5 = (byte *)piVar16[4];
                  }
                  pbVar8 = unaff_r4 + 1;
                  if ((bVar1 & 1) != 0) {
                    pbVar8 = *(byte **)(unaff_r4 + 8);
                  }
                  if ((bVar21 & 1) == 0) {
                    pbVar8 = pbVar8 + -1;
                    pbVar14 = pbVar5 + uVar17;
                    while( true ) {
                      if (pbVar5 == pbVar14) goto code_r0x0c393e34;
                      pbVar8 = pbVar8 + 1;
                      if (*pbVar5 != *pbVar8) break;
                      pbVar5 = pbVar5 + 1;
                    }
                  }
                  else {
                    iVar15 = func_0x0c06ee02();
                    if (iVar15 == 0) goto code_r0x0c393e34;
                  }
                }
              }
            }
          }
          piVar16 = (int *)func_0x0c4916d8(0x18);
          if (piVar16 + 2 != (int *)0x0) {
            func_0x0c47256a(piVar16 + 2,unaff_r4);
          }
          *piVar16 = 0;
          fVar23 = fRam200d5c84;
          fVar22 = (float)(iRam200d5c80 + 1);
          fVar24 = (float)uVar3 * fRam200d5c84;
          piVar16[1] = uVar12;
          if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar3 == 0))
          {
            if (uVar3 < 3) {
              uVar17 = 0;
            }
            else if ((uVar3 - 1 & uVar3) == 0) {
              uVar17 = 1;
            }
            else {
              uVar17 = 0;
            }
            uVar17 = (uVar17 ^ 1) + uVar3 * 2;
            fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
            uVar3 = (uint)(0.0 < fVar23) * (int)fVar23;
            if (uVar3 < uVar17) {
              uVar3 = uVar17;
            }
            func_0x0c34ff16(0x200d5c74,uVar3);
            uVar3 = uRam200d5c78;
            if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
              uVar12 = uRam200d5c78 - 1 & uVar12;
            }
            else {
              if (uVar12 < uRam200d5c78) {
                *(uint *)(unaff_r7 + 0x18) = uVar12;
                goto code_r0x0c393f3a;
              }
              uVar12 = uVar12 - uRam200d5c78 * (uVar12 / uRam200d5c78);
            }
            *(uint *)(unaff_r7 + 0x18) = uVar12;
          }
code_r0x0c393f3a:
          iVar15 = iRam200d5c74;
          piVar9 = *(int **)(iRam200d5c74 + *(int *)(unaff_r7 + 0x18) * 4);
          if (piVar9 == (int *)0x0) {
            *piVar16 = (int)piRam200d5c7c;
            piRam200d5c7c = piVar16;
            *(undefined4 *)(iVar15 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c7c;
            if (*piVar16 != 0) {
              uVar12 = *(uint *)(*piVar16 + 4);
              if ((uVar3 & uVar3 - 1) == 0) {
                uVar12 = uVar12 & uVar3 - 1;
              }
              else if (uVar3 <= uVar12) {
                uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
              }
              *(int **)(iRam200d5c74 + uVar12 * 4) = piVar16;
            }
          }
          else {
            *piVar16 = *piVar9;
            *piVar9 = (int)piVar16;
          }
          iRam200d5c80 = iRam200d5c80 + 1;
code_r0x0c393e34:
        }
        do {
          pbVar5 = unaff_r4;
          unaff_r4 = pbVar5 + -0x10;
          func_0x0c0761d8(unaff_r4);
        } while (unaff_r4 != (byte *)(unaff_r7 + 0x28));
        func_0x0c0781a8(unaff_r4,0x2c743dd6,8);
        pbVar5[-4] = 1;
        func_0x0c0781a8(unaff_r7 + 0x38,0x2c743e56,8);
        pbVar5[0xc] = 2;
        if (uRam200d5c8c != 0) {
          piVar16 = (int *)func_0x0c34d40c(0x200d5c88);
          *(undefined4 *)(unaff_r7 + 0x24) = 3;
          while (piVar16 != (int *)0x0) {
            iVar15 = *(int *)(unaff_r7 + 0x24) + -1;
            *(int *)(unaff_r7 + 0x24) = iVar15;
            if (iVar15 == 0) {
              unaff_r4 = (byte *)(unaff_r7 + 0x48);
              break;
            }
            pbVar5 = (byte *)(piVar16 + 2);
            func_0x0c477d7a(pbVar5,unaff_r4);
            *(byte *)(piVar16 + 5) = unaff_r4[0xc];
            *(int *)(unaff_r7 + 0x20) = *piVar16;
            uVar12 = func_0x0c434d3e(pbVar5);
            piVar16[1] = uVar12;
            uVar3 = uRam200d5c8c;
            if (uRam200d5c8c != 0) {
              uVar18 = uRam200d5c8c - 1;
              uVar17 = uRam200d5c8c & uVar18;
              *(uint *)(unaff_r7 + 0x1c) = uVar17;
              if (uVar17 == 0) {
                uVar12 = uVar12 & uVar18;
              }
              else if (uVar3 <= uVar12) {
                uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
              }
              piVar9 = *(int **)(iRam200d5c88 + uVar12 * 4);
              if (piVar9 != (int *)0x0) {
                piVar9 = (int *)*piVar9;
                *(int *)(unaff_r7 + 0x18) = (int)piVar16 + 9;
                for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                  uVar17 = piVar9[1];
                  if (*(int *)(unaff_r7 + 0x1c) == 0) {
                    uVar17 = uVar17 & uVar18;
                  }
                  else if (uVar3 <= uVar17) {
                    uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
                  }
                  if (uVar12 != uVar17) break;
                  bVar21 = *(byte *)(piVar9 + 2);
                  if ((bVar21 & 1) == 0) {
                    uVar17 = (uint)(bVar21 >> 1);
                  }
                  else {
                    uVar17 = piVar9[3];
                  }
                  bVar1 = *pbVar5;
                  if ((bVar1 & 1) == 0) {
                    uVar19 = (uint)(bVar1 >> 1);
                  }
                  else {
                    uVar19 = piVar16[3];
                  }
                  if (uVar19 == uVar17) {
                    if ((bVar21 & 1) == 0) {
                      pcVar4 = (char *)((int)piVar9 + 9);
                    }
                    else {
                      pcVar4 = (char *)piVar9[4];
                    }
                    if ((bVar1 & 1) == 0) {
                      iVar15 = *(int *)(unaff_r7 + 0x18);
                    }
                    else {
                      iVar15 = piVar16[4];
                    }
                    if ((bVar21 & 1) == 0) {
                      pcVar7 = (char *)(iVar15 + -1);
                      pcVar13 = pcVar4 + uVar17;
                      while( true ) {
                        if (pcVar4 == pcVar13) goto code_r0x0c394098;
                        pcVar7 = pcVar7 + 1;
                        if (*pcVar4 != *pcVar7) break;
                        pcVar4 = pcVar4 + 1;
                      }
                    }
                    else {
                      *(uint *)(unaff_r7 + 0x10) = uVar18;
                      iVar15 = func_0x0c06ee02();
                      uVar18 = *(uint *)(unaff_r7 + 0x10);
                      if (iVar15 == 0) goto code_r0x0c394098;
                    }
                  }
                }
              }
            }
            fVar23 = (float)(iRam200d5c94 + 1);
            fVar22 = (float)uVar3 * fRam200d5c98;
            if ((fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22))) ||
               (uVar3 == 0)) {
              if (uVar3 < 3) {
                uVar12 = 0;
              }
              else if ((uVar3 - 1 & uVar3) == 0) {
                uVar12 = 1;
              }
              else {
                uVar12 = 0;
              }
              uVar12 = (uVar12 ^ 1) + uVar3 * 2;
              fVar23 = (float)func_0x0c488238(fVar23 / fRam200d5c98);
              uVar3 = (uint)(0.0 < fVar23) * (int)fVar23;
              if (uVar3 < uVar12) {
                uVar3 = uVar12;
              }
              func_0x0c34ff16(0x200d5c88,uVar3);
            }
            uVar3 = uRam200d5c8c;
            uVar17 = piVar16[1];
            uVar12 = uRam200d5c8c - 1;
            uVar18 = uRam200d5c8c & uVar12;
            if (uVar18 == 0) {
              uVar17 = uVar17 & uVar12;
            }
            else if (uRam200d5c8c <= uVar17) {
              uVar17 = uVar17 - uRam200d5c8c * (uVar17 / uRam200d5c8c);
            }
            piVar9 = *(int **)(iRam200d5c88 + uVar17 * 4);
            if (piVar9 == (int *)0x0) {
              *piVar16 = (int)piRam200d5c90;
              piRam200d5c90 = piVar16;
              *(undefined4 *)(iRam200d5c88 + uVar17 * 4) = 0x200d5c90;
              if (*piVar16 != 0) {
                uVar17 = *(uint *)(*piVar16 + 4);
                if (uVar18 == 0) {
                  uVar17 = uVar17 & uVar12;
                }
                else if (uVar3 <= uVar17) {
                  uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
                }
                *(int **)(iRam200d5c88 + uVar17 * 4) = piVar16;
              }
            }
            else {
              *piVar16 = *piVar9;
              *piVar9 = (int)piVar16;
            }
            iRam200d5c94 = iRam200d5c94 + 1;
code_r0x0c394098:
            unaff_r4 = unaff_r4 + 0x10;
            piVar16 = *(int **)(unaff_r7 + 0x20);
          }
          func_0x0c425a34(piVar16);
        }
        do {
          if (unaff_r4 == (byte *)(unaff_r7 + 0x48)) {
            func_0x0c0761d8(unaff_r7 + 0x38);
            func_0x0c0761d8(unaff_r7 + 0x28);
            return;
          }
          uVar12 = func_0x0c434d3e(unaff_r4);
          uVar3 = uRam200d5c8c;
          if (uRam200d5c8c != 0) {
            uVar18 = uRam200d5c8c - 1;
            uVar17 = uRam200d5c8c & uVar18;
            *(uint *)(unaff_r7 + 0x24) = uVar17;
            if (uVar17 == 0) {
              uVar17 = uVar12 & uVar18;
code_r0x0c3941a4:
              *(uint *)(unaff_r7 + 0x14) = uVar17;
            }
            else {
              if (uVar3 <= uVar12) {
                uVar17 = uVar12 - uVar3 * (uVar12 / uVar3);
                goto code_r0x0c3941a4;
              }
              *(uint *)(unaff_r7 + 0x14) = uVar12;
            }
            piVar16 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
            if (piVar16 != (int *)0x0) {
              for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                uVar17 = piVar16[1];
                if (uVar12 != uVar17) {
                  if (*(int *)(unaff_r7 + 0x24) == 0) {
                    uVar17 = uVar17 & uVar18;
                  }
                  else if (uVar3 <= uVar17) {
                    uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
                  }
                  if (*(uint *)(unaff_r7 + 0x14) != uVar17) break;
                }
                bVar21 = *(byte *)(piVar16 + 2);
                if ((bVar21 & 1) == 0) {
                  uVar17 = (uint)(bVar21 >> 1);
                }
                else {
                  uVar17 = piVar16[3];
                }
                bVar1 = *unaff_r4;
                if ((bVar1 & 1) == 0) {
                  uVar19 = (uint)(bVar1 >> 1);
                }
                else {
                  uVar19 = *(uint *)(unaff_r4 + 4);
                }
                if (uVar17 == uVar19) {
                  if ((bVar21 & 1) == 0) {
                    pbVar5 = (byte *)((int)piVar16 + 9);
                  }
                  else {
                    pbVar5 = (byte *)piVar16[4];
                  }
                  pbVar8 = unaff_r4 + 1;
                  if ((bVar1 & 1) != 0) {
                    pbVar8 = *(byte **)(unaff_r4 + 8);
                  }
                  if ((bVar21 & 1) == 0) {
                    pbVar8 = pbVar8 + -1;
                    pbVar14 = pbVar5 + uVar17;
                    while( true ) {
                      if (pbVar5 == pbVar14) goto code_r0x0c394246;
                      pbVar8 = pbVar8 + 1;
                      if (*pbVar5 != *pbVar8) break;
                      pbVar5 = pbVar5 + 1;
                    }
                  }
                  else {
                    iVar15 = func_0x0c06ee02();
                    if (iVar15 == 0) goto code_r0x0c394246;
                  }
                }
              }
            }
          }
          piVar16 = (int *)func_0x0c4916d8(0x18);
          if (piVar16 + 2 != (int *)0x0) {
            func_0x0c47256a(piVar16 + 2,unaff_r4);
          }
          *piVar16 = 0;
          fVar23 = fRam200d5c98;
          fVar22 = (float)(iRam200d5c94 + 1);
          fVar24 = (float)uVar3 * fRam200d5c98;
          piVar16[1] = uVar12;
          if ((fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) || (uVar3 == 0))
          {
            if (uVar3 < 3) {
              uVar17 = 0;
            }
            else if ((uVar3 - 1 & uVar3) == 0) {
              uVar17 = 1;
            }
            else {
              uVar17 = 0;
            }
            uVar17 = (uVar17 ^ 1) + uVar3 * 2;
            fVar23 = (float)func_0x0c488238(fVar22 / fVar23);
            uVar3 = (uint)(0.0 < fVar23) * (int)fVar23;
            if (uVar3 < uVar17) {
              uVar3 = uVar17;
            }
            func_0x0c34ff16(0x200d5c88,uVar3);
            uVar3 = uRam200d5c8c;
            if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
              uVar12 = uRam200d5c8c - 1 & uVar12;
            }
            else {
              if (uVar12 < uRam200d5c8c) {
                *(uint *)(unaff_r7 + 0x14) = uVar12;
                goto code_r0x0c394306;
              }
              uVar12 = uVar12 - uRam200d5c8c * (uVar12 / uRam200d5c8c);
            }
            *(uint *)(unaff_r7 + 0x14) = uVar12;
          }
code_r0x0c394306:
          iVar15 = iRam200d5c88;
          piVar9 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
          if (piVar9 == (int *)0x0) {
            *piVar16 = (int)piRam200d5c90;
            piRam200d5c90 = piVar16;
            *(undefined4 *)(iVar15 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
            if (*piVar16 != 0) {
              uVar12 = *(uint *)(*piVar16 + 4);
              if ((uVar3 & uVar3 - 1) == 0) {
                uVar12 = uVar12 & uVar3 - 1;
              }
              else if (uVar3 <= uVar12) {
                uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
              }
              *(int **)(iRam200d5c88 + uVar12 * 4) = piVar16;
            }
          }
          else {
            *piVar16 = *piVar9;
            *piVar9 = (int)piVar16;
          }
          iRam200d5c94 = iRam200d5c94 + 1;
code_r0x0c394246:
          unaff_r4 = unaff_r4 + 0x10;
        } while( true );
      case (int *)0x6:
        goto code_r0x0c393728;
      case (int *)0xe:
        goto code_r0x0c393786;
      case (int *)0xf:
        goto code_r0x0c39375a;
      case (int *)0x12:
        goto code_r0x0c393790;
      case (int *)0x15:
        goto code_r0x0c393812;
      case (int *)0x16:
        goto code_r0x0c393842;
      case (int *)0x1a:
        iVar15 = unaff_r7 + 0x3f0;
        coprocessor_storelong(0xe,in_cr14,unaff_r7);
        goto code_r0x0c39386e;
      }
    }
  }
  else if (0x2010 < param_3) {
    FUN_0c313368();
  }
  if ((((*(ushort *)(unaff_r6 + 5) & 0xfc00) == 0xfc00) && (unaff_r9 == (int *)0x41)) &&
     (*(char *)((int)unaff_r5 + 0x149) == '\0')) {
    *(undefined1 *)((int)unaff_r5 + 0x149) = 1;
  }
  if ((int)((uint)*(byte *)((int)unaff_r6 + 0x17) << 0x1d) < 0) {
    func_0x0c070790();
  }
  else {
    FUN_0c30fba8();
  }
  FUN_0c312884();
  if (unaff_r6[3] != 0) {
    if (unaff_r6[2] != 0) {
      for (iVar15 = unaff_r5[0x12]; iVar15 != 0; iVar15 = *(int *)(iVar15 + -8)) {
        if (unaff_r6[2] == *(int *)(iVar15 + 8)) {
          *(int *)(iVar15 + 0xc) = unaff_r6[3];
          goto LAB_0c313570;
        }
      }
    }
    uVar2 = FUN_0c30f2d0();
    (*(code *)unaff_r6[3])(0,unaff_r6[2],uVar2,*(undefined2 *)(unaff_r7 + 6));
  }
LAB_0c313570:
  func_0x0c070790(unaff_r6[1]);
  func_0x0c070790(unaff_r6 + -2);
  return;
}


