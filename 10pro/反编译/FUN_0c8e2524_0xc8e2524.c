// FUN_0c8e2524 @ 0xc8e2524  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e2524(byte *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  uint *puVar16;
  byte *pbVar17;
  uint uVar18;
  byte *unaff_r4;
  byte *pbVar19;
  uint uVar20;
  int *piVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r9;
  byte *pbVar25;
  int *unaff_r10;
  int *unaff_r11;
  uint in_lr;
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
  
code_r0x0c8e2524:
  if (unaff_r6 <= unaff_r4) {
    unaff_r4 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
  }
  piVar9 = *(int **)(param_3 + (int)unaff_r4 * 4);
joined_r0x0c8e2536:
  if (piVar9 == (int *)0x0) {
    *unaff_r10 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r10;
    *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013d444;
    if (*unaff_r10 != 0) {
      pbVar23 = *(byte **)(*unaff_r10 + 4);
      if (in_lr == 0) {
        pbVar23 = (byte *)((uint)pbVar23 & (uint)param_1);
      }
      else if (unaff_r6 <= pbVar23) {
        pbVar23 = pbVar23 + -((int)unaff_r6 * ((uint)pbVar23 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)pbVar23 * 4) = unaff_r10;
    }
  }
  else {
    *unaff_r10 = *piVar9;
    *piVar9 = (int)unaff_r10;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e254e:
  puVar13 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
  *(undefined1 **)(unaff_r7 + 0x20) = puVar13;
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if (puVar13 != unaff_r7 + 0xc4) {
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
      pbVar23 = *(byte **)(unaff_r7 + 0x24);
      if (-1 < (int)((uint)pbVar23[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
      uVar18 = *(uint *)(pbVar23 + 3);
      pbVar23 = *(byte **)(pbVar23 + 7);
      uVar20 = uVar18;
      if (uVar18 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
      pbVar14 = pbVar23 + (uVar18 - 4 & 0xfffffffc) + 4;
      pbVar10 = pbVar23;
      uVar8 = uVar18;
      do {
        pbVar22 = pbVar10 + 4;
        uVar8 = uVar8 * 0x5bd1e995 ^
                (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar10 = pbVar22;
      } while (pbVar22 != pbVar14);
      uVar20 = uVar18 & 3;
      if (uVar20 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
      if (uVar20 == 3) {
        uVar8 = uVar8 ^ (uint)pbVar14[2] << 0x10 ^ (uint)pbVar14[1] << 8;
      }
      else if (uVar20 != 1) goto LAB_0c8e2b96;
      do {
        uVar8 = (*pbVar14 ^ uVar8) * 0x5bd1e995;
LAB_0c8e2b96:
        uVar20 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
        pbVar10 = (byte *)unaff_r11[1];
        pbVar14 = (byte *)(uVar20 ^ uVar20 >> 0xf);
        if (pbVar10 == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
        else {
          pbVar22 = pbVar10 + -1;
          *(uint *)(unaff_r7 + 0x18) = (uint)pbVar10 & (uint)pbVar22;
          if (((uint)pbVar10 & (uint)pbVar22) == 0) {
            pbVar25 = (byte *)((uint)pbVar14 & (uint)pbVar22);
          }
          else {
            pbVar25 = pbVar14;
            if (pbVar10 <= pbVar14) {
              pbVar25 = pbVar14 + -((int)pbVar10 * ((uint)pbVar14 / (uint)pbVar10));
            }
          }
          piVar9 = *(int **)(*unaff_r11 + (int)pbVar25 * 4);
          *(int *)(unaff_r7 + 0x1c) = (int)pbVar25 << 2;
          if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x10) = pbVar22;
            *(byte **)(unaff_r7 + 0x14) = pbVar23;
            do {
              pbVar23 = (byte *)piVar9[1];
              if (pbVar14 != pbVar23) {
                if (*(int *)(unaff_r7 + 0x18) == 0) {
                  do {
                    if ((pbVar25 != (byte *)((uint)pbVar23 & *(uint *)(unaff_r7 + 0x10))) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c8e2c28;
                    pbVar23 = (byte *)piVar9[1];
                  } while (pbVar14 != pbVar23);
                }
                else {
                  do {
                    if (pbVar10 <= pbVar23) {
                      pbVar23 = pbVar23 + -((int)pbVar10 * ((uint)pbVar23 / (uint)pbVar10));
                    }
                    if ((pbVar25 != pbVar23) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                    goto LAB_0c8e2c28;
                    pbVar23 = (byte *)piVar9[1];
                  } while (pbVar14 != pbVar23);
                }
              }
              bVar1 = *(byte *)(piVar9 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar9[3] == uVar18) &&
                   (iVar4 = FUN_0c130b48(piVar9[4],*(undefined4 *)(unaff_r7 + 0x14),uVar18),
                   iVar4 == 0)) goto LAB_0c8e2cb6;
              }
              else if (uVar18 == bVar1 >> 1) {
                if (uVar18 == 0) goto LAB_0c8e2cb6;
                pcVar7 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                piVar21 = piVar9 + 2;
                while( true ) {
                  piVar21 = (int *)((int)piVar21 + 1);
                  pcVar7 = pcVar7 + 1;
                  if (*(char *)piVar21 != *pcVar7) break;
                  if ((char *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)piVar21)) ==
                      (char *)0x0) goto LAB_0c8e2cb6;
                }
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
        }
LAB_0c8e2c28:
        piVar9 = (int *)FUN_0c689664(0x1c);
        pbVar23 = (byte *)(piVar9 + 2);
        if (pbVar23 != (byte *)0x0) {
          param_3 = *(byte **)(unaff_r7 + 0x24);
          pbVar22 = (byte *)((uint)param_3[-1] << 0x1f);
          if ((int)pbVar22 < 0) {
            uVar20 = *(uint *)(param_3 + 3);
            uVar3 = *(undefined4 *)(param_3 + 7);
            if (uVar20 < 0xb) {
              *(char *)(piVar9 + 2) = (char)(uVar20 << 1);
              iVar4 = (int)piVar9 + 9;
            }
            else {
              cVar26 = (int)(uVar20 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
              if (0xffffffef < uVar20) goto LAB_0c8e57c2;
              uVar18 = uVar20 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 0x18) = uVar18;
              iVar4 = FUN_0c689664(uVar18);
              uVar18 = *(uint *)(unaff_r7 + 0x18);
              piVar9[4] = iVar4;
              piVar9[2] = uVar18 | 1;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
              piVar9[3] = uVar20;
            }
            func_0x0ca00680(iVar4,uVar3,uVar20 + 1);
          }
          else {
            iVar4 = *(int *)(param_3 + 3);
            iVar11 = *(int *)(param_3 + 7);
            *(undefined4 *)pbVar23 = *(undefined4 *)(param_3 + -1);
            piVar9[3] = iVar4;
            piVar9[4] = iVar11;
          }
          iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
          piVar9[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
          piVar9[6] = iVar4;
        }
        fVar29 = (float)unaff_r11[4];
        fVar30 = (float)(unaff_r11[3] + 1);
        fVar28 = (float)pbVar10 * fVar29;
        param_3 = (byte *)0x0;
        piVar9[1] = (int)pbVar14;
        *piVar9 = 0;
        if (fVar30 == fVar28 || fVar30 < fVar28 != (NAN(fVar30) || NAN(fVar28))) {
          if (pbVar10 == (byte *)0x0) {
            pbVar22 = (byte *)0x1;
            goto LAB_0c8e314e;
          }
          iVar4 = *unaff_r11;
          iVar11 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
          piVar21 = *(int **)(iVar4 + iVar11);
          if (piVar21 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
          *piVar9 = *piVar21;
          *piVar21 = (int)piVar9;
        }
        else {
          pbVar22 = (byte *)((int)pbVar10 * 2);
          if (pbVar10 < (byte *)0x3) {
            pbVar22 = pbVar22 + 1;
          }
          else if (((uint)(pbVar10 + -1) & (uint)pbVar10) != 0) {
            pbVar22 = pbVar22 + 1;
          }
LAB_0c8e314e:
          fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
          pbVar23 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (pbVar23 < pbVar22) {
            pbVar23 = pbVar22;
          }
          if (pbVar23 == (byte *)0x1) {
            pbVar10 = (byte *)unaff_r11[1];
            if ((byte *)0x1 < pbVar10) {
              pbVar23 = (byte *)0x2;
              pbVar22 = (byte *)0x1;
              goto LAB_0c8e35ec;
            }
            puVar15 = (undefined4 *)FUN_0c689664(8);
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar15;
            if (iVar4 != 0) {
              pbVar23 = (byte *)0x2;
              goto LAB_0c8e3198;
            }
            pbVar23 = (byte *)0x2;
            *puVar15 = 0;
            unaff_r11[1] = 2;
LAB_0c8e31b4:
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar23 * 4 - iVar4 != 0);
            piVar21 = (int *)unaff_r11[2];
            if (piVar21 != (int *)0x0) {
              pbVar10 = pbVar23 + -1;
              pbVar22 = (byte *)piVar21[1];
              if (((uint)pbVar10 & (uint)pbVar23) != 0) {
                if (pbVar23 <= pbVar22) {
                  pbVar22 = pbVar22 + -((int)pbVar23 * ((uint)pbVar22 / (uint)pbVar23));
                }
                *(undefined4 *)(*unaff_r11 + (int)pbVar22 * 4) = 0x2013d444;
                piVar5 = (int *)*piVar21;
joined_r0x0c8e31f2:
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar6 = piVar5;
                    pbVar10 = (byte *)piVar6[1];
                    if (pbVar23 <= pbVar10) {
                      pbVar10 = pbVar10 + -((int)pbVar23 * ((uint)pbVar10 / (uint)pbVar23));
                    }
                    if (pbVar10 != pbVar22) {
                      if (*(int *)(*unaff_r11 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e3204;
                      *(int **)(*unaff_r11 + (int)pbVar10 * 4) = piVar21;
                    }
                    piVar5 = (int *)*piVar6;
                    piVar21 = piVar6;
                    pbVar22 = pbVar10;
                    if ((int *)*piVar6 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e3240;
              }
LAB_0c8e3dd4:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar22 & (uint)pbVar10) * 4) = 0x2013d444;
              uVar20 = (uint)pbVar22 & (uint)pbVar10;
              piVar5 = (int *)*piVar21;
              while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                uVar18 = piVar6[1] & (uint)pbVar10;
                if (uVar18 != uVar20) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar6;
                    *piVar6 = **(int **)(*unaff_r11 + uVar18 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar6;
                    piVar6 = piVar21;
                    uVar18 = uVar20;
                  }
                }
                uVar20 = uVar18;
                piVar21 = piVar6;
                piVar5 = (int *)*piVar6;
              }
            }
LAB_0c8e3240:
            pbVar10 = (byte *)unaff_r11[1];
          }
          else {
            pbVar22 = pbVar23 + -1;
            if (((uint)pbVar22 & (uint)pbVar23) != 0) {
              pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
            }
            pbVar10 = (byte *)unaff_r11[1];
            if (pbVar10 < pbVar23) {
              cVar26 = (int)(pbVar23 + -0x40000000) < 0;
              if (pbVar23 < (byte *)0x40000000) {
                puVar15 = (undefined4 *)FUN_0c689664((int)pbVar23 << 2);
                iVar4 = *unaff_r11;
                *unaff_r11 = (int)puVar15;
                if (iVar4 != 0) {
LAB_0c8e3198:
                  FUN_0c688864(iVar4,unaff_r11[1] << 2);
                  puVar15 = (undefined4 *)*unaff_r11;
                }
                pbVar10 = (byte *)0x0;
                unaff_r11[1] = (int)pbVar23;
                *puVar15 = 0;
                if (pbVar23 != (byte *)0x1) goto LAB_0c8e31b4;
                piVar21 = (int *)unaff_r11[2];
                if (piVar21 != (int *)0x0) {
                  pbVar22 = (byte *)piVar21[1];
                  goto LAB_0c8e3dd4;
                }
                goto LAB_0c8e3240;
              }
              goto LAB_0c8e57c2;
            }
LAB_0c8e35ec:
            if (pbVar23 < pbVar10) {
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              pbVar19 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
              pbVar25 = pbVar23;
              if ((pbVar10 < (byte *)0x3) ||
                 (pbVar22 = pbVar10 + -1, ((uint)pbVar22 & (uint)pbVar10) != 0)) {
                pbVar19 = (byte *)FUN_0c14b6ec();
                if (pbVar23 < pbVar19) {
LAB_0c8e370a:
                  pbVar25 = pbVar19;
                  if (pbVar10 <= pbVar19) goto LAB_0c8e3240;
                }
                else {
LAB_0c8e410a:
                  if (pbVar23 == (byte *)0x0) {
                    iVar4 = *unaff_r11;
                    *unaff_r11 = 0;
                    if (iVar4 == 0) {
                      unaff_r11[1] = 0;
                      iVar4 = 0;
                    }
                    else {
                      FUN_0c688864(iVar4,unaff_r11[1] << 2);
                      iVar4 = *unaff_r11;
                      unaff_r11[1] = 0;
                    }
                    iVar11 = (int)pbVar14 << 2;
                    pbVar10 = (byte *)0x0;
                    *(int *)(unaff_r7 + 0x1c) = iVar11;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar26 = (int)(pbVar25 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar19) {
                  pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar19 + -1));
                  pbVar19 = (byte *)(1 << ((uint)pbVar22 & 0xff));
                  if (pbVar23 < pbVar19) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar19 <= pbVar23) goto LAB_0c8e410a;
                pbVar25 = (byte *)0x1;
              }
              puVar15 = (undefined4 *)FUN_0c689664((int)pbVar25 * 4);
              iVar4 = *unaff_r11;
              *unaff_r11 = (int)puVar15;
              if (iVar4 == 0) {
                unaff_r11[1] = (int)pbVar25;
              }
              else {
                FUN_0c688864(iVar4,unaff_r11[1] << 2);
                puVar15 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)pbVar25;
              }
              pbVar23 = (byte *)0x0;
              *puVar15 = 0;
              if (pbVar25 == (byte *)0x1) {
                piVar21 = (int *)unaff_r11[2];
                if (piVar21 != (int *)0x0) {
                  pbVar10 = (byte *)piVar21[1];
LAB_0c8e54f2:
                  *(undefined4 *)(*unaff_r11 + ((uint)pbVar10 & (uint)pbVar23) * 4) = 0x2013d444;
                  uVar20 = (uint)pbVar10 & (uint)pbVar23;
                  piVar5 = (int *)*piVar21;
                  while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                    uVar18 = piVar6[1] & (uint)pbVar23;
                    if (uVar18 != uVar20) {
                      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
                      }
                      else {
                        *piVar21 = *piVar6;
                        *piVar6 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar6;
                        piVar6 = piVar21;
                        uVar18 = uVar20;
                      }
                    }
                    uVar20 = uVar18;
                    piVar21 = piVar6;
                    piVar5 = (int *)*piVar6;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)pbVar25 * 4 != iVar4);
                piVar21 = (int *)unaff_r11[2];
                if (piVar21 != (int *)0x0) {
                  pbVar23 = pbVar25 + -1;
                  pbVar10 = (byte *)piVar21[1];
                  if (((uint)pbVar23 & (uint)pbVar25) == 0) goto LAB_0c8e54f2;
                  if (pbVar25 <= pbVar10) {
                    pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)pbVar10 * 4) = 0x2013d444;
LAB_0c8e36b2:
                  pbVar23 = pbVar10;
                  piVar5 = piVar21;
                  piVar21 = (int *)*piVar5;
                  if (piVar21 != (int *)0x0) {
                    while( true ) {
                      pbVar10 = (byte *)piVar21[1];
                      if (pbVar25 <= pbVar10) {
                        pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
                      }
                      if (pbVar10 == pbVar23) goto LAB_0c8e36b2;
                      if (*(int *)(*unaff_r11 + (int)pbVar10 * 4) == 0) break;
                      *piVar5 = *piVar21;
                      *piVar21 = **(int **)(*unaff_r11 + (int)pbVar10 * 4);
                      **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4) = piVar21;
                      piVar21 = (int *)*piVar5;
                      if (piVar21 == (int *)0x0) goto LAB_0c8e3240;
                    }
                    *(int **)(*unaff_r11 + (int)pbVar10 * 4) = piVar5;
                    goto LAB_0c8e36b2;
                  }
                }
              }
              goto LAB_0c8e3240;
            }
          }
          iVar4 = *unaff_r11;
          if (((uint)(pbVar10 + -1) & (uint)pbVar10) == 0) {
            pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar10 + -1));
LAB_0c8e3596:
            iVar11 = (int)pbVar14 << 2;
            *(int *)(unaff_r7 + 0x1c) = iVar11;
            goto LAB_0c8e2c9a;
          }
          if (pbVar14 < pbVar10) goto LAB_0c8e3596;
          iVar11 = ((int)pbVar14 - (int)pbVar10 * ((uint)pbVar14 / (uint)pbVar10)) * 4;
          *(int *)(unaff_r7 + 0x1c) = iVar11;
          piVar21 = *(int **)(iVar4 + iVar11);
          if (piVar21 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
          *piVar9 = unaff_r11[2];
          iVar11 = *(int *)(unaff_r7 + 0x1c);
          unaff_r11[2] = (int)piVar9;
          *(undefined4 *)(iVar4 + iVar11) = 0x2013d444;
          if (*piVar9 != 0) {
            pbVar23 = *(byte **)(*piVar9 + 4);
            if (((uint)pbVar10 & (uint)(pbVar10 + -1)) == 0) {
              pbVar23 = (byte *)((uint)pbVar23 & (uint)(pbVar10 + -1));
            }
            else if (pbVar10 <= pbVar23) {
              pbVar23 = pbVar23 + -((int)pbVar10 * ((uint)pbVar23 / (uint)pbVar10));
            }
            *(int **)(*unaff_r11 + (int)pbVar23 * 4) = piVar9;
          }
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
        iVar4 = *(int *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
        *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
        if ((undefined1 *)(iVar4 + 0x14) == unaff_r7 + 0xc4) break;
        pbVar23 = *(byte **)(unaff_r7 + 0x24);
        if ((int)((uint)pbVar23[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
        uVar18 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
        uVar20 = uVar18;
        if (3 < uVar18) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
        pbVar14 = pbVar23;
        uVar8 = uVar20;
        uVar18 = uVar20;
        if (uVar20 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
        uVar8 = uVar8 ^ (uint)pbVar14[1] << 8;
      } while( true );
    }
    goto LAB_0c8e25ac;
  }
  if (puVar13 != unaff_r7 + 0xc4) {
    unaff_r10 = *(int **)(unaff_r7 + 0x24);
    pbVar23 = *(byte **)(unaff_r7 + 0x20);
    pbVar14 = (byte *)(unaff_r10 + 2);
    FUN_0c15daf8(pbVar14,pbVar23);
    unaff_r10[5] = *(int *)(pbVar23 + 0xc);
    *(byte *)(unaff_r10 + 6) = pbVar23[0x10];
    pbVar22 = (byte *)*unaff_r10;
    if ((int)((uint)*pbVar14 << 0x1f) < 0) {
      uVar20 = unaff_r10[3];
      pbVar10 = (byte *)unaff_r10[4];
    }
    else {
      uVar20 = (uint)(*pbVar14 >> 1);
      pbVar10 = (byte *)((int)unaff_r10 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar22;
    uVar18 = uVar20;
    if (3 < uVar20) {
      pbVar25 = pbVar10;
      uVar8 = uVar20;
      do {
        pbVar19 = pbVar25 + 4;
        pbVar22 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar25 ^ (uint)(unaff_r9 * *(int *)pbVar25) >> 0x18))
        ;
        uVar8 = unaff_r9 * uVar8 ^ (uint)pbVar22;
        pbVar25 = pbVar19;
      } while (pbVar19 != pbVar10 + (uVar20 - 4 & 0xfffffffc) + 4);
      uVar18 = uVar20 & 3;
      pbVar10 = pbVar10 + (uVar20 - 4 & 0xfffffffc) + 4;
      uVar20 = uVar8;
    }
    if (uVar18 == 2) {
LAB_0c8e48d0:
      uVar20 = uVar20 ^ (uint)pbVar10[1] << 8;
LAB_0c8e2432:
      uVar20 = unaff_r9 * (uVar20 ^ *pbVar10);
    }
    else {
      if (uVar18 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar10[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar18 == 1) goto LAB_0c8e2432;
    }
    uVar20 = unaff_r9 * (uVar20 ^ uVar20 >> 0xd);
    unaff_r4 = (byte *)(uVar20 ^ uVar20 >> 0xf);
    unaff_r10[1] = (int)unaff_r4;
    unaff_r6 = (byte *)unaff_r11[1];
    if (unaff_r6 != (byte *)0x0) goto code_r0x0c8e2454;
    fVar29 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    pbVar14 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (pbVar14 < (byte *)0x2) {
      puVar15 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar15;
      if (iVar4 == 0) {
        pbVar14 = (byte *)0x2;
        *puVar15 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8e45dc;
      }
      pbVar14 = (byte *)0x2;
      goto LAB_0c8e45c0;
    }
    if (pbVar14 == (byte *)0x0) {
      pbVar14 = (byte *)0x1;
    }
    param_3 = pbVar14 + -1;
    uVar20 = (uint)param_3 & (uint)pbVar14;
    goto joined_r0x0c8e4cda;
  }
  piVar9 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar9 + 2);
  piVar21 = (int *)*piVar9;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar9[4],piVar9[2] & 0xfffffffe);
      FUN_0c688864(piVar9,0x1c);
    }
    else {
      FUN_0c688864(piVar9,0x1c);
    }
    if (piVar21 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar21 + 2);
    piVar9 = piVar21;
    piVar21 = (int *)*piVar21;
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
  pbVar14 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar3 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar23 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar23 != (byte *)0x0) {
    do {
      pbVar10 = pbRam2013d428 + (int)pbVar14 * 4;
      pbVar10[0] = 0;
      pbVar25 = pbRam2013d430;
      pbVar10[1] = 0;
      pbVar10[2] = 0;
      pbVar10[3] = 0;
      pbVar14 = pbVar14 + 1;
    } while (pbVar23 != pbVar14);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar25 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar14 = pbVar25 + 8;
    FUN_0c15daf8(pbVar14,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar25 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar25[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar25[8] << 0x1f) < 0) {
      pbVar22 = *(byte **)(pbVar25 + 0xc);
      pbVar10 = *(byte **)(pbVar25 + 0x10);
    }
    else {
      pbVar22 = (byte *)(uint)(pbVar25[8] >> 1);
      pbVar10 = pbVar25 + 9;
    }
    piVar9 = *(int **)pbVar25;
    param_3 = pbVar10;
    pbVar23 = pbVar22;
    if ((byte *)0x3 < pbVar22) {
      pbVar23 = pbVar10;
      pbVar19 = pbVar22;
      do {
        param_3 = pbVar23 + 4;
        pbVar19 = (byte *)((int)pbVar19 * 0x5bd1e995 ^
                          (*(int *)pbVar23 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar23 = param_3;
      } while (param_3 != pbVar10 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4);
      pbVar23 = (byte *)((uint)pbVar22 & 3);
      pbVar10 = pbVar10 + ((uint)(pbVar22 + -4) & 0xfffffffc) + 4;
      pbVar22 = pbVar19;
    }
    if (pbVar23 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar10[1] << 8);
LAB_0c8e26ba:
      param_3 = (byte *)0x5bd1e995;
      pbVar22 = (byte *)(((uint)*pbVar10 ^ (uint)pbVar22) * 0x5bd1e995);
    }
    else {
      if (pbVar23 == (byte *)0x3) {
        pbVar22 = (byte *)((uint)pbVar22 ^ (uint)pbVar10[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar23 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar20 = ((uint)pbVar22 ^ (uint)pbVar22 >> 0xd) * 0x5bd1e995;
    pbVar10 = (byte *)(uVar20 ^ uVar20 >> 0xf);
    *(byte **)(pbVar25 + 4) = pbVar10;
    pbVar19 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar29 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar29) << 0x1f) < 0) {
        pbVar14 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar10 = pbVar14 + 1;
      }
      else {
        pbVar10 = (byte *)0x1;
      }
      fVar29 = (float)FPRoundInt(fVar29 / fRam2013d438,0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (pbVar14 < pbVar10) {
        pbVar14 = pbVar10;
      }
      if (pbVar14 != (byte *)0x1) {
LAB_0c8e27d6:
        pbVar22 = pbVar14 + -1;
        if (((uint)pbVar22 & (uint)pbVar14) != 0) {
          pbVar14 = (byte *)FUN_0c14b6ec(pbVar14);
          pbVar19 = pbRam2013d42c;
        }
        if (pbVar14 <= pbVar19) {
LAB_0c8e3b74:
          if (pbVar14 < pbVar19) goto LAB_0c8e3b7a;
          goto LAB_0c8e288c;
        }
        cVar26 = (int)(pbVar14 + -0x40000000) < 0;
        if (pbVar14 < (byte *)0x40000000) {
          pbVar23 = (byte *)FUN_0c689664((int)pbVar14 << 2);
          bVar27 = pbRam2013d428 != (byte *)0x0;
          pbVar10 = pbRam2013d428;
          pbRam2013d428 = pbVar23;
          if (bVar27) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar10 = (byte *)0x0;
          pbVar23 = pbRam2013d428;
          pbRam2013d42c = pbVar14;
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          if (pbVar14 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar19 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar23 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
          goto LAB_0c8e288c;
        }
        goto LAB_0c8e57c2;
      }
      if ((byte *)0x1 < pbVar19) {
        pbVar14 = (byte *)0x2;
        pbVar22 = (byte *)0x1;
        goto LAB_0c8e3b74;
      }
      pbVar23 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        pbVar14 = (byte *)0x2;
        pbVar10 = pbRam2013d428;
        pbRam2013d428 = pbVar23;
LAB_0c8e27fa:
        FUN_0c688864(pbVar10,(int)pbRam2013d42c << 2);
        goto LAB_0c8e2804;
      }
      pbVar14 = (byte *)0x2;
      pbRam2013d428 = pbVar23;
      pbVar23[0] = 0;
      pbVar23[1] = 0;
      pbVar23[2] = 0;
      pbVar23[3] = 0;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
      iVar4 = 4;
      do {
        pbVar23 = pbRam2013d428 + iVar4;
        pbVar23[0] = 0;
        pbVar22 = pbRam2013d430;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar14 * 4 - iVar4 != 0);
      pbVar19 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar10 = pbVar14 + -1;
        pbVar23 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar10 & (uint)pbVar14) == 0) {
LAB_0c8e4172:
          pbVar22 = pbRam2013d430;
          pbVar14 = pbRam2013d428 + ((uint)pbVar23 & (uint)pbVar10) * 4;
          pbVar14[0] = 0x30;
          pbVar14[1] = 0xd4;
          pbVar14[2] = 0x13;
          pbVar14[3] = 0x20;
          uVar20 = (uint)pbVar23 & (uint)pbVar10;
          pbVar23 = *(byte **)pbVar22;
          while (pbVar14 = pbVar23, pbVar19 = pbRam2013d42c, pbVar14 != (byte *)0x0) {
            uVar18 = *(uint *)(pbVar14 + 4) & (uint)pbVar10;
            if (uVar18 != uVar20) {
              if (*(int *)(pbRam2013d428 + uVar18 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar18 * 4) = pbVar22;
              }
              else {
                *(undefined4 *)pbVar22 = *(undefined4 *)pbVar14;
                *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar18 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar18 * 4) = pbVar14;
                pbVar14 = pbVar22;
                uVar18 = uVar20;
              }
            }
            uVar20 = uVar18;
            pbVar22 = pbVar14;
            pbVar23 = *(byte **)pbVar14;
          }
        }
        else {
          if (pbVar14 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar14 * ((uint)pbVar23 / (uint)pbVar14));
          }
          pbVar10 = pbRam2013d428 + (int)pbVar23 * 4;
          pbVar10[0] = 0x30;
          pbVar10[1] = 0xd4;
          pbVar10[2] = 0x13;
          pbVar10[3] = 0x20;
          pbVar10 = *(byte **)pbVar22;
          while (pbVar24 = pbVar10, pbVar19 = pbRam2013d42c, pbVar24 != (byte *)0x0) {
            while( true ) {
              pbVar19 = *(byte **)(pbVar24 + 4);
              if (pbVar14 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar14 * ((uint)pbVar19 / (uint)pbVar14));
              }
              if (pbVar19 == pbVar23) goto LAB_0c8e2882;
              if (*(int *)(pbRam2013d428 + (int)pbVar19 * 4) == 0) break;
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar24;
              *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar24;
              pbVar24 = *(byte **)pbVar22;
              pbVar19 = pbRam2013d42c;
              if (pbVar24 == (byte *)0x0) goto LAB_0c8e288c;
            }
            *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar22;
LAB_0c8e2882:
            pbVar23 = pbVar19;
            pbVar22 = pbVar24;
            pbVar10 = *(byte **)pbVar24;
          }
        }
      }
LAB_0c8e288c:
      param_3 = pbVar19 + -1;
      pbVar10 = *(byte **)(pbVar25 + 4);
      uVar20 = (uint)pbVar19 & (uint)param_3;
      pbVar22 = pbRam2013d428;
LAB_0c8e289a:
      if (uVar20 == 0) goto LAB_0c8e3bd2;
      if (pbVar19 <= pbVar10) {
        pbVar10 = pbVar10 + -((int)pbVar19 * ((uint)pbVar10 / (uint)pbVar19));
      }
      puVar15 = *(undefined4 **)(pbVar22 + (int)pbVar10 * 4);
joined_r0x0c8e3bde:
      if (puVar15 == (undefined4 *)0x0) {
        *(byte **)pbVar25 = pbRam2013d430;
        pbVar23 = pbRam2013d428 + (int)pbVar10 * 4;
        pbRam2013d430 = pbVar25;
        pbVar23[0] = 0x30;
        pbVar14 = pbRam2013d428;
        pbVar23[1] = 0xd4;
        pbVar23[2] = 0x13;
        pbVar23[3] = 0x20;
        if (*(int *)pbVar25 != 0) {
          pbVar23 = *(byte **)(*(int *)pbVar25 + 4);
          if (uVar20 == 0) {
            pbVar23 = (byte *)((uint)pbVar23 & (uint)param_3);
          }
          else if (pbVar19 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar19 * ((uint)pbVar23 / (uint)pbVar19));
          }
          *(byte **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar25;
          param_3 = pbVar14;
        }
      }
      else {
        param_3 = (byte *)*puVar15;
        *(byte **)pbVar25 = param_3;
        *puVar15 = pbVar25;
      }
      uRam2013d434 = uRam2013d434 + 1;
      goto LAB_0c8e28c8;
    }
    param_3 = pbRam2013d42c + -1;
    uVar20 = (uint)pbRam2013d42c & (uint)param_3;
    *(byte **)(unaff_r7 + 0x24) = param_3;
    pbVar22 = pbRam2013d428;
    if (uVar20 == 0) {
      pbVar24 = (byte *)((uint)param_3 & (uint)pbVar10);
    }
    else {
      pbVar24 = pbVar10;
      if (pbVar19 <= pbVar10) {
        pbVar24 = pbVar10 + -((int)pbVar19 * ((uint)pbVar10 / (uint)pbVar19));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) == (undefined4 *)0x0) ||
       (pbVar23 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4),
       pbVar23 == (byte *)0x0)) {
LAB_0c8e277c:
      fVar29 = (float)(uRam2013d434 + 1);
      fVar28 = (float)pbVar19 * fRam2013d438;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) goto LAB_0c8e289a;
      pbVar14 = (byte *)((int)pbVar19 * 2);
      if (pbVar19 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar29 = (float)FPRoundInt(fVar29 / fRam2013d438,0x20,1,0);
      pbVar22 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar19) != 0) {
        pbVar14 = pbVar14 + 1;
      }
      if (pbVar14 < pbVar22) {
        pbVar14 = pbVar22;
      }
      if (pbVar14 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar14 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar29 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar10 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      pbVar23 = pbVar14;
      if (((byte *)0x2 < pbVar19) && (pbVar22 = pbVar19 + -1, ((uint)pbVar22 & (uint)pbVar19) == 0))
      {
        if ((byte *)0x1 < pbVar10) {
          pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
          pbVar24 = (byte *)(1 << ((uint)pbVar22 & 0xff));
          if (pbVar14 < pbVar24) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar10 <= pbVar14) goto LAB_0c8e3baa;
        pbVar23 = (byte *)0x1;
LAB_0c8e4450:
        pbVar10 = (byte *)FUN_0c689664((int)pbVar23 * 4);
        pbVar14 = pbRam2013d428;
        bVar27 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar10;
        if (bVar27) {
          FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
        }
        pbVar10 = (byte *)0x0;
        pbVar14 = pbRam2013d428;
        pbRam2013d42c = pbVar23;
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        if (pbVar23 == (byte *)0x1) {
          pbVar19 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar14 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar22 = pbRam2013d430;
            pbVar23 = pbRam2013d428 + ((uint)pbVar14 & (uint)pbVar10) * 4;
            pbVar23[0] = 0x30;
            pbVar23[1] = 0xd4;
            pbVar23[2] = 0x13;
            pbVar23[3] = 0x20;
            uVar20 = (uint)pbVar14 & (uint)pbVar10;
            pbVar23 = *(byte **)pbVar22;
            while (pbVar14 = pbVar23, pbVar19 = pbRam2013d42c, pbVar14 != (byte *)0x0) {
              uVar18 = *(uint *)(pbVar14 + 4) & (uint)pbVar10;
              if (uVar18 != uVar20) {
                if (*(int *)(pbRam2013d428 + uVar18 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar18 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar18 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar18 * 4) = pbVar14;
                  pbVar14 = pbVar22;
                  uVar18 = uVar20;
                }
              }
              uVar20 = uVar18;
              pbVar22 = pbVar14;
              pbVar23 = *(byte **)pbVar14;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar14 = pbRam2013d428 + iVar4;
            pbVar14[0] = 0;
            pbVar22 = pbRam2013d430;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar23 * 4 - iVar4 != 0);
          pbVar19 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar10 = pbVar23 + -1;
            pbVar14 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar10 & (uint)pbVar23) == 0) goto LAB_0c8e564e;
            if (pbVar23 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)pbVar23 * ((uint)pbVar14 / (uint)pbVar23));
            }
            pbVar10 = pbRam2013d428 + (int)pbVar14 * 4;
            pbVar10[0] = 0x30;
            pbVar10[1] = 0xd4;
            pbVar10[2] = 0x13;
            pbVar10[3] = 0x20;
            pbVar10 = *(byte **)pbVar22;
            while (pbVar24 = pbVar10, pbVar19 = pbRam2013d42c, pbVar24 != (byte *)0x0) {
              pbVar19 = *(byte **)(pbVar24 + 4);
              if (pbVar23 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
              }
              if (pbVar19 != pbVar14) {
                if (*(int *)(pbRam2013d428 + (int)pbVar19 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar22;
                }
                else {
                  *(undefined4 *)pbVar22 = *(undefined4 *)pbVar24;
                  *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar24;
                  pbVar24 = pbVar22;
                  pbVar19 = pbVar14;
                }
              }
              pbVar14 = pbVar19;
              pbVar22 = pbVar24;
              pbVar10 = *(byte **)pbVar24;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar24 = (byte *)FUN_0c14b6ec(pbVar10);
      pbVar10 = pbVar22;
      if (pbVar14 < pbVar24) {
LAB_0c8e4442:
        bVar27 = pbVar19 <= pbVar24;
        pbVar23 = pbVar24;
        pbVar19 = pbRam2013d42c;
        if (bVar27) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar26 = (int)(pbVar23 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar19 = pbRam2013d428;
      pbVar22 = pbVar10;
      if (pbVar14 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar22 = (byte *)0x0;
        pbRam2013d428 = pbVar14;
      }
      else {
        pbRam2013d428 = pbVar14;
        FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
        pbVar22 = pbRam2013d428;
      }
      pbVar19 = (byte *)0x0;
      param_3 = (byte *)0xffffffff;
      pbVar10 = *(byte **)(pbVar25 + 4);
      pbRam2013d42c = pbVar14;
LAB_0c8e3bd2:
      pbVar10 = (byte *)((uint)pbVar10 & (uint)param_3);
      puVar15 = *(undefined4 **)(pbVar22 + (int)pbVar10 * 4);
      uVar20 = 0;
      goto joined_r0x0c8e3bde;
    }
    *(byte **)(unaff_r7 + 0x1c) = pbVar25;
    *(int **)(unaff_r7 + 0x20) = piVar9;
    *(byte **)(unaff_r7 + 0x18) = param_3;
    *(byte **)(unaff_r7 + 0x14) = pbVar22;
    do {
      pbVar22 = *(byte **)(pbVar23 + 4);
      if (pbVar10 != pbVar22) {
        if (uVar20 == 0) {
          while ((pbVar24 == (byte *)((uint)pbVar22 & *(uint *)(unaff_r7 + 0x24)) &&
                 (pbVar23 = *(byte **)pbVar23, pbVar23 != (byte *)0x0))) {
            pbVar22 = *(byte **)(pbVar23 + 4);
            if (pbVar10 == pbVar22) goto LAB_0c8e273a;
          }
        }
        else {
          while( true ) {
            if (pbVar19 <= pbVar22) {
              pbVar22 = pbVar22 + -((int)pbVar19 * ((uint)pbVar22 / (uint)pbVar19));
            }
            if ((pbVar24 != pbVar22) || (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0))
            break;
            pbVar22 = *(byte **)(pbVar23 + 4);
            if (pbVar10 == pbVar22) goto LAB_0c8e273a;
          }
        }
LAB_0c8e2770:
        param_3 = *(byte **)(unaff_r7 + 0x18);
        pbVar25 = *(byte **)(unaff_r7 + 0x1c);
        piVar9 = *(int **)(unaff_r7 + 0x20);
        pbVar22 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e277c;
      }
LAB_0c8e273a:
      bVar1 = pbVar23[8];
      if ((bVar1 & 1) == 0) {
        param_3 = (byte *)(uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8e3534;
        if (param_3 != (byte *)(uint)(*pbVar14 >> 1)) goto LAB_0c8e276a;
        pbVar22 = pbVar25 + 9;
LAB_0c8e356a:
        if (param_3 != (byte *)0x0) {
          pbVar22 = pbVar22 + -1;
          pbVar17 = pbVar23 + 8;
          do {
            pbVar17 = pbVar17 + 1;
            pbVar22 = pbVar22 + 1;
            if (*pbVar17 != *pbVar22) goto LAB_0c8e276a;
          } while (pbVar23 + (int)(param_3 + (8 - (int)pbVar17)) != (byte *)0x0);
        }
LAB_0c8e358c:
        piVar9 = *(int **)(unaff_r7 + 0x20);
LAB_0c8e28c8:
        if (piVar9 == (int *)0x0) goto LAB_0c8e2e7e;
        param_3 = (byte *)(uint)*(byte *)(piVar9 + 2);
        piVar21 = (int *)*piVar9;
        if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
        do {
          FUN_0c688864(piVar9,0x1c);
          piVar9 = piVar21;
          while( true ) {
            if (piVar9 == (int *)0x0) goto LAB_0c8e2e7e;
            param_3 = (byte *)(uint)*(byte *)(piVar9 + 2);
            piVar21 = (int *)*piVar9;
            if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
            FUN_0c688864(piVar9[4],piVar9[2] & 0xfffffffe);
            FUN_0c688864(piVar9,0x1c);
            piVar9 = piVar21;
          }
        } while( true );
      }
      param_3 = *(byte **)(pbVar23 + 0xc);
      if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8e3534:
        if (param_3 == *(byte **)(pbVar25 + 0xc)) {
          pbVar22 = *(byte **)(pbVar25 + 0x10);
          if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
          uVar3 = *(undefined4 *)(pbVar23 + 0x10);
          goto LAB_0c8e2760;
        }
      }
      else if (param_3 == (byte *)(uint)(*pbVar14 >> 1)) {
        uVar3 = *(undefined4 *)(pbVar23 + 0x10);
        pbVar22 = pbVar25 + 9;
LAB_0c8e2760:
        iVar4 = FUN_0c130b48(uVar3,pbVar22);
        if (iVar4 == 0) goto LAB_0c8e358c;
      }
LAB_0c8e276a:
      pbVar23 = *(byte **)pbVar23;
      if (pbVar23 == (byte *)0x0) goto LAB_0c8e2770;
    } while( true );
  }
LAB_0c8e2d00:
  pbVar10 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar25 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar14 = unaff_r7 + 0x45;
    pbVar23 = pbVar25;
    pbVar22 = pbVar14;
    if (pbVar25 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar14 = pbVar22 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4;
    pbVar25 = pbVar22;
    pbVar19 = pbVar23;
    do {
      pbVar24 = pbVar25 + 4;
      pbVar19 = (byte *)((int)pbVar19 * 0x5bd1e995 ^
                        (*(int *)pbVar25 * 0x5bd1e995 ^ (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar25 = pbVar24;
    } while (pbVar24 != pbVar14);
    pbVar25 = (byte *)((uint)pbVar23 & 3);
    if (pbVar25 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar25 == (byte *)0x3) {
      pbVar19 = (byte *)((uint)pbVar19 ^ (uint)pbVar14[2] << 0x10 ^ (uint)pbVar14[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar25 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar25 = *(byte **)(unaff_r7 + 0x48);
    pbVar14 = *(byte **)(unaff_r7 + 0x4c);
    pbVar23 = pbVar25;
    pbVar22 = pbVar14;
    if ((byte *)0x3 < pbVar25) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar19 = pbVar25;
    pbVar23 = pbVar25;
    pbVar22 = pbVar14;
    if (pbVar25 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
    pbVar19 = (byte *)((uint)pbVar19 ^ (uint)pbVar14[1] << 8);
LAB_0c8e2d5e:
    pbVar19 = (byte *)(((uint)*pbVar14 ^ (uint)pbVar19) * 0x5bd1e995);
  }
  uVar20 = ((uint)pbVar19 ^ (uint)pbVar19 >> 0xd) * 0x5bd1e995;
  pbVar14 = (byte *)(uVar20 ^ uVar20 >> 0xf);
  if (pbRam2013d42c != (byte *)0x0) {
    pbVar25 = pbRam2013d42c + -1;
    uVar20 = (uint)pbRam2013d42c & (uint)pbVar25;
    *(uint *)(unaff_r7 + 0x20) = uVar20;
    if (uVar20 == 0) {
      pbVar19 = (byte *)((uint)pbVar14 & (uint)pbVar25);
    }
    else {
      pbVar19 = pbVar14;
      if (pbVar10 <= pbVar14) {
        pbVar19 = pbVar14 + -((int)pbVar10 * ((uint)pbVar14 / (uint)pbVar10));
      }
    }
    param_3 = (byte *)((int)pbVar19 << 2);
    piVar9 = *(int **)(pbRam2013d428 + (int)pbVar19 * 4);
    *(byte **)(unaff_r7 + 0x24) = param_3;
    if ((piVar9 == (int *)0x0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
    goto LAB_0c8e2dfc;
    *(byte **)(unaff_r7 + 0x1c) = pbVar22;
    do {
      pbVar22 = (byte *)piVar9[1];
      if (pbVar14 != pbVar22) {
        param_3 = *(byte **)(unaff_r7 + 0x20);
        if (param_3 == (byte *)0x0) {
          while ((pbVar19 == (byte *)((uint)pbVar25 & (uint)pbVar22) &&
                 (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0))) {
            pbVar22 = (byte *)piVar9[1];
            if (pbVar14 == pbVar22) {
              bVar1 = *(byte *)(piVar9 + 2);
              goto joined_r0x0c8e2dda;
            }
          }
        }
        else {
          while( true ) {
            if (pbVar10 <= pbVar22) {
              param_3 = (byte *)((uint)pbVar22 / (uint)pbVar10);
              pbVar22 = pbVar22 + -((int)pbVar10 * (int)param_3);
            }
            if ((pbVar19 != pbVar22) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) break;
            pbVar22 = (byte *)piVar9[1];
            if (pbVar14 == pbVar22) goto LAB_0c8e2dd2;
          }
        }
        goto LAB_0c8e2dfc;
      }
LAB_0c8e2dd2:
      bVar1 = *(byte *)(piVar9 + 2);
joined_r0x0c8e2dda:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (pbVar23 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
        if (pbVar23 != (byte *)0x0) {
          pbVar24 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar22 = (byte *)(piVar9 + 2);
          do {
            pbVar22 = pbVar22 + 1;
            pbVar24 = pbVar24 + 1;
            param_3 = (byte *)(uint)*pbVar24;
            if ((byte *)(uint)*pbVar22 != param_3) goto LAB_0c8e2df6;
            param_3 = (byte *)((int)(piVar9 + 2) + -(int)pbVar22);
          } while (param_3 + (bVar1 >> 1) != (byte *)0x0);
        }
        goto LAB_0c8e2e7e;
      }
      if (((byte *)piVar9[3] == pbVar23) &&
         (param_3 = pbVar23, iVar4 = FUN_0c130b48(piVar9[4],*(undefined4 *)(unaff_r7 + 0x1c)),
         iVar4 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
      piVar9 = (int *)*piVar9;
      if (piVar9 == (int *)0x0) goto LAB_0c8e2dfc;
    } while( true );
  }
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
  pbVar23 = (byte *)FUN_0c689664(0x1c);
  if (pbVar23 + 8 != (byte *)0x0) {
    pbVar22 = (byte *)(uint)(byte)unaff_r7[0x44];
    param_3 = (byte *)((int)pbVar22 << 0x1f);
    if ((int)param_3 < 0) {
      uVar20 = *(uint *)(unaff_r7 + 0x48);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar20 < 0xb) {
        pbVar23[8] = (byte)(uVar20 << 1);
        pbVar22 = pbVar23 + 9;
      }
      else {
        cVar26 = (int)(uVar20 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
        if (0xffffffef < uVar20) goto LAB_0c8e57c2;
        uVar18 = uVar20 + 0x10 & 0xfffffff0;
        pbVar22 = (byte *)FUN_0c689664(uVar18);
        *(byte **)(pbVar23 + 0x10) = pbVar22;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(pbVar23 + 8) = uVar18 | 1;
        *(uint *)(pbVar23 + 0xc) = uVar20;
      }
      func_0x0ca00680(pbVar22,uVar3,uVar20 + 1);
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(pbVar23 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(pbVar23 + 0xc) = uVar3;
      *(undefined4 *)(pbVar23 + 0x10) = uVar12;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(pbVar23 + 0x18) = uVar3;
  }
  fVar29 = fRam2013d438;
  fVar30 = (float)(uRam2013d434 + 1);
  fVar28 = (float)pbVar10 * fRam2013d438;
  param_3 = (byte *)0x0;
  *(byte **)(pbVar23 + 4) = pbVar14;
  pbVar23[0] = 0;
  pbVar23[1] = 0;
  pbVar23[2] = 0;
  pbVar23[3] = 0;
  if (fVar30 == fVar28 || fVar30 < fVar28 != (NAN(fVar30) || NAN(fVar28))) {
    if (pbVar10 == (byte *)0x0) {
      pbVar22 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar4 = *(int *)(unaff_r7 + 0x24);
    pbVar22 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar15 = *(undefined4 **)(pbVar22 + iVar4);
    if (puVar15 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    param_3 = (byte *)*puVar15;
    *(byte **)pbVar23 = param_3;
    *puVar15 = pbVar23;
  }
  else {
    pbVar22 = (byte *)((int)pbVar10 * 2);
    if (pbVar10 < (byte *)0x3) {
      pbVar22 = pbVar22 + 1;
    }
    else if (((uint)(pbVar10 + -1) & (uint)pbVar10) != 0) {
      pbVar22 = pbVar22 + 1;
    }
LAB_0c8e2ff4:
    fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
    pbVar25 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (pbVar25 < pbVar22) {
      pbVar25 = pbVar22;
    }
    if (pbVar25 == (byte *)0x1) {
      if (pbRam2013d42c < (byte *)0x2) {
        pbVar10 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar25 = (byte *)0x2;
          pbVar22 = pbRam2013d428;
          pbRam2013d428 = pbVar10;
LAB_0c8e303e:
          FUN_0c688864(pbVar22,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar10;
        pbVar10[0] = 0;
        pbVar10[1] = 0;
        pbVar10[2] = 0;
        pbVar10[3] = 0;
        pbVar25 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar4 = 4;
        do {
          pbVar10 = pbRam2013d428 + iVar4;
          pbVar10[0] = 0;
          pbVar22 = pbRam2013d430;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar25 * 4 != iVar4);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar19 = pbVar25 + -1;
          pbVar10 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar19 & (uint)pbVar25) == 0) goto LAB_0c8e3e3a;
          if (pbVar25 <= pbVar10) {
            pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
          }
          pbVar19 = pbRam2013d428 + (int)pbVar10 * 4;
          pbVar19[0] = 0x30;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
          pbVar19 = *(byte **)pbVar22;
          do {
            while( true ) {
              uVar3 = pbVar19;
              if ((byte *)uVar3 == (byte *)0x0) goto LAB_0c8e30ee;
              pbVar24 = *(byte **)(uVar3 + 4);
              if (pbVar25 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)pbVar25 * ((uint)pbVar24 / (uint)pbVar25));
              }
              if (pbVar24 != pbVar10) break;
LAB_0c8e30e2:
              pbVar19 = *(byte **)uVar3;
              pbVar10 = pbVar24;
              pbVar22 = (byte *)uVar3;
            }
            if (*(int *)((int)pbRam2013d428 + (int)pbVar24 * 4) == 0) {
              *(byte **)((int)pbRam2013d428 + (int)pbVar24 * 4) = pbVar22;
              goto LAB_0c8e30e2;
            }
            *(undefined4 *)pbVar22 = *(undefined4 *)uVar3;
            *(undefined4 *)uVar3 = **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4);
            **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) = uVar3;
            pbVar19 = *(byte **)pbVar22;
          } while( true );
        }
      }
      else {
        pbVar25 = (byte *)0x2;
        pbVar22 = (byte *)0x1;
LAB_0c8e3720:
        pbVar10 = pbRam2013d42c;
        if (pbVar25 < pbRam2013d42c) {
          fVar29 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar19 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((pbRam2013d42c < (byte *)0x3) ||
             (pbVar22 = pbRam2013d42c + -1, ((uint)pbVar22 & (uint)pbRam2013d42c) != 0)) {
            pbVar19 = (byte *)FUN_0c14b6ec();
            if (pbVar25 < pbVar19) {
LAB_0c8e3842:
              pbVar25 = pbVar19;
              if (pbVar10 <= pbVar19) goto LAB_0c8e30ee;
            }
            else {
LAB_0c8e413a:
              pbVar10 = pbRam2013d428;
              if (pbVar25 == (byte *)0x0) {
                if (pbRam2013d428 == (byte *)0x0) {
                  pbVar22 = (byte *)0x0;
                  pbRam2013d428 = pbVar25;
                }
                else {
                  pbRam2013d428 = pbVar25;
                  FUN_0c688864(pbVar10,(int)pbRam2013d42c << 2);
                  pbVar22 = pbRam2013d428;
                }
                iVar4 = (int)pbVar14 << 2;
                pbVar10 = (byte *)0x0;
                pbRam2013d42c = pbVar25;
                *(int *)(unaff_r7 + 0x24) = iVar4;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar26 = (int)(pbVar25 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar19) {
              pbVar22 = (byte *)(0x20 - LZCOUNT(pbVar19 + -1));
              pbVar19 = (byte *)(1 << ((uint)pbVar22 & 0xff));
              if (pbVar25 < pbVar19) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (pbVar19 <= pbVar25) goto LAB_0c8e413a;
            pbVar25 = (byte *)0x1;
          }
          pbVar22 = (byte *)FUN_0c689664((int)pbVar25 * 4);
          pbVar10 = pbRam2013d428;
          bVar27 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar22;
          if (bVar27) {
            FUN_0c688864(pbVar10,(int)pbRam2013d42c << 2);
          }
          pbVar10 = pbRam2013d428;
          pbRam2013d42c = pbVar25;
          pbVar10[0] = 0;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          if (pbVar25 == (byte *)0x1) {
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar22 = (byte *)0x0;
              pbVar10 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
              pbVar19 = pbRam2013d430;
              pbVar25 = pbRam2013d428 + ((uint)pbVar10 & (uint)pbVar22) * 4;
              pbVar25[0] = 0x30;
              pbVar25[1] = 0xd4;
              pbVar25[2] = 0x13;
              pbVar25[3] = 0x20;
              uVar20 = (uint)pbVar10 & (uint)pbVar22;
              pbVar10 = *(byte **)pbVar19;
              while (pbVar25 = pbVar10, pbVar25 != (byte *)0x0) {
                uVar18 = (uint)pbVar22 & *(uint *)(pbVar25 + 4);
                if (uVar18 != uVar20) {
                  if (*(int *)(pbRam2013d428 + uVar18 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar18 * 4) = pbVar19;
                  }
                  else {
                    *(undefined4 *)pbVar19 = *(undefined4 *)pbVar25;
                    *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + uVar18 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar18 * 4) = pbVar25;
                    uVar18 = uVar20;
                    pbVar25 = pbVar19;
                  }
                }
                uVar20 = uVar18;
                pbVar19 = pbVar25;
                pbVar10 = *(byte **)pbVar25;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar10 = pbRam2013d428 + iVar4;
              pbVar10[0] = 0;
              pbVar19 = pbRam2013d430;
              pbVar10[1] = 0;
              pbVar10[2] = 0;
              pbVar10[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar25 * 4 != iVar4);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar22 = pbVar25 + -1;
              pbVar10 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar22 & (uint)pbVar25) == 0) goto LAB_0c8e5482;
              if (pbVar25 <= pbVar10) {
                pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
              }
              pbVar22 = pbRam2013d428 + (int)pbVar10 * 4;
              pbVar22[0] = 0x30;
              pbVar22[1] = 0xd4;
              pbVar22[2] = 0x13;
              pbVar22[3] = 0x20;
              pbVar22 = *(byte **)pbVar19;
              while (pbVar24 = pbVar22, pbVar24 != (byte *)0x0) {
                pbVar17 = *(byte **)(pbVar24 + 4);
                if (pbVar25 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar25 * ((uint)pbVar17 / (uint)pbVar25));
                }
                if (pbVar17 != pbVar10) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar19;
                  }
                  else {
                    *(undefined4 *)pbVar19 = *(undefined4 *)pbVar24;
                    *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar24;
                    pbVar17 = pbVar10;
                    pbVar24 = pbVar19;
                  }
                }
                pbVar10 = pbVar17;
                pbVar19 = pbVar24;
                pbVar22 = *(byte **)pbVar24;
              }
            }
          }
        }
      }
    }
    else {
      pbVar22 = pbVar25 + -1;
      if (((uint)pbVar22 & (uint)pbVar25) != 0) {
        pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
      }
      if (pbVar25 <= pbRam2013d42c) goto LAB_0c8e3720;
      cVar26 = (int)(pbVar25 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
      pbVar10 = (byte *)FUN_0c689664((int)pbVar25 << 2);
      bVar27 = pbRam2013d428 != (byte *)0x0;
      pbVar22 = pbRam2013d428;
      pbRam2013d428 = pbVar10;
      if (bVar27) goto LAB_0c8e303e;
LAB_0c8e3048:
      pbVar10 = pbRam2013d428;
      pbRam2013d42c = pbVar25;
      pbVar10[0] = 0;
      pbVar10[1] = 0;
      pbVar10[2] = 0;
      pbVar10[3] = 0;
      if (pbVar25 != (byte *)0x1) goto LAB_0c8e3058;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar19 = (byte *)0x0;
        pbVar10 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
        pbVar25 = pbRam2013d430;
        pbVar22 = pbRam2013d428 + ((uint)pbVar10 & (uint)pbVar19) * 4;
        pbVar22[0] = 0x30;
        pbVar22[1] = 0xd4;
        pbVar22[2] = 0x13;
        pbVar22[3] = 0x20;
        uVar20 = (uint)pbVar10 & (uint)pbVar19;
        pbVar10 = *(byte **)pbVar25;
        while (pbVar22 = pbVar10, pbVar22 != (byte *)0x0) {
          while (uVar18 = (uint)pbVar19 & *(uint *)(pbVar22 + 4), uVar18 != uVar20) {
            if (*(int *)(pbRam2013d428 + uVar18 * 4) == 0) {
              *(byte **)(pbRam2013d428 + uVar18 * 4) = pbVar25;
              break;
            }
            *(undefined4 *)pbVar25 = *(undefined4 *)pbVar22;
            *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + uVar18 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar18 * 4) = pbVar22;
            pbVar22 = *(byte **)pbVar25;
            if (pbVar22 == (byte *)0x0) goto LAB_0c8e30ee;
          }
          uVar20 = uVar18;
          pbVar25 = pbVar22;
          pbVar10 = *(byte **)pbVar22;
        }
      }
    }
LAB_0c8e30ee:
    pbVar10 = pbRam2013d42c;
    pbVar22 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar4 = (int)pbVar14 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      goto LAB_0c8e2e6a;
    }
    if (pbVar14 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar4 = ((int)pbVar14 - (int)pbRam2013d42c * ((uint)pbVar14 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar4;
    puVar15 = *(undefined4 **)(pbVar22 + iVar4);
    if (puVar15 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)pbVar23 = pbRam2013d430;
    param_3 = *(byte **)(unaff_r7 + 0x24);
    pbVar22 = pbVar22 + (int)param_3;
    pbRam2013d430 = pbVar23;
    pbVar22[0] = 0x30;
    pbVar14 = pbRam2013d428;
    pbVar22[1] = 0xd4;
    pbVar22[2] = 0x13;
    pbVar22[3] = 0x20;
    if (*(int *)pbVar23 != 0) {
      pbVar22 = *(byte **)(*(int *)pbVar23 + 4);
      if (((uint)pbVar10 & (uint)(pbVar10 + -1)) == 0) {
        pbVar22 = (byte *)((uint)pbVar22 & (uint)(pbVar10 + -1));
      }
      else if (pbVar10 <= pbVar22) {
        pbVar22 = pbVar22 + -((int)pbVar10 * ((uint)pbVar22 / (uint)pbVar10));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar23;
      param_3 = pbVar14;
    }
  }
  uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar20 = uRam2013d424;
  pbVar23 = pbRam2013d420;
  pbVar14 = (byte *)0x2013d41c;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar13 = unaff_r7 + 0x1a5;
    }
    else {
      cVar26 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar10 = pbRam2013d420 + 0x10;
      puVar13 = (undefined1 *)FUN_0c689664((uint)pbVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar10 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar23;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar13;
    }
    func_0x0ca00680(puVar13,uVar20,pbVar23 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar23;
    puVar16[2] = uVar20;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar20 = uRam2013d424;
  pbVar23 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar22 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar13 = unaff_r7 + 0x1a5;
    }
    else {
      cVar26 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar10 = pbRam2013d420 + 0x10;
      puVar13 = (undefined1 *)FUN_0c689664((uint)pbVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar10 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar23;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar13;
    }
    func_0x0ca00680(puVar13,uVar20,pbVar23 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar23;
    puVar16[2] = uVar20;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar20 = uRam2013d424;
  pbVar23 = pbRam2013d420;
  pbVar22 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)pbVar22 << 0x1f);
  if (-1 < (int)param_3) {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar23;
    puVar16[2] = uVar20;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar13 = unaff_r7 + 0x1a5;
  }
  else {
    cVar26 = (int)(pbRam2013d420 + 0x11) < 0;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar14 = pbRam2013d420 + 0x10;
    puVar13 = (undefined1 *)FUN_0c689664((uint)pbVar14 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar14 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar23;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar13;
  }
  func_0x0ca00680(puVar13,uVar20,pbVar23 + 1);
LAB_0c8e2ef0:
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e3204:
  *piVar21 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)pbVar10 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4) = piVar6;
  piVar5 = (int *)*piVar21;
  goto joined_r0x0c8e31f2;
code_r0x0c8e2454:
  param_1 = unaff_r6 + -1;
  in_lr = (uint)unaff_r6 & (uint)param_1;
  *(byte **)(unaff_r7 + 0x18) = param_1;
  if (in_lr == 0) {
    param_3 = (byte *)*unaff_r11;
    pbVar10 = (byte *)((uint)param_1 & (uint)unaff_r4);
    puVar15 = *(undefined4 **)(param_3 + (int)pbVar10 * 4);
  }
  else {
    pbVar10 = unaff_r4;
    if (unaff_r6 <= unaff_r4) {
      pbVar10 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
    }
    param_3 = (byte *)*unaff_r11;
    puVar15 = *(undefined4 **)(param_3 + (int)pbVar10 * 4);
  }
  if ((puVar15 != (undefined4 *)0x0) && (pbVar23 = (byte *)*puVar15, pbVar23 != (byte *)0x0)) {
    *(int **)(unaff_r7 + 0x14) = unaff_r10;
    *(uint *)(unaff_r7 + 0x1c) = in_lr;
    do {
      pbVar22 = *(byte **)(pbVar23 + 4);
      if (unaff_r4 != pbVar22) {
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          do {
            if ((pbVar10 != (byte *)((uint)pbVar22 & *(uint *)(unaff_r7 + 0x18))) ||
               (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0)) goto LAB_0c8e24e0;
            pbVar22 = *(byte **)(pbVar23 + 4);
          } while (unaff_r4 != pbVar22);
        }
        else {
          do {
            if (unaff_r6 <= pbVar22) {
              pbVar22 = pbVar22 + -((int)unaff_r6 * ((uint)pbVar22 / (uint)unaff_r6));
            }
            if ((pbVar10 != pbVar22) || (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0))
            goto LAB_0c8e24e0;
            pbVar22 = *(byte **)(pbVar23 + 4);
          } while (unaff_r4 != pbVar22);
        }
      }
      bVar1 = pbVar23[8];
      if ((bVar1 & 1) == 0) {
        uVar20 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8e450e;
        if (uVar20 != *pbVar14 >> 1) goto LAB_0c8e24da;
        iVar4 = (int)unaff_r10 + 9;
FUN_0c8e4544:
        if (uVar20 == 0) goto LAB_0c8e254e;
        pbVar25 = (byte *)(iVar4 + -1);
        pbVar22 = pbVar23 + 8;
        while( true ) {
          pbVar22 = pbVar22 + 1;
          pbVar25 = pbVar25 + 1;
          if (*pbVar22 != *pbVar25) break;
          if (pbVar23 + (uVar20 - (int)pbVar22) + 8 == (byte *)0x0) goto LAB_0c8e254e;
        }
      }
      else {
        uVar20 = *(uint *)(pbVar23 + 0xc);
        if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8e450e:
          if (uVar20 == unaff_r10[3]) {
            iVar4 = unaff_r10[4];
            if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
            uVar3 = *(undefined4 *)(pbVar23 + 0x10);
            goto LAB_0c8e24d2;
          }
        }
        else if (uVar20 == *pbVar14 >> 1) {
          uVar3 = *(undefined4 *)(pbVar23 + 0x10);
          iVar4 = (int)unaff_r10 + 9;
LAB_0c8e24d2:
          iVar4 = FUN_0c130b48(uVar3,iVar4);
          if (iVar4 == 0) goto LAB_0c8e254e;
        }
      }
LAB_0c8e24da:
      pbVar23 = *(byte **)pbVar23;
      if (pbVar23 == (byte *)0x0) {
LAB_0c8e24e0:
        fVar29 = (float)unaff_r11[4];
        param_3 = (byte *)(unaff_r11[3] + 1);
        fVar30 = (float)param_3;
        fVar28 = (float)unaff_r6 * fVar29;
        unaff_r10 = *(int **)(unaff_r7 + 0x14);
        in_lr = *(uint *)(unaff_r7 + 0x1c);
        if (fVar30 != fVar28 && fVar30 < fVar28 == (NAN(fVar30) || NAN(fVar28))) goto LAB_0c8e4ad6;
        param_1 = *(byte **)(unaff_r7 + 0x18);
        param_3 = (byte *)*unaff_r11;
        in_lr = (uint)unaff_r6 & (uint)param_1;
        goto joined_r0x0c8e2520;
      }
    } while( true );
  }
  fVar29 = (float)unaff_r11[4];
  fVar30 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)unaff_r6 * fVar29;
  if (fVar30 == fVar28 || fVar30 < fVar28 != (NAN(fVar30) || NAN(fVar28))) goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
  pbVar14 = (byte *)((int)unaff_r6 * 2);
  if (unaff_r6 < (byte *)0x3) {
    fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (pbVar22 < pbVar14 + 1) {
      pbVar22 = pbVar14 + 1;
    }
    param_3 = pbVar22 + -1;
    uVar20 = (uint)param_3 & (uint)pbVar22;
    pbVar14 = pbVar22;
joined_r0x0c8e4cda:
    if (uVar20 != 0) {
LAB_0c8e4cde:
      pbVar14 = (byte *)FUN_0c14b6ec(pbVar14);
      unaff_r6 = (byte *)unaff_r11[1];
      goto LAB_0c8e4b0c;
    }
LAB_0c8e45a6:
    cVar26 = (int)(pbVar14 + -0x40000000) < 0;
    if ((byte *)0x3fffffff < pbVar14) goto LAB_0c8e57c2;
    puVar15 = (undefined4 *)FUN_0c689664((int)pbVar14 << 2);
    iVar4 = *unaff_r11;
    *unaff_r11 = (int)puVar15;
    if (iVar4 != 0) {
LAB_0c8e45c0:
      FUN_0c688864(iVar4,unaff_r11[1] << 2);
      puVar15 = (undefined4 *)*unaff_r11;
    }
    pbVar23 = (byte *)0x0;
    unaff_r11[1] = (int)pbVar14;
    *puVar15 = 0;
    if (pbVar14 == (byte *)0x1) {
      piVar9 = (int *)unaff_r11[2];
      if (piVar9 != (int *)0x0) {
        pbVar10 = (byte *)piVar9[1];
LAB_0c8e4e76:
        *(undefined4 *)(*unaff_r11 + ((uint)pbVar10 & (uint)pbVar23) * 4) = 0x2013d444;
        uVar20 = (uint)pbVar10 & (uint)pbVar23;
        piVar21 = (int *)*piVar9;
        while (piVar5 = piVar21, piVar5 != (int *)0x0) {
          uVar18 = piVar5[1] & (uint)pbVar23;
          if (uVar18 != uVar20) {
            if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar18 * 4) = piVar9;
            }
            else {
              *piVar9 = *piVar5;
              *piVar5 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
              **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar5;
              piVar5 = piVar9;
              uVar18 = uVar20;
            }
          }
          uVar20 = uVar18;
          piVar9 = piVar5;
          piVar21 = (int *)*piVar5;
        }
      }
    }
    else {
LAB_0c8e45dc:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar14 * 4 - iVar4 != 0);
      piVar9 = (int *)unaff_r11[2];
      if (piVar9 != (int *)0x0) {
        pbVar23 = pbVar14 + -1;
        pbVar10 = (byte *)piVar9[1];
        if (((uint)pbVar23 & (uint)pbVar14) == 0) goto LAB_0c8e4e76;
        if (pbVar14 <= pbVar10) {
          pbVar10 = pbVar10 + -((int)pbVar14 * ((uint)pbVar10 / (uint)pbVar14));
        }
        *(undefined4 *)(*unaff_r11 + (int)pbVar10 * 4) = 0x2013d444;
LAB_0c8e4616:
        pbVar23 = pbVar10;
        piVar21 = piVar9;
        piVar9 = (int *)*piVar21;
        if (piVar9 != (int *)0x0) {
          while( true ) {
            pbVar10 = (byte *)piVar9[1];
            if (pbVar14 <= pbVar10) {
              pbVar10 = pbVar10 + -((int)pbVar14 * ((uint)pbVar10 / (uint)pbVar14));
            }
            if (pbVar10 == pbVar23) goto LAB_0c8e4616;
            if (*(int *)(*unaff_r11 + (int)pbVar10 * 4) == 0) break;
            *piVar21 = *piVar9;
            *piVar9 = **(int **)(*unaff_r11 + (int)pbVar10 * 4);
            **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4) = piVar9;
            piVar9 = (int *)*piVar21;
            if (piVar9 == (int *)0x0) goto LAB_0c8e465c;
          }
          *(int **)(*unaff_r11 + (int)pbVar10 * 4) = piVar21;
          goto LAB_0c8e4616;
        }
      }
    }
LAB_0c8e465c:
    unaff_r6 = (byte *)unaff_r11[1];
  }
  else {
    fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
    pbVar22 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (in_lr != 0) {
      pbVar14 = pbVar14 + 1;
    }
    if (pbVar14 < pbVar22) {
      pbVar14 = pbVar22;
    }
    if (pbVar14 == (byte *)0x1) {
      pbVar14 = (byte *)0x2;
LAB_0c8e4b16:
      fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar10 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      pbVar23 = pbVar14;
      if ((unaff_r6 < (byte *)0x3) ||
         (param_3 = unaff_r6 + -1, ((uint)param_3 & (uint)unaff_r6) != 0)) {
        pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
        if (pbVar14 < pbVar10) {
LAB_0c8e4d84:
          pbVar23 = pbVar10;
          if (unaff_r6 <= pbVar10) goto LAB_0c8e465c;
        }
        else {
LAB_0c8e5052:
          if (pbVar14 == (byte *)0x0) {
            iVar4 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar4 == 0) {
              unaff_r11[1] = 0;
              param_3 = (byte *)0x0;
            }
            else {
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              param_3 = (byte *)*unaff_r11;
              unaff_r11[1] = 0;
            }
            param_1 = (byte *)0xffffffff;
            unaff_r4 = (byte *)unaff_r10[1];
            unaff_r6 = (byte *)0x0;
            goto LAB_0c8e467c;
          }
        }
LAB_0c8e4b5c:
        cVar26 = (int)(pbVar23 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
      }
      else {
        pbVar22 = pbVar10;
        if ((byte *)0x1 < pbVar10) {
          param_3 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
          pbVar10 = (byte *)(1 << ((uint)param_3 & 0xff));
          if (pbVar14 < pbVar10) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar10 <= pbVar14) goto LAB_0c8e5052;
        pbVar23 = (byte *)0x1;
      }
      puVar15 = (undefined4 *)FUN_0c689664((int)pbVar23 * 4);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar15;
      if (iVar4 == 0) {
        unaff_r11[1] = (int)pbVar23;
      }
      else {
        FUN_0c688864(iVar4,unaff_r11[1] << 2);
        puVar15 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)pbVar23;
      }
      pbVar14 = (byte *)0x0;
      *puVar15 = 0;
      if (pbVar23 == (byte *)0x1) {
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          pbVar10 = (byte *)piVar9[1];
LAB_0c8e5720:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar10 & (uint)pbVar14) * 4) = 0x2013d444;
          uVar20 = (uint)pbVar10 & (uint)pbVar14;
          piVar21 = (int *)*piVar9;
          while (piVar5 = piVar21, piVar5 != (int *)0x0) {
            uVar18 = piVar5[1] & (uint)pbVar14;
            if (uVar18 != uVar20) {
              if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar18 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar5;
                *piVar5 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar5;
                piVar5 = piVar9;
                uVar18 = uVar20;
              }
            }
            uVar20 = uVar18;
            piVar9 = piVar5;
            piVar21 = (int *)*piVar5;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar23 * 4 - iVar4 != 0);
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          pbVar14 = pbVar23 + -1;
          pbVar10 = (byte *)piVar9[1];
          if (((uint)pbVar14 & (uint)pbVar23) == 0) goto LAB_0c8e5720;
          if (pbVar23 <= pbVar10) {
            pbVar10 = pbVar10 + -((int)pbVar23 * ((uint)pbVar10 / (uint)pbVar23));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar10 * 4) = 0x2013d444;
LAB_0c8e4bca:
          pbVar14 = pbVar10;
          piVar21 = piVar9;
          piVar9 = (int *)*piVar21;
          if (piVar9 != (int *)0x0) {
            while( true ) {
              pbVar10 = (byte *)piVar9[1];
              if (pbVar23 <= pbVar10) {
                pbVar10 = pbVar10 + -((int)pbVar23 * ((uint)pbVar10 / (uint)pbVar23));
              }
              if (pbVar10 == pbVar14) goto LAB_0c8e4bca;
              if (*(int *)(*unaff_r11 + (int)pbVar10 * 4) == 0) break;
              *piVar21 = *piVar9;
              *piVar9 = **(int **)(*unaff_r11 + (int)pbVar10 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4) = piVar9;
              piVar9 = (int *)*piVar21;
              if (piVar9 == (int *)0x0) goto LAB_0c8e465c;
            }
            *(int **)(*unaff_r11 + (int)pbVar10 * 4) = piVar21;
            goto LAB_0c8e4bca;
          }
        }
      }
      goto LAB_0c8e465c;
    }
    param_3 = pbVar14 + -1;
    if (((uint)param_3 & (uint)pbVar14) != 0) goto LAB_0c8e4cde;
LAB_0c8e4b0c:
    if (unaff_r6 < pbVar14) goto LAB_0c8e45a6;
    if (pbVar14 < unaff_r6) goto LAB_0c8e4b16;
  }
  param_1 = unaff_r6 + -1;
  in_lr = (uint)unaff_r6 & (uint)param_1;
  unaff_r4 = (byte *)unaff_r10[1];
  param_3 = (byte *)*unaff_r11;
joined_r0x0c8e2520:
  if (in_lr != 0) goto code_r0x0c8e2524;
  unaff_r4 = (byte *)((uint)unaff_r4 & (uint)param_1);
LAB_0c8e467c:
  in_lr = 0;
  piVar9 = *(int **)(param_3 + (int)unaff_r4 * 4);
  goto joined_r0x0c8e2536;
LAB_0c8e57c2:
  heapcheck();
  iVar11 = iRam0000001f;
  pbVar10 = pbRam0000001b;
  uVar20 = uRam00000017;
  iVar4 = iRam00000013;
  if (cVar26 != '\0') goto LAB_0c8e5854;
  pbStack_c = pbVar23;
  pbStack_10 = pbVar14;
  unaff_r7 = auStack_28;
  uStack_14 = uRam00000023;
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  iStack_24 = iVar4;
  uStack_20 = uRam00000017;
  uRam00000017 = 0;
  pbStack_1c = pbRam0000001b;
  pbRam0000001b = (byte *)0x0;
  iStack_18 = iVar11;
  if (iVar11 != 0) {
    uVar18 = *(uint *)(pbVar10 + 4);
    if ((uVar20 & uVar20 - 1) == 0) {
      uVar18 = uVar18 & uVar20 - 1;
    }
    else if (uVar20 <= uVar18) {
      uVar18 = uVar18 - uVar20 * (uVar18 / uVar20);
    }
    *(byte ***)(iVar4 + uVar18 * 4) = &pbStack_1c;
    if (iRam0000001f != 0) {
      uVar20 = *(uint *)(pbRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar20 = uVar20 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar20) {
        uVar20 = uVar20 - uRam00000017 * (uVar20 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar20 * 4) = 0x1b;
    }
  }
  if (pbVar10 != (byte *)0x0) {
    pbVar22 = pbVar10 + 8;
    pbVar23 = *(byte **)pbVar10;
    unaff_r7 = auStack_28;
    puVar13 = auStack_28;
    if ((int)((uint)pbVar10[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
    while (FUN_0c688864(pbVar10,0x24), pbVar23 != (byte *)0x0) {
      while( true ) {
        pbVar22 = pbVar23 + 8;
        param_3 = (byte *)(uint)pbVar23[0x14];
        pbVar14 = pbVar23;
        pbVar23 = *(byte **)pbVar23;
LAB_0c8e5854:
        pbVar10 = pbVar14;
        puVar13 = unaff_r7;
        if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
        unaff_r7 = puVar13;
        FUN_0c688864(*(undefined4 *)(pbVar22 + 0x14),*(uint *)(pbVar22 + 0xc) & 0xfffffffe);
        FUN_0c688864(pbVar10,0x24);
        if (pbVar23 == (byte *)0x0) goto LAB_0c8e5870;
      }
    }
  }
LAB_0c8e5870:
  iVar4 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


