// FUN_0c4e7f44 @ 0xc4e7f44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c4e7f44(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint extraout_r1;
  char *pcVar11;
  char *pcVar12;
  undefined4 extraout_r1_00;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  int *unaff_r4;
  int *piVar18;
  undefined4 uVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *unaff_r7;
  uint uVar22;
  int *unaff_r9;
  uint unaff_r10;
  int iVar23;
  int iVar24;
  char cVar25;
  bool bVar26;
  char cVar27;
  int *piVar28;
  
  piVar9 = (int *)0xbc;
  *(short *)(unaff_r4 + 10) = (short)unaff_r4;
  piVar28 = param_3;
LAB_0c4e7f50:
  if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
    if ((int *)*param_3 == unaff_r4) goto LAB_0c4e80d6;
    goto LAB_0c4e8042;
  }
LAB_0c4e7f5a:
  *(char *)(param_3 + 3) = '\x01';
  *(bool *)(param_4 + 3) = param_1 == param_4;
  *(char *)(piVar9 + 3) = '\x01';
  unaff_r4 = param_4;
  if (param_1 == param_4) goto LAB_0c4e7fd8;
  do {
    param_3 = (int *)unaff_r4[2];
    if ((char)param_3[3] == '\0') {
      param_4 = (int *)param_3[2];
      piVar9 = (int *)*param_4;
      if (param_3 != piVar9) goto LAB_0c4e7f50;
      piVar9 = (int *)param_4[1];
      if ((piVar9 != (int *)0x0) && ((char)piVar9[3] == '\0')) goto LAB_0c4e7f5a;
      if ((int *)*param_3 != unaff_r4) {
        piVar9 = (int *)param_3[1];
        iVar5 = *piVar9;
        param_3[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = param_3;
          param_4 = (int *)param_3[2];
        }
        piVar9[2] = (int)param_4;
        piVar6 = (int *)*param_4;
        if (param_3 == piVar6) {
          *param_4 = (int)piVar9;
        }
        if (param_3 != piVar6) {
          param_4[1] = (int)piVar9;
        }
        *piVar9 = (int)param_3;
        param_3[2] = (int)piVar9;
        param_4 = (int *)piVar9[2];
        param_3 = piVar9;
      }
      *(char *)(param_3 + 3) = '\x01';
      *(char *)(param_4 + 3) = '\0';
      iVar14 = *param_4;
      iVar5 = *(int *)(iVar14 + 4);
      *param_4 = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = param_4;
      }
      piVar6 = (int *)param_4[2];
      *(int **)(iVar14 + 8) = piVar6;
      piVar9 = (int *)*piVar6;
      if (piVar9 == param_4) {
        *piVar6 = iVar14;
      }
      if (piVar9 != param_4) {
        piVar6[1] = iVar14;
      }
      *(int **)(iVar14 + 4) = param_4;
      param_4[2] = iVar14;
    }
LAB_0c4e7fd8:
    do {
      *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
LAB_0c4e7e20:
      do {
        iVar5 = unaff_r7[7];
        unaff_r7[7] = iVar5 + 0xc;
        if ((int)unaff_r7 + 0xad == iVar5 + 0xc) {
          uVar19 = unaff_r7[3];
          piVar6 = (int *)unaff_r7[1];
          piVar18 = (int *)unaff_r7[2];
          iVar5 = unaff_r7[5];
          FUN_0c9c1eac(unaff_r7[4],0x20);
          FUN_0c9c1eac(uVar19,0x20);
          unaff_r4 = _FUN_0c4e7f44;
          FUN_0c9c1eac(piVar18,0x20);
          FUN_0c9c1eac(piVar6,0x10);
          piVar20 = *(int **)(iVar5 + 4);
          piVar9 = unaff_r4;
          do {
            piVar9 = (int *)((int)piVar9 + 1);
          } while (*(char *)piVar9 != '\0');
          unaff_r7[8] = (int)piVar9 - (int)unaff_r4;
          unaff_r7[9] = 0;
          *(undefined2 *)(unaff_r7 + 0xb) = 0;
          *(undefined2 *)((int)unaff_r7 + 0x2e) = 0x405;
          sVar4 = *(short *)((int)piVar20 + 0xe);
          unaff_r7[10] = unaff_r4;
          if (sVar4 != 3) goto LAB_0c4e811a;
          piVar9 = (int *)piVar20[2];
          sVar4 = 3;
          piVar18 = piVar9;
          do {
            if (piVar18 == piVar9 + *piVar20 * 8) goto LAB_0c4e8126;
            uVar1 = *(ushort *)((int)unaff_r7 + 0x2e);
            if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4e8102;
            uVar8 = (uint)*(ushort *)((int)piVar18 + 0xe);
            if (-1 < (int)(uVar8 << 0x15)) goto LAB_0c4e810e;
            param_4 = (int *)(uVar1 & 0x1000);
            if ((uVar1 & 0x1000) == 0) {
              piVar9 = (int *)unaff_r7[8];
              if ((int)(uVar8 << 0x13) < 0) goto LAB_0c4e7eb8;
              param_4 = (int *)*piVar18;
              if (piVar9 == param_4) {
                piVar9 = (int *)unaff_r7[10];
                goto LAB_0c4e8028;
              }
            }
            else {
              piVar9 = (int *)(0xd - (uint)*(byte *)((int)unaff_r7 + 0x2d));
              if ((int)(uVar8 << 0x13) < 0) {
LAB_0c4e7eb8:
                if (piVar9 == (int *)(0xd - (uint)*(byte *)((int)piVar18 + 0xd))) {
                  piVar7 = piVar18;
                  if ((uVar1 & 0x1000) == 0) {
                    piVar9 = (int *)unaff_r7[10];
                  }
                  else {
                    piVar9 = unaff_r7 + 8;
                  }
LAB_0c4e802a:
                  if (piVar7 == piVar9) goto LAB_0c4e8126;
                  iVar14 = FUN_0ca4ed90();
                  if (iVar14 == 0) {
                    if (*(short *)((int)piVar20 + 0xe) == 3) goto LAB_0c4e8126;
LAB_0c4e828e:
                    FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c4e829a:
                    if (param_4 == (int *)0x3) {
                      param_4 = (int *)piVar20[2];
                      iVar14 = *piVar20;
LAB_0c4e8194:
                      param_4 = param_4 + iVar14 * 8;
                      if (piVar18 == param_4) goto LAB_0c4e82a8;
                      if (*(short *)((int)piVar18 + 0x1e) != 4) {
LAB_0c4e8220:
                        piVar28 = (int *)FUN_0ca4ef40(6,0,0x2cc221ec,0x2cc221d4,0x100);
                        return piVar28;
                      }
                      piVar18 = *(int **)(iVar5 + 4);
                      pcVar12 = _FUN_0c4e82d8;
                      do {
                        pcVar12 = pcVar12 + 1;
                      } while (*pcVar12 != '\0');
                      *(undefined2 *)(unaff_r7 + 0x13) = 0;
                      unaff_r7[0x11] = 0;
                      unaff_r7[0x12] = unaff_r4;
                      *(undefined2 *)((int)unaff_r7 + 0x4e) = 0x405;
                      sVar4 = *(short *)((int)piVar18 + 0xe);
                      unaff_r7[0x10] = (int)pcVar12 - (int)unaff_r4;
                      if (sVar4 != 3) goto LAB_0c4e811a;
                      param_4 = (int *)piVar18[2];
                      sVar4 = 3;
                      unaff_r4 = param_4;
                      piVar9 = piVar6;
LAB_0c4e81d0:
                      param_4 = param_4 + *piVar18 * 8;
                      piVar6 = piVar9;
                      if (unaff_r4 == param_4) goto LAB_0c4e82a8;
                      uVar1 = *(ushort *)((int)unaff_r7 + 0x4e);
                      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4e8102;
                      uVar2 = *(ushort *)((int)unaff_r4 + 0xe);
                      piVar20 = (int *)((uint)uVar2 << 0x15);
                      if ((int)piVar20 < 0) {
                        uVar8 = uVar1 & 0x1000;
                        if ((uVar1 & 0x1000) == 0) {
                          piVar6 = (int *)unaff_r7[0x10];
                        }
                        else {
                          piVar6 = (int *)(0xd - (uint)*(byte *)((int)unaff_r7 + 0x4d));
                        }
                        param_4 = (int *)(uVar2 & 0x1000);
                        if ((uVar2 & 0x1000) == 0) {
                          piVar20 = (int *)*unaff_r4;
                        }
                        else {
                          piVar20 = (int *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0xd));
                        }
                        if (piVar6 == piVar20) {
                          do {
                            if (uVar8 == 0) {
                              piVar7 = (int *)unaff_r7[0x12];
                            }
                            else {
                              piVar7 = unaff_r7 + 0x10;
                            }
                            piVar6 = unaff_r4;
                            if (param_4 == (int *)0x0) {
                              piVar6 = (int *)unaff_r4[2];
                            }
                            if (piVar7 == piVar6) {
LAB_0c4e82f8:
                              if (*(short *)((int)unaff_r4 + 0x1e) != 4) {
                                FUN_0ca3dfe4(0x2cc09220,0x666,0);
                                uVar8 = extraout_r1;
                                goto LAB_0c4e83a8;
                              }
                              piVar17 = (int *)unaff_r4[6];
                              unaff_r7[7] = piVar17 + unaff_r4[4] * 4;
LAB_0c4e830c:
                              unaff_r4 = piVar17 + 4;
                              if ((int *)unaff_r7[7] == piVar17) {
                                return piVar7;
                              }
                              piVar6 = (int *)0x2ccceadc;
                              piVar9 = (int *)0x2ccceadc;
                              pcVar12 = (char *)0x2ccceadc;
                              do {
                                pcVar11 = pcVar12;
                                pcVar12 = pcVar11 + 1;
                              } while (*pcVar11 != '\0');
                              unaff_r7[0x14] = pcVar11 + -0x2ccceadc;
                              unaff_r7[0x15] = 0;
                              *(undefined2 *)(unaff_r7 + 0x17) = 0;
                              unaff_r7[0x16] = 0x2ccceadc;
                              *(undefined2 *)((int)unaff_r7 + 0x5e) = 0x405;
                              unaff_r9 = piVar6;
                              if (*(short *)((int)piVar17 + 0xe) != 3) goto LAB_0c4e811a;
                              piVar20 = (int *)piVar17[2];
                              param_4 = (int *)0x3;
                              do {
                                if (param_4 != (int *)0x3) goto LAB_0c4e80ca;
                                piVar6 = piVar9;
                                if (piVar20 == (int *)(unaff_r4[-2] + unaff_r4[-4] * 0x20))
                                goto LAB_0c4e83c8;
                                uVar1 = *(ushort *)((int)unaff_r7 + 0x5e);
                                piVar18 = (int *)((uint)uVar1 << 0x15);
                                if (-1 < (int)piVar18) goto LAB_0c4e8102;
                                uVar2 = *(ushort *)((int)piVar20 + 0xe);
                                if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c4e810e;
                                piVar7 = (int *)(uVar1 & 0x1000);
                                if ((uVar1 & 0x1000) == 0) {
                                  piVar17 = (int *)unaff_r7[0x14];
                                }
                                else {
                                  piVar17 = (int *)(0xd - (uint)*(byte *)((int)unaff_r7 + 0x5d));
                                }
                                uVar8 = uVar2 & 0x1000;
                                if ((uVar2 & 0x1000) == 0) {
                                  piVar18 = (int *)*piVar20;
                                }
                                else {
                                  piVar18 = (int *)(0xd - (uint)*(byte *)((int)piVar20 + 0xd));
                                }
                                if (piVar17 == piVar18) {
                                  if ((uVar1 & 0x1000) == 0) {
                                    piVar7 = (int *)unaff_r7[0x16];
                                  }
                                  else {
LAB_0c4e83a8:
                                    piVar7 = unaff_r7 + 0x14;
                                    piVar6 = piVar9;
                                  }
                                  piVar9 = piVar20;
                                  if (uVar8 == 0) {
                                    piVar9 = (int *)piVar20[2];
                                  }
                                  if (piVar7 == piVar9) goto LAB_0c4e83c8;
                                  piVar7 = (int *)FUN_0ca4ed90();
                                  param_4 = (int *)(uint)*(ushort *)((int)unaff_r4 + -2);
                                  piVar9 = piVar6;
                                  if (piVar7 == (int *)0x0) goto code_r0x0c4e83c2;
                                }
                                piVar20 = piVar20 + 8;
                              } while( true );
                            }
                            iVar14 = FUN_0ca4ed90();
                            if (iVar14 != 0) goto code_r0x0c4e82c6;
                            param_4 = (int *)(uint)*(ushort *)((int)piVar18 + 0xe);
                            if (param_4 != (int *)0x3) goto LAB_0c4e80ca;
                            param_4 = (int *)(piVar18[2] + *piVar18 * 0x20);
                            piVar7 = (int *)0x0;
                            piVar6 = piVar9;
                            if (unaff_r4 != param_4) goto LAB_0c4e82f8;
LAB_0c4e82a8:
                            uVar8 = FUN_0ca3dfe4(0x2cc09220,0x41e,0);
                            piVar9 = piVar6;
                          } while( true );
                        }
                        goto LAB_0c4e820a;
                      }
                      goto LAB_0c4e810e;
                    }
                    goto LAB_0c4e80ca;
                  }
                  sVar4 = *(short *)((int)piVar20 + 0xe);
                }
              }
              else {
                param_4 = (int *)*piVar18;
                if (piVar9 == param_4) {
                  piVar9 = unaff_r7 + 8;
LAB_0c4e8028:
                  piVar7 = (int *)piVar18[2];
                  goto LAB_0c4e802a;
                }
              }
            }
            piVar18 = piVar18 + 8;
            if (sVar4 != 3) goto LAB_0c4e80ca;
            piVar9 = (int *)piVar20[2];
          } while( true );
        }
        piVar9 = *(int **)(unaff_r7[5] + 0x24);
        piVar6 = (int *)unaff_r7[6];
        if (*(int **)(unaff_r7[5] + 0x20) != piVar6) {
          piVar18 = piVar9;
          if (piVar9 == (int *)0x0) {
            do {
              piVar20 = (int *)piVar6[2];
              bVar26 = piVar6 == (int *)*piVar20;
              piVar6 = piVar20;
            } while (bVar26);
          }
          else {
            do {
              piVar20 = piVar18;
              piVar18 = (int *)piVar20[1];
            } while ((int *)piVar20[1] != (int *)0x0);
          }
          iVar5 = unaff_r7[7];
          bVar3 = *(byte *)(piVar20 + 4);
          if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
            uVar8 = *(uint *)(iVar5 + 3);
            iVar14 = *(int *)(iVar5 + 7);
          }
          else {
            uVar8 = (uint)(*(byte *)(iVar5 + -1) >> 1);
            iVar14 = iVar5;
          }
          bVar26 = (bVar3 & 1) == 0;
          if (bVar26) {
            bVar3 = bVar3 >> 1;
          }
          uVar22 = (uint)bVar3;
          if (bVar26) {
            iVar24 = (int)piVar20 + 0x11;
          }
          else {
            uVar22 = piVar20[5];
            iVar24 = piVar20[6];
          }
          uVar13 = uVar8;
          if (uVar22 <= uVar8) {
            uVar13 = uVar22;
          }
          iVar5 = FUN_0ca4ed90(iVar24,iVar14,uVar13,iVar5,piVar28);
          piVar6 = piVar20;
          if (iVar5 != 0) {
            if (-1 < iVar5) goto LAB_0c4e7dca;
            goto LAB_0c4e7ff8;
          }
          if (uVar22 < uVar8) goto LAB_0c4e7ff8;
LAB_0c4e7dca:
          piVar18 = (int *)unaff_r7[6];
          piVar6 = piVar18;
          if (piVar9 != (int *)0x0) {
            while( true ) {
              piVar6 = piVar9;
              if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                uVar22 = piVar6[5];
                unaff_r9 = (int *)piVar6[6];
              }
              else {
                uVar22 = (uint)(*(byte *)(piVar6 + 4) >> 1);
                unaff_r9 = (int *)((int)piVar6 + 0x11);
              }
              unaff_r10 = uVar8;
              if (uVar22 <= uVar8) {
                unaff_r10 = uVar22;
              }
              iVar5 = FUN_0ca4ed90(iVar14,unaff_r9,unaff_r10);
              if (iVar5 != 0) break;
              if (uVar22 <= uVar8) goto LAB_0c4e7e06;
LAB_0c4e7fe6:
              piVar9 = (int *)*piVar6;
              piVar18 = piVar6;
joined_r0x0c4e7fee:
              if (piVar9 == (int *)0x0) goto LAB_0c4e7ee8;
            }
            if (iVar5 < 0) goto LAB_0c4e7fe6;
LAB_0c4e7e06:
            iVar5 = FUN_0ca4ed90(unaff_r9,iVar14,unaff_r10);
            if (iVar5 != 0) {
              if (-1 < iVar5) goto LAB_0c4e7e18;
LAB_0c4e7ed4:
              piVar9 = (int *)piVar6[1];
              piVar18 = piVar6 + 1;
              goto joined_r0x0c4e7fee;
            }
            if (uVar22 < uVar8) goto LAB_0c4e7ed4;
LAB_0c4e7e18:
            iVar5 = *piVar18;
            goto LAB_0c4e7e1c;
          }
          break;
        }
LAB_0c4e7ff8:
        if (piVar9 == (int *)0x0) {
          piVar18 = (int *)unaff_r7[6];
          piVar6 = piVar18;
          break;
        }
        iVar5 = piVar6[1];
        piVar18 = piVar6 + 1;
LAB_0c4e7e1c:
      } while (iVar5 != 0);
LAB_0c4e7ee8:
      unaff_r4 = (int *)FUN_0c9c1e5c(0x1c);
      iVar5 = unaff_r7[7];
      if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
        uVar8 = *(uint *)(iVar5 + 3);
        uVar19 = *(undefined4 *)(iVar5 + 7);
        if (uVar8 < 0xb) {
          *(char *)(unaff_r4 + 4) = (char)(uVar8 << 1);
          pcVar12 = (char *)((int)unaff_r4 + 0x11);
        }
        else {
          if (0xffffffef < uVar8) {
LAB_0c4e8854:
            piVar28 = (int *)FUN_0ca47fd4();
            puVar10 = (undefined4 *)FUN_0c9c1e5c(0x48);
            if (puVar10 != (undefined4 *)0x0) {
              func_0x0c596e18(puVar10,0,0x48);
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
              puVar10[3] = 0;
              puVar10[4] = 0;
              puVar10[5] = 0;
              puVar10[6] = 0;
              puVar10[7] = 0;
              puVar10[9] = 0;
              puVar10[10] = 0;
              puVar10[0xb] = 0;
              puVar10[0xc] = 0;
              puVar10[0xd] = 0;
              puVar10[0xe] = 2;
              puVar10[0xf] = 2;
              puVar10[0x10] = 2;
              puVar10[8] = puVar10 + 9;
              puVar10[0x11] = 2;
            }
            *piVar28 = (int)puVar10;
            return piVar28;
          }
          uVar22 = uVar8 + 0x10 & 0xfffffff0;
          *unaff_r7 = uVar19;
          pcVar12 = (char *)FUN_0c9c1e5c(uVar22);
          unaff_r4[4] = uVar22 | 1;
          unaff_r4[5] = uVar8;
          uVar19 = *unaff_r7;
          unaff_r4[6] = (int)pcVar12;
        }
        func_0x0c595e30(pcVar12,uVar19,uVar8 + 1);
      }
      else {
        iVar14 = *(int *)(iVar5 + 3);
        iVar24 = *(int *)(iVar5 + 7);
        unaff_r4[4] = *(int *)(iVar5 + -1);
        unaff_r4[5] = iVar14;
        unaff_r4[6] = iVar24;
      }
      iVar5 = unaff_r7[5];
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
      unaff_r4[2] = (int)piVar6;
      *piVar18 = (int)unaff_r4;
      iVar14 = **(int **)(iVar5 + 0x20);
      if (iVar14 != 0) {
        *(int *)(iVar5 + 0x20) = iVar14;
        unaff_r4 = (int *)*piVar18;
      }
      iVar5 = unaff_r7[5];
      param_1 = *(int **)(iVar5 + 0x24);
      bVar26 = param_1 == unaff_r4;
      if (bVar26) {
        iVar5 = 1;
      }
      cVar27 = (char)iVar5;
      if (!bVar26) {
        cVar27 = '\0';
      }
      *(char *)(unaff_r4 + 3) = cVar27;
    } while (bVar26);
  } while( true );
code_r0x0c4e82c6:
  sVar4 = *(short *)((int)piVar18 + 0xe);
LAB_0c4e820a:
  unaff_r4 = unaff_r4 + 8;
  if (sVar4 != 3) goto LAB_0c4e80ca;
  param_4 = (int *)piVar18[2];
  goto LAB_0c4e81d0;
code_r0x0c4e83c2:
  if (param_4 != (int *)0x3) goto LAB_0c4e828e;
LAB_0c4e83c8:
  piVar17 = unaff_r4;
  if (piVar20 != (int *)(unaff_r4[-2] + unaff_r4[-4] * 0x20)) {
    pcVar12 = (char *)0x2ccceadc;
    do {
      pcVar11 = pcVar12;
      pcVar12 = pcVar11 + 1;
    } while (*pcVar11 != '\0');
    unaff_r7[0x18] = (int)pcVar11 - (int)piVar6;
    unaff_r7[0x19] = 0;
    *(undefined2 *)(unaff_r7 + 0x1b) = 0;
    unaff_r7[0x1a] = piVar6;
    *(undefined2 *)((int)unaff_r7 + 0x6e) = 0x405;
    if (*(short *)((int)unaff_r4 + -2) != 3) goto LAB_0c4e811a;
    piVar20 = (int *)unaff_r4[-2];
    param_4 = (int *)0x3;
    do {
      if (param_4 != (int *)0x3) goto LAB_0c4e80ca;
      iVar14 = unaff_r4[-4];
      iVar24 = unaff_r4[-2];
      if (piVar20 == (int *)(iVar24 + iVar14 * 0x20)) goto LAB_0c4e849c;
      uVar1 = *(ushort *)((int)unaff_r7 + 0x6e);
      piVar18 = (int *)((uint)uVar1 << 0x15);
      if (-1 < (int)piVar18) goto LAB_0c4e8102;
      uVar2 = *(ushort *)((int)piVar20 + 0xe);
      piVar18 = (int *)(uint)uVar2;
      if (-1 < (int)piVar18 << 0x15) goto LAB_0c4e810e;
      piVar7 = (int *)(uVar1 & 0x1000);
      if ((uVar1 & 0x1000) == 0) {
        iVar15 = unaff_r7[0x18];
      }
      else {
        iVar15 = 0xd - (uint)*(byte *)((int)unaff_r7 + 0x6d);
      }
      piVar18 = (int *)((uint)piVar18 & 0x1000);
      if ((uVar2 & 0x1000) == 0) {
        iVar23 = *piVar20;
      }
      else {
        iVar23 = 0xd - (uint)*(byte *)((int)piVar20 + 0xd);
      }
      if (iVar15 == iVar23) {
        if ((uVar1 & 0x1000) == 0) {
          piVar7 = (int *)unaff_r7[0x1a];
        }
        else {
          piVar7 = unaff_r7 + 0x18;
        }
        param_4 = piVar20;
        if ((uVar2 & 0x1000) == 0) {
          param_4 = (int *)piVar20[2];
        }
        if (param_4 == piVar7) goto LAB_0c4e849c;
        piVar7 = (int *)FUN_0ca4ed90(piVar7,param_4);
        param_4 = (int *)(uint)*(ushort *)((int)unaff_r4 + -2);
        if (piVar7 == (int *)0x0) goto code_r0x0c4e848a;
      }
      piVar20 = piVar20 + 8;
    } while( true );
  }
  goto LAB_0c4e830c;
code_r0x0c4e848a:
  if (param_4 != (int *)0x3) goto LAB_0c4e80ca;
  iVar24 = unaff_r4[-2];
  iVar14 = unaff_r4[-4];
LAB_0c4e849c:
  if (piVar20 == (int *)(iVar24 + iVar14 * 0x20)) goto LAB_0c4e82a8;
  piVar18 = (int *)((uint)*(ushort *)((int)piVar20 + 0x1e) << 0x15);
  if ((int)piVar18 < 0) {
    do {
      piVar9 = unaff_r9;
      unaff_r9 = (int *)((int)piVar9 + 1);
    } while ((char)*piVar9 != '\0');
    unaff_r7[0x1d] = 0;
    unaff_r7[0x1e] = piVar6;
    *(undefined2 *)(unaff_r7 + 0x1f) = 0;
    unaff_r7[0x1c] = (int)piVar9 - (int)piVar6;
    *(undefined2 *)((int)unaff_r7 + 0x7e) = 0x405;
    if (*(short *)((int)unaff_r4 + -2) != 3) goto LAB_0c4e811a;
    piVar20 = (int *)unaff_r4[-2];
    param_4 = (int *)0x3;
    do {
      if (param_4 != (int *)0x3) goto LAB_0c4e80ca;
      iVar14 = unaff_r4[-4];
      iVar24 = unaff_r4[-2];
      if (piVar20 == (int *)(iVar24 + iVar14 * 0x20)) goto LAB_0c4e856a;
      uVar1 = *(ushort *)((int)unaff_r7 + 0x7e);
      piVar18 = (int *)(uint)uVar1;
      if (-1 < (int)piVar18 << 0x15) goto LAB_0c4e8102;
      uVar2 = *(ushort *)((int)piVar20 + 0xe);
      if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c4e810e;
      if ((uVar1 & 0x1000) == 0) {
        iVar15 = unaff_r7[0x1c];
      }
      else {
        iVar15 = 0xd - (uint)*(byte *)((int)unaff_r7 + 0x7d);
      }
      piVar18 = (int *)(uVar2 & 0x1000);
      if ((uVar2 & 0x1000) == 0) {
        iVar23 = *piVar20;
      }
      else {
        iVar23 = 0xd - (uint)*(byte *)((int)piVar20 + 0xd);
      }
      if (iVar15 == iVar23) {
        if ((uVar1 & 0x1000) == 0) {
          piVar9 = (int *)unaff_r7[0x1e];
        }
        else {
          piVar9 = unaff_r7 + 0x1c;
        }
        param_4 = piVar20;
        if ((uVar2 & 0x1000) == 0) {
          param_4 = (int *)piVar20[2];
        }
        if (piVar9 == param_4) goto LAB_0c4e856a;
        iVar14 = FUN_0ca4ed90(piVar9,param_4);
        param_4 = (int *)(uint)*(ushort *)((int)unaff_r4 + -2);
        if (iVar14 == 0) goto code_r0x0c4e8558;
      }
      piVar20 = piVar20 + 8;
    } while( true );
  }
  goto LAB_0c4e830c;
code_r0x0c4e8558:
  if (param_4 != (int *)0x3) goto LAB_0c4e80ca;
  iVar24 = unaff_r4[-2];
  iVar14 = unaff_r4[-4];
LAB_0c4e856a:
  piVar9 = (int *)(iVar24 + iVar14 * 0x20);
  cVar27 = SBORROW4((int)piVar20,(int)piVar9);
  if (piVar20 == piVar9) goto LAB_0c4e82a8;
  cVar25 = '\0';
  if ((*(ushort *)((int)piVar20 + 0x1e) & 0x400) == 0) {
    FUN_0ca3dfe4(0x2cc09220,0x692);
    uVar19 = extraout_r1_00;
    goto LAB_0c4e8842;
  }
  if ((int)((uint)*(ushort *)((int)piVar20 + 0x1e) << 0x13) < 0) {
    piVar20 = piVar20 + 4;
  }
  else {
    piVar20 = (int *)piVar20[6];
  }
  piVar9 = (int *)func_0x0c5975d8(piVar20);
  if (piVar9 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x18) = (char)((int)piVar9 << 1);
    iVar14 = (int)unaff_r7 + 0x61;
    if (piVar9 != (int *)0x0) goto LAB_0c4e882a;
  }
  else {
    iVar14 = FUN_0c9c1e5c((uint)(piVar9 + 4) & 0xfffffff0);
    unaff_r7[0x18] = (uint)(piVar9 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x19] = piVar9;
    unaff_r7[0x1a] = iVar14;
LAB_0c4e882a:
    iVar14 = func_0x0c595c58(iVar14,piVar20,piVar9);
  }
  piVar20 = *(int **)(iVar5 + 0x24);
  *(char *)(iVar14 + (int)piVar9) = '\0';
  if (piVar20 == (int *)0x0) {
    piVar21 = (int *)unaff_r7[6];
    unaff_r9 = piVar21;
  }
  else {
    piVar18 = (int *)unaff_r7[0x19];
    unaff_r10 = unaff_r7[0x1a];
    bVar26 = (*(byte *)(unaff_r7 + 0x18) & 1) == 0;
    if (bVar26) {
      piVar9 = (int *)(uint)(*(byte *)(unaff_r7 + 0x18) >> 1);
    }
    unaff_r9 = (int *)unaff_r7[6];
    if (bVar26) {
      piVar18 = piVar9;
      unaff_r10 = (int)unaff_r7 + 0x61;
    }
    do {
      while( true ) {
        bVar3 = *(byte *)(piVar20 + 4);
        bVar26 = (bVar3 & 1) == 0;
        if (bVar26) {
          bVar3 = bVar3 >> 1;
        }
        piVar6 = (int *)(uint)bVar3;
        if (bVar26) {
          pcVar12 = (char *)((int)piVar20 + 0x11);
        }
        else {
          piVar6 = (int *)piVar20[5];
          pcVar12 = (char *)piVar20[6];
        }
        piVar28 = piVar6;
        if (piVar18 <= piVar6) {
          piVar28 = piVar18;
        }
        unaff_r7[4] = pcVar12;
        unaff_r7[5] = piVar28;
        iVar14 = FUN_0ca4ed90(unaff_r10);
        uVar19 = unaff_r7[4];
        cVar25 = iVar14 < 0;
        cVar27 = '\0';
        if (iVar14 != 0) break;
        piVar21 = piVar20;
        if (piVar6 <= piVar18) goto LAB_0c4e8610;
LAB_0c4e8846:
        piVar20 = (int *)*piVar21;
        piVar9 = piVar18;
        unaff_r9 = piVar21;
        if (piVar20 == (int *)0x0) goto LAB_0c4e8624;
      }
LAB_0c4e8842:
      piVar21 = piVar20;
      if (cVar25 != cVar27) goto LAB_0c4e8846;
LAB_0c4e8610:
      iVar14 = FUN_0ca4ed90(uVar19,unaff_r10);
      piVar9 = piVar18;
      if (iVar14 == 0) {
        if (piVar18 <= piVar6) break;
      }
      else if (-1 < iVar14) break;
      piVar20 = (int *)piVar21[1];
      unaff_r9 = piVar21 + 1;
    } while (piVar20 != (int *)0x0);
  }
LAB_0c4e8624:
  if (*unaff_r9 != 0) {
LAB_0c4e862a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
      iVar14 = unaff_r7[0x1a];
    }
    else {
      iVar14 = (int)unaff_r7 + 0x61;
    }
    piVar28 = (int *)0x109;
    piVar7 = (int *)FUN_0ca4ef40(6,0,0x2cc22214,0x2cc221d4,0x109,iVar14);
    piVar18 = piVar9;
    piVar20 = piVar21;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
      piVar7 = (int *)FUN_0c9c1eac(unaff_r7[0x1a],unaff_r7[0x18] & 0xfffffffe);
    }
    goto LAB_0c4e830c;
  }
  puVar10 = (undefined4 *)FUN_0c9c1e5c(0x1c);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    unaff_r10 = unaff_r7[0x19];
    piVar9 = (int *)unaff_r7[0x1a];
    if (unaff_r10 < 0xb) {
      *(char *)(puVar10 + 4) = (char)(unaff_r10 << 1);
      iVar14 = (int)puVar10 + 0x11;
    }
    else {
      if (0xffffffef < unaff_r10) goto LAB_0c4e8854;
      uVar8 = unaff_r10 + 0x10 & 0xfffffff0;
      unaff_r7[5] = uVar8;
      iVar14 = FUN_0c9c1e5c(uVar8);
      uVar8 = unaff_r7[5];
      puVar10[6] = iVar14;
      puVar10[4] = uVar8 | 1;
      puVar10[5] = unaff_r10;
    }
    func_0x0c595c58(iVar14,piVar9,unaff_r10 + 1);
  }
  else {
    uVar19 = unaff_r7[0x19];
    uVar16 = unaff_r7[0x1a];
    puVar10[4] = unaff_r7[0x18];
    puVar10[5] = uVar19;
    puVar10[6] = uVar16;
  }
  puVar10[2] = piVar21;
  *puVar10 = 0;
  puVar10[1] = 0;
  *unaff_r9 = (int)puVar10;
  if (**(int **)(iVar5 + 0x20) != 0) {
    *(int *)(iVar5 + 0x20) = **(int **)(iVar5 + 0x20);
  }
  piVar21 = *(int **)(iVar5 + 0x24);
  piVar28 = (int *)*unaff_r9;
  *(bool *)(piVar28 + 3) = piVar21 == piVar28;
LAB_0c4e86ce:
  if ((piVar21 == piVar28) || (piVar6 = (int *)piVar28[2], (char)piVar6[3] != '\0'))
  goto LAB_0c4e8748;
  piVar20 = (int *)piVar6[2];
  piVar18 = (int *)*piVar20;
  if (piVar6 == piVar18) {
    piVar18 = (int *)piVar20[1];
    if ((piVar18 == (int *)0x0) ||
       (piVar9 = (int *)(uint)*(byte *)(piVar18 + 3), piVar9 != (int *)0x0)) {
      if ((int *)*piVar6 != piVar28) {
        piVar28 = (int *)piVar6[1];
        iVar14 = *piVar28;
        piVar6[1] = iVar14;
        if (iVar14 != 0) {
          *(int **)(iVar14 + 8) = piVar6;
          piVar20 = (int *)piVar6[2];
        }
        piVar28[2] = (int)piVar20;
        piVar18 = (int *)*piVar20;
        if (piVar6 == piVar18) {
          *piVar20 = (int)piVar28;
        }
        if (piVar6 != piVar18) {
          piVar20[1] = (int)piVar28;
        }
        *piVar28 = (int)piVar6;
        piVar6[2] = (int)piVar28;
        piVar28 = piVar6;
      }
      piVar6 = *(int **)(piVar28[2] + 8);
      *(undefined1 *)(piVar28[2] + 0xc) = 1;
      iVar24 = *piVar6;
      *(undefined1 *)(piVar6 + 3) = 0;
      iVar14 = *(int *)(iVar24 + 4);
      *piVar6 = iVar14;
      if (iVar14 != 0) {
        *(int **)(iVar14 + 8) = piVar6;
      }
      piVar18 = (int *)piVar6[2];
      *(int **)(iVar24 + 8) = piVar18;
      piVar28 = (int *)*piVar18;
      if (piVar6 == piVar28) {
        *piVar18 = iVar24;
      }
      if (piVar6 != piVar28) {
        piVar18[1] = iVar24;
      }
      *(int **)(iVar24 + 4) = piVar6;
      piVar6[2] = iVar24;
LAB_0c4e8748:
      *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 1;
      goto LAB_0c4e862a;
    }
  }
  else if ((piVar18 == (int *)0x0) ||
          (piVar9 = (int *)(uint)*(byte *)(piVar18 + 3), piVar9 != (int *)0x0)) {
    if ((int *)*piVar6 == piVar28) {
      iVar14 = piVar28[1];
      *piVar6 = iVar14;
      if (iVar14 != 0) {
        *(int **)(iVar14 + 8) = piVar6;
        piVar20 = (int *)piVar6[2];
      }
      piVar28[2] = (int)piVar20;
      piVar18 = (int *)*piVar20;
      if (piVar6 == piVar18) {
        *piVar20 = (int)piVar28;
      }
      if (piVar6 != piVar18) {
        piVar20[1] = (int)piVar28;
      }
      piVar28[1] = (int)piVar6;
      piVar6[2] = (int)piVar28;
      piVar28 = piVar6;
    }
    iVar24 = *(int *)(piVar28[2] + 8);
    *(undefined1 *)(piVar28[2] + 0xc) = 1;
    piVar28 = *(int **)(iVar24 + 4);
    *(undefined1 *)(iVar24 + 0xc) = 0;
    iVar14 = *piVar28;
    *(int *)(iVar24 + 4) = iVar14;
    if (iVar14 != 0) {
      *(int *)(iVar14 + 8) = iVar24;
    }
    piVar6 = *(int **)(iVar24 + 8);
    piVar28[2] = (int)piVar6;
    iVar14 = *piVar6;
    if (iVar24 == iVar14) {
      *piVar6 = (int)piVar28;
    }
    if (iVar24 != iVar14) {
      piVar6[1] = (int)piVar28;
    }
    *piVar28 = iVar24;
    *(int **)(iVar24 + 8) = piVar28;
    goto LAB_0c4e8748;
  }
  piVar9 = (int *)((int)piVar21 - (int)piVar20);
  *(char *)(piVar6 + 3) = '\x01';
  *(bool *)(piVar20 + 3) = piVar9 == (int *)0x0;
  *(char *)(piVar18 + 3) = '\x01';
  piVar28 = piVar20;
  goto LAB_0c4e86ce;
LAB_0c4e810e:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4e811a:
  do {
    FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4e8126:
    if (piVar18 == (int *)(piVar20[2] + *piVar20 * 0x20)) goto LAB_0c4e8220;
    piVar20 = *(int **)(iVar5 + 4);
    pcVar12 = _FUN_0c4e82d8;
    do {
      pcVar12 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    unaff_r7[0xc] = (int)pcVar12 - (int)unaff_r4;
    unaff_r7[0xd] = 0;
    *(undefined2 *)(unaff_r7 + 0xf) = 0;
    *(undefined2 *)((int)unaff_r7 + 0x3e) = 0x405;
    sVar4 = *(short *)((int)piVar20 + 0xe);
    unaff_r7[0xe] = unaff_r4;
  } while (sVar4 != 3);
  param_4 = (int *)piVar20[2];
  iVar14 = *piVar20;
  piVar18 = param_4;
LAB_0c4e815e:
  if (piVar18 != param_4 + iVar14 * 8) {
    do {
      uVar1 = *(ushort *)((int)unaff_r7 + 0x3e);
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4e8102;
      uVar8 = (uint)*(ushort *)((int)piVar18 + 0xe);
      if (-1 < (int)(uVar8 << 0x15)) goto LAB_0c4e810e;
      if ((uVar1 & 0x1000) == 0) {
        iVar24 = unaff_r7[0xc];
        if ((int)(uVar8 << 0x13) < 0) goto LAB_0c4e823a;
        if (*piVar18 == iVar24) {
          piVar9 = (int *)unaff_r7[0xe];
          goto LAB_0c4e8276;
        }
      }
      else {
        iVar24 = 0xd - (uint)*(byte *)((int)unaff_r7 + 0x3d);
        if ((int)(uVar8 << 0x13) < 0) {
LAB_0c4e823a:
          if (0xd - (uint)*(byte *)((int)piVar18 + 0xd) == iVar24) {
            piVar7 = piVar18;
            if ((uVar1 & 0x1000) == 0) {
              piVar9 = (int *)unaff_r7[0xe];
            }
            else {
              piVar9 = unaff_r7 + 0xc;
            }
            goto LAB_0c4e824a;
          }
        }
        else if (*piVar18 == iVar24) goto LAB_0c4e8280;
      }
      piVar18 = piVar18 + 8;
      if (piVar18 == param_4 + iVar14 * 8) break;
    } while( true );
  }
  goto LAB_0c4e8194;
LAB_0c4e8102:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
  goto LAB_0c4e810e;
LAB_0c4e8280:
  piVar9 = unaff_r7 + 0xc;
LAB_0c4e8276:
  piVar7 = (int *)piVar18[2];
LAB_0c4e824a:
  if (piVar7 == piVar9) goto LAB_0c4e8194;
  iVar14 = FUN_0ca4ed90();
  param_4 = (int *)(uint)*(ushort *)((int)piVar20 + 0xe);
  if (iVar14 == 0) goto LAB_0c4e829a;
  piVar18 = piVar18 + 8;
  if (param_4 != (int *)0x3) goto LAB_0c4e80ca;
  param_4 = (int *)piVar20[2];
  iVar14 = *piVar20;
  goto LAB_0c4e815e;
LAB_0c4e80ca:
  param_3 = (int *)0x0;
  FUN_0ca3dfe4(0x2cc09220,0x43d);
LAB_0c4e80d6:
  iVar5 = unaff_r4[1];
  *param_3 = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = param_3;
    param_4 = (int *)param_3[2];
  }
  unaff_r4[2] = (int)param_4;
  piVar9 = (int *)*param_4;
  if (param_3 == piVar9) {
    *param_4 = (int)unaff_r4;
  }
  if (param_3 != piVar9) {
    param_4[1] = (int)unaff_r4;
  }
  unaff_r4[1] = (int)param_3;
  param_3[2] = (int)unaff_r4;
  param_4 = (int *)unaff_r4[2];
  param_3 = unaff_r4;
LAB_0c4e8042:
  *(char *)(param_3 + 3) = '\x01';
  *(char *)(param_4 + 3) = '\0';
  piVar9 = (int *)param_4[1];
  iVar5 = *piVar9;
  param_4[1] = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = param_4;
  }
  puVar10 = (undefined4 *)param_4[2];
  piVar9[2] = (int)puVar10;
  piVar6 = (int *)*puVar10;
  if (piVar6 == param_4) {
    *puVar10 = piVar9;
  }
  if (piVar6 != param_4) {
    puVar10[1] = piVar9;
  }
  *piVar9 = (int)param_4;
  param_4[2] = (int)piVar9;
  *(int *)(unaff_r7[5] + 0x28) = *(int *)(unaff_r7[5] + 0x28) + 1;
  goto LAB_0c4e7e20;
}


