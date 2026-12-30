// FUN_0c8e4544 @ 0xc8e4544  (thumb)

void FUN_0c8e4544(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  uint *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  byte *unaff_r4;
  byte *pbVar22;
  byte *unaff_r5;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  byte *unaff_r8;
  byte *pbVar23;
  int unaff_r9;
  int *piVar24;
  byte *unaff_r10;
  int *unaff_r11;
  uint uVar25;
  char cVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e4544:
  if (param_3 != 0) {
    param_2 = param_2 + -1;
    pbVar19 = param_1 + -1;
    do {
      pbVar19 = pbVar19 + 1;
      param_2 = param_2 + 1;
      if (*pbVar19 != *param_2) goto LAB_0c8e24da;
    } while (param_1 + (param_3 - (int)pbVar19) + -1 != (byte *)0x0);
  }
LAB_0c8e254e:
  puVar14 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
  *(undefined1 **)(unaff_r7 + 0x20) = puVar14;
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if (puVar14 != unaff_r7 + 0xc4) {
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
      pbVar19 = *(byte **)(unaff_r7 + 0x24);
      if (-1 < (int)((uint)pbVar19[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
      uVar20 = *(uint *)(pbVar19 + 3);
      pbVar19 = *(byte **)(pbVar19 + 7);
      uVar25 = uVar20;
      if (uVar20 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
      pbVar3 = pbVar19 + (uVar20 - 4 & 0xfffffffc) + 4;
      pbVar11 = pbVar19;
      uVar9 = uVar20;
      do {
        pbVar22 = pbVar11 + 4;
        uVar9 = uVar9 * 0x5bd1e995 ^
                (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar11 = pbVar22;
      } while (pbVar22 != pbVar3);
      uVar25 = uVar20 & 3;
      if (uVar25 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
      if (uVar25 == 3) {
        uVar9 = uVar9 ^ (uint)pbVar3[2] << 0x10 ^ (uint)pbVar3[1] << 8;
      }
      else if (uVar25 != 1) goto LAB_0c8e2b96;
      do {
        uVar9 = (*pbVar3 ^ uVar9) * 0x5bd1e995;
LAB_0c8e2b96:
        uVar25 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
        pbVar11 = (byte *)unaff_r11[1];
        pbVar3 = (byte *)(uVar25 ^ uVar25 >> 0xf);
        if (pbVar11 == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
        else {
          pbVar22 = pbVar11 + -1;
          *(uint *)(unaff_r7 + 0x18) = (uint)pbVar11 & (uint)pbVar22;
          if (((uint)pbVar11 & (uint)pbVar22) == 0) {
            pbVar23 = (byte *)((uint)pbVar3 & (uint)pbVar22);
          }
          else {
            pbVar23 = pbVar3;
            if (pbVar11 <= pbVar3) {
              pbVar23 = pbVar3 + -((int)pbVar11 * ((uint)pbVar3 / (uint)pbVar11));
            }
          }
          piVar24 = *(int **)(*unaff_r11 + (int)pbVar23 * 4);
          *(int *)(unaff_r7 + 0x1c) = (int)pbVar23 << 2;
          if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x10) = pbVar22;
            *(byte **)(unaff_r7 + 0x14) = pbVar19;
            do {
              pbVar19 = (byte *)piVar24[1];
              if (pbVar3 != pbVar19) {
                if (*(int *)(unaff_r7 + 0x18) == 0) {
                  do {
                    if ((pbVar23 != (byte *)((uint)pbVar19 & *(uint *)(unaff_r7 + 0x10))) ||
                       (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8e2c28;
                    pbVar19 = (byte *)piVar24[1];
                  } while (pbVar3 != pbVar19);
                }
                else {
                  do {
                    if (pbVar11 <= pbVar19) {
                      pbVar19 = pbVar19 + -((int)pbVar11 * ((uint)pbVar19 / (uint)pbVar11));
                    }
                    if ((pbVar23 != pbVar19) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                    goto LAB_0c8e2c28;
                    pbVar19 = (byte *)piVar24[1];
                  } while (pbVar3 != pbVar19);
                }
              }
              bVar1 = *(byte *)(piVar24 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar24[3] == uVar20) &&
                   (iVar5 = FUN_0c130b48(piVar24[4],*(undefined4 *)(unaff_r7 + 0x14),uVar20),
                   iVar5 == 0)) goto LAB_0c8e2cb6;
              }
              else if (uVar20 == bVar1 >> 1) {
                if (uVar20 == 0) goto LAB_0c8e2cb6;
                pcVar8 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                piVar10 = piVar24 + 2;
                while( true ) {
                  piVar10 = (int *)((int)piVar10 + 1);
                  pcVar8 = pcVar8 + 1;
                  if (*(char *)piVar10 != *pcVar8) break;
                  if ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar10)) ==
                      (char *)0x0) goto LAB_0c8e2cb6;
                }
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
        }
LAB_0c8e2c28:
        piVar24 = (int *)FUN_0c689664(0x1c);
        unaff_r5 = (byte *)(piVar24 + 2);
        if (unaff_r5 != (byte *)0x0) {
          pbVar19 = *(byte **)(unaff_r7 + 0x24);
          pbVar22 = (byte *)((uint)pbVar19[-1] << 0x1f);
          if ((int)pbVar22 < 0) {
            uVar25 = *(uint *)(pbVar19 + 3);
            uVar4 = *(undefined4 *)(pbVar19 + 7);
            if (uVar25 < 0xb) {
              *(char *)(piVar24 + 2) = (char)(uVar25 << 1);
              iVar5 = (int)piVar24 + 9;
            }
            else {
              cVar26 = (int)(uVar25 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
              if (0xffffffef < uVar25) goto LAB_0c8e57c2;
              uVar20 = uVar25 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 0x18) = uVar20;
              iVar5 = FUN_0c689664(uVar20);
              uVar20 = *(uint *)(unaff_r7 + 0x18);
              piVar24[4] = iVar5;
              piVar24[2] = uVar20 | 1;
              uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
              piVar24[3] = uVar25;
            }
            func_0x0ca00680(iVar5,uVar4,uVar25 + 1);
          }
          else {
            iVar5 = *(int *)(pbVar19 + 3);
            iVar12 = *(int *)(pbVar19 + 7);
            *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar19 + -1);
            piVar24[3] = iVar5;
            piVar24[4] = iVar12;
          }
          iVar5 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
          piVar24[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
          piVar24[6] = iVar5;
        }
        fVar28 = (float)unaff_r11[4];
        fVar30 = (float)(unaff_r11[3] + 1);
        fVar29 = (float)pbVar11 * fVar28;
        pbVar19 = (byte *)0x0;
        piVar24[1] = (int)pbVar3;
        *piVar24 = 0;
        if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
          if (pbVar11 == (byte *)0x0) {
            pbVar22 = (byte *)0x1;
            goto LAB_0c8e314e;
          }
          iVar5 = *unaff_r11;
          iVar12 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
          piVar10 = *(int **)(iVar5 + iVar12);
          if (piVar10 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
          *piVar24 = *piVar10;
          *piVar10 = (int)piVar24;
        }
        else {
          pbVar22 = (byte *)((int)pbVar11 * 2);
          if (pbVar11 < (byte *)0x3) {
            pbVar22 = pbVar22 + 1;
          }
          else if (((uint)(pbVar11 + -1) & (uint)pbVar11) != 0) {
            pbVar22 = pbVar22 + 1;
          }
LAB_0c8e314e:
          fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
          unaff_r5 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (unaff_r5 < pbVar22) {
            unaff_r5 = pbVar22;
          }
          if (unaff_r5 == (byte *)0x1) {
            pbVar11 = (byte *)unaff_r11[1];
            if ((byte *)0x1 < pbVar11) {
              unaff_r5 = (byte *)0x2;
              pbVar22 = (byte *)0x1;
              goto LAB_0c8e35ec;
            }
            puVar16 = (undefined4 *)FUN_0c689664(8);
            iVar5 = *unaff_r11;
            *unaff_r11 = (int)puVar16;
            if (iVar5 != 0) {
              unaff_r5 = (byte *)0x2;
              goto LAB_0c8e3198;
            }
            unaff_r5 = (byte *)0x2;
            *puVar16 = 0;
            unaff_r11[1] = 2;
LAB_0c8e31b4:
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r5 * 4 - iVar5 != 0);
            piVar10 = (int *)unaff_r11[2];
            if (piVar10 != (int *)0x0) {
              pbVar19 = unaff_r5 + -1;
              pbVar11 = (byte *)piVar10[1];
              if (((uint)pbVar19 & (uint)unaff_r5) != 0) {
                if (unaff_r5 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)unaff_r5 * ((uint)pbVar11 / (uint)unaff_r5));
                }
                *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = 0x2013d444;
                piVar6 = (int *)*piVar10;
joined_r0x0c8e31f2:
                if (piVar6 != (int *)0x0) {
                  do {
                    piVar7 = piVar6;
                    pbVar19 = (byte *)piVar7[1];
                    if (unaff_r5 <= pbVar19) {
                      pbVar19 = pbVar19 + -((int)unaff_r5 * ((uint)pbVar19 / (uint)unaff_r5));
                    }
                    if (pbVar19 != pbVar11) {
                      if (*(int *)(*unaff_r11 + (int)pbVar19 * 4) != 0) goto code_r0x0c8e3204;
                      *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar10;
                    }
                    piVar6 = (int *)*piVar7;
                    piVar10 = piVar7;
                    pbVar11 = pbVar19;
                    if ((int *)*piVar7 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e3240;
              }
LAB_0c8e3dd4:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar11 & (uint)pbVar19) * 4) = 0x2013d444;
              uVar25 = (uint)pbVar11 & (uint)pbVar19;
              piVar6 = (int *)*piVar10;
              while (piVar7 = piVar6, piVar7 != (int *)0x0) {
                uVar20 = piVar7[1] & (uint)pbVar19;
                if (uVar20 != uVar25) {
                  if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
                  }
                  else {
                    *piVar10 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r11 + uVar20 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar7;
                    piVar7 = piVar10;
                    uVar20 = uVar25;
                  }
                }
                uVar25 = uVar20;
                piVar10 = piVar7;
                piVar6 = (int *)*piVar7;
              }
            }
LAB_0c8e3240:
            pbVar11 = (byte *)unaff_r11[1];
          }
          else {
            pbVar22 = unaff_r5 + -1;
            if (((uint)pbVar22 & (uint)unaff_r5) != 0) {
              unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
            }
            pbVar11 = (byte *)unaff_r11[1];
            if (pbVar11 < unaff_r5) {
              cVar26 = (int)(unaff_r5 + -0x40000000) < 0;
              if (unaff_r5 < (byte *)0x40000000) {
                puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
                iVar5 = *unaff_r11;
                *unaff_r11 = (int)puVar16;
                if (iVar5 != 0) {
LAB_0c8e3198:
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  puVar16 = (undefined4 *)*unaff_r11;
                }
                pbVar19 = (byte *)0x0;
                unaff_r11[1] = (int)unaff_r5;
                *puVar16 = 0;
                if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
                piVar10 = (int *)unaff_r11[2];
                if (piVar10 != (int *)0x0) {
                  pbVar11 = (byte *)piVar10[1];
                  goto LAB_0c8e3dd4;
                }
                goto LAB_0c8e3240;
              }
              goto LAB_0c8e57c2;
            }
LAB_0c8e35ec:
            if (unaff_r5 < pbVar11) {
              fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              pbVar15 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
              pbVar23 = unaff_r5;
              if ((pbVar11 < (byte *)0x3) ||
                 (pbVar22 = pbVar11 + -1, ((uint)pbVar22 & (uint)pbVar11) != 0)) {
                pbVar15 = (byte *)FUN_0c14b6ec();
                if (unaff_r5 < pbVar15) {
LAB_0c8e370a:
                  pbVar23 = pbVar15;
                  if (pbVar11 <= pbVar15) goto LAB_0c8e3240;
                }
                else {
LAB_0c8e410a:
                  if (unaff_r5 == (byte *)0x0) {
                    iVar5 = *unaff_r11;
                    *unaff_r11 = 0;
                    if (iVar5 == 0) {
                      unaff_r11[1] = 0;
                      iVar5 = 0;
                    }
                    else {
                      FUN_0c688864(iVar5,unaff_r11[1] << 2);
                      iVar5 = *unaff_r11;
                      unaff_r11[1] = 0;
                    }
                    iVar12 = (int)pbVar3 << 2;
                    pbVar11 = (byte *)0x0;
                    *(int *)(unaff_r7 + 0x1c) = iVar12;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar26 = (int)(pbVar23 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar15) {
                  pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                  pbVar15 = (byte *)(1 << ((uint)pbVar22 & 0xff));
                  if (unaff_r5 < pbVar15) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar15 <= unaff_r5) goto LAB_0c8e410a;
                pbVar23 = (byte *)0x1;
              }
              puVar16 = (undefined4 *)FUN_0c689664((int)pbVar23 * 4);
              iVar5 = *unaff_r11;
              *unaff_r11 = (int)puVar16;
              if (iVar5 == 0) {
                unaff_r11[1] = (int)pbVar23;
              }
              else {
                FUN_0c688864(iVar5,unaff_r11[1] << 2);
                puVar16 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)pbVar23;
              }
              pbVar19 = (byte *)0x0;
              *puVar16 = 0;
              if (pbVar23 == (byte *)0x1) {
                piVar10 = (int *)unaff_r11[2];
                if (piVar10 != (int *)0x0) {
                  pbVar11 = (byte *)piVar10[1];
LAB_0c8e54f2:
                  *(undefined4 *)(*unaff_r11 + ((uint)pbVar11 & (uint)pbVar19) * 4) = 0x2013d444;
                  uVar25 = (uint)pbVar11 & (uint)pbVar19;
                  piVar6 = (int *)*piVar10;
                  while (piVar7 = piVar6, piVar7 != (int *)0x0) {
                    uVar20 = piVar7[1] & (uint)pbVar19;
                    if (uVar20 != uVar25) {
                      if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
                      }
                      else {
                        *piVar10 = *piVar7;
                        *piVar7 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                        **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar7;
                        piVar7 = piVar10;
                        uVar20 = uVar25;
                      }
                    }
                    uVar25 = uVar20;
                    piVar10 = piVar7;
                    piVar6 = (int *)*piVar7;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar5) = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)pbVar23 * 4 != iVar5);
                piVar10 = (int *)unaff_r11[2];
                if (piVar10 != (int *)0x0) {
                  pbVar19 = pbVar23 + -1;
                  pbVar11 = (byte *)piVar10[1];
                  if (((uint)pbVar19 & (uint)pbVar23) == 0) goto LAB_0c8e54f2;
                  if (pbVar23 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = 0x2013d444;
LAB_0c8e36b2:
                  pbVar19 = pbVar11;
                  piVar6 = piVar10;
                  piVar10 = (int *)*piVar6;
                  if (piVar10 != (int *)0x0) {
                    while( true ) {
                      pbVar11 = (byte *)piVar10[1];
                      if (pbVar23 <= pbVar11) {
                        pbVar11 = pbVar11 + -((int)pbVar23 * ((uint)pbVar11 / (uint)pbVar23));
                      }
                      if (pbVar11 == pbVar19) goto LAB_0c8e36b2;
                      if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) == 0) break;
                      *piVar6 = *piVar10;
                      *piVar10 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
                      **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar10;
                      piVar10 = (int *)*piVar6;
                      if (piVar10 == (int *)0x0) goto LAB_0c8e3240;
                    }
                    *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar6;
                    goto LAB_0c8e36b2;
                  }
                }
              }
              goto LAB_0c8e3240;
            }
          }
          iVar5 = *unaff_r11;
          if (((uint)(pbVar11 + -1) & (uint)pbVar11) == 0) {
            pbVar3 = (byte *)((uint)pbVar3 & (uint)(pbVar11 + -1));
LAB_0c8e3596:
            iVar12 = (int)pbVar3 << 2;
            *(int *)(unaff_r7 + 0x1c) = iVar12;
            goto LAB_0c8e2c9a;
          }
          if (pbVar3 < pbVar11) goto LAB_0c8e3596;
          iVar12 = ((int)pbVar3 - (int)pbVar11 * ((uint)pbVar3 / (uint)pbVar11)) * 4;
          *(int *)(unaff_r7 + 0x1c) = iVar12;
          piVar10 = *(int **)(iVar5 + iVar12);
          if (piVar10 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
          *piVar24 = unaff_r11[2];
          iVar12 = *(int *)(unaff_r7 + 0x1c);
          unaff_r11[2] = (int)piVar24;
          *(undefined4 *)(iVar5 + iVar12) = 0x2013d444;
          if (*piVar24 != 0) {
            pbVar19 = *(byte **)(*piVar24 + 4);
            if (((uint)pbVar11 & (uint)(pbVar11 + -1)) == 0) {
              pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar11 + -1));
            }
            else if (pbVar11 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)pbVar11 * ((uint)pbVar19 / (uint)pbVar11));
            }
            *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar24;
          }
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
        iVar5 = *(int *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
        *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar5 + 0x14);
        if ((undefined1 *)(iVar5 + 0x14) == unaff_r7 + 0xc4) break;
        pbVar19 = *(byte **)(unaff_r7 + 0x24);
        if ((int)((uint)pbVar19[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
        uVar20 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
        uVar25 = uVar20;
        if (3 < uVar20) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
        pbVar3 = pbVar19;
        uVar9 = uVar25;
        uVar20 = uVar25;
        if (uVar25 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
        uVar9 = uVar9 ^ (uint)pbVar3[1] << 8;
      } while( true );
    }
    goto LAB_0c8e25ac;
  }
  if (puVar14 != unaff_r7 + 0xc4) {
    piVar24 = *(int **)(unaff_r7 + 0x24);
    unaff_r5 = *(byte **)(unaff_r7 + 0x20);
    unaff_r8 = (byte *)(piVar24 + 2);
    FUN_0c15daf8(unaff_r8,unaff_r5);
    piVar24[5] = *(int *)(unaff_r5 + 0xc);
    *(byte *)(piVar24 + 6) = unaff_r5[0x10];
    pbVar22 = (byte *)*piVar24;
    if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
      uVar25 = piVar24[3];
      pbVar19 = (byte *)piVar24[4];
    }
    else {
      uVar25 = (uint)(*unaff_r8 >> 1);
      pbVar19 = (byte *)((int)piVar24 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar22;
    uVar20 = uVar25;
    if (3 < uVar25) {
      pbVar3 = pbVar19;
      uVar9 = uVar25;
      do {
        pbVar11 = pbVar3 + 4;
        pbVar22 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar3 ^ (uint)(unaff_r9 * *(int *)pbVar3) >> 0x18));
        uVar9 = unaff_r9 * uVar9 ^ (uint)pbVar22;
        pbVar3 = pbVar11;
      } while (pbVar11 != pbVar19 + (uVar25 - 4 & 0xfffffffc) + 4);
      uVar20 = uVar25 & 3;
      pbVar19 = pbVar19 + (uVar25 - 4 & 0xfffffffc) + 4;
      uVar25 = uVar9;
    }
    if (uVar20 == 2) {
LAB_0c8e48d0:
      uVar25 = uVar25 ^ (uint)pbVar19[1] << 8;
LAB_0c8e2432:
      uVar25 = unaff_r9 * (uVar25 ^ *pbVar19);
    }
    else {
      if (uVar20 == 3) {
        uVar25 = uVar25 ^ (uint)pbVar19[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar20 == 1) goto LAB_0c8e2432;
    }
    uVar25 = unaff_r9 * (uVar25 ^ uVar25 >> 0xd);
    unaff_r4 = (byte *)(uVar25 ^ uVar25 >> 0xf);
    piVar24[1] = (int)unaff_r4;
    unaff_r6 = (byte *)unaff_r11[1];
    if (unaff_r6 == (byte *)0x0) {
      fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      pbVar3 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((byte *)0x1 < pbVar3) {
        if (pbVar3 == (byte *)0x0) {
          pbVar3 = (byte *)0x1;
        }
        pbVar19 = pbVar3 + -1;
        uVar25 = (uint)pbVar19 & (uint)pbVar3;
        goto joined_r0x0c8e45a2;
      }
      puVar16 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar16;
      if (iVar5 != 0) {
        pbVar3 = (byte *)0x2;
        goto LAB_0c8e45c0;
      }
      pbVar3 = (byte *)0x2;
      *puVar16 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8e45dc;
    }
    pbVar3 = unaff_r6 + -1;
    uVar25 = (uint)unaff_r6 & (uint)pbVar3;
    *(byte **)(unaff_r7 + 0x18) = pbVar3;
    if (uVar25 != 0) {
      unaff_r10 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        unaff_r10 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
      pbVar19 = (byte *)*unaff_r11;
      puVar16 = *(undefined4 **)(pbVar19 + (int)unaff_r10 * 4);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
      fVar28 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)unaff_r6 * fVar28;
      if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29))) goto LAB_0c8e4ad6;
      goto joined_r0x0c8e4672;
    }
    pbVar19 = (byte *)*unaff_r11;
    unaff_r10 = (byte *)((uint)pbVar3 & (uint)unaff_r4);
    puVar16 = *(undefined4 **)(pbVar19 + (int)unaff_r10 * 4);
    if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
    unaff_r5 = (byte *)*puVar16;
    if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
    *(int **)(unaff_r7 + 0x14) = piVar24;
    *(uint *)(unaff_r7 + 0x1c) = uVar25;
    do {
      pbVar19 = *(byte **)(unaff_r5 + 4);
      if (unaff_r4 != pbVar19) {
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          do {
            if ((unaff_r10 != (byte *)((uint)pbVar19 & *(uint *)(unaff_r7 + 0x18))) ||
               (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
            pbVar19 = *(byte **)(unaff_r5 + 4);
          } while (unaff_r4 != pbVar19);
        }
        else {
          do {
            if (unaff_r6 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)unaff_r6 * ((uint)pbVar19 / (uint)unaff_r6));
            }
            if ((unaff_r10 != pbVar19) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
            goto LAB_0c8e24e0;
            pbVar19 = *(byte **)(unaff_r5 + 4);
          } while (unaff_r4 != pbVar19);
        }
      }
      bVar1 = unaff_r5[8];
      if ((bVar1 & 1) == 0) {
        param_3 = (uint)(bVar1 >> 1);
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c8e450e;
        if (param_3 == *unaff_r8 >> 1) {
          param_1 = unaff_r5 + 9;
          param_2 = unaff_r8 + 1;
          goto code_r0x0c8e4544;
        }
      }
      else {
        param_3 = *(uint *)(unaff_r5 + 0xc);
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c8e450e:
          if (param_3 != *(uint *)(unaff_r8 + 4)) goto LAB_0c8e24da;
          param_2 = *(byte **)(unaff_r8 + 8);
          if ((bVar1 & 1) == 0) {
            param_1 = unaff_r5 + 9;
            goto code_r0x0c8e4544;
          }
          uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
        }
        else {
          if (param_3 != *unaff_r8 >> 1) goto LAB_0c8e24da;
          uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
          param_2 = unaff_r8 + 1;
        }
        iVar5 = FUN_0c130b48(uVar4,param_2);
        if (iVar5 == 0) goto LAB_0c8e254e;
      }
LAB_0c8e24da:
      unaff_r5 = *(byte **)unaff_r5;
    } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
    fVar28 = (float)unaff_r11[4];
    pbVar19 = (byte *)(unaff_r11[3] + 1);
    fVar30 = (float)pbVar19;
    fVar29 = (float)unaff_r6 * fVar28;
    piVar24 = *(int **)(unaff_r7 + 0x14);
    uVar25 = *(uint *)(unaff_r7 + 0x1c);
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      pbVar3 = *(byte **)(unaff_r7 + 0x18);
      pbVar19 = (byte *)*unaff_r11;
      uVar25 = (uint)unaff_r6 & (uint)pbVar3;
joined_r0x0c8e4672:
      if (uVar25 != 0) {
        if (unaff_r6 <= unaff_r4) {
          unaff_r4 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
        piVar10 = *(int **)(pbVar19 + (int)unaff_r4 * 4);
        goto joined_r0x0c8e2536;
      }
      unaff_r4 = (byte *)((uint)unaff_r4 & (uint)pbVar3);
    }
    else {
LAB_0c8e4ad6:
      pbVar3 = (byte *)((int)unaff_r6 * 2);
      if (unaff_r6 < (byte *)0x3) {
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        pbVar22 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (pbVar22 < pbVar3 + 1) {
          pbVar22 = pbVar3 + 1;
        }
        pbVar19 = pbVar22 + -1;
        uVar25 = (uint)pbVar19 & (uint)pbVar22;
        pbVar3 = pbVar22;
joined_r0x0c8e45a2:
        if (uVar25 != 0) {
LAB_0c8e4cde:
          pbVar3 = (byte *)FUN_0c14b6ec(pbVar3);
          unaff_r6 = (byte *)unaff_r11[1];
          goto LAB_0c8e4b0c;
        }
LAB_0c8e45a6:
        cVar26 = (int)(pbVar3 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar3) goto LAB_0c8e57c2;
        puVar16 = (undefined4 *)FUN_0c689664((int)pbVar3 << 2);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar16;
        if (iVar5 != 0) {
LAB_0c8e45c0:
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          puVar16 = (undefined4 *)*unaff_r11;
        }
        pbVar19 = (byte *)0x0;
        unaff_r11[1] = (int)pbVar3;
        *puVar16 = 0;
        if (pbVar3 == (byte *)0x1) {
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            pbVar11 = (byte *)piVar10[1];
LAB_0c8e4e76:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar11 & (uint)pbVar19) * 4) = 0x2013d444;
            uVar25 = (uint)pbVar11 & (uint)pbVar19;
            piVar6 = (int *)*piVar10;
            while (piVar7 = piVar6, piVar7 != (int *)0x0) {
              uVar20 = piVar7[1] & (uint)pbVar19;
              if (uVar20 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar7;
                  *piVar7 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                  **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar7;
                  piVar7 = piVar10;
                  uVar20 = uVar25;
                }
              }
              uVar25 = uVar20;
              piVar10 = piVar7;
              piVar6 = (int *)*piVar7;
            }
          }
        }
        else {
LAB_0c8e45dc:
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)pbVar3 * 4 - iVar5 != 0);
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            pbVar19 = pbVar3 + -1;
            pbVar11 = (byte *)piVar10[1];
            if (((uint)pbVar19 & (uint)pbVar3) == 0) goto LAB_0c8e4e76;
            if (pbVar3 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar3 * ((uint)pbVar11 / (uint)pbVar3));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = 0x2013d444;
LAB_0c8e4616:
            pbVar19 = pbVar11;
            piVar6 = piVar10;
            piVar10 = (int *)*piVar6;
            if (piVar10 != (int *)0x0) {
              while( true ) {
                pbVar11 = (byte *)piVar10[1];
                if (pbVar3 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar3 * ((uint)pbVar11 / (uint)pbVar3));
                }
                if (pbVar11 == pbVar19) goto LAB_0c8e4616;
                if (*(int *)(*unaff_r11 + (int)pbVar11 * 4) == 0) break;
                *piVar6 = *piVar10;
                *piVar10 = **(int **)(*unaff_r11 + (int)pbVar11 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar11 * 4) = piVar10;
                piVar10 = (int *)*piVar6;
                if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
              }
              *(int **)(*unaff_r11 + (int)pbVar11 * 4) = piVar6;
              goto LAB_0c8e4616;
            }
          }
        }
        goto LAB_0c8e465c;
      }
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (uVar25 != 0) {
        pbVar3 = pbVar3 + 1;
      }
      if (pbVar3 < pbVar22) {
        pbVar3 = pbVar22;
      }
      if (pbVar3 != (byte *)0x1) {
        pbVar19 = pbVar3 + -1;
        if (((uint)pbVar19 & (uint)pbVar3) != 0) goto LAB_0c8e4cde;
LAB_0c8e4b0c:
        if (unaff_r6 < pbVar3) goto LAB_0c8e45a6;
        if (pbVar3 < unaff_r6) goto LAB_0c8e4b16;
LAB_0c8e4660:
        pbVar3 = unaff_r6 + -1;
        uVar25 = (uint)unaff_r6 & (uint)pbVar3;
        unaff_r4 = (byte *)piVar24[1];
        pbVar19 = (byte *)*unaff_r11;
        goto joined_r0x0c8e4672;
      }
      pbVar3 = (byte *)0x2;
LAB_0c8e4b16:
      fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar11 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
      unaff_r5 = pbVar3;
      if (((byte *)0x2 < unaff_r6) &&
         (pbVar19 = unaff_r6 + -1, ((uint)pbVar19 & (uint)unaff_r6) == 0)) {
        pbVar22 = pbVar11;
        if ((byte *)0x1 < pbVar11) {
          pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar11 + -1));
          pbVar11 = (byte *)(1 << ((uint)pbVar19 & 0xff));
          if (pbVar3 < pbVar11) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar11 <= pbVar3) goto LAB_0c8e5052;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4b64:
        puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar16;
        if (iVar5 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          puVar16 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)unaff_r5;
        }
        pbVar19 = (byte *)0x0;
        *puVar16 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            pbVar3 = (byte *)piVar10[1];
LAB_0c8e5720:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar3 & (uint)pbVar19) * 4) = 0x2013d444;
            uVar25 = (uint)pbVar3 & (uint)pbVar19;
            piVar6 = (int *)*piVar10;
            while (piVar7 = piVar6, piVar7 != (int *)0x0) {
              uVar20 = piVar7[1] & (uint)pbVar19;
              if (uVar20 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar20 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar7;
                  *piVar7 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                  **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar7;
                  piVar7 = piVar10;
                  uVar20 = uVar25;
                }
              }
              uVar25 = uVar20;
              piVar10 = piVar7;
              piVar6 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)unaff_r5 * 4 - iVar5 != 0);
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            pbVar19 = unaff_r5 + -1;
            pbVar3 = (byte *)piVar10[1];
            if (((uint)pbVar19 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
            if (unaff_r5 <= pbVar3) {
              pbVar3 = pbVar3 + -((int)unaff_r5 * ((uint)pbVar3 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar3 * 4) = 0x2013d444;
LAB_0c8e4bca:
            pbVar19 = pbVar3;
            piVar6 = piVar10;
            piVar10 = (int *)*piVar6;
            if (piVar10 != (int *)0x0) {
              while( true ) {
                pbVar3 = (byte *)piVar10[1];
                if (unaff_r5 <= pbVar3) {
                  pbVar3 = pbVar3 + -((int)unaff_r5 * ((uint)pbVar3 / (uint)unaff_r5));
                }
                if (pbVar3 == pbVar19) goto LAB_0c8e4bca;
                if (*(int *)(*unaff_r11 + (int)pbVar3 * 4) == 0) break;
                *piVar6 = *piVar10;
                *piVar10 = **(int **)(*unaff_r11 + (int)pbVar3 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar3 * 4) = piVar10;
                piVar10 = (int *)*piVar6;
                if (piVar10 == (int *)0x0) goto LAB_0c8e465c;
              }
              *(int **)(*unaff_r11 + (int)pbVar3 * 4) = piVar6;
              goto LAB_0c8e4bca;
            }
          }
        }
LAB_0c8e465c:
        unaff_r6 = (byte *)unaff_r11[1];
        goto LAB_0c8e4660;
      }
      pbVar11 = (byte *)FUN_0c14b6ec(pbVar11);
      if (pbVar3 < pbVar11) {
LAB_0c8e4d84:
        unaff_r5 = pbVar11;
        if (pbVar11 < unaff_r6) goto LAB_0c8e4b5c;
        goto LAB_0c8e465c;
      }
LAB_0c8e5052:
      if (pbVar3 != (byte *)0x0) {
LAB_0c8e4b5c:
        cVar26 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4b64;
      }
      iVar5 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar5 == 0) {
        unaff_r11[1] = 0;
        pbVar19 = (byte *)0x0;
      }
      else {
        FUN_0c688864(iVar5,unaff_r11[1] << 2);
        pbVar19 = (byte *)*unaff_r11;
        unaff_r11[1] = 0;
      }
      pbVar3 = (byte *)0xffffffff;
      unaff_r4 = (byte *)piVar24[1];
      unaff_r6 = (byte *)0x0;
    }
    uVar25 = 0;
    piVar10 = *(int **)(pbVar19 + (int)unaff_r4 * 4);
joined_r0x0c8e2536:
    if (piVar10 == (int *)0x0) {
      *piVar24 = unaff_r11[2];
      unaff_r11[2] = (int)piVar24;
      *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013d444;
      if (*piVar24 != 0) {
        pbVar19 = *(byte **)(*piVar24 + 4);
        if (uVar25 == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar3);
        }
        else if (unaff_r6 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)unaff_r6 * ((uint)pbVar19 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)pbVar19 * 4) = piVar24;
      }
    }
    else {
      *piVar24 = *piVar10;
      *piVar10 = (int)piVar24;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    goto LAB_0c8e254e;
  }
  piVar24 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar24 + 2);
  piVar10 = (int *)*piVar24;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
      FUN_0c688864(piVar24,0x1c);
    }
    else {
      FUN_0c688864(piVar24,0x1c);
    }
    if (piVar10 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar10 + 2);
    piVar24 = piVar10;
    piVar10 = (int *)*piVar10;
  }
LAB_0c8e25ac:
  if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
  }
  pbVar3 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar4 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar19 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar4;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar19 != (byte *)0x0) {
    do {
      pbVar11 = pbRam2013d428 + (int)pbVar3 * 4;
      pbVar11[0] = 0;
      pbVar23 = pbRam2013d430;
      pbVar11[1] = 0;
      pbVar11[2] = 0;
      pbVar11[3] = 0;
      pbVar3 = pbVar3 + 1;
    } while (pbVar19 != pbVar3);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar23 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar3 = pbVar23 + 8;
    FUN_0c15daf8(pbVar3,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar23[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar23[8] << 0x1f) < 0) {
      pbVar22 = *(byte **)(pbVar23 + 0xc);
      pbVar11 = *(byte **)(pbVar23 + 0x10);
    }
    else {
      pbVar22 = (byte *)(uint)(pbVar23[8] >> 1);
      pbVar11 = pbVar23 + 9;
    }
    piVar24 = *(int **)pbVar23;
    pbVar19 = pbVar11;
    unaff_r5 = pbVar22;
    if ((byte *)0x3 < pbVar22) {
      pbVar15 = pbVar11;
      pbVar21 = pbVar22;
      do {
        pbVar19 = pbVar15 + 4;
        pbVar21 = (byte *)((int)pbVar21 * 0x5bd1e995 ^
                          (*(int *)pbVar15 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar15 = pbVar19;
      } while (pbVar19 != pbVar11 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar22 & 3);
      pbVar11 = pbVar11 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
      pbVar22 = pbVar21;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar11[1] << 8);
LAB_0c8e26ba:
      pbVar19 = (byte *)0x5bd1e995;
      pbVar22 = (byte *)(((uint)*pbVar11 ^ (uint)pbVar22) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar11[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar25 = ((uint)pbVar22 ^ (uint)pbVar22 >> 0xd) * 0x5bd1e995;
    pbVar11 = (byte *)(uVar25 ^ uVar25 >> 0xf);
    *(byte **)(pbVar23 + 4) = pbVar11;
    pbVar15 = pbRam2013d42c;
    if (pbRam2013d42c != (byte *)0x0) {
      pbVar19 = pbRam2013d42c + -1;
      uVar25 = (uint)pbRam2013d42c & (uint)pbVar19;
      *(byte **)(unaff_r7 + 0x24) = pbVar19;
      pbVar22 = pbRam2013d428;
      if (uVar25 == 0) {
        pbVar21 = (byte *)((uint)pbVar19 & (uint)pbVar11);
      }
      else {
        pbVar21 = pbVar11;
        if (pbVar15 <= pbVar11) {
          pbVar21 = pbVar11 + -((int)pbVar15 * ((uint)pbVar11 / (uint)pbVar15));
        }
      }
      if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) == (undefined4 *)0x0) ||
         (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4),
         unaff_r5 == (byte *)0x0)) {
LAB_0c8e277c:
        fVar28 = (float)(uRam2013d434 + 1);
        fVar29 = (float)pbVar15 * fRam2013d438;
        if (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29))) goto LAB_0c8e289a;
        pbVar3 = (byte *)((int)pbVar15 * 2);
        if (pbVar15 < (byte *)0x3) goto LAB_0c8e3db0;
        fVar28 = (float)FPRoundInt(fVar28 / fRam2013d438,0x20,1,0);
        pbVar22 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar15) != 0) {
          pbVar3 = pbVar3 + 1;
        }
        if (pbVar3 < pbVar22) {
          pbVar3 = pbVar22;
        }
        if (pbVar3 != (byte *)0x1) goto LAB_0c8e27d6;
        pbVar3 = (byte *)0x2;
LAB_0c8e3b7a:
        fVar28 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
        pbVar11 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
        unaff_r5 = pbVar3;
        if (((byte *)0x2 < pbVar15) &&
           (pbVar22 = pbVar15 + -1, ((uint)pbVar22 & (uint)pbVar15) == 0)) {
          if ((byte *)0x1 < pbVar11) {
            pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar11 + -1));
            pbVar21 = (byte *)(1 << ((uint)pbVar22 & 0xff));
            if (pbVar3 < pbVar21) goto LAB_0c8e4442;
            goto LAB_0c8e4448;
          }
          if (pbVar11 <= pbVar3) goto LAB_0c8e3baa;
          unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
          pbVar3 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
          pbVar19 = pbRam2013d428;
          bVar27 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar3;
          if (bVar27) {
            FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
          }
          pbVar3 = (byte *)0x0;
          pbVar19 = pbRam2013d428;
          pbRam2013d42c = unaff_r5;
          pbVar19[0] = 0;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
          if (unaff_r5 == (byte *)0x1) {
            pbVar15 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar19 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
              pbVar22 = pbRam2013d430;
              pbVar11 = pbRam2013d428 + ((uint)pbVar19 & (uint)pbVar3) * 4;
              pbVar11[0] = 0x30;
              pbVar11[1] = 0xd4;
              pbVar11[2] = 0x13;
              pbVar11[3] = 0x20;
              uVar25 = (uint)pbVar19 & (uint)pbVar3;
              pbVar19 = *(byte **)pbVar22;
              while (pbVar11 = pbVar19, pbVar15 = pbRam2013d42c, pbVar11 != (byte *)0x0) {
                uVar20 = *(uint *)(pbVar11 + 4) & (uint)pbVar3;
                if (uVar20 != uVar25) {
                  if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
                  }
                  else {
                    *(undefined4 *)pbVar22 = *(undefined4 *)pbVar11;
                    *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar11;
                    pbVar11 = pbVar22;
                    uVar20 = uVar25;
                  }
                }
                uVar25 = uVar20;
                pbVar22 = pbVar11;
                pbVar19 = *(byte **)pbVar11;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              pbVar19 = pbRam2013d428 + iVar5;
              pbVar19[0] = 0;
              pbVar11 = pbRam2013d430;
              pbVar19[1] = 0;
              pbVar19[2] = 0;
              pbVar19[3] = 0;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r5 * 4 - iVar5 != 0);
            pbVar15 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar3 = unaff_r5 + -1;
              pbVar19 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar3 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
              if (unaff_r5 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)unaff_r5 * ((uint)pbVar19 / (uint)unaff_r5));
              }
              pbVar3 = pbRam2013d428 + (int)pbVar19 * 4;
              pbVar3[0] = 0x30;
              pbVar3[1] = 0xd4;
              pbVar3[2] = 0x13;
              pbVar3[3] = 0x20;
              pbVar3 = *(byte **)pbVar11;
              while (pbVar22 = pbVar3, pbVar15 = pbRam2013d42c, pbVar22 != (byte *)0x0) {
                pbVar15 = *(byte **)(pbVar22 + 4);
                if (unaff_r5 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
                }
                if (pbVar15 != pbVar19) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar15 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar11;
                  }
                  else {
                    *(undefined4 *)pbVar11 = *(undefined4 *)pbVar22;
                    *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar15 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar22;
                    pbVar22 = pbVar11;
                    pbVar15 = pbVar19;
                  }
                }
                pbVar19 = pbVar15;
                pbVar11 = pbVar22;
                pbVar3 = *(byte **)pbVar22;
              }
            }
          }
          goto LAB_0c8e288c;
        }
        pbVar21 = (byte *)FUN_0c14b6ec(pbVar11);
        pbVar11 = pbVar22;
        if (pbVar3 < pbVar21) {
LAB_0c8e4442:
          bVar27 = pbVar15 <= pbVar21;
          unaff_r5 = pbVar21;
          pbVar15 = pbRam2013d42c;
          if (bVar27) goto LAB_0c8e288c;
LAB_0c8e4448:
          cVar26 = (int)(unaff_r5 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
          goto LAB_0c8e4450;
        }
LAB_0c8e3baa:
        pbVar15 = pbRam2013d428;
        pbVar22 = pbVar11;
        if (pbVar3 != (byte *)0x0) goto LAB_0c8e4448;
        if (pbRam2013d428 == (byte *)0x0) {
          pbVar22 = (byte *)0x0;
          pbRam2013d428 = pbVar3;
        }
        else {
          pbRam2013d428 = pbVar3;
          FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
          pbVar22 = pbRam2013d428;
        }
        pbVar15 = (byte *)0x0;
        pbVar19 = (byte *)0xffffffff;
        pbVar11 = *(byte **)(pbVar23 + 4);
        pbRam2013d42c = pbVar3;
LAB_0c8e3bd2:
        pbVar11 = (byte *)((uint)pbVar11 & (uint)pbVar19);
        puVar16 = *(undefined4 **)(pbVar22 + (int)pbVar11 * 4);
        uVar25 = 0;
        goto joined_r0x0c8e28b4;
      }
      *(byte **)(unaff_r7 + 0x1c) = pbVar23;
      *(int **)(unaff_r7 + 0x20) = piVar24;
      *(byte **)(unaff_r7 + 0x18) = pbVar19;
      *(byte **)(unaff_r7 + 0x14) = pbVar22;
      do {
        pbVar19 = *(byte **)(unaff_r5 + 4);
        if (pbVar11 != pbVar19) {
          if (uVar25 == 0) {
            while ((pbVar21 == (byte *)((uint)pbVar19 & *(uint *)(unaff_r7 + 0x24)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar19 = *(byte **)(unaff_r5 + 4);
              if (pbVar11 == pbVar19) goto LAB_0c8e273a;
            }
          }
          else {
            while( true ) {
              if (pbVar15 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar15 * ((uint)pbVar19 / (uint)pbVar15));
              }
              if ((pbVar21 != pbVar19) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar19 = *(byte **)(unaff_r5 + 4);
              if (pbVar11 == pbVar19) goto LAB_0c8e273a;
            }
          }
LAB_0c8e2770:
          pbVar19 = *(byte **)(unaff_r7 + 0x18);
          pbVar23 = *(byte **)(unaff_r7 + 0x1c);
          piVar24 = *(int **)(unaff_r7 + 0x20);
          pbVar22 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c8e277c;
        }
LAB_0c8e273a:
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          pbVar19 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar3 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar19 != (byte *)(uint)(*pbVar3 >> 1)) goto LAB_0c8e276a;
          pbVar22 = pbVar23 + 9;
LAB_0c8e356a:
          if (pbVar19 != (byte *)0x0) {
            pbVar22 = pbVar22 + -1;
            pbVar18 = unaff_r5 + 8;
            do {
              pbVar18 = pbVar18 + 1;
              pbVar22 = pbVar22 + 1;
              if (*pbVar18 != *pbVar22) goto LAB_0c8e276a;
            } while (unaff_r5 + (int)(pbVar19 + (8 - (int)pbVar18)) != (byte *)0x0);
          }
LAB_0c8e358c:
          piVar24 = *(int **)(unaff_r7 + 0x20);
LAB_0c8e28c8:
          if (piVar24 == (int *)0x0) goto LAB_0c8e2e7e;
          pbVar19 = (byte *)(uint)*(byte *)(piVar24 + 2);
          piVar10 = (int *)*piVar24;
          if ((int)pbVar19 << 0x1f < 0) goto LAB_0c8e28fc;
          do {
            FUN_0c688864(piVar24,0x1c);
            piVar24 = piVar10;
            while( true ) {
              if (piVar24 == (int *)0x0) goto LAB_0c8e2e7e;
              pbVar19 = (byte *)(uint)*(byte *)(piVar24 + 2);
              piVar10 = (int *)*piVar24;
              if (-1 < (int)pbVar19 << 0x1f) break;
LAB_0c8e28fc:
              FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
              FUN_0c688864(piVar24,0x1c);
              piVar24 = piVar10;
            }
          } while( true );
        }
        pbVar19 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar3 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar19 == *(byte **)(pbVar23 + 0xc)) {
            pbVar22 = *(byte **)(pbVar23 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar19 == (byte *)(uint)(*pbVar3 >> 1)) {
          uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar22 = pbVar23 + 9;
LAB_0c8e2760:
          iVar5 = FUN_0c130b48(uVar4,pbVar22);
          if (iVar5 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8e2770;
      } while( true );
    }
    fVar28 = (float)(uRam2013d434 + 1);
    if ((int)((uint)(fRam2013d438 * 0.0 < fVar28) << 0x1f) < 0) {
      pbVar3 = (byte *)0x0;
LAB_0c8e3db0:
      pbVar11 = pbVar3 + 1;
    }
    else {
      pbVar11 = (byte *)0x1;
    }
    fVar28 = (float)FPRoundInt(fVar28 / fRam2013d438,0x20,1,0);
    pbVar3 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (pbVar3 < pbVar11) {
      pbVar3 = pbVar11;
    }
    if (pbVar3 == (byte *)0x1) {
      if ((byte *)0x1 < pbVar15) {
        pbVar3 = (byte *)0x2;
        pbVar22 = (byte *)0x1;
        goto LAB_0c8e3b74;
      }
      pbVar19 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        pbVar3 = (byte *)0x2;
        pbVar11 = pbRam2013d428;
        pbRam2013d428 = pbVar19;
LAB_0c8e27fa:
        FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
        goto LAB_0c8e2804;
      }
      pbVar3 = (byte *)0x2;
      pbRam2013d428 = pbVar19;
      pbVar19[0] = 0;
      pbVar19[1] = 0;
      pbVar19[2] = 0;
      pbVar19[3] = 0;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
      iVar5 = 4;
      do {
        pbVar19 = pbRam2013d428 + iVar5;
        pbVar19[0] = 0;
        pbVar22 = pbRam2013d430;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        iVar5 = iVar5 + 4;
      } while ((int)pbVar3 * 4 - iVar5 != 0);
      pbVar15 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar11 = pbVar3 + -1;
        pbVar19 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar11 & (uint)pbVar3) == 0) {
LAB_0c8e4172:
          pbVar22 = pbRam2013d430;
          pbVar3 = pbRam2013d428 + ((uint)pbVar19 & (uint)pbVar11) * 4;
          pbVar3[0] = 0x30;
          pbVar3[1] = 0xd4;
          pbVar3[2] = 0x13;
          pbVar3[3] = 0x20;
          uVar25 = (uint)pbVar19 & (uint)pbVar11;
          pbVar19 = *(byte **)pbVar22;
          while (pbVar3 = pbVar19, pbVar15 = pbRam2013d42c, pbVar3 != (byte *)0x0) {
            uVar20 = *(uint *)(pbVar3 + 4) & (uint)pbVar11;
            if (uVar20 != uVar25) {
              if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
              }
              else {
                *(undefined4 *)pbVar22 = *(undefined4 *)pbVar3;
                *(undefined4 *)pbVar3 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar3;
                pbVar3 = pbVar22;
                uVar20 = uVar25;
              }
            }
            uVar25 = uVar20;
            pbVar22 = pbVar3;
            pbVar19 = *(byte **)pbVar3;
          }
        }
        else {
          if (pbVar3 <= pbVar19) {
            pbVar19 = pbVar19 + -((int)pbVar3 * ((uint)pbVar19 / (uint)pbVar3));
          }
          pbVar11 = pbRam2013d428 + (int)pbVar19 * 4;
          pbVar11[0] = 0x30;
          pbVar11[1] = 0xd4;
          pbVar11[2] = 0x13;
          pbVar11[3] = 0x20;
          pbVar11 = *(byte **)pbVar22;
          while (pbVar21 = pbVar11, pbVar15 = pbRam2013d42c, pbVar21 != (byte *)0x0) {
            while( true ) {
              pbVar15 = *(byte **)(pbVar21 + 4);
              if (pbVar3 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar3 * ((uint)pbVar15 / (uint)pbVar3));
              }
              if (pbVar15 == pbVar19) goto LAB_0c8e2882;
              if (*(int *)(pbRam2013d428 + (int)pbVar15 * 4) == 0) break;
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar21;
              *(undefined4 *)pbVar21 = **(undefined4 **)(pbRam2013d428 + (int)pbVar15 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar21;
              pbVar21 = *(byte **)pbVar22;
              pbVar15 = pbRam2013d42c;
              if (pbVar21 == (byte *)0x0) goto LAB_0c8e288c;
            }
            *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar22;
LAB_0c8e2882:
            pbVar19 = pbVar15;
            pbVar22 = pbVar21;
            pbVar11 = *(byte **)pbVar21;
          }
        }
      }
LAB_0c8e288c:
      pbVar19 = pbVar15 + -1;
      pbVar11 = *(byte **)(pbVar23 + 4);
      uVar25 = (uint)pbVar15 & (uint)pbVar19;
      pbVar22 = pbRam2013d428;
LAB_0c8e289a:
      if (uVar25 == 0) goto LAB_0c8e3bd2;
      if (pbVar15 <= pbVar11) {
        pbVar11 = pbVar11 + -((int)pbVar15 * ((uint)pbVar11 / (uint)pbVar15));
      }
      puVar16 = *(undefined4 **)(pbVar22 + (int)pbVar11 * 4);
joined_r0x0c8e28b4:
      if (puVar16 == (undefined4 *)0x0) {
        *(byte **)pbVar23 = pbRam2013d430;
        pbVar3 = pbRam2013d428 + (int)pbVar11 * 4;
        pbRam2013d430 = pbVar23;
        pbVar3[0] = 0x30;
        pbVar11 = pbRam2013d428;
        pbVar3[1] = 0xd4;
        pbVar3[2] = 0x13;
        pbVar3[3] = 0x20;
        if (*(int *)pbVar23 != 0) {
          pbVar3 = *(byte **)(*(int *)pbVar23 + 4);
          if (uVar25 == 0) {
            pbVar3 = (byte *)((uint)pbVar3 & (uint)pbVar19);
          }
          else if (pbVar15 <= pbVar3) {
            pbVar3 = pbVar3 + -((int)pbVar15 * ((uint)pbVar3 / (uint)pbVar15));
          }
          *(byte **)(pbRam2013d428 + (int)pbVar3 * 4) = pbVar23;
          pbVar19 = pbVar11;
        }
      }
      else {
        pbVar19 = (byte *)*puVar16;
        *(byte **)pbVar23 = pbVar19;
        *puVar16 = pbVar23;
      }
      uRam2013d434 = uRam2013d434 + 1;
      goto LAB_0c8e28c8;
    }
LAB_0c8e27d6:
    pbVar22 = pbVar3 + -1;
    if (((uint)pbVar22 & (uint)pbVar3) != 0) {
      pbVar3 = (byte *)FUN_0c14b6ec(pbVar3);
      pbVar15 = pbRam2013d42c;
    }
    if (pbVar3 <= pbVar15) {
LAB_0c8e3b74:
      if (pbVar3 < pbVar15) goto LAB_0c8e3b7a;
      goto LAB_0c8e288c;
    }
    cVar26 = (int)(pbVar3 + -0x40000000) < 0;
    if (pbVar3 < (byte *)0x40000000) {
      pbVar19 = (byte *)FUN_0c689664((int)pbVar3 << 2);
      bVar27 = pbRam2013d428 != (byte *)0x0;
      pbVar11 = pbRam2013d428;
      pbRam2013d428 = pbVar19;
      if (bVar27) goto LAB_0c8e27fa;
LAB_0c8e2804:
      pbVar11 = (byte *)0x0;
      pbVar19 = pbRam2013d428;
      pbRam2013d42c = pbVar3;
      pbVar19[0] = 0;
      pbVar19[1] = 0;
      pbVar19[2] = 0;
      pbVar19[3] = 0;
      if (pbVar3 != (byte *)0x1) goto LAB_0c8e2810;
      pbVar15 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar19 = *(byte **)(pbRam2013d430 + 4);
        goto LAB_0c8e4172;
      }
      goto LAB_0c8e288c;
    }
LAB_0c8e57c2:
    heapcheck();
    iVar12 = iRam0000001f;
    pbVar11 = pbRam0000001b;
    uVar25 = uRam00000017;
    iVar5 = iRam00000013;
    if (cVar26 != '\0') goto LAB_0c8e5854;
    pbStack_c = unaff_r5;
    pbStack_10 = pbVar3;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar5;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar12;
    if (iVar12 != 0) {
      uVar20 = *(uint *)(pbVar11 + 4);
      if ((uVar25 & uVar25 - 1) == 0) {
        uVar20 = uVar20 & uVar25 - 1;
      }
      else if (uVar25 <= uVar20) {
        uVar20 = uVar20 - uVar25 * (uVar20 / uVar25);
      }
      *(byte ***)(iVar5 + uVar20 * 4) = &pbStack_1c;
      if (iRam0000001f != 0) {
        uVar25 = *(uint *)(pbRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar25 = uVar25 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar25) {
          uVar25 = uVar25 - uRam00000017 * (uVar25 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar25 * 4) = 0x1b;
      }
    }
    if (pbVar11 != (byte *)0x0) {
      pbVar22 = pbVar11 + 8;
      unaff_r5 = *(byte **)pbVar11;
      unaff_r7 = auStack_28;
      puVar14 = auStack_28;
      if ((int)((uint)pbVar11[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
      while (FUN_0c688864(pbVar11,0x24), unaff_r5 != (byte *)0x0) {
        while( true ) {
          pbVar22 = unaff_r5 + 8;
          pbVar19 = (byte *)(uint)unaff_r5[0x14];
          pbVar3 = unaff_r5;
          unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
          pbVar11 = pbVar3;
          puVar14 = unaff_r7;
          if (-1 < (int)pbVar19 << 0x1f) break;
LAB_0c8e5858:
          unaff_r7 = puVar14;
          FUN_0c688864(*(undefined4 *)(pbVar22 + 0x14),*(uint *)(pbVar22 + 0xc) & 0xfffffffe);
          FUN_0c688864(pbVar11,0x24);
          if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
        }
      }
    }
LAB_0c8e5870:
    iVar5 = *(int *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 4) = 0;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
    }
    return;
  }
LAB_0c8e2d00:
  pbVar11 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar3 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar19 = unaff_r7 + 0x45;
    pbVar22 = pbVar3;
    pbVar23 = pbVar19;
    if (pbVar3 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar19 = pbVar23 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
    pbVar3 = pbVar23;
    pbVar15 = pbVar22;
    do {
      pbVar21 = pbVar3 + 4;
      pbVar15 = (byte *)((int)pbVar15 * 0x5bd1e995 ^
                        (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995);
      pbVar3 = pbVar21;
    } while (pbVar21 != pbVar19);
    pbVar3 = (byte *)((uint)pbVar22 & 3);
    if (pbVar3 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar3 == (byte *)0x3) {
      pbVar15 = (byte *)((uint)pbVar15 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar3 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar3 = *(byte **)(unaff_r7 + 0x48);
    pbVar19 = *(byte **)(unaff_r7 + 0x4c);
    pbVar22 = pbVar3;
    pbVar23 = pbVar19;
    if ((byte *)0x3 < pbVar3) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar15 = pbVar3;
    pbVar22 = pbVar3;
    pbVar23 = pbVar19;
    if (pbVar3 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
    pbVar15 = (byte *)((uint)pbVar15 ^ (uint)pbVar19[1] << 8);
LAB_0c8e2d5e:
    pbVar15 = (byte *)(((uint)*pbVar19 ^ (uint)pbVar15) * 0x5bd1e995);
  }
  uVar25 = ((uint)pbVar15 ^ (uint)pbVar15 >> 0xd) * 0x5bd1e995;
  pbVar3 = (byte *)(uVar25 ^ uVar25 >> 0xf);
  if (pbRam2013d42c != (byte *)0x0) {
    pbVar15 = pbRam2013d42c + -1;
    uVar25 = (uint)pbRam2013d42c & (uint)pbVar15;
    *(uint *)(unaff_r7 + 0x20) = uVar25;
    if (uVar25 == 0) {
      pbVar21 = (byte *)((uint)pbVar3 & (uint)pbVar15);
    }
    else {
      pbVar21 = pbVar3;
      if (pbVar11 <= pbVar3) {
        pbVar21 = pbVar3 + -((int)pbVar11 * ((uint)pbVar3 / (uint)pbVar11));
      }
    }
    pbVar19 = (byte *)((int)pbVar21 << 2);
    piVar24 = *(int **)(pbRam2013d428 + (int)pbVar21 * 4);
    *(byte **)(unaff_r7 + 0x24) = pbVar19;
    if ((piVar24 == (int *)0x0) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
    goto LAB_0c8e2dfc;
    *(byte **)(unaff_r7 + 0x1c) = pbVar23;
    do {
      pbVar23 = (byte *)piVar24[1];
      if (pbVar3 != pbVar23) {
        pbVar19 = *(byte **)(unaff_r7 + 0x20);
        if (pbVar19 == (byte *)0x0) {
          while ((pbVar21 == (byte *)((uint)pbVar15 & (uint)pbVar23) &&
                 (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0))) {
            pbVar23 = (byte *)piVar24[1];
            if (pbVar3 == pbVar23) {
              bVar1 = *(byte *)(piVar24 + 2);
              goto joined_r0x0c8e2f32;
            }
          }
        }
        else {
          while( true ) {
            if (pbVar11 <= pbVar23) {
              pbVar19 = (byte *)((uint)pbVar23 / (uint)pbVar11);
              pbVar23 = pbVar23 + -((int)pbVar11 * (int)pbVar19);
            }
            if ((pbVar21 != pbVar23) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) break;
            pbVar23 = (byte *)piVar24[1];
            if (pbVar3 == pbVar23) goto LAB_0c8e2dd2;
          }
        }
        goto LAB_0c8e2dfc;
      }
LAB_0c8e2dd2:
      bVar1 = *(byte *)(piVar24 + 2);
joined_r0x0c8e2f32:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (pbVar22 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
        if (pbVar22 != (byte *)0x0) {
          pbVar18 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar23 = (byte *)(piVar24 + 2);
          do {
            pbVar23 = pbVar23 + 1;
            pbVar18 = pbVar18 + 1;
            pbVar19 = (byte *)(uint)*pbVar18;
            if ((byte *)(uint)*pbVar23 != pbVar19) goto LAB_0c8e2df6;
            pbVar19 = (byte *)((int)(piVar24 + 2) + -(int)pbVar23);
          } while (pbVar19 + (bVar1 >> 1) != (byte *)0x0);
        }
        goto LAB_0c8e2e7e;
      }
      if (((byte *)piVar24[3] == pbVar22) &&
         (pbVar19 = pbVar22, iVar5 = FUN_0c130b48(piVar24[4],*(undefined4 *)(unaff_r7 + 0x1c)),
         iVar5 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
      piVar24 = (int *)*piVar24;
      if (piVar24 == (int *)0x0) goto LAB_0c8e2dfc;
    } while( true );
  }
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
  unaff_r5 = (byte *)FUN_0c689664(0x1c);
  if (unaff_r5 + 8 != (byte *)0x0) {
    pbVar22 = (byte *)(uint)(byte)unaff_r7[0x44];
    pbVar19 = (byte *)((int)pbVar22 << 0x1f);
    if ((int)pbVar19 < 0) {
      uVar25 = *(uint *)(unaff_r7 + 0x48);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar25 < 0xb) {
        unaff_r5[8] = (byte)(uVar25 << 1);
        pbVar19 = unaff_r5 + 9;
      }
      else {
        cVar26 = (int)(uVar25 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
        if (0xffffffef < uVar25) goto LAB_0c8e57c2;
        uVar20 = uVar25 + 0x10 & 0xfffffff0;
        pbVar19 = (byte *)FUN_0c689664(uVar20);
        *(byte **)(unaff_r5 + 0x10) = pbVar19;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(unaff_r5 + 8) = uVar20 | 1;
        *(uint *)(unaff_r5 + 0xc) = uVar25;
      }
      func_0x0ca00680(pbVar19,uVar4,uVar25 + 1);
    }
    else {
      uVar4 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(unaff_r5 + 0xc) = uVar4;
      *(undefined4 *)(unaff_r5 + 0x10) = uVar13;
    }
    uVar4 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r5 + 0x18) = uVar4;
  }
  fVar28 = fRam2013d438;
  fVar30 = (float)(uRam2013d434 + 1);
  fVar29 = (float)pbVar11 * fRam2013d438;
  pbVar19 = (byte *)0x0;
  *(byte **)(unaff_r5 + 4) = pbVar3;
  unaff_r5[0] = 0;
  unaff_r5[1] = 0;
  unaff_r5[2] = 0;
  unaff_r5[3] = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (pbVar11 == (byte *)0x0) {
      pbVar22 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar5 = *(int *)(unaff_r7 + 0x24);
    pbVar22 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar16 = *(undefined4 **)(pbVar22 + iVar5);
    if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    pbVar19 = (byte *)*puVar16;
    *(byte **)unaff_r5 = pbVar19;
    *puVar16 = unaff_r5;
  }
  else {
    pbVar22 = (byte *)((int)pbVar11 * 2);
    if (pbVar11 < (byte *)0x3) {
      pbVar22 = pbVar22 + 1;
    }
    else if (((uint)(pbVar11 + -1) & (uint)pbVar11) != 0) {
      pbVar22 = pbVar22 + 1;
    }
LAB_0c8e2ff4:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    pbVar23 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (pbVar23 < pbVar22) {
      pbVar23 = pbVar22;
    }
    if (pbVar23 == (byte *)0x1) {
      if (pbRam2013d42c < (byte *)0x2) {
        pbVar19 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar23 = (byte *)0x2;
          pbVar11 = pbRam2013d428;
          pbRam2013d428 = pbVar19;
LAB_0c8e303e:
          FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar19;
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        pbVar23 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar5 = 4;
        do {
          pbVar19 = pbRam2013d428 + iVar5;
          pbVar19[0] = 0;
          pbVar11 = pbRam2013d430;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
          iVar5 = iVar5 + 4;
        } while ((int)pbVar23 * 4 != iVar5);
        if (pbRam2013d430 == (byte *)0x0) goto LAB_0c8e30ee;
        pbVar22 = pbVar23 + -1;
        pbVar19 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar22 & (uint)pbVar23) == 0) goto LAB_0c8e3e3a;
        if (pbVar23 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
        }
        pbVar22 = pbRam2013d428 + (int)pbVar19 * 4;
        pbVar22[0] = 0x30;
        pbVar22[1] = 0xd4;
        pbVar22[2] = 0x13;
        pbVar22[3] = 0x20;
        pbVar22 = *(byte **)pbVar11;
joined_r0x0c8e309a:
        if (pbVar22 != (byte *)0x0) {
          do {
            pbVar15 = *(byte **)(pbVar22 + 4);
            if (pbVar23 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar23 * ((uint)pbVar15 / (uint)pbVar23));
            }
            if (pbVar15 != pbVar19) {
              if (*(int *)(pbRam2013d428 + (int)pbVar15 * 4) != 0) goto code_r0x0c8e30b0;
              *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar11;
            }
            pbVar21 = *(byte **)pbVar22;
            pbVar19 = pbVar15;
            pbVar11 = pbVar22;
            pbVar22 = pbVar21;
            if (pbVar21 == (byte *)0x0) break;
          } while( true );
        }
        goto LAB_0c8e30ee;
      }
      pbVar23 = (byte *)0x2;
      pbVar22 = (byte *)0x1;
LAB_0c8e3720:
      pbVar11 = pbRam2013d42c;
      if (pbVar23 < pbRam2013d42c) {
        fVar28 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
        pbVar15 = (byte *)((uint)(0.0 < fVar28) * (int)fVar28);
        if ((pbRam2013d42c < (byte *)0x3) ||
           (pbVar22 = pbRam2013d42c + -1, ((uint)pbVar22 & (uint)pbRam2013d42c) != 0)) {
          pbVar15 = (byte *)FUN_0c14b6ec();
          if (pbVar23 < pbVar15) {
LAB_0c8e3842:
            pbVar23 = pbVar15;
            if (pbVar11 <= pbVar15) goto LAB_0c8e30ee;
          }
          else {
LAB_0c8e413a:
            pbVar11 = pbRam2013d428;
            if (pbVar23 == (byte *)0x0) {
              if (pbRam2013d428 == (byte *)0x0) {
                pbVar22 = (byte *)0x0;
                pbRam2013d428 = pbVar23;
              }
              else {
                pbRam2013d428 = pbVar23;
                FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
                pbVar22 = pbRam2013d428;
              }
              iVar5 = (int)pbVar3 << 2;
              pbVar11 = (byte *)0x0;
              pbRam2013d42c = pbVar23;
              *(int *)(unaff_r7 + 0x24) = iVar5;
              goto LAB_0c8e2e6a;
            }
          }
LAB_0c8e3770:
          cVar26 = (int)(pbVar23 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
        }
        else {
          if ((byte *)0x1 < pbVar15) {
            pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
            pbVar15 = (byte *)(1 << ((uint)pbVar22 & 0xff));
            if (pbVar23 < pbVar15) goto LAB_0c8e3842;
            goto LAB_0c8e3770;
          }
          if (pbVar15 <= pbVar23) goto LAB_0c8e413a;
          pbVar23 = (byte *)0x1;
        }
        pbVar11 = (byte *)FUN_0c689664((int)pbVar23 * 4);
        pbVar19 = pbRam2013d428;
        bVar27 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar11;
        if (bVar27) {
          FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
        }
        pbVar19 = pbRam2013d428;
        pbRam2013d42c = pbVar23;
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        if (pbVar23 == (byte *)0x1) {
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar11 = (byte *)0x0;
            pbVar19 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
            pbVar23 = pbRam2013d430;
            pbVar22 = pbRam2013d428 + ((uint)pbVar19 & (uint)pbVar11) * 4;
            pbVar22[0] = 0x30;
            pbVar22[1] = 0xd4;
            pbVar22[2] = 0x13;
            pbVar22[3] = 0x20;
            uVar25 = (uint)pbVar19 & (uint)pbVar11;
            pbVar19 = *(byte **)pbVar23;
            while (pbVar22 = pbVar19, pbVar22 != (byte *)0x0) {
              uVar20 = (uint)pbVar11 & *(uint *)(pbVar22 + 4);
              if (uVar20 != uVar25) {
                if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar22;
                  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar22;
                  uVar20 = uVar25;
                  pbVar22 = pbVar23;
                }
              }
              uVar25 = uVar20;
              pbVar23 = pbVar22;
              pbVar19 = *(byte **)pbVar22;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            pbVar19 = pbRam2013d428 + iVar5;
            pbVar19[0] = 0;
            pbVar22 = pbRam2013d430;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            iVar5 = iVar5 + 4;
          } while ((int)pbVar23 * 4 != iVar5);
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar11 = pbVar23 + -1;
            pbVar19 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar11 & (uint)pbVar23) == 0) goto LAB_0c8e5482;
            if (pbVar23 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
            }
            pbVar11 = pbRam2013d428 + (int)pbVar19 * 4;
            pbVar11[0] = 0x30;
            pbVar11[1] = 0xd4;
            pbVar11[2] = 0x13;
            pbVar11[3] = 0x20;
            pbVar11 = *(byte **)pbVar22;
            while (pbVar15 = pbVar11, pbVar15 != (byte *)0x0) {
              pbVar21 = *(byte **)(pbVar15 + 4);
              if (pbVar23 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar23 * ((uint)pbVar21 / (uint)pbVar23));
              }
              if (pbVar21 != pbVar19) {
                if (*(int *)(pbRam2013d428 + (int)pbVar21 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar15;
                  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar15;
                  pbVar21 = pbVar19;
                  pbVar15 = pbVar22;
                }
              }
              pbVar19 = pbVar21;
              pbVar22 = pbVar15;
              pbVar11 = *(byte **)pbVar15;
            }
          }
        }
      }
    }
    else {
      pbVar22 = pbVar23 + -1;
      if (((uint)pbVar22 & (uint)pbVar23) != 0) {
        pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
      }
      if (pbVar23 <= pbRam2013d42c) goto LAB_0c8e3720;
      cVar26 = (int)(pbVar23 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
      pbVar19 = (byte *)FUN_0c689664((int)pbVar23 << 2);
      bVar27 = pbRam2013d428 != (byte *)0x0;
      pbVar11 = pbRam2013d428;
      pbRam2013d428 = pbVar19;
      if (bVar27) goto LAB_0c8e303e;
LAB_0c8e3048:
      pbVar19 = pbRam2013d428;
      pbRam2013d42c = pbVar23;
      pbVar19[0] = 0;
      pbVar19[1] = 0;
      pbVar19[2] = 0;
      pbVar19[3] = 0;
      if (pbVar23 != (byte *)0x1) goto LAB_0c8e3058;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar22 = (byte *)0x0;
        pbVar19 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
        pbVar23 = pbRam2013d430;
        pbVar11 = pbRam2013d428 + ((uint)pbVar19 & (uint)pbVar22) * 4;
        pbVar11[0] = 0x30;
        pbVar11[1] = 0xd4;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        uVar25 = (uint)pbVar19 & (uint)pbVar22;
        pbVar19 = *(byte **)pbVar23;
        while (pbVar11 = pbVar19, pbVar11 != (byte *)0x0) {
          while (uVar20 = (uint)pbVar22 & *(uint *)(pbVar11 + 4), uVar20 != uVar25) {
            if (*(int *)(pbRam2013d428 + uVar20 * 4) == 0) {
              *(byte **)(pbRam2013d428 + uVar20 * 4) = pbVar23;
              break;
            }
            *(undefined4 *)pbVar23 = *(undefined4 *)pbVar11;
            *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + uVar20 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar20 * 4) = pbVar11;
            pbVar11 = *(byte **)pbVar23;
            if (pbVar11 == (byte *)0x0) goto LAB_0c8e30ee;
          }
          uVar25 = uVar20;
          pbVar23 = pbVar11;
          pbVar19 = *(byte **)pbVar11;
        }
      }
    }
LAB_0c8e30ee:
    pbVar11 = pbRam2013d42c;
    pbVar22 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      pbVar3 = (byte *)((uint)pbVar3 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar5 = (int)pbVar3 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar5;
      goto LAB_0c8e2e6a;
    }
    if (pbVar3 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar5 = ((int)pbVar3 - (int)pbRam2013d42c * ((uint)pbVar3 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar5;
    puVar16 = *(undefined4 **)(pbVar22 + iVar5);
    if (puVar16 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)unaff_r5 = pbRam2013d430;
    pbVar19 = *(byte **)(unaff_r7 + 0x24);
    pbVar22 = pbVar22 + (int)pbVar19;
    pbRam2013d430 = unaff_r5;
    pbVar22[0] = 0x30;
    pbVar3 = pbRam2013d428;
    pbVar22[1] = 0xd4;
    pbVar22[2] = 0x13;
    pbVar22[3] = 0x20;
    if (*(int *)unaff_r5 != 0) {
      pbVar19 = *(byte **)(*(int *)unaff_r5 + 4);
      if (((uint)pbVar11 & (uint)(pbVar11 + -1)) == 0) {
        pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar11 + -1));
      }
      else if (pbVar11 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar11 * ((uint)pbVar19 / (uint)pbVar11));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = unaff_r5;
      pbVar19 = pbVar3;
    }
  }
  uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar25 = uRam2013d424;
  pbVar11 = pbRam2013d420;
  pbVar3 = (byte *)0x2013d41c;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar14 = unaff_r7 + 0x1a5;
    }
    else {
      cVar26 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar19 = pbRam2013d420 + 0x10;
      puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar19 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar19 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
    }
    func_0x0ca00680(puVar14,uVar25,pbVar11 + 1);
  }
  else {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar11;
    puVar17[2] = uVar25;
  }
  pbVar19 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar25 = uRam2013d424;
  pbVar11 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar14 = unaff_r7 + 0x1a5;
    }
    else {
      cVar26 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar19 = pbRam2013d420 + 0x10;
      puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar19 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar19 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
    }
    func_0x0ca00680(puVar14,uVar25,pbVar11 + 1);
  }
  else {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar11;
    puVar17[2] = uVar25;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar4);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar25 = uRam2013d424;
  pbVar11 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  pbVar19 = (byte *)((int)pbVar22 << 0x1f);
  if (-1 < (int)pbVar19) {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar11;
    puVar17[2] = uVar25;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar14 = unaff_r7 + 0x1a5;
  }
  else {
    cVar26 = (int)(pbRam2013d420 + 0x11) < 0;
    unaff_r5 = pbRam2013d420;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar19 = pbRam2013d420 + 0x10;
    puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar19 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar19 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar11;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
  }
  func_0x0ca00680(puVar14,uVar25,pbVar11 + 1);
LAB_0c8e2ef0:
  uVar4 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar4);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e3204:
  *piVar10 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)pbVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar19 * 4) = piVar7;
  piVar6 = (int *)*piVar10;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar22;
  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar15 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar22;
  pbVar22 = *(byte **)pbVar11;
  goto joined_r0x0c8e309a;
}


