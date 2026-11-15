//  @ 0xc3134ac  (thumb)

/* WARNING: Instruction at (ram,0x0c39386a) overlaps instruction at (ram,0x0c393868)
    */

void FUN_0c3134ac(int *param_1,int *param_2,int *param_3,undefined2 param_4,ushort param_5,
                 ushort param_6)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  ushort *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int *unaff_r9;
  int *piVar20;
  byte *unaff_r10;
  byte *pbVar21;
  int *unaff_r11;
  uint uVar22;
  bool bVar23;
  undefined4 in_fpscr;
  byte bVar24;
  undefined4 in_cr14;
  float fVar25;
  float extraout_s0;
  float fVar26;
  float extraout_s14;
  float extraout_s14_00;
  int *extraout_s15;
  int *extraout_s15_00;
  float fVar27;
  undefined1 in_stack_00000014;
  undefined1 in_stack_00000024;
  undefined1 in_stack_00000034;
  undefined1 in_stack_00000044;
  undefined1 in_stack_00000054;
  undefined1 in_stack_00000064;
  undefined1 auStack_30 [6];
  undefined2 auStack_2a [3];
  
  bVar24 = (byte)((uint)in_fpscr >> 0x18);
  puVar18 = auStack_30;
  piVar11 = (int *)param_1[0x18];
  bVar23 = piVar11 == param_2;
  if (bVar23) {
    piVar11 = (int *)param_2[-2];
  }
  if (bVar23) {
    param_1[0x18] = (int)piVar11;
  }
  piVar20 = (int *)(uint)param_6;
  auStack_2a[0] = param_4;
  fVar25 = (float)func_0x0c46a6f2();
  piVar2 = (int *)*param_2;
  fVar26 = extraout_s14;
  piVar11 = extraout_s15;
  if (piVar2 != (int *)0x0) {
    FUN_0c30ebf8();
    piVar2 = (int *)func_0x0c070790();
    fVar25 = extraout_s0;
    fVar26 = extraout_s14_00;
    piVar11 = extraout_s15_00;
  }
  if (param_5 == 0xb) {
    if (param_3 != (int *)0x0) {
LAB_0c31358a:
      uVar5 = (uint)*(ushort *)(param_2 + 5);
      puVar16 = (ushort *)param_2[1];
      if (uVar5 == 0x200b) {
        param_5 = *(byte *)((int)puVar16 + 7) & 1;
        if ((*(byte *)((int)puVar16 + 7) & 1) == 0) {
          uVar5 = param_1[0x23] & 0xfffeffff;
LAB_0c31373a:
          param_1[0x23] = uVar5;
          goto LAB_0c313504;
        }
        uVar5 = param_1[0x23] | 0x10000;
LAB_0c3136e0:
        param_1[0x23] = uVar5;
      }
      else if (uVar5 < 0x200c) {
        if (uVar5 == 0xc7a) {
          if ((char)*puVar16 == '\x01') {
            uVar5 = param_1[0x23] | 0x4000;
          }
          else {
            uVar5 = param_1[0x23] & 0xffffbfff;
          }
          goto LAB_0c3136e0;
        }
        if (uVar5 < 0xc7b) {
          if (uVar5 == 0xc18) {
            uVar5 = (uint)*puVar16;
LAB_0c3136ca:
            param_1[0x24] = uVar5;
          }
          else if (uVar5 < 0xc19) {
            if (uVar5 == 0xc05) {
              if (*(char *)((int)puVar16 + 1) != '\0') {
                if ((char)*puVar16 != '\x01') goto LAB_0c3135c4;
                if ((char)puVar16[1] != '\0') {
                  uVar5 = param_1[0x23] | 8;
                  goto LAB_0c3136e0;
                }
              }
              uVar5 = param_1[0x23] & 0xfffffff7;
              goto LAB_0c3136e0;
            }
            if (uVar5 == 0xc16) {
              param_1[0x25] = (uint)*puVar16;
            }
          }
          else if (uVar5 == 0xc56) {
            if ((char)*puVar16 == '\x01') {
              uVar5 = param_1[0x23] | 0x2000;
            }
            else {
              uVar5 = param_1[0x23] & 0xffffdfff;
            }
            goto LAB_0c3136e0;
          }
        }
        else if (uVar5 == 0x1802) {
          if ((char)*puVar16 != '\0') {
            uVar5 = param_1[0x23] | 4;
            goto LAB_0c3136e0;
          }
        }
        else if (uVar5 < 0x1803) {
          if (uVar5 == 0xc7f) {
            uVar5 = param_1[0x24] + (uint)*puVar16;
            goto LAB_0c3136ca;
          }
          if (uVar5 == 0xc81) {
            param_1[0x26] = (uint)*puVar16;
          }
        }
        else if (uVar5 == 0x2006) {
          if ((char)puVar16[7] == '\0') {
            uVar5 = param_1[0x23] & 0xfffbffff;
            param_5 = 0;
            goto LAB_0c31373a;
          }
          uVar5 = param_1[0x23] | 0x40000;
          goto LAB_0c3136e0;
        }
      }
      else if (uVar5 < 0x2013) {
        if (0x2010 < uVar5) {
          FUN_0c313368(param_1,uVar5,puVar16,0);
        }
      }
      else {
        piVar13 = (int *)(uVar5 - 0x2027);
        if (((uint)piVar13 & 0xffff) < 0x1b) {
          bVar23 = piVar13 == (int *)0x1a;
          piVar7 = (int *)&UNK_0c313654;
          puVar19 = puVar18;
          switch(piVar13) {
          case (int *)0x0:
          case (int *)0x1:
            do {
              fVar25 = (float)piVar13;
              fVar27 = (float)piVar11 * fVar26;
              piVar20[1] = (int)param_2;
              if ((fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) ||
                 (param_1 == (int *)0x0)) {
                if (param_1 < (int *)0x3) {
                  uVar5 = 0;
                }
                else if (((int)param_1 - 1U & (uint)param_1) == 0) {
                  uVar5 = 1;
                }
                else {
                  uVar5 = 0;
                }
                uVar9 = (uVar5 ^ 1) + (int)param_1 * 2;
                fVar25 = (float)func_0x0c488238(fVar25 / fVar26);
                uVar5 = (uint)(0.0 < fVar25) * (int)fVar25;
                if (uVar5 < uVar9) {
                  uVar5 = uVar9;
                }
                func_0x0c34ff16(param_3,uVar5);
                param_1 = (int *)param_3[1];
                if (((uint)param_1 & (int)param_1 - 1U) == 0) {
                  unaff_r9 = (int *)((int)param_1 - 1U & (uint)param_2);
                }
                else {
                  unaff_r9 = param_2;
                  if (param_1 <= param_2) {
                    unaff_r9 = (int *)((int)param_2 - (int)param_1 * ((uint)param_2 / (uint)param_1)
                                      );
                  }
                }
              }
              iVar12 = *param_3;
              piVar13 = *(int **)(iVar12 + (int)unaff_r9 * 4);
              if (piVar13 == (int *)0x0) {
                *piVar20 = param_3[2];
                param_3[2] = (int)piVar20;
                *(undefined4 *)(iVar12 + (int)unaff_r9 * 4) = 0x200d5dd0;
                if (*piVar20 != 0) {
                  piVar11 = *(int **)(*piVar20 + 4);
                  if (((uint)param_1 & (int)param_1 - 1U) == 0) {
                    piVar11 = (int *)((uint)piVar11 & (int)param_1 - 1U);
                  }
                  else if (param_1 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 - (int)param_1 * ((uint)piVar11 / (uint)param_1))
                    ;
                  }
                  *(int **)(*param_3 + (int)piVar11 * 4) = piVar20;
                }
              }
              else {
                *piVar20 = *piVar13;
code_r0x0c393728:
                *piVar13 = (int)piVar20;
              }
              param_3[3] = param_3[3] + 1;
code_r0x0c393520:
              puVar17 = puVar16;
              puVar16 = puVar17 + 8;
              if (puVar16 == (ushort *)&stack0x00000028) {
                func_0x0c0761d8(&stack0x00000018);
                func_0x0c0761d8(&stack0x00000008);
                func_0x0c0761d8(&stack0xfffffff8);
                func_0x0c0781a8(&stack0xfffffff8,0x2c743dcb,10);
                func_0x0c0781a8(&stack0x00000008,0x2c743e1c,8);
                in_stack_00000014 = 3;
                func_0x0c0781a8(&stack0x00000018,0x2c6985cd,6);
                in_stack_00000024 = 2;
                func_0x0c0781a8(puVar16,0x2c743e25,8);
                in_stack_00000034 = 5;
                func_0x0c0781a8(&stack0x00000038,0x2c68be66,7);
                in_stack_00000044 = 4;
                func_0x0c0781a8(&stack0x00000048,0x2c743e2e,0xd);
                in_stack_00000054 = 6;
                func_0x0c0781a8(&stack0x00000058,0x2c743e3c,0xc);
                param_1 = (int *)0x200d5bfc;
                in_stack_00000064 = 7;
                bVar23 = uRam200d5c00 == 0;
                goto code_r0x0c3935c4;
              }
              param_2 = (int *)func_0x0c434d3e(puVar16);
              param_1 = (int *)param_3[1];
              if (param_1 != (int *)0x0) {
                uVar5 = (int)param_1 - 1;
                if (((uint)param_1 & uVar5) == 0) {
                  unaff_r9 = (int *)((uint)param_2 & uVar5);
                }
                else {
                  unaff_r9 = param_2;
                  if (param_1 <= param_2) {
                    unaff_r9 = (int *)((int)param_2 - (int)param_1 * ((uint)param_2 / (uint)param_1)
                                      );
                  }
                }
                piVar11 = *(int **)(*param_3 + (int)unaff_r9 * 4);
                if (piVar11 != (int *)0x0) {
                  piVar11 = (int *)*piVar11;
                  do {
                    if (piVar11 == (int *)0x0) break;
                    piVar20 = (int *)piVar11[1];
                    if (param_2 != piVar20) {
                      if (((uint)param_1 & uVar5) == 0) {
                        piVar20 = (int *)((uint)piVar20 & uVar5);
                      }
                      else if (param_1 <= piVar20) {
                        piVar20 = (int *)((int)piVar20 -
                                         (int)param_1 * ((uint)piVar20 / (uint)param_1));
                      }
                      if (unaff_r9 != piVar20) break;
                    }
                    bVar24 = *(byte *)(piVar11 + 2);
                    if ((bVar24 & 1) == 0) {
                      uVar9 = (uint)(bVar24 >> 1);
                    }
                    else {
                      uVar9 = piVar11[3];
                    }
                    bVar1 = (byte)*puVar16;
                    if ((bVar1 & 1) == 0) {
                      uVar14 = (uint)(bVar1 >> 1);
                    }
                    else {
                      uVar14 = *(uint *)(puVar17 + 10);
                    }
                    if (uVar9 == uVar14) {
                      if ((bVar24 & 1) == 0) {
                        pcVar4 = (char *)((int)piVar11 + 9);
                      }
                      else {
                        pcVar4 = (char *)piVar11[4];
                      }
                      pcVar6 = (char *)((int)puVar17 + 0x11);
                      if ((bVar1 & 1) != 0) {
                        pcVar6 = *(char **)(puVar17 + 0xc);
                      }
                      if ((bVar24 & 1) == 0) {
                        pcVar6 = pcVar6 + -1;
                        pcVar10 = pcVar4 + uVar9;
                        while( true ) {
                          if (pcVar4 == pcVar10) goto code_r0x0c393520;
                          pcVar6 = pcVar6 + 1;
                          if (*pcVar4 != *pcVar6) break;
                          pcVar4 = pcVar4 + 1;
                        }
                      }
                      else {
                        iVar12 = func_0x0c06ee02();
                        if (iVar12 == 0) goto code_r0x0c393520;
                      }
                    }
                    piVar11 = (int *)*piVar11;
                  } while( true );
                }
              }
              piVar20 = (int *)func_0x0c4916d8(0x18);
              if (piVar20 + 2 != (int *)0x0) {
                func_0x0c47256a(piVar20 + 2,puVar16);
              }
              *piVar20 = 0;
              fVar26 = (float)param_3[4];
              piVar13 = (int *)(param_3[3] + 1);
              piVar11 = param_1;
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
            if (bVar23) {
              puVar16 = (ushort *)&stack0xfffffff8;
            }
            else {
              param_3 = (int *)func_0x0c34d40c(param_1);
              puVar16 = (ushort *)&stack0xfffffff8;
              while (param_3 != (int *)0x0) {
                iVar12 = *(int *)(puVar18 + 0x24);
                *(int *)(puVar18 + 0x24) = iVar12 + -1;
                if (iVar12 + -1 == 0) {
                  puVar16 = (ushort *)(puVar18 + 0x98);
                  break;
                }
                unaff_r10 = (byte *)(param_3 + 2);
                func_0x0c477d7a(unaff_r10,puVar16);
                *(char *)(param_3 + 5) = (char)puVar16[6];
                *(int *)(puVar18 + 0x20) = *param_3;
                piVar2 = (int *)func_0x0c434d3e(unaff_r10);
                param_3[1] = (int)piVar2;
                param_2 = (int *)param_1[1];
                if (param_2 != (int *)0x0) {
                  piVar13 = (int *)((int)param_2 + -1);
                  piVar20 = piVar2;
code_r0x0c39375a:
                  *(uint *)(puVar18 + 0x10) = (uint)param_2 & (uint)piVar13;
                  if (((uint)param_2 & (uint)piVar13) == 0) {
                    piVar20 = (int *)((uint)piVar2 & (uint)piVar13);
                  }
                  else if (param_2 <= piVar2) {
                    piVar20 = (int *)((int)piVar2 - (int)param_2 * ((uint)piVar2 / (uint)param_2));
                  }
                  puVar8 = *(undefined4 **)(*param_1 + (int)piVar20 * 4);
                  if (puVar8 != (undefined4 *)0x0) {
                    unaff_r11 = (int *)*puVar8;
                    *(byte **)(puVar18 + 0xc) = unaff_r10 + 1;
                    while (unaff_r11 != (int *)0x0) {
                      uVar5 = *(uint *)(puVar18 + 0x10);
                      piVar7 = (int *)unaff_r11[1];
code_r0x0c393786:
                      if (uVar5 == 0) {
                        piVar7 = (int *)((uint)piVar7 & (uint)piVar13);
                      }
                      else if (param_2 <= piVar7) {
                        piVar7 = (int *)((int)piVar7 - (int)param_2 * ((uint)piVar7 / (uint)param_2)
                                        );
                      }
                      puVar19 = puVar18;
                      if (piVar20 != piVar7) break;
code_r0x0c393790:
                      bVar24 = *(byte *)(unaff_r11 + 2);
                      if ((bVar24 & 1) == 0) {
                        uVar5 = (uint)(bVar24 >> 1);
                      }
                      else {
                        uVar5 = unaff_r11[3];
                      }
                      bVar1 = *unaff_r10;
                      if ((bVar1 & 1) == 0) {
                        uVar9 = (uint)(bVar1 >> 1);
                      }
                      else {
                        uVar9 = *(uint *)(unaff_r10 + 4);
                      }
                      if (uVar9 == uVar5) {
                        if ((bVar24 & 1) == 0) {
                          pcVar4 = (char *)((int)unaff_r11 + 9);
                        }
                        else {
                          pcVar4 = (char *)unaff_r11[4];
                        }
                        if ((bVar1 & 1) == 0) {
                          iVar12 = *(int *)(puVar19 + 0xc);
                        }
                        else {
                          iVar12 = *(int *)(unaff_r10 + 8);
                        }
                        if ((bVar24 & 1) == 0) {
                          pcVar6 = (char *)(iVar12 + -1);
                          pcVar10 = pcVar4 + uVar5;
                          while( true ) {
                            if (pcVar4 == pcVar10) goto code_r0x0c393806;
                            pcVar6 = pcVar6 + 1;
                            if (*pcVar4 != *pcVar6) break;
                            pcVar4 = pcVar4 + 1;
                          }
                        }
                        else {
                          *(int **)(puVar19 + 8) = piVar13;
                          iVar12 = func_0x0c06ee02();
                          piVar13 = *(int **)(puVar19 + 8);
                          if (iVar12 == 0) goto code_r0x0c393806;
                        }
                      }
                      unaff_r11 = (int *)*unaff_r11;
                      puVar18 = puVar19;
code_r0x0c393812:
                    }
                  }
                }
                fVar26 = (float)param_1[4];
                fVar25 = (float)(param_1[3] + 1);
                fVar27 = (float)param_2 * fVar26;
                bVar24 = (byte)(((uint)(fVar25 < fVar27) << 0x1f) >> 0x18) |
                         (byte)(((uint)(fVar25 == fVar27) << 0x1e) >> 0x18) |
                         (byte)(((uint)(NAN(fVar25) || NAN(fVar27)) << 0x1c) >> 0x18);
                puVar19 = puVar18;
code_r0x0c393842:
                if ((!(bool)(bVar24 >> 6 & 1) && bVar24 >> 7 == (bVar24 >> 4 & 1)) ||
                   (param_2 == (int *)0x0)) {
                  if (param_2 < (int *)0x3) {
                    uVar5 = 0;
                  }
                  else if (((int)param_2 - 1U & (uint)param_2) == 0) {
                    uVar5 = 1;
                  }
                  else {
                    uVar5 = 0;
                  }
                  param_2 = (int *)((uVar5 ^ 1) + (int)param_2 * 2);
                  fVar25 = (float)func_0x0c488238(fVar25 / fVar26);
                  piVar11 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
code_r0x0c39386e:
                  if (piVar11 < param_2) {
                    piVar11 = param_2;
                  }
                  func_0x0c34ff16(param_1,piVar11);
                }
                uVar14 = param_1[1];
                uVar9 = param_3[1];
                uVar5 = uVar14 - 1;
                if ((uVar14 & uVar5) == 0) {
                  uVar9 = uVar9 & uVar5;
                }
                else if (uVar14 <= uVar9) {
                  uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
                }
                piVar11 = *(int **)(*param_1 + uVar9 * 4);
                if (piVar11 == (int *)0x0) {
                  *param_3 = param_1[2];
                  param_1[2] = (int)param_3;
                  *(undefined4 *)(*param_1 + uVar9 * 4) = 0x200d5c04;
                  if (*param_3 != 0) {
                    uVar9 = *(uint *)(*param_3 + 4);
                    if ((uVar14 & uVar5) == 0) {
                      uVar9 = uVar9 & uVar5;
                    }
                    else if (uVar14 <= uVar9) {
                      uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
                    }
                    *(int **)(*param_1 + uVar9 * 4) = param_3;
                  }
                }
                else {
                  *param_3 = *piVar11;
                  *piVar11 = (int)param_3;
                }
                param_1[3] = param_1[3] + 1;
code_r0x0c393806:
                puVar16 = puVar16 + 8;
                puVar18 = puVar19;
                param_3 = *(int **)(puVar19 + 0x20);
              }
              func_0x0c425a34(param_3);
            }
            for (; puVar16 != (ushort *)(puVar18 + 0x98); puVar16 = puVar16 + 8) {
              uVar9 = func_0x0c434d3e(puVar16);
              uVar5 = uRam200d5c00;
              if (uRam200d5c00 != 0) {
                uVar14 = uRam200d5c00 - 1;
                *(uint *)(puVar18 + 0x24) = uRam200d5c00 & uVar14;
                if ((uRam200d5c00 & uVar14) == 0) {
                  uVar15 = uVar9 & uVar14;
code_r0x0c393914:
                  *(uint *)(puVar18 + 0x1c) = uVar15;
                }
                else {
                  if (uRam200d5c00 <= uVar9) {
                    uVar15 = uVar9 - uRam200d5c00 * (uVar9 / uRam200d5c00);
                    goto code_r0x0c393914;
                  }
                  *(uint *)(puVar18 + 0x1c) = uVar9;
                }
                piVar11 = *(int **)(iRam200d5bfc + *(int *)(puVar18 + 0x1c) * 4);
                if (piVar11 != (int *)0x0) {
                  for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11)
                  {
                    uVar15 = piVar11[1];
                    if (uVar9 != uVar15) {
                      if (*(int *)(puVar18 + 0x24) == 0) {
                        uVar15 = uVar15 & uVar14;
                      }
                      else if (uVar5 <= uVar15) {
                        uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
                      }
                      if (*(uint *)(puVar18 + 0x1c) != uVar15) break;
                    }
                    bVar24 = *(byte *)(piVar11 + 2);
                    if ((bVar24 & 1) == 0) {
                      uVar15 = (uint)(bVar24 >> 1);
                    }
                    else {
                      uVar15 = piVar11[3];
                    }
                    bVar1 = (byte)*puVar16;
                    if ((bVar1 & 1) == 0) {
                      uVar22 = (uint)(bVar1 >> 1);
                    }
                    else {
                      uVar22 = *(uint *)(puVar16 + 2);
                    }
                    if (uVar15 == uVar22) {
                      if ((bVar24 & 1) == 0) {
                        pcVar4 = (char *)((int)piVar11 + 9);
                      }
                      else {
                        pcVar4 = (char *)piVar11[4];
                      }
                      pcVar6 = (char *)((int)puVar16 + 1);
                      if ((bVar1 & 1) != 0) {
                        pcVar6 = *(char **)(puVar16 + 4);
                      }
                      if ((bVar24 & 1) == 0) {
                        pcVar6 = pcVar6 + -1;
                        pcVar10 = pcVar4 + uVar15;
                        while( true ) {
                          if (pcVar4 == pcVar10) goto code_r0x0c3939c0;
                          pcVar6 = pcVar6 + 1;
                          if (*pcVar4 != *pcVar6) break;
                          pcVar4 = pcVar4 + 1;
                        }
                      }
                      else {
                        iVar12 = func_0x0c06ee02();
                        if (iVar12 == 0) goto code_r0x0c3939c0;
                      }
                    }
                  }
                }
              }
              piVar11 = (int *)func_0x0c4916d8(0x18);
              if (piVar11 + 2 != (int *)0x0) {
                func_0x0c47256a(piVar11 + 2,puVar16);
              }
              *piVar11 = 0;
              fVar25 = fRam200d5c0c;
              fVar26 = (float)(iRam200d5c08 + 1);
              fVar27 = (float)uVar5 * fRam200d5c0c;
              piVar11[1] = uVar9;
              if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) ||
                 (uVar5 == 0)) {
                if (uVar5 < 3) {
                  uVar14 = 0;
                }
                else if ((uVar5 - 1 & uVar5) == 0) {
                  uVar14 = 1;
                }
                else {
                  uVar14 = 0;
                }
                uVar14 = (uVar14 ^ 1) + uVar5 * 2;
                fVar25 = (float)func_0x0c488238(fVar26 / fVar25);
                uVar5 = (uint)(0.0 < fVar25) * (int)fVar25;
                if (uVar5 < uVar14) {
                  uVar5 = uVar14;
                }
                func_0x0c34ff16(0x200d5bfc,uVar5);
                uVar5 = uRam200d5c00;
                if ((uRam200d5c00 & uRam200d5c00 - 1) == 0) {
                  uVar9 = uRam200d5c00 - 1 & uVar9;
                }
                else {
                  if (uVar9 < uRam200d5c00) {
                    *(uint *)(puVar18 + 0x1c) = uVar9;
                    goto code_r0x0c393b0e;
                  }
                  uVar9 = uVar9 - uRam200d5c00 * (uVar9 / uRam200d5c00);
                }
                *(uint *)(puVar18 + 0x1c) = uVar9;
              }
code_r0x0c393b0e:
              iVar12 = iRam200d5bfc;
              piVar20 = *(int **)(iRam200d5bfc + *(int *)(puVar18 + 0x1c) * 4);
              if (piVar20 == (int *)0x0) {
                *piVar11 = (int)piRam200d5c04;
                piRam200d5c04 = piVar11;
                *(undefined4 *)(iVar12 + *(int *)(puVar18 + 0x1c) * 4) = 0x200d5c04;
                if (*piVar11 != 0) {
                  uVar9 = *(uint *)(*piVar11 + 4);
                  if ((uVar5 & uVar5 - 1) == 0) {
                    uVar9 = uVar9 & uVar5 - 1;
                  }
                  else if (uVar5 <= uVar9) {
                    uVar9 = uVar9 - uVar5 * (uVar9 / uVar5);
                  }
                  *(int **)(iRam200d5bfc + uVar9 * 4) = piVar11;
                }
              }
              else {
                *piVar11 = *piVar20;
                *piVar20 = (int)piVar11;
              }
              iRam200d5c08 = iRam200d5c08 + 1;
code_r0x0c3939c0:
            }
            do {
              puVar17 = puVar16;
              puVar16 = puVar17 + -8;
              func_0x0c0761d8(puVar16);
            } while (puVar16 != (ushort *)(puVar18 + 0x28));
            func_0x0c0781a8(puVar16,0x2c743dcb,10);
            *(char *)(puVar17 + -2) = '\0';
            func_0x0c0781a8(puVar18 + 0x38,0x2c743e1c,8);
            *(char *)(puVar17 + 6) = '\x02';
            func_0x0c0781a8(puVar18 + 0x48,0x2c6985cd,6);
            *(char *)(puVar17 + 0xe) = '\x01';
            func_0x0c0781a8(puVar18 + 0x58,0x2c743e2e,0xd);
            *(char *)(puVar17 + 0x16) = '\x03';
            func_0x0c0781a8(puVar18 + 0x68,0x2c743e3c,0xc);
            *(char *)(puVar17 + 0x1e) = '\x04';
            func_0x0c0781a8(puVar18 + 0x78,0x2c743e49,0xc);
            *(char *)(puVar17 + 0x26) = '\x05';
            if (uRam200d5c78 != 0) {
              piVar11 = (int *)func_0x0c34d40c(0x200d5c74);
              *(undefined4 *)(puVar18 + 0x24) = 7;
              while (piVar11 != (int *)0x0) {
                iVar12 = *(int *)(puVar18 + 0x24);
                *(int *)(puVar18 + 0x24) = iVar12 + -1;
                if (iVar12 + -1 == 0) {
                  puVar16 = (ushort *)(puVar18 + 0x88);
                  break;
                }
                pbVar21 = (byte *)(piVar11 + 2);
                func_0x0c477d7a(pbVar21,puVar16);
                *(char *)(piVar11 + 5) = (char)puVar16[6];
                *(int *)(puVar18 + 0x20) = *piVar11;
                uVar9 = func_0x0c434d3e(pbVar21);
                piVar11[1] = uVar9;
                uVar5 = uRam200d5c78;
                if (uRam200d5c78 != 0) {
                  uVar14 = uRam200d5c78 - 1;
                  *(uint *)(puVar18 + 0x1c) = uRam200d5c78 & uVar14;
                  if ((uRam200d5c78 & uVar14) == 0) {
                    uVar9 = uVar9 & uVar14;
                  }
                  else if (uRam200d5c78 <= uVar9) {
                    uVar9 = uVar9 - uRam200d5c78 * (uVar9 / uRam200d5c78);
                  }
                  piVar20 = *(int **)(iRam200d5c74 + uVar9 * 4);
                  if (piVar20 != (int *)0x0) {
                    piVar20 = (int *)*piVar20;
                    *(int *)(puVar18 + 0x10) = (int)piVar11 + 9;
                    for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                      uVar15 = piVar20[1];
                      if (*(int *)(puVar18 + 0x1c) == 0) {
                        uVar15 = uVar15 & uVar14;
                      }
                      else if (uVar5 <= uVar15) {
                        uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
                      }
                      if (uVar9 != uVar15) break;
                      bVar24 = *(byte *)(piVar20 + 2);
                      if ((bVar24 & 1) == 0) {
                        uVar15 = (uint)(bVar24 >> 1);
                      }
                      else {
                        uVar15 = piVar20[3];
                      }
                      bVar1 = *pbVar21;
                      if ((bVar1 & 1) == 0) {
                        uVar22 = (uint)(bVar1 >> 1);
                      }
                      else {
                        uVar22 = piVar11[3];
                      }
                      if (uVar22 == uVar15) {
                        if ((bVar24 & 1) == 0) {
                          pcVar4 = (char *)((int)piVar20 + 9);
                        }
                        else {
                          pcVar4 = (char *)piVar20[4];
                        }
                        if ((bVar1 & 1) == 0) {
                          iVar12 = *(int *)(puVar18 + 0x10);
                        }
                        else {
                          iVar12 = piVar11[4];
                        }
                        if ((bVar24 & 1) == 0) {
                          pcVar6 = (char *)(iVar12 + -1);
                          pcVar10 = pcVar4 + uVar15;
                          while( true ) {
                            if (pcVar4 == pcVar10) goto code_r0x0c393c80;
                            pcVar6 = pcVar6 + 1;
                            if (*pcVar4 != *pcVar6) break;
                            pcVar4 = pcVar4 + 1;
                          }
                        }
                        else {
                          *(uint *)(puVar18 + 0xc) = uVar14;
                          iVar12 = func_0x0c06ee02();
                          uVar14 = *(uint *)(puVar18 + 0xc);
                          if (iVar12 == 0) goto code_r0x0c393c80;
                        }
                      }
                    }
                  }
                }
                fVar25 = (float)(iRam200d5c80 + 1);
                fVar26 = (float)uVar5 * fRam200d5c84;
                if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) ||
                   (uVar5 == 0)) {
                  if (uVar5 < 3) {
                    uVar9 = 0;
                  }
                  else if ((uVar5 - 1 & uVar5) == 0) {
                    uVar9 = 1;
                  }
                  else {
                    uVar9 = 0;
                  }
                  uVar9 = (uVar9 ^ 1) + uVar5 * 2;
                  fVar25 = (float)func_0x0c488238(fVar25 / fRam200d5c84);
                  uVar5 = (uint)(0.0 < fVar25) * (int)fVar25;
                  if (uVar5 < uVar9) {
                    uVar5 = uVar9;
                  }
                  func_0x0c34ff16(0x200d5c74,uVar5);
                }
                uVar5 = uRam200d5c78;
                uVar14 = piVar11[1];
                uVar9 = uRam200d5c78 - 1;
                uVar15 = uRam200d5c78 & uVar9;
                if (uVar15 == 0) {
                  uVar14 = uVar14 & uVar9;
                }
                else if (uRam200d5c78 <= uVar14) {
                  uVar14 = uVar14 - uRam200d5c78 * (uVar14 / uRam200d5c78);
                }
                piVar20 = *(int **)(iRam200d5c74 + uVar14 * 4);
                if (piVar20 == (int *)0x0) {
                  *piVar11 = (int)piRam200d5c7c;
                  piRam200d5c7c = piVar11;
                  *(undefined4 *)(iRam200d5c74 + uVar14 * 4) = 0x200d5c7c;
                  if (*piVar11 != 0) {
                    uVar14 = *(uint *)(*piVar11 + 4);
                    if (uVar15 == 0) {
                      uVar14 = uVar14 & uVar9;
                    }
                    else if (uVar5 <= uVar14) {
                      uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
                    }
                    *(int **)(iRam200d5c74 + uVar14 * 4) = piVar11;
                  }
                }
                else {
                  *piVar11 = *piVar20;
                  *piVar20 = (int)piVar11;
                }
                iRam200d5c80 = iRam200d5c80 + 1;
code_r0x0c393c80:
                puVar16 = puVar16 + 8;
                piVar11 = *(int **)(puVar18 + 0x20);
              }
              func_0x0c425a34(piVar11);
            }
            for (; puVar16 != (ushort *)(puVar18 + 0x88); puVar16 = puVar16 + 8) {
              uVar9 = func_0x0c434d3e(puVar16);
              uVar5 = uRam200d5c78;
              if (uRam200d5c78 != 0) {
                uVar14 = uRam200d5c78 - 1;
                *(uint *)(puVar18 + 0x24) = uRam200d5c78 & uVar14;
                if ((uRam200d5c78 & uVar14) == 0) {
                  uVar15 = uVar9 & uVar14;
code_r0x0c393d8e:
                  *(uint *)(puVar18 + 0x18) = uVar15;
                }
                else {
                  if (uRam200d5c78 <= uVar9) {
                    uVar15 = uVar9 - uRam200d5c78 * (uVar9 / uRam200d5c78);
                    goto code_r0x0c393d8e;
                  }
                  *(uint *)(puVar18 + 0x18) = uVar9;
                }
                piVar11 = *(int **)(iRam200d5c74 + *(int *)(puVar18 + 0x18) * 4);
                if (piVar11 != (int *)0x0) {
                  for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11)
                  {
                    uVar15 = piVar11[1];
                    if (uVar9 != uVar15) {
                      if (*(int *)(puVar18 + 0x24) == 0) {
                        uVar15 = uVar15 & uVar14;
                      }
                      else if (uVar5 <= uVar15) {
                        uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
                      }
                      if (*(uint *)(puVar18 + 0x18) != uVar15) break;
                    }
                    bVar24 = *(byte *)(piVar11 + 2);
                    if ((bVar24 & 1) == 0) {
                      uVar15 = (uint)(bVar24 >> 1);
                    }
                    else {
                      uVar15 = piVar11[3];
                    }
                    bVar1 = (byte)*puVar16;
                    if ((bVar1 & 1) == 0) {
                      uVar22 = (uint)(bVar1 >> 1);
                    }
                    else {
                      uVar22 = *(uint *)(puVar16 + 2);
                    }
                    if (uVar15 == uVar22) {
                      if ((bVar24 & 1) == 0) {
                        pcVar4 = (char *)((int)piVar11 + 9);
                      }
                      else {
                        pcVar4 = (char *)piVar11[4];
                      }
                      pcVar6 = (char *)((int)puVar16 + 1);
                      if ((bVar1 & 1) != 0) {
                        pcVar6 = *(char **)(puVar16 + 4);
                      }
                      if ((bVar24 & 1) == 0) {
                        pcVar6 = pcVar6 + -1;
                        pcVar10 = pcVar4 + uVar15;
                        while( true ) {
                          if (pcVar4 == pcVar10) goto code_r0x0c393e34;
                          pcVar6 = pcVar6 + 1;
                          if (*pcVar4 != *pcVar6) break;
                          pcVar4 = pcVar4 + 1;
                        }
                      }
                      else {
                        iVar12 = func_0x0c06ee02();
                        if (iVar12 == 0) goto code_r0x0c393e34;
                      }
                    }
                  }
                }
              }
              piVar11 = (int *)func_0x0c4916d8(0x18);
              if (piVar11 + 2 != (int *)0x0) {
                func_0x0c47256a(piVar11 + 2,puVar16);
              }
              *piVar11 = 0;
              fVar25 = fRam200d5c84;
              fVar26 = (float)(iRam200d5c80 + 1);
              fVar27 = (float)uVar5 * fRam200d5c84;
              piVar11[1] = uVar9;
              if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) ||
                 (uVar5 == 0)) {
                if (uVar5 < 3) {
                  uVar14 = 0;
                }
                else if ((uVar5 - 1 & uVar5) == 0) {
                  uVar14 = 1;
                }
                else {
                  uVar14 = 0;
                }
                uVar14 = (uVar14 ^ 1) + uVar5 * 2;
                fVar25 = (float)func_0x0c488238(fVar26 / fVar25);
                uVar5 = (uint)(0.0 < fVar25) * (int)fVar25;
                if (uVar5 < uVar14) {
                  uVar5 = uVar14;
                }
                func_0x0c34ff16(0x200d5c74,uVar5);
                uVar5 = uRam200d5c78;
                if ((uRam200d5c78 & uRam200d5c78 - 1) == 0) {
                  uVar9 = uRam200d5c78 - 1 & uVar9;
                }
                else {
                  if (uVar9 < uRam200d5c78) {
                    *(uint *)(puVar18 + 0x18) = uVar9;
                    goto code_r0x0c393f3a;
                  }
                  uVar9 = uVar9 - uRam200d5c78 * (uVar9 / uRam200d5c78);
                }
                *(uint *)(puVar18 + 0x18) = uVar9;
              }
code_r0x0c393f3a:
              iVar12 = iRam200d5c74;
              piVar20 = *(int **)(iRam200d5c74 + *(int *)(puVar18 + 0x18) * 4);
              if (piVar20 == (int *)0x0) {
                *piVar11 = (int)piRam200d5c7c;
                piRam200d5c7c = piVar11;
                *(undefined4 *)(iVar12 + *(int *)(puVar18 + 0x18) * 4) = 0x200d5c7c;
                if (*piVar11 != 0) {
                  uVar9 = *(uint *)(*piVar11 + 4);
                  if ((uVar5 & uVar5 - 1) == 0) {
                    uVar9 = uVar9 & uVar5 - 1;
                  }
                  else if (uVar5 <= uVar9) {
                    uVar9 = uVar9 - uVar5 * (uVar9 / uVar5);
                  }
                  *(int **)(iRam200d5c74 + uVar9 * 4) = piVar11;
                }
              }
              else {
                *piVar11 = *piVar20;
                *piVar20 = (int)piVar11;
              }
              iRam200d5c80 = iRam200d5c80 + 1;
code_r0x0c393e34:
            }
            do {
              puVar17 = puVar16;
              puVar16 = puVar17 + -8;
              func_0x0c0761d8(puVar16);
            } while (puVar16 != (ushort *)(puVar18 + 0x28));
            func_0x0c0781a8(puVar16,0x2c743dd6,8);
            *(char *)(puVar17 + -2) = '\x01';
            func_0x0c0781a8(puVar18 + 0x38,0x2c743e56,8);
            *(char *)(puVar17 + 6) = '\x02';
            if (uRam200d5c8c != 0) {
              piVar11 = (int *)func_0x0c34d40c(0x200d5c88);
              *(undefined4 *)(puVar18 + 0x24) = 3;
              while (piVar11 != (int *)0x0) {
                iVar12 = *(int *)(puVar18 + 0x24);
                *(int *)(puVar18 + 0x24) = iVar12 + -1;
                if (iVar12 + -1 == 0) {
                  puVar16 = (ushort *)(puVar18 + 0x48);
                  break;
                }
                pbVar21 = (byte *)(piVar11 + 2);
                func_0x0c477d7a(pbVar21,puVar16);
                *(char *)(piVar11 + 5) = (char)puVar16[6];
                *(int *)(puVar18 + 0x20) = *piVar11;
                uVar9 = func_0x0c434d3e(pbVar21);
                piVar11[1] = uVar9;
                uVar5 = uRam200d5c8c;
                if (uRam200d5c8c != 0) {
                  uVar14 = uRam200d5c8c - 1;
                  *(uint *)(puVar18 + 0x1c) = uRam200d5c8c & uVar14;
                  if ((uRam200d5c8c & uVar14) == 0) {
                    uVar9 = uVar9 & uVar14;
                  }
                  else if (uRam200d5c8c <= uVar9) {
                    uVar9 = uVar9 - uRam200d5c8c * (uVar9 / uRam200d5c8c);
                  }
                  piVar20 = *(int **)(iRam200d5c88 + uVar9 * 4);
                  if (piVar20 != (int *)0x0) {
                    piVar20 = (int *)*piVar20;
                    *(int *)(puVar18 + 0x18) = (int)piVar11 + 9;
                    for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                      uVar15 = piVar20[1];
                      if (*(int *)(puVar18 + 0x1c) == 0) {
                        uVar15 = uVar15 & uVar14;
                      }
                      else if (uVar5 <= uVar15) {
                        uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
                      }
                      if (uVar9 != uVar15) break;
                      bVar24 = *(byte *)(piVar20 + 2);
                      if ((bVar24 & 1) == 0) {
                        uVar15 = (uint)(bVar24 >> 1);
                      }
                      else {
                        uVar15 = piVar20[3];
                      }
                      bVar1 = *pbVar21;
                      if ((bVar1 & 1) == 0) {
                        uVar22 = (uint)(bVar1 >> 1);
                      }
                      else {
                        uVar22 = piVar11[3];
                      }
                      if (uVar22 == uVar15) {
                        if ((bVar24 & 1) == 0) {
                          pcVar4 = (char *)((int)piVar20 + 9);
                        }
                        else {
                          pcVar4 = (char *)piVar20[4];
                        }
                        if ((bVar1 & 1) == 0) {
                          iVar12 = *(int *)(puVar18 + 0x18);
                        }
                        else {
                          iVar12 = piVar11[4];
                        }
                        if ((bVar24 & 1) == 0) {
                          pcVar6 = (char *)(iVar12 + -1);
                          pcVar10 = pcVar4 + uVar15;
                          while( true ) {
                            if (pcVar4 == pcVar10) goto code_r0x0c394098;
                            pcVar6 = pcVar6 + 1;
                            if (*pcVar4 != *pcVar6) break;
                            pcVar4 = pcVar4 + 1;
                          }
                        }
                        else {
                          *(uint *)(puVar18 + 0x10) = uVar14;
                          iVar12 = func_0x0c06ee02();
                          uVar14 = *(uint *)(puVar18 + 0x10);
                          if (iVar12 == 0) goto code_r0x0c394098;
                        }
                      }
                    }
                  }
                }
                fVar25 = (float)(iRam200d5c94 + 1);
                fVar26 = (float)uVar5 * fRam200d5c98;
                if ((fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) ||
                   (uVar5 == 0)) {
                  if (uVar5 < 3) {
                    uVar9 = 0;
                  }
                  else if ((uVar5 - 1 & uVar5) == 0) {
                    uVar9 = 1;
                  }
                  else {
                    uVar9 = 0;
                  }
                  uVar9 = (uVar9 ^ 1) + uVar5 * 2;
                  fVar25 = (float)func_0x0c488238(fVar25 / fRam200d5c98);
                  uVar5 = (uint)(0.0 < fVar25) * (int)fVar25;
                  if (uVar5 < uVar9) {
                    uVar5 = uVar9;
                  }
                  func_0x0c34ff16(0x200d5c88,uVar5);
                }
                uVar5 = uRam200d5c8c;
                uVar14 = piVar11[1];
                uVar9 = uRam200d5c8c - 1;
                uVar15 = uRam200d5c8c & uVar9;
                if (uVar15 == 0) {
                  uVar14 = uVar14 & uVar9;
                }
                else if (uRam200d5c8c <= uVar14) {
                  uVar14 = uVar14 - uRam200d5c8c * (uVar14 / uRam200d5c8c);
                }
                piVar20 = *(int **)(iRam200d5c88 + uVar14 * 4);
                if (piVar20 == (int *)0x0) {
                  *piVar11 = (int)piRam200d5c90;
                  piRam200d5c90 = piVar11;
                  *(undefined4 *)(iRam200d5c88 + uVar14 * 4) = 0x200d5c90;
                  if (*piVar11 != 0) {
                    uVar14 = *(uint *)(*piVar11 + 4);
                    if (uVar15 == 0) {
                      uVar14 = uVar14 & uVar9;
                    }
                    else if (uVar5 <= uVar14) {
                      uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
                    }
                    *(int **)(iRam200d5c88 + uVar14 * 4) = piVar11;
                  }
                }
                else {
                  *piVar11 = *piVar20;
                  *piVar20 = (int)piVar11;
                }
                iRam200d5c94 = iRam200d5c94 + 1;
code_r0x0c394098:
                puVar16 = puVar16 + 8;
                piVar11 = *(int **)(puVar18 + 0x20);
              }
              func_0x0c425a34(piVar11);
            }
            do {
              if (puVar16 == (ushort *)(puVar18 + 0x48)) {
                func_0x0c0761d8(puVar18 + 0x38);
                func_0x0c0761d8(puVar18 + 0x28);
                return;
              }
              uVar9 = func_0x0c434d3e(puVar16);
              uVar5 = uRam200d5c8c;
              if (uRam200d5c8c != 0) {
                uVar14 = uRam200d5c8c - 1;
                *(uint *)(puVar18 + 0x24) = uRam200d5c8c & uVar14;
                if ((uRam200d5c8c & uVar14) == 0) {
                  uVar15 = uVar9 & uVar14;
code_r0x0c3941a4:
                  *(uint *)(puVar18 + 0x14) = uVar15;
                }
                else {
                  if (uRam200d5c8c <= uVar9) {
                    uVar15 = uVar9 - uRam200d5c8c * (uVar9 / uRam200d5c8c);
                    goto code_r0x0c3941a4;
                  }
                  *(uint *)(puVar18 + 0x14) = uVar9;
                }
                piVar11 = *(int **)(iRam200d5c88 + *(int *)(puVar18 + 0x14) * 4);
                if (piVar11 != (int *)0x0) {
                  for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11)
                  {
                    uVar15 = piVar11[1];
                    if (uVar9 != uVar15) {
                      if (*(int *)(puVar18 + 0x24) == 0) {
                        uVar15 = uVar15 & uVar14;
                      }
                      else if (uVar5 <= uVar15) {
                        uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
                      }
                      if (*(uint *)(puVar18 + 0x14) != uVar15) break;
                    }
                    bVar24 = *(byte *)(piVar11 + 2);
                    if ((bVar24 & 1) == 0) {
                      uVar15 = (uint)(bVar24 >> 1);
                    }
                    else {
                      uVar15 = piVar11[3];
                    }
                    bVar1 = (byte)*puVar16;
                    if ((bVar1 & 1) == 0) {
                      uVar22 = (uint)(bVar1 >> 1);
                    }
                    else {
                      uVar22 = *(uint *)(puVar16 + 2);
                    }
                    if (uVar15 == uVar22) {
                      if ((bVar24 & 1) == 0) {
                        pcVar4 = (char *)((int)piVar11 + 9);
                      }
                      else {
                        pcVar4 = (char *)piVar11[4];
                      }
                      pcVar6 = (char *)((int)puVar16 + 1);
                      if ((bVar1 & 1) != 0) {
                        pcVar6 = *(char **)(puVar16 + 4);
                      }
                      if ((bVar24 & 1) == 0) {
                        pcVar6 = pcVar6 + -1;
                        pcVar10 = pcVar4 + uVar15;
                        while( true ) {
                          if (pcVar4 == pcVar10) goto code_r0x0c394246;
                          pcVar6 = pcVar6 + 1;
                          if (*pcVar4 != *pcVar6) break;
                          pcVar4 = pcVar4 + 1;
                        }
                      }
                      else {
                        iVar12 = func_0x0c06ee02();
                        if (iVar12 == 0) goto code_r0x0c394246;
                      }
                    }
                  }
                }
              }
              piVar11 = (int *)func_0x0c4916d8(0x18);
              if (piVar11 + 2 != (int *)0x0) {
                func_0x0c47256a(piVar11 + 2,puVar16);
              }
              *piVar11 = 0;
              fVar25 = fRam200d5c98;
              fVar26 = (float)(iRam200d5c94 + 1);
              fVar27 = (float)uVar5 * fRam200d5c98;
              piVar11[1] = uVar9;
              if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) ||
                 (uVar5 == 0)) {
                if (uVar5 < 3) {
                  uVar14 = 0;
                }
                else if ((uVar5 - 1 & uVar5) == 0) {
                  uVar14 = 1;
                }
                else {
                  uVar14 = 0;
                }
                uVar14 = (uVar14 ^ 1) + uVar5 * 2;
                fVar25 = (float)func_0x0c488238(fVar26 / fVar25);
                uVar5 = (uint)(0.0 < fVar25) * (int)fVar25;
                if (uVar5 < uVar14) {
                  uVar5 = uVar14;
                }
                func_0x0c34ff16(0x200d5c88,uVar5);
                uVar5 = uRam200d5c8c;
                if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
                  uVar9 = uRam200d5c8c - 1 & uVar9;
                }
                else {
                  if (uVar9 < uRam200d5c8c) {
                    *(uint *)(puVar18 + 0x14) = uVar9;
                    goto code_r0x0c394306;
                  }
                  uVar9 = uVar9 - uRam200d5c8c * (uVar9 / uRam200d5c8c);
                }
                *(uint *)(puVar18 + 0x14) = uVar9;
              }
code_r0x0c394306:
              iVar12 = iRam200d5c88;
              piVar20 = *(int **)(iRam200d5c88 + *(int *)(puVar18 + 0x14) * 4);
              if (piVar20 == (int *)0x0) {
                *piVar11 = (int)piRam200d5c90;
                piRam200d5c90 = piVar11;
                *(undefined4 *)(iVar12 + *(int *)(puVar18 + 0x14) * 4) = 0x200d5c90;
                if (*piVar11 != 0) {
                  uVar9 = *(uint *)(*piVar11 + 4);
                  if ((uVar5 & uVar5 - 1) == 0) {
                    uVar9 = uVar9 & uVar5 - 1;
                  }
                  else if (uVar5 <= uVar9) {
                    uVar9 = uVar9 - uVar5 * (uVar9 / uVar5);
                  }
                  *(int **)(iRam200d5c88 + uVar9 * 4) = piVar11;
                }
              }
              else {
                *piVar11 = *piVar20;
                *piVar20 = (int)piVar11;
              }
              iRam200d5c94 = iRam200d5c94 + 1;
code_r0x0c394246:
              puVar16 = puVar16 + 8;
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
            puVar19 = &stack0x000003c0;
            coprocessor_storelong(0xe,in_cr14,puVar18);
            goto code_r0x0c39386e;
          }
        }
      }
LAB_0c3135c4:
      param_5 = 0;
      goto LAB_0c313504;
    }
  }
  else if (param_5 == 0) goto LAB_0c31358a;
  func_0x0c070790(param_3);
  param_3 = (int *)FUN_0c30f2d0(param_2,auStack_2a,param_5);
  piVar20 = (int *)0x70;
LAB_0c313504:
  if ((((*(ushort *)(param_2 + 5) & 0xfc00) == 0xfc00) && (piVar20 == (int *)0x41)) &&
     (*(char *)((int)param_1 + 0x149) == '\0')) {
    *(undefined1 *)((int)param_1 + 0x149) = 1;
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x17) << 0x1d) < 0) {
    func_0x0c070790(param_3);
  }
  else {
    FUN_0c30fba8(param_1,param_2[2],param_3,auStack_2a[0]);
  }
  if (param_5 != 0x104) {
    FUN_0c312884(param_1);
  }
  if (param_2[3] != 0) {
    if (param_2[2] != 0) {
      for (iVar12 = param_1[0x12]; iVar12 != 0; iVar12 = *(int *)(iVar12 + -8)) {
        if (param_2[2] == *(int *)(iVar12 + 8)) {
          *(int *)(iVar12 + 0xc) = param_2[3];
          goto LAB_0c313570;
        }
      }
    }
    uVar3 = FUN_0c30f2d0(param_2,auStack_2a,param_5);
    (*(code *)param_2[3])(0,param_2[2],uVar3,auStack_2a[0]);
  }
LAB_0c313570:
  func_0x0c070790(param_2[1]);
  func_0x0c070790(param_2 + -2);
  return;
}


