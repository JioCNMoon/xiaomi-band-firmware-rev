// FUN_0c8e2534 @ 0xc8e2534  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e2534(byte *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  uint *puVar17;
  byte *pbVar18;
  uint uVar19;
  byte *unaff_r4;
  byte *pbVar20;
  uint uVar21;
  int *piVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r9;
  byte *pbVar25;
  int *unaff_r10;
  int *piVar26;
  int *unaff_r11;
  uint in_lr;
  char cVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
joined_r0x0c8e2536:
  if (param_3 == (int *)0x0) {
    *unaff_r10 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r10;
    *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013d444;
    if (*unaff_r10 != 0) {
      pbVar24 = *(byte **)(*unaff_r10 + 4);
      if (in_lr == 0) {
        pbVar24 = (byte *)((uint)pbVar24 & (uint)param_1);
      }
      else if (unaff_r6 <= pbVar24) {
        pbVar24 = pbVar24 + -((int)unaff_r6 * ((uint)pbVar24 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)pbVar24 * 4) = unaff_r10;
    }
  }
  else {
    *unaff_r10 = *param_3;
    *param_3 = (int)unaff_r10;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e254e:
  puVar14 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
  *(undefined1 **)(unaff_r7 + 0x20) = puVar14;
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if (puVar14 != unaff_r7 + 0xc4) {
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
      pbVar24 = *(byte **)(unaff_r7 + 0x24);
      if (-1 < (int)((uint)pbVar24[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
      uVar19 = *(uint *)(pbVar24 + 3);
      pbVar24 = *(byte **)(pbVar24 + 7);
      uVar21 = uVar19;
      if (uVar19 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
      pbVar15 = pbVar24 + (uVar19 - 4 & 0xfffffffc) + 4;
      pbVar10 = pbVar24;
      uVar9 = uVar19;
      do {
        pbVar11 = pbVar10 + 4;
        uVar9 = uVar9 * 0x5bd1e995 ^
                (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar10 = pbVar11;
      } while (pbVar11 != pbVar15);
      uVar21 = uVar19 & 3;
      if (uVar21 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
      if (uVar21 == 3) {
        uVar9 = uVar9 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
      }
      else if (uVar21 != 1) goto LAB_0c8e2b96;
      do {
        uVar9 = (*pbVar15 ^ uVar9) * 0x5bd1e995;
LAB_0c8e2b96:
        uVar21 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
        pbVar10 = (byte *)unaff_r11[1];
        pbVar15 = (byte *)(uVar21 ^ uVar21 >> 0xf);
        if (pbVar10 == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
        else {
          pbVar11 = pbVar10 + -1;
          *(uint *)(unaff_r7 + 0x18) = (uint)pbVar10 & (uint)pbVar11;
          if (((uint)pbVar10 & (uint)pbVar11) == 0) {
            pbVar23 = (byte *)((uint)pbVar15 & (uint)pbVar11);
          }
          else {
            pbVar23 = pbVar15;
            if (pbVar10 <= pbVar15) {
              pbVar23 = pbVar15 + -((int)pbVar10 * ((uint)pbVar15 / (uint)pbVar10));
            }
          }
          piVar26 = *(int **)(*unaff_r11 + (int)pbVar23 * 4);
          *(int *)(unaff_r7 + 0x1c) = (int)pbVar23 << 2;
          if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x10) = pbVar11;
            *(byte **)(unaff_r7 + 0x14) = pbVar24;
            do {
              pbVar24 = (byte *)piVar26[1];
              if (pbVar15 != pbVar24) {
                if (*(int *)(unaff_r7 + 0x18) == 0) {
                  do {
                    if ((pbVar23 != (byte *)((uint)pbVar24 & *(uint *)(unaff_r7 + 0x10))) ||
                       (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8e2c28;
                    pbVar24 = (byte *)piVar26[1];
                  } while (pbVar15 != pbVar24);
                }
                else {
                  do {
                    if (pbVar10 <= pbVar24) {
                      pbVar24 = pbVar24 + -((int)pbVar10 * ((uint)pbVar24 / (uint)pbVar10));
                    }
                    if ((pbVar23 != pbVar24) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0))
                    goto LAB_0c8e2c28;
                    pbVar24 = (byte *)piVar26[1];
                  } while (pbVar15 != pbVar24);
                }
              }
              bVar1 = *(byte *)(piVar26 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar26[3] == uVar19) &&
                   (iVar4 = FUN_0c130b48(piVar26[4],*(undefined4 *)(unaff_r7 + 0x14),uVar19),
                   iVar4 == 0)) goto LAB_0c8e2cb6;
              }
              else if (uVar19 == bVar1 >> 1) {
                if (uVar19 == 0) goto LAB_0c8e2cb6;
                pcVar8 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                piVar22 = piVar26 + 2;
                while( true ) {
                  piVar22 = (int *)((int)piVar22 + 1);
                  pcVar8 = pcVar8 + 1;
                  if (*(char *)piVar22 != *pcVar8) break;
                  if ((char *)((int)(piVar26 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) ==
                      (char *)0x0) goto LAB_0c8e2cb6;
                }
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
        }
LAB_0c8e2c28:
        piVar26 = (int *)FUN_0c689664(0x1c);
        pbVar24 = (byte *)(piVar26 + 2);
        if (pbVar24 != (byte *)0x0) {
          pbVar11 = *(byte **)(unaff_r7 + 0x24);
          pbVar23 = (byte *)((uint)pbVar11[-1] << 0x1f);
          if ((int)pbVar23 < 0) {
            uVar21 = *(uint *)(pbVar11 + 3);
            uVar3 = *(undefined4 *)(pbVar11 + 7);
            if (uVar21 < 0xb) {
              *(char *)(piVar26 + 2) = (char)(uVar21 << 1);
              iVar4 = (int)piVar26 + 9;
            }
            else {
              cVar27 = (int)(uVar21 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
              if (0xffffffef < uVar21) goto LAB_0c8e57c2;
              uVar19 = uVar21 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 0x18) = uVar19;
              iVar4 = FUN_0c689664(uVar19);
              uVar19 = *(uint *)(unaff_r7 + 0x18);
              piVar26[4] = iVar4;
              piVar26[2] = uVar19 | 1;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
              piVar26[3] = uVar21;
            }
            func_0x0ca00680(iVar4,uVar3,uVar21 + 1);
          }
          else {
            iVar4 = *(int *)(pbVar11 + 3);
            iVar12 = *(int *)(pbVar11 + 7);
            *(undefined4 *)pbVar24 = *(undefined4 *)(pbVar11 + -1);
            piVar26[3] = iVar4;
            piVar26[4] = iVar12;
          }
          iVar4 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
          piVar26[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
          piVar26[6] = iVar4;
        }
        fVar30 = (float)unaff_r11[4];
        fVar31 = (float)(unaff_r11[3] + 1);
        fVar29 = (float)pbVar10 * fVar30;
        pbVar11 = (byte *)0x0;
        piVar26[1] = (int)pbVar15;
        *piVar26 = 0;
        if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) {
          if (pbVar10 == (byte *)0x0) {
            pbVar23 = (byte *)0x1;
            goto LAB_0c8e314e;
          }
          iVar4 = *unaff_r11;
          iVar12 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
          piVar22 = *(int **)(iVar4 + iVar12);
          if (piVar22 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
          *piVar26 = *piVar22;
          *piVar22 = (int)piVar26;
        }
        else {
          pbVar23 = (byte *)((int)pbVar10 * 2);
          if (pbVar10 < (byte *)0x3) {
            pbVar23 = pbVar23 + 1;
          }
          else if (((uint)(pbVar10 + -1) & (uint)pbVar10) != 0) {
            pbVar23 = pbVar23 + 1;
          }
LAB_0c8e314e:
          fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
          pbVar24 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (pbVar24 < pbVar23) {
            pbVar24 = pbVar23;
          }
          if (pbVar24 == (byte *)0x1) {
            pbVar10 = (byte *)unaff_r11[1];
            if ((byte *)0x1 < pbVar10) {
              pbVar24 = (byte *)0x2;
              pbVar23 = (byte *)0x1;
              goto LAB_0c8e35ec;
            }
            puVar16 = (undefined4 *)FUN_0c689664(8);
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar16;
            if (iVar4 != 0) {
              pbVar24 = (byte *)0x2;
              goto LAB_0c8e3198;
            }
            pbVar24 = (byte *)0x2;
            *puVar16 = 0;
            unaff_r11[1] = 2;
LAB_0c8e31b4:
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar24 * 4 - iVar4 != 0);
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              pbVar10 = pbVar24 + -1;
              pbVar11 = (byte *)piVar22[1];
              if (((uint)pbVar10 & (uint)pbVar24) != 0) {
                if (pbVar24 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar24 * ((uint)pbVar11 / (uint)pbVar24));
                }
                *(undefined4 *)(*unaff_r11 + (int)pbVar11 * 4) = 0x2013d444;
                piVar5 = (int *)*piVar22;
joined_r0x0c8e31f2:
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar7 = piVar5;
                    pbVar10 = (byte *)piVar7[1];
                    if (pbVar24 <= pbVar10) {
                      pbVar10 = pbVar10 + -((int)pbVar24 * ((uint)pbVar10 / (uint)pbVar24));
                    }
                    if (pbVar10 != pbVar11) {
                      if (*(int *)(*unaff_r11 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e3204;
                      *(int **)(*unaff_r11 + (int)pbVar10 * 4) = piVar22;
                    }
                    piVar5 = (int *)*piVar7;
                    piVar22 = piVar7;
                    pbVar11 = pbVar10;
                    if ((int *)*piVar7 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e3240;
              }
LAB_0c8e3dd4:
              *(undefined4 *)(*unaff_r11 + ((uint)pbVar11 & (uint)pbVar10) * 4) = 0x2013d444;
              uVar21 = (uint)pbVar11 & (uint)pbVar10;
              piVar5 = (int *)*piVar22;
              while (piVar7 = piVar5, piVar7 != (int *)0x0) {
                uVar19 = piVar7[1] & (uint)pbVar10;
                if (uVar19 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r11 + uVar19 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar7;
                    piVar7 = piVar22;
                    uVar19 = uVar21;
                  }
                }
                uVar21 = uVar19;
                piVar22 = piVar7;
                piVar5 = (int *)*piVar7;
              }
            }
LAB_0c8e3240:
            pbVar10 = (byte *)unaff_r11[1];
          }
          else {
            pbVar23 = pbVar24 + -1;
            if (((uint)pbVar23 & (uint)pbVar24) != 0) {
              pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
            }
            pbVar10 = (byte *)unaff_r11[1];
            if (pbVar10 < pbVar24) {
              cVar27 = (int)(pbVar24 + -0x40000000) < 0;
              if (pbVar24 < (byte *)0x40000000) {
                puVar16 = (undefined4 *)FUN_0c689664((int)pbVar24 << 2);
                iVar4 = *unaff_r11;
                *unaff_r11 = (int)puVar16;
                if (iVar4 != 0) {
LAB_0c8e3198:
                  FUN_0c688864(iVar4,unaff_r11[1] << 2);
                  puVar16 = (undefined4 *)*unaff_r11;
                }
                pbVar10 = (byte *)0x0;
                unaff_r11[1] = (int)pbVar24;
                *puVar16 = 0;
                if (pbVar24 != (byte *)0x1) goto LAB_0c8e31b4;
                piVar22 = (int *)unaff_r11[2];
                if (piVar22 != (int *)0x0) {
                  pbVar11 = (byte *)piVar22[1];
                  goto LAB_0c8e3dd4;
                }
                goto LAB_0c8e3240;
              }
              goto LAB_0c8e57c2;
            }
LAB_0c8e35ec:
            if (pbVar24 < pbVar10) {
              fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              pbVar20 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
              pbVar25 = pbVar24;
              if ((pbVar10 < (byte *)0x3) ||
                 (pbVar23 = pbVar10 + -1, ((uint)pbVar23 & (uint)pbVar10) != 0)) {
                pbVar20 = (byte *)FUN_0c14b6ec();
                if (pbVar24 < pbVar20) {
LAB_0c8e370a:
                  pbVar25 = pbVar20;
                  if (pbVar10 <= pbVar20) goto LAB_0c8e3240;
                }
                else {
LAB_0c8e410a:
                  if (pbVar24 == (byte *)0x0) {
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
                    iVar12 = (int)pbVar15 << 2;
                    pbVar10 = (byte *)0x0;
                    *(int *)(unaff_r7 + 0x1c) = iVar12;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar27 = (int)(pbVar25 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar20) {
                  pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar20 + -1));
                  pbVar20 = (byte *)(1 << ((uint)pbVar23 & 0xff));
                  if (pbVar24 < pbVar20) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar20 <= pbVar24) goto LAB_0c8e410a;
                pbVar25 = (byte *)0x1;
              }
              puVar16 = (undefined4 *)FUN_0c689664((int)pbVar25 * 4);
              iVar4 = *unaff_r11;
              *unaff_r11 = (int)puVar16;
              if (iVar4 == 0) {
                unaff_r11[1] = (int)pbVar25;
              }
              else {
                FUN_0c688864(iVar4,unaff_r11[1] << 2);
                puVar16 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)pbVar25;
              }
              pbVar24 = (byte *)0x0;
              *puVar16 = 0;
              if (pbVar25 == (byte *)0x1) {
                piVar22 = (int *)unaff_r11[2];
                if (piVar22 != (int *)0x0) {
                  pbVar10 = (byte *)piVar22[1];
LAB_0c8e54f2:
                  *(undefined4 *)(*unaff_r11 + ((uint)pbVar10 & (uint)pbVar24) * 4) = 0x2013d444;
                  uVar21 = (uint)pbVar10 & (uint)pbVar24;
                  piVar5 = (int *)*piVar22;
                  while (piVar7 = piVar5, piVar7 != (int *)0x0) {
                    uVar19 = piVar7[1] & (uint)pbVar24;
                    if (uVar19 != uVar21) {
                      if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar19 * 4) = piVar22;
                      }
                      else {
                        *piVar22 = *piVar7;
                        *piVar7 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                        **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar7;
                        piVar7 = piVar22;
                        uVar19 = uVar21;
                      }
                    }
                    uVar21 = uVar19;
                    piVar22 = piVar7;
                    piVar5 = (int *)*piVar7;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)pbVar25 * 4 != iVar4);
                piVar22 = (int *)unaff_r11[2];
                if (piVar22 != (int *)0x0) {
                  pbVar24 = pbVar25 + -1;
                  pbVar10 = (byte *)piVar22[1];
                  if (((uint)pbVar24 & (uint)pbVar25) == 0) goto LAB_0c8e54f2;
                  if (pbVar25 <= pbVar10) {
                    pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)pbVar10 * 4) = 0x2013d444;
LAB_0c8e36b2:
                  pbVar24 = pbVar10;
                  piVar5 = piVar22;
                  piVar22 = (int *)*piVar5;
                  if (piVar22 != (int *)0x0) {
                    while( true ) {
                      pbVar10 = (byte *)piVar22[1];
                      if (pbVar25 <= pbVar10) {
                        pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
                      }
                      if (pbVar10 == pbVar24) goto LAB_0c8e36b2;
                      if (*(int *)(*unaff_r11 + (int)pbVar10 * 4) == 0) break;
                      *piVar5 = *piVar22;
                      *piVar22 = **(int **)(*unaff_r11 + (int)pbVar10 * 4);
                      **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4) = piVar22;
                      piVar22 = (int *)*piVar5;
                      if (piVar22 == (int *)0x0) goto LAB_0c8e3240;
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
            pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar10 + -1));
LAB_0c8e3596:
            iVar12 = (int)pbVar15 << 2;
            *(int *)(unaff_r7 + 0x1c) = iVar12;
            goto LAB_0c8e2c9a;
          }
          if (pbVar15 < pbVar10) goto LAB_0c8e3596;
          iVar12 = ((int)pbVar15 - (int)pbVar10 * ((uint)pbVar15 / (uint)pbVar10)) * 4;
          *(int *)(unaff_r7 + 0x1c) = iVar12;
          piVar22 = *(int **)(iVar4 + iVar12);
          if (piVar22 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
          *piVar26 = unaff_r11[2];
          iVar12 = *(int *)(unaff_r7 + 0x1c);
          unaff_r11[2] = (int)piVar26;
          *(undefined4 *)(iVar4 + iVar12) = 0x2013d444;
          if (*piVar26 != 0) {
            pbVar24 = *(byte **)(*piVar26 + 4);
            if (((uint)pbVar10 & (uint)(pbVar10 + -1)) == 0) {
              pbVar24 = (byte *)((uint)pbVar24 & (uint)(pbVar10 + -1));
            }
            else if (pbVar10 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)pbVar10 * ((uint)pbVar24 / (uint)pbVar10));
            }
            *(int **)(*unaff_r11 + (int)pbVar24 * 4) = piVar26;
          }
        }
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
        iVar4 = *(int *)(unaff_r7 + 0x20);
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
        *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar4 + 0x14);
        if ((undefined1 *)(iVar4 + 0x14) == unaff_r7 + 0xc4) break;
        pbVar24 = *(byte **)(unaff_r7 + 0x24);
        if ((int)((uint)pbVar24[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
        uVar19 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
        uVar21 = uVar19;
        if (3 < uVar19) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
        pbVar15 = pbVar24;
        uVar9 = uVar21;
        uVar19 = uVar21;
        if (uVar21 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
        uVar9 = uVar9 ^ (uint)pbVar15[1] << 8;
      } while( true );
    }
    goto LAB_0c8e25ac;
  }
  if (puVar14 != unaff_r7 + 0xc4) {
    unaff_r10 = *(int **)(unaff_r7 + 0x24);
    pbVar24 = *(byte **)(unaff_r7 + 0x20);
    pbVar15 = (byte *)(unaff_r10 + 2);
    FUN_0c15daf8(pbVar15,pbVar24);
    unaff_r10[5] = *(int *)(pbVar24 + 0xc);
    *(byte *)(unaff_r10 + 6) = pbVar24[0x10];
    pbVar23 = (byte *)*unaff_r10;
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      uVar21 = unaff_r10[3];
      pbVar10 = (byte *)unaff_r10[4];
    }
    else {
      uVar21 = (uint)(*pbVar15 >> 1);
      pbVar10 = (byte *)((int)unaff_r10 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar23;
    uVar19 = uVar21;
    if (3 < uVar21) {
      pbVar11 = pbVar10;
      uVar9 = uVar21;
      do {
        pbVar25 = pbVar11 + 4;
        pbVar23 = (byte *)(unaff_r9 *
                          (unaff_r9 * *(int *)pbVar11 ^ (uint)(unaff_r9 * *(int *)pbVar11) >> 0x18))
        ;
        uVar9 = unaff_r9 * uVar9 ^ (uint)pbVar23;
        pbVar11 = pbVar25;
      } while (pbVar25 != pbVar10 + (uVar21 - 4 & 0xfffffffc) + 4);
      uVar19 = uVar21 & 3;
      pbVar10 = pbVar10 + (uVar21 - 4 & 0xfffffffc) + 4;
      uVar21 = uVar9;
    }
    if (uVar19 == 2) {
LAB_0c8e48d0:
      uVar21 = uVar21 ^ (uint)pbVar10[1] << 8;
LAB_0c8e2432:
      uVar21 = unaff_r9 * (uVar21 ^ *pbVar10);
    }
    else {
      if (uVar19 == 3) {
        uVar21 = uVar21 ^ (uint)pbVar10[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar19 == 1) goto LAB_0c8e2432;
    }
    uVar21 = unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
    unaff_r4 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    unaff_r10[1] = (int)unaff_r4;
    unaff_r6 = (byte *)unaff_r11[1];
    if (unaff_r6 != (byte *)0x0) goto code_r0x0c8e2454;
    fVar30 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    pbVar15 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (pbVar15 < (byte *)0x2) {
      puVar16 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar16;
      if (iVar4 == 0) {
        pbVar15 = (byte *)0x2;
        *puVar16 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8e45dc;
      }
      pbVar15 = (byte *)0x2;
      goto LAB_0c8e45c0;
    }
    if (pbVar15 == (byte *)0x0) {
      pbVar15 = (byte *)0x1;
    }
    pbVar11 = pbVar15 + -1;
    uVar21 = (uint)pbVar11 & (uint)pbVar15;
    goto joined_r0x0c8e4cda;
  }
  piVar26 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar26 + 2);
  piVar22 = (int *)*piVar26;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
      FUN_0c688864(piVar26,0x1c);
    }
    else {
      FUN_0c688864(piVar26,0x1c);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 2);
    piVar26 = piVar22;
    piVar22 = (int *)*piVar22;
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
  pbVar15 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar3 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar24 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar24 != (byte *)0x0) {
    do {
      pbVar10 = pbRam2013d428 + (int)pbVar15 * 4;
      pbVar10[0] = 0;
      pbVar25 = pbRam2013d430;
      pbVar10[1] = 0;
      pbVar10[2] = 0;
      pbVar10[3] = 0;
      pbVar15 = pbVar15 + 1;
    } while (pbVar24 != pbVar15);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar25 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar15 = pbVar25 + 8;
    FUN_0c15daf8(pbVar15,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar25 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar25[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar25[8] << 0x1f) < 0) {
      pbVar23 = *(byte **)(pbVar25 + 0xc);
      pbVar10 = *(byte **)(pbVar25 + 0x10);
    }
    else {
      pbVar23 = (byte *)(uint)(pbVar25[8] >> 1);
      pbVar10 = pbVar25 + 9;
    }
    piVar26 = *(int **)pbVar25;
    pbVar11 = pbVar10;
    pbVar24 = pbVar23;
    if ((byte *)0x3 < pbVar23) {
      pbVar24 = pbVar10;
      pbVar20 = pbVar23;
      do {
        pbVar11 = pbVar24 + 4;
        pbVar20 = (byte *)((int)pbVar20 * 0x5bd1e995 ^
                          (*(int *)pbVar24 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar24 = pbVar11;
      } while (pbVar11 != pbVar10 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4);
      pbVar24 = (byte *)((uint)pbVar23 & 3);
      pbVar10 = pbVar10 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4;
      pbVar23 = pbVar20;
    }
    if (pbVar24 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar10[1] << 8);
LAB_0c8e26ba:
      pbVar11 = (byte *)0x5bd1e995;
      pbVar23 = (byte *)(((uint)*pbVar10 ^ (uint)pbVar23) * 0x5bd1e995);
    }
    else {
      if (pbVar24 == (byte *)0x3) {
        pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar10[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar24 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar21 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
    pbVar10 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    *(byte **)(pbVar25 + 4) = pbVar10;
    pbVar20 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar30 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar30) << 0x1f) < 0) {
        pbVar15 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar10 = pbVar15 + 1;
      }
      else {
        pbVar10 = (byte *)0x1;
      }
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar15 < pbVar10) {
        pbVar15 = pbVar10;
      }
      if (pbVar15 != (byte *)0x1) {
LAB_0c8e27d6:
        pbVar23 = pbVar15 + -1;
        if (((uint)pbVar23 & (uint)pbVar15) != 0) {
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
          pbVar20 = pbRam2013d42c;
        }
        if (pbVar15 <= pbVar20) {
LAB_0c8e3b74:
          if (pbVar15 < pbVar20) goto LAB_0c8e3b7a;
          goto LAB_0c8e288c;
        }
        cVar27 = (int)(pbVar15 + -0x40000000) < 0;
        if (pbVar15 < (byte *)0x40000000) {
          pbVar24 = (byte *)FUN_0c689664((int)pbVar15 << 2);
          bVar28 = pbRam2013d428 != (byte *)0x0;
          pbVar10 = pbRam2013d428;
          pbRam2013d428 = pbVar24;
          if (bVar28) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar10 = (byte *)0x0;
          pbVar24 = pbRam2013d428;
          pbRam2013d42c = pbVar15;
          pbVar24[0] = 0;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          if (pbVar15 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar24 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
          goto LAB_0c8e288c;
        }
        goto LAB_0c8e57c2;
      }
      if ((byte *)0x1 < pbVar20) {
        pbVar15 = (byte *)0x2;
        pbVar23 = (byte *)0x1;
        goto LAB_0c8e3b74;
      }
      pbVar24 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        pbVar15 = (byte *)0x2;
        pbVar10 = pbRam2013d428;
        pbRam2013d428 = pbVar24;
LAB_0c8e27fa:
        FUN_0c688864(pbVar10,(int)pbRam2013d42c << 2);
        goto LAB_0c8e2804;
      }
      pbVar15 = (byte *)0x2;
      pbRam2013d428 = pbVar24;
      pbVar24[0] = 0;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
      iVar4 = 4;
      do {
        pbVar24 = pbRam2013d428 + iVar4;
        pbVar24[0] = 0;
        pbVar11 = pbRam2013d430;
        pbVar24[1] = 0;
        pbVar24[2] = 0;
        pbVar24[3] = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar15 * 4 - iVar4 != 0);
      pbVar20 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar10 = pbVar15 + -1;
        pbVar24 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar10 & (uint)pbVar15) == 0) {
LAB_0c8e4172:
          pbVar11 = pbRam2013d430;
          pbVar15 = pbRam2013d428 + ((uint)pbVar24 & (uint)pbVar10) * 4;
          pbVar15[0] = 0x30;
          pbVar15[1] = 0xd4;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          uVar21 = (uint)pbVar24 & (uint)pbVar10;
          pbVar24 = *(byte **)pbVar11;
          while (pbVar15 = pbVar24, pbVar20 = pbRam2013d42c, pbVar15 != (byte *)0x0) {
            uVar19 = *(uint *)(pbVar15 + 4) & (uint)pbVar10;
            if (uVar19 != uVar21) {
              if (*(int *)(pbRam2013d428 + uVar19 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar19 * 4) = pbVar11;
              }
              else {
                *(undefined4 *)pbVar11 = *(undefined4 *)pbVar15;
                *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar19 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar19 * 4) = pbVar15;
                pbVar15 = pbVar11;
                uVar19 = uVar21;
              }
            }
            uVar21 = uVar19;
            pbVar11 = pbVar15;
            pbVar24 = *(byte **)pbVar15;
          }
        }
        else {
          if (pbVar15 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar15 * ((uint)pbVar24 / (uint)pbVar15));
          }
          pbVar10 = pbRam2013d428 + (int)pbVar24 * 4;
          pbVar10[0] = 0x30;
          pbVar10[1] = 0xd4;
          pbVar10[2] = 0x13;
          pbVar10[3] = 0x20;
          pbVar10 = *(byte **)pbVar11;
          while (pbVar23 = pbVar10, pbVar20 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
            while( true ) {
              pbVar20 = *(byte **)(pbVar23 + 4);
              if (pbVar15 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar15 * ((uint)pbVar20 / (uint)pbVar15));
              }
              if (pbVar20 == pbVar24) goto LAB_0c8e2882;
              if (*(int *)(pbRam2013d428 + (int)pbVar20 * 4) == 0) break;
              *(undefined4 *)pbVar11 = *(undefined4 *)pbVar23;
              *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar23;
              pbVar23 = *(byte **)pbVar11;
              pbVar20 = pbRam2013d42c;
              if (pbVar23 == (byte *)0x0) goto LAB_0c8e288c;
            }
            *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar11;
LAB_0c8e2882:
            pbVar24 = pbVar20;
            pbVar11 = pbVar23;
            pbVar10 = *(byte **)pbVar23;
          }
        }
      }
LAB_0c8e288c:
      pbVar11 = pbVar20 + -1;
      pbVar10 = *(byte **)(pbVar25 + 4);
      uVar21 = (uint)pbVar20 & (uint)pbVar11;
      pbVar23 = pbRam2013d428;
LAB_0c8e289a:
      if (uVar21 == 0) goto LAB_0c8e3bd2;
      if (pbVar20 <= pbVar10) {
        pbVar10 = pbVar10 + -((int)pbVar20 * ((uint)pbVar10 / (uint)pbVar20));
      }
      puVar16 = *(undefined4 **)(pbVar23 + (int)pbVar10 * 4);
joined_r0x0c8e3bde:
      if (puVar16 == (undefined4 *)0x0) {
        *(byte **)pbVar25 = pbRam2013d430;
        pbVar24 = pbRam2013d428 + (int)pbVar10 * 4;
        pbRam2013d430 = pbVar25;
        pbVar24[0] = 0x30;
        pbVar15 = pbRam2013d428;
        pbVar24[1] = 0xd4;
        pbVar24[2] = 0x13;
        pbVar24[3] = 0x20;
        if (*(int *)pbVar25 != 0) {
          pbVar24 = *(byte **)(*(int *)pbVar25 + 4);
          if (uVar21 == 0) {
            pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar11);
          }
          else if (pbVar20 <= pbVar24) {
            pbVar24 = pbVar24 + -((int)pbVar20 * ((uint)pbVar24 / (uint)pbVar20));
          }
          *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar25;
          pbVar11 = pbVar15;
        }
      }
      else {
        pbVar11 = (byte *)*puVar16;
        *(byte **)pbVar25 = pbVar11;
        *puVar16 = pbVar25;
      }
      uRam2013d434 = uRam2013d434 + 1;
      goto LAB_0c8e28c8;
    }
    pbVar11 = pbRam2013d42c + -1;
    uVar21 = (uint)pbRam2013d42c & (uint)pbVar11;
    *(byte **)(unaff_r7 + 0x24) = pbVar11;
    pbVar23 = pbRam2013d428;
    if (uVar21 == 0) {
      pbVar6 = (byte *)((uint)pbVar11 & (uint)pbVar10);
    }
    else {
      pbVar6 = pbVar10;
      if (pbVar20 <= pbVar10) {
        pbVar6 = pbVar10 + -((int)pbVar20 * ((uint)pbVar10 / (uint)pbVar20));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar6 * 4) == (undefined4 *)0x0) ||
       (pbVar24 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar6 * 4), pbVar24 == (byte *)0x0
       )) {
LAB_0c8e277c:
      fVar30 = (float)(uRam2013d434 + 1);
      fVar29 = (float)pbVar20 * fRam2013d438;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) goto LAB_0c8e289a;
      pbVar15 = (byte *)((int)pbVar20 * 2);
      if (pbVar20 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar20) != 0) {
        pbVar15 = pbVar15 + 1;
      }
      if (pbVar15 < pbVar23) {
        pbVar15 = pbVar23;
      }
      if (pbVar15 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar15 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar10 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      pbVar24 = pbVar15;
      if (((byte *)0x2 < pbVar20) && (pbVar23 = pbVar20 + -1, ((uint)pbVar23 & (uint)pbVar20) == 0))
      {
        if ((byte *)0x1 < pbVar10) {
          pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
          pbVar6 = (byte *)(1 << ((uint)pbVar23 & 0xff));
          if (pbVar15 < pbVar6) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar10 <= pbVar15) goto LAB_0c8e3baa;
        pbVar24 = (byte *)0x1;
LAB_0c8e4450:
        pbVar10 = (byte *)FUN_0c689664((int)pbVar24 * 4);
        pbVar15 = pbRam2013d428;
        bVar28 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar10;
        if (bVar28) {
          FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
        }
        pbVar10 = (byte *)0x0;
        pbVar15 = pbRam2013d428;
        pbRam2013d42c = pbVar24;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        if (pbVar24 == (byte *)0x1) {
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar15 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar11 = pbRam2013d430;
            pbVar24 = pbRam2013d428 + ((uint)pbVar15 & (uint)pbVar10) * 4;
            pbVar24[0] = 0x30;
            pbVar24[1] = 0xd4;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            uVar21 = (uint)pbVar15 & (uint)pbVar10;
            pbVar24 = *(byte **)pbVar11;
            while (pbVar15 = pbVar24, pbVar20 = pbRam2013d42c, pbVar15 != (byte *)0x0) {
              uVar19 = *(uint *)(pbVar15 + 4) & (uint)pbVar10;
              if (uVar19 != uVar21) {
                if (*(int *)(pbRam2013d428 + uVar19 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar19 * 4) = pbVar11;
                }
                else {
                  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar15;
                  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar19 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar19 * 4) = pbVar15;
                  pbVar15 = pbVar11;
                  uVar19 = uVar21;
                }
              }
              uVar21 = uVar19;
              pbVar11 = pbVar15;
              pbVar24 = *(byte **)pbVar15;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            pbVar15 = pbRam2013d428 + iVar4;
            pbVar15[0] = 0;
            pbVar11 = pbRam2013d430;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar4 = iVar4 + 4;
          } while ((int)pbVar24 * 4 - iVar4 != 0);
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar10 = pbVar24 + -1;
            pbVar15 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar10 & (uint)pbVar24) == 0) goto LAB_0c8e564e;
            if (pbVar24 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar24 * ((uint)pbVar15 / (uint)pbVar24));
            }
            pbVar10 = pbRam2013d428 + (int)pbVar15 * 4;
            pbVar10[0] = 0x30;
            pbVar10[1] = 0xd4;
            pbVar10[2] = 0x13;
            pbVar10[3] = 0x20;
            pbVar10 = *(byte **)pbVar11;
            while (pbVar23 = pbVar10, pbVar20 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
              pbVar20 = *(byte **)(pbVar23 + 4);
              if (pbVar24 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar24 * ((uint)pbVar20 / (uint)pbVar24));
              }
              if (pbVar20 != pbVar15) {
                if (*(int *)(pbRam2013d428 + (int)pbVar20 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar11;
                }
                else {
                  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar23;
                  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar23;
                  pbVar23 = pbVar11;
                  pbVar20 = pbVar15;
                }
              }
              pbVar15 = pbVar20;
              pbVar11 = pbVar23;
              pbVar10 = *(byte **)pbVar23;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar6 = (byte *)FUN_0c14b6ec(pbVar10);
      pbVar10 = pbVar23;
      if (pbVar15 < pbVar6) {
LAB_0c8e4442:
        bVar28 = pbVar20 <= pbVar6;
        pbVar24 = pbVar6;
        pbVar20 = pbRam2013d42c;
        if (bVar28) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar27 = (int)(pbVar24 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar20 = pbRam2013d428;
      pbVar23 = pbVar10;
      if (pbVar15 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar23 = (byte *)0x0;
        pbRam2013d428 = pbVar15;
      }
      else {
        pbRam2013d428 = pbVar15;
        FUN_0c688864(pbVar20,(int)pbRam2013d42c << 2);
        pbVar23 = pbRam2013d428;
      }
      pbVar20 = (byte *)0x0;
      pbVar11 = (byte *)0xffffffff;
      pbVar10 = *(byte **)(pbVar25 + 4);
      pbRam2013d42c = pbVar15;
LAB_0c8e3bd2:
      pbVar10 = (byte *)((uint)pbVar10 & (uint)pbVar11);
      puVar16 = *(undefined4 **)(pbVar23 + (int)pbVar10 * 4);
      uVar21 = 0;
      goto joined_r0x0c8e3bde;
    }
    *(byte **)(unaff_r7 + 0x1c) = pbVar25;
    *(int **)(unaff_r7 + 0x20) = piVar26;
    *(byte **)(unaff_r7 + 0x18) = pbVar11;
    *(byte **)(unaff_r7 + 0x14) = pbVar23;
    do {
      pbVar11 = *(byte **)(pbVar24 + 4);
      if (pbVar10 != pbVar11) {
        if (uVar21 == 0) {
          while ((pbVar6 == (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x24)) &&
                 (pbVar24 = *(byte **)pbVar24, pbVar24 != (byte *)0x0))) {
            pbVar11 = *(byte **)(pbVar24 + 4);
            if (pbVar10 == pbVar11) goto LAB_0c8e273a;
          }
        }
        else {
          while( true ) {
            if (pbVar20 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)pbVar20 * ((uint)pbVar11 / (uint)pbVar20));
            }
            if ((pbVar6 != pbVar11) || (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0)) break;
            pbVar11 = *(byte **)(pbVar24 + 4);
            if (pbVar10 == pbVar11) goto LAB_0c8e273a;
          }
        }
LAB_0c8e2770:
        pbVar11 = *(byte **)(unaff_r7 + 0x18);
        pbVar25 = *(byte **)(unaff_r7 + 0x1c);
        piVar26 = *(int **)(unaff_r7 + 0x20);
        pbVar23 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e277c;
      }
LAB_0c8e273a:
      bVar1 = pbVar24[8];
      if ((bVar1 & 1) == 0) {
        pbVar11 = (byte *)(uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8e3534;
        if (pbVar11 != (byte *)(uint)(*pbVar15 >> 1)) goto LAB_0c8e276a;
        pbVar23 = pbVar25 + 9;
LAB_0c8e356a:
        if (pbVar11 != (byte *)0x0) {
          pbVar23 = pbVar23 + -1;
          pbVar18 = pbVar24 + 8;
          do {
            pbVar18 = pbVar18 + 1;
            pbVar23 = pbVar23 + 1;
            if (*pbVar18 != *pbVar23) goto LAB_0c8e276a;
          } while (pbVar24 + (int)(pbVar11 + (8 - (int)pbVar18)) != (byte *)0x0);
        }
LAB_0c8e358c:
        piVar26 = *(int **)(unaff_r7 + 0x20);
LAB_0c8e28c8:
        if (piVar26 == (int *)0x0) goto LAB_0c8e2e7e;
        pbVar11 = (byte *)(uint)*(byte *)(piVar26 + 2);
        piVar22 = (int *)*piVar26;
        if ((int)pbVar11 << 0x1f < 0) goto LAB_0c8e28fc;
        do {
          FUN_0c688864(piVar26,0x1c);
          piVar26 = piVar22;
          while( true ) {
            if (piVar26 == (int *)0x0) goto LAB_0c8e2e7e;
            pbVar11 = (byte *)(uint)*(byte *)(piVar26 + 2);
            piVar22 = (int *)*piVar26;
            if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e28fc:
            FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
            FUN_0c688864(piVar26,0x1c);
            piVar26 = piVar22;
          }
        } while( true );
      }
      pbVar11 = *(byte **)(pbVar24 + 0xc);
      if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8e3534:
        if (pbVar11 == *(byte **)(pbVar25 + 0xc)) {
          pbVar23 = *(byte **)(pbVar25 + 0x10);
          if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
          uVar3 = *(undefined4 *)(pbVar24 + 0x10);
          goto LAB_0c8e2760;
        }
      }
      else if (pbVar11 == (byte *)(uint)(*pbVar15 >> 1)) {
        uVar3 = *(undefined4 *)(pbVar24 + 0x10);
        pbVar23 = pbVar25 + 9;
LAB_0c8e2760:
        iVar4 = FUN_0c130b48(uVar3,pbVar23);
        if (iVar4 == 0) goto LAB_0c8e358c;
      }
LAB_0c8e276a:
      pbVar24 = *(byte **)pbVar24;
      if (pbVar24 == (byte *)0x0) goto LAB_0c8e2770;
    } while( true );
  }
LAB_0c8e2d00:
  pbVar10 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar11 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar15 = unaff_r7 + 0x45;
    pbVar24 = pbVar11;
    pbVar23 = pbVar15;
    if (pbVar11 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar15 = pbVar23 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4;
    pbVar11 = pbVar23;
    pbVar25 = pbVar24;
    do {
      pbVar20 = pbVar11 + 4;
      pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                        (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar11 = pbVar20;
    } while (pbVar20 != pbVar15);
    pbVar11 = (byte *)((uint)pbVar24 & 3);
    if (pbVar11 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar11 == (byte *)0x3) {
      pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar11 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar11 = *(byte **)(unaff_r7 + 0x48);
    pbVar15 = *(byte **)(unaff_r7 + 0x4c);
    pbVar24 = pbVar11;
    pbVar23 = pbVar15;
    if ((byte *)0x3 < pbVar11) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar25 = pbVar11;
    pbVar24 = pbVar11;
    pbVar23 = pbVar15;
    if (pbVar11 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
    pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar15[1] << 8);
LAB_0c8e2d5e:
    pbVar25 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar25) * 0x5bd1e995);
  }
  uVar21 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
  pbVar15 = (byte *)(uVar21 ^ uVar21 >> 0xf);
  if (pbRam2013d42c != (byte *)0x0) {
    pbVar25 = pbRam2013d42c + -1;
    uVar21 = (uint)pbRam2013d42c & (uint)pbVar25;
    *(uint *)(unaff_r7 + 0x20) = uVar21;
    if (uVar21 == 0) {
      pbVar20 = (byte *)((uint)pbVar15 & (uint)pbVar25);
    }
    else {
      pbVar20 = pbVar15;
      if (pbVar10 <= pbVar15) {
        pbVar20 = pbVar15 + -((int)pbVar10 * ((uint)pbVar15 / (uint)pbVar10));
      }
    }
    pbVar11 = (byte *)((int)pbVar20 << 2);
    piVar26 = *(int **)(pbRam2013d428 + (int)pbVar20 * 4);
    *(byte **)(unaff_r7 + 0x24) = pbVar11;
    if ((piVar26 == (int *)0x0) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0))
    goto LAB_0c8e2dfc;
    *(byte **)(unaff_r7 + 0x1c) = pbVar23;
    do {
      pbVar23 = (byte *)piVar26[1];
      if (pbVar15 != pbVar23) {
        pbVar11 = *(byte **)(unaff_r7 + 0x20);
        if (pbVar11 == (byte *)0x0) {
          while ((pbVar20 == (byte *)((uint)pbVar25 & (uint)pbVar23) &&
                 (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0))) {
            pbVar23 = (byte *)piVar26[1];
            if (pbVar15 == pbVar23) {
              bVar1 = *(byte *)(piVar26 + 2);
              goto joined_r0x0c8e2dda;
            }
          }
        }
        else {
          while( true ) {
            if (pbVar10 <= pbVar23) {
              pbVar11 = (byte *)((uint)pbVar23 / (uint)pbVar10);
              pbVar23 = pbVar23 + -((int)pbVar10 * (int)pbVar11);
            }
            if ((pbVar20 != pbVar23) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) break;
            pbVar23 = (byte *)piVar26[1];
            if (pbVar15 == pbVar23) goto LAB_0c8e2dd2;
          }
        }
        goto LAB_0c8e2dfc;
      }
LAB_0c8e2dd2:
      bVar1 = *(byte *)(piVar26 + 2);
joined_r0x0c8e2dda:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (pbVar24 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
        if (pbVar24 != (byte *)0x0) {
          pbVar6 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar23 = (byte *)(piVar26 + 2);
          do {
            pbVar23 = pbVar23 + 1;
            pbVar6 = pbVar6 + 1;
            pbVar11 = (byte *)(uint)*pbVar6;
            if ((byte *)(uint)*pbVar23 != pbVar11) goto LAB_0c8e2df6;
            pbVar11 = (byte *)((int)(piVar26 + 2) + -(int)pbVar23);
          } while (pbVar11 + (bVar1 >> 1) != (byte *)0x0);
        }
        goto LAB_0c8e2e7e;
      }
      if (((byte *)piVar26[3] == pbVar24) &&
         (pbVar11 = pbVar24, iVar4 = FUN_0c130b48(piVar26[4],*(undefined4 *)(unaff_r7 + 0x1c)),
         iVar4 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
      piVar26 = (int *)*piVar26;
      if (piVar26 == (int *)0x0) goto LAB_0c8e2dfc;
    } while( true );
  }
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
  pbVar24 = (byte *)FUN_0c689664(0x1c);
  if (pbVar24 + 8 != (byte *)0x0) {
    pbVar23 = (byte *)(uint)(byte)unaff_r7[0x44];
    pbVar11 = (byte *)((int)pbVar23 << 0x1f);
    if ((int)pbVar11 < 0) {
      uVar21 = *(uint *)(unaff_r7 + 0x48);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar21 < 0xb) {
        pbVar24[8] = (byte)(uVar21 << 1);
        pbVar11 = pbVar24 + 9;
      }
      else {
        cVar27 = (int)(uVar21 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
        if (0xffffffef < uVar21) goto LAB_0c8e57c2;
        uVar19 = uVar21 + 0x10 & 0xfffffff0;
        pbVar11 = (byte *)FUN_0c689664(uVar19);
        *(byte **)(pbVar24 + 0x10) = pbVar11;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(pbVar24 + 8) = uVar19 | 1;
        *(uint *)(pbVar24 + 0xc) = uVar21;
      }
      func_0x0ca00680(pbVar11,uVar3,uVar21 + 1);
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(pbVar24 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(pbVar24 + 0xc) = uVar3;
      *(undefined4 *)(pbVar24 + 0x10) = uVar13;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(pbVar24 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(pbVar24 + 0x18) = uVar3;
  }
  fVar30 = fRam2013d438;
  fVar31 = (float)(uRam2013d434 + 1);
  fVar29 = (float)pbVar10 * fRam2013d438;
  pbVar11 = (byte *)0x0;
  *(byte **)(pbVar24 + 4) = pbVar15;
  pbVar24[0] = 0;
  pbVar24[1] = 0;
  pbVar24[2] = 0;
  pbVar24[3] = 0;
  if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) {
    if (pbVar10 == (byte *)0x0) {
      pbVar23 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar4 = *(int *)(unaff_r7 + 0x24);
    pbVar23 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar16 = *(undefined4 **)(pbVar23 + iVar4);
    if (puVar16 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    pbVar11 = (byte *)*puVar16;
    *(byte **)pbVar24 = pbVar11;
    *puVar16 = pbVar24;
  }
  else {
    pbVar23 = (byte *)((int)pbVar10 * 2);
    if (pbVar10 < (byte *)0x3) {
      pbVar23 = pbVar23 + 1;
    }
    else if (((uint)(pbVar10 + -1) & (uint)pbVar10) != 0) {
      pbVar23 = pbVar23 + 1;
    }
LAB_0c8e2ff4:
    fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
    pbVar25 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (pbVar25 < pbVar23) {
      pbVar25 = pbVar23;
    }
    if (pbVar25 == (byte *)0x1) {
      if (pbRam2013d42c < (byte *)0x2) {
        pbVar10 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar25 = (byte *)0x2;
          pbVar11 = pbRam2013d428;
          pbRam2013d428 = pbVar10;
LAB_0c8e303e:
          FUN_0c688864(pbVar11,(int)pbRam2013d42c << 2);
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
          pbVar11 = pbRam2013d430;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar25 * 4 != iVar4);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar23 = pbVar25 + -1;
          pbVar10 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar23 & (uint)pbVar25) == 0) goto LAB_0c8e3e3a;
          if (pbVar25 <= pbVar10) {
            pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
          }
          pbVar23 = pbRam2013d428 + (int)pbVar10 * 4;
          pbVar23[0] = 0x30;
          pbVar23[1] = 0xd4;
          pbVar23[2] = 0x13;
          pbVar23[3] = 0x20;
          pbVar23 = *(byte **)pbVar11;
          do {
            while( true ) {
              uVar3 = pbVar23;
              if ((byte *)uVar3 == (byte *)0x0) goto LAB_0c8e30ee;
              pbVar20 = *(byte **)(uVar3 + 4);
              if (pbVar25 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar25 * ((uint)pbVar20 / (uint)pbVar25));
              }
              if (pbVar20 != pbVar10) break;
LAB_0c8e30e2:
              pbVar23 = *(byte **)uVar3;
              pbVar10 = pbVar20;
              pbVar11 = (byte *)uVar3;
            }
            if (*(int *)((int)pbRam2013d428 + (int)pbVar20 * 4) == 0) {
              *(byte **)((int)pbRam2013d428 + (int)pbVar20 * 4) = pbVar11;
              goto LAB_0c8e30e2;
            }
            *(undefined4 *)pbVar11 = *(undefined4 *)uVar3;
            *(undefined4 *)uVar3 = **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4);
            **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) = uVar3;
            pbVar23 = *(byte **)pbVar11;
          } while( true );
        }
      }
      else {
        pbVar25 = (byte *)0x2;
        pbVar23 = (byte *)0x1;
LAB_0c8e3720:
        pbVar10 = pbRam2013d42c;
        if (pbVar25 < pbRam2013d42c) {
          fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
          if ((pbRam2013d42c < (byte *)0x3) ||
             (pbVar23 = pbRam2013d42c + -1, ((uint)pbVar23 & (uint)pbRam2013d42c) != 0)) {
            pbVar20 = (byte *)FUN_0c14b6ec();
            if (pbVar25 < pbVar20) {
LAB_0c8e3842:
              pbVar25 = pbVar20;
              if (pbVar10 <= pbVar20) goto LAB_0c8e30ee;
            }
            else {
LAB_0c8e413a:
              pbVar10 = pbRam2013d428;
              if (pbVar25 == (byte *)0x0) {
                if (pbRam2013d428 == (byte *)0x0) {
                  pbVar23 = (byte *)0x0;
                  pbRam2013d428 = pbVar25;
                }
                else {
                  pbRam2013d428 = pbVar25;
                  FUN_0c688864(pbVar10,(int)pbRam2013d42c << 2);
                  pbVar23 = pbRam2013d428;
                }
                iVar4 = (int)pbVar15 << 2;
                pbVar10 = (byte *)0x0;
                pbRam2013d42c = pbVar25;
                *(int *)(unaff_r7 + 0x24) = iVar4;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar27 = (int)(pbVar25 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar20) {
              pbVar23 = (byte *)(0x20 - LZCOUNT(pbVar20 + -1));
              pbVar20 = (byte *)(1 << ((uint)pbVar23 & 0xff));
              if (pbVar25 < pbVar20) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (pbVar20 <= pbVar25) goto LAB_0c8e413a;
            pbVar25 = (byte *)0x1;
          }
          pbVar11 = (byte *)FUN_0c689664((int)pbVar25 * 4);
          pbVar10 = pbRam2013d428;
          bVar28 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar11;
          if (bVar28) {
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
              pbVar11 = (byte *)0x0;
              pbVar10 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
              pbVar25 = pbRam2013d430;
              pbVar23 = pbRam2013d428 + ((uint)pbVar10 & (uint)pbVar11) * 4;
              pbVar23[0] = 0x30;
              pbVar23[1] = 0xd4;
              pbVar23[2] = 0x13;
              pbVar23[3] = 0x20;
              uVar21 = (uint)pbVar10 & (uint)pbVar11;
              pbVar10 = *(byte **)pbVar25;
              while (pbVar23 = pbVar10, pbVar23 != (byte *)0x0) {
                uVar19 = (uint)pbVar11 & *(uint *)(pbVar23 + 4);
                if (uVar19 != uVar21) {
                  if (*(int *)(pbRam2013d428 + uVar19 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar19 * 4) = pbVar25;
                  }
                  else {
                    *(undefined4 *)pbVar25 = *(undefined4 *)pbVar23;
                    *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + uVar19 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar19 * 4) = pbVar23;
                    uVar19 = uVar21;
                    pbVar23 = pbVar25;
                  }
                }
                uVar21 = uVar19;
                pbVar25 = pbVar23;
                pbVar10 = *(byte **)pbVar23;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar10 = pbRam2013d428 + iVar4;
              pbVar10[0] = 0;
              pbVar23 = pbRam2013d430;
              pbVar10[1] = 0;
              pbVar10[2] = 0;
              pbVar10[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar25 * 4 != iVar4);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar11 = pbVar25 + -1;
              pbVar10 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar11 & (uint)pbVar25) == 0) goto LAB_0c8e5482;
              if (pbVar25 <= pbVar10) {
                pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
              }
              pbVar11 = pbRam2013d428 + (int)pbVar10 * 4;
              pbVar11[0] = 0x30;
              pbVar11[1] = 0xd4;
              pbVar11[2] = 0x13;
              pbVar11[3] = 0x20;
              pbVar11 = *(byte **)pbVar23;
              while (pbVar20 = pbVar11, pbVar20 != (byte *)0x0) {
                pbVar6 = *(byte **)(pbVar20 + 4);
                if (pbVar25 <= pbVar6) {
                  pbVar6 = pbVar6 + -((int)pbVar25 * ((uint)pbVar6 / (uint)pbVar25));
                }
                if (pbVar6 != pbVar10) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar6 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar6 * 4) = pbVar23;
                  }
                  else {
                    *(undefined4 *)pbVar23 = *(undefined4 *)pbVar20;
                    *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + (int)pbVar6 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar6 * 4) = pbVar20;
                    pbVar6 = pbVar10;
                    pbVar20 = pbVar23;
                  }
                }
                pbVar10 = pbVar6;
                pbVar23 = pbVar20;
                pbVar11 = *(byte **)pbVar20;
              }
            }
          }
        }
      }
    }
    else {
      pbVar23 = pbVar25 + -1;
      if (((uint)pbVar23 & (uint)pbVar25) != 0) {
        pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
      }
      if (pbVar25 <= pbRam2013d42c) goto LAB_0c8e3720;
      cVar27 = (int)(pbVar25 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
      pbVar10 = (byte *)FUN_0c689664((int)pbVar25 << 2);
      bVar28 = pbRam2013d428 != (byte *)0x0;
      pbVar11 = pbRam2013d428;
      pbRam2013d428 = pbVar10;
      if (bVar28) goto LAB_0c8e303e;
LAB_0c8e3048:
      pbVar10 = pbRam2013d428;
      pbRam2013d42c = pbVar25;
      pbVar10[0] = 0;
      pbVar10[1] = 0;
      pbVar10[2] = 0;
      pbVar10[3] = 0;
      if (pbVar25 != (byte *)0x1) goto LAB_0c8e3058;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar23 = (byte *)0x0;
        pbVar10 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
        pbVar25 = pbRam2013d430;
        pbVar11 = pbRam2013d428 + ((uint)pbVar10 & (uint)pbVar23) * 4;
        pbVar11[0] = 0x30;
        pbVar11[1] = 0xd4;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        uVar21 = (uint)pbVar10 & (uint)pbVar23;
        pbVar10 = *(byte **)pbVar25;
        while (pbVar11 = pbVar10, pbVar11 != (byte *)0x0) {
          while (uVar19 = (uint)pbVar23 & *(uint *)(pbVar11 + 4), uVar19 != uVar21) {
            if (*(int *)(pbRam2013d428 + uVar19 * 4) == 0) {
              *(byte **)(pbRam2013d428 + uVar19 * 4) = pbVar25;
              break;
            }
            *(undefined4 *)pbVar25 = *(undefined4 *)pbVar11;
            *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + uVar19 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar19 * 4) = pbVar11;
            pbVar11 = *(byte **)pbVar25;
            if (pbVar11 == (byte *)0x0) goto LAB_0c8e30ee;
          }
          uVar21 = uVar19;
          pbVar25 = pbVar11;
          pbVar10 = *(byte **)pbVar11;
        }
      }
    }
LAB_0c8e30ee:
    pbVar10 = pbRam2013d42c;
    pbVar23 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar4 = (int)pbVar15 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar4;
      goto LAB_0c8e2e6a;
    }
    if (pbVar15 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar4 = ((int)pbVar15 - (int)pbRam2013d42c * ((uint)pbVar15 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar4;
    puVar16 = *(undefined4 **)(pbVar23 + iVar4);
    if (puVar16 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)pbVar24 = pbRam2013d430;
    pbVar11 = *(byte **)(unaff_r7 + 0x24);
    pbVar23 = pbVar23 + (int)pbVar11;
    pbRam2013d430 = pbVar24;
    pbVar23[0] = 0x30;
    pbVar15 = pbRam2013d428;
    pbVar23[1] = 0xd4;
    pbVar23[2] = 0x13;
    pbVar23[3] = 0x20;
    if (*(int *)pbVar24 != 0) {
      pbVar11 = *(byte **)(*(int *)pbVar24 + 4);
      if (((uint)pbVar10 & (uint)(pbVar10 + -1)) == 0) {
        pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar10 + -1));
      }
      else if (pbVar10 <= pbVar11) {
        pbVar11 = pbVar11 + -((int)pbVar10 * ((uint)pbVar11 / (uint)pbVar10));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar11 * 4) = pbVar24;
      pbVar11 = pbVar15;
    }
  }
  uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar21 = uRam2013d424;
  pbVar24 = pbRam2013d420;
  pbVar15 = (byte *)0x2013d41c;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar23 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar14 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar10 = pbRam2013d420 + 0x10;
      puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar10 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar24;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
    }
    func_0x0ca00680(puVar14,uVar21,pbVar24 + 1);
  }
  else {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar24;
    puVar17[2] = uVar21;
  }
  pbVar11 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar21 = uRam2013d424;
  pbVar24 = pbRam2013d420;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar23 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar14 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar10 = pbRam2013d420 + 0x10;
      puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar10 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar24;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
    }
    func_0x0ca00680(puVar14,uVar21,pbVar24 + 1);
  }
  else {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar24;
    puVar17[2] = uVar21;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar21 = uRam2013d424;
  pbVar24 = pbRam2013d420;
  pbVar23 = (byte *)(uRam2013d41c & 0xff);
  pbVar11 = (byte *)((int)pbVar23 << 0x1f);
  if (-1 < (int)pbVar11) {
    puVar17 = *(uint **)(unaff_r7 + 0xc);
    *puVar17 = uRam2013d41c;
    puVar17[1] = (uint)pbVar24;
    puVar17[2] = uVar21;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar14 = unaff_r7 + 0x1a5;
  }
  else {
    cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar15 = pbRam2013d420 + 0x10;
    puVar14 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar24;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar14;
  }
  func_0x0ca00680(puVar14,uVar21,pbVar24 + 1);
LAB_0c8e2ef0:
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e3204:
  *piVar22 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)pbVar10 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4) = piVar7;
  piVar5 = (int *)*piVar22;
  goto joined_r0x0c8e31f2;
code_r0x0c8e2454:
  param_1 = unaff_r6 + -1;
  in_lr = (uint)unaff_r6 & (uint)param_1;
  *(byte **)(unaff_r7 + 0x18) = param_1;
  if (in_lr == 0) {
    pbVar11 = (byte *)*unaff_r11;
    pbVar10 = (byte *)((uint)param_1 & (uint)unaff_r4);
    puVar16 = *(undefined4 **)(pbVar11 + (int)pbVar10 * 4);
  }
  else {
    pbVar10 = unaff_r4;
    if (unaff_r6 <= unaff_r4) {
      pbVar10 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
    }
    pbVar11 = (byte *)*unaff_r11;
    puVar16 = *(undefined4 **)(pbVar11 + (int)pbVar10 * 4);
  }
  if ((puVar16 != (undefined4 *)0x0) && (pbVar24 = (byte *)*puVar16, pbVar24 != (byte *)0x0)) {
    *(int **)(unaff_r7 + 0x14) = unaff_r10;
    *(uint *)(unaff_r7 + 0x1c) = in_lr;
    do {
      pbVar11 = *(byte **)(pbVar24 + 4);
      if (unaff_r4 != pbVar11) {
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          do {
            if ((pbVar10 != (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x18))) ||
               (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0)) goto LAB_0c8e24e0;
            pbVar11 = *(byte **)(pbVar24 + 4);
          } while (unaff_r4 != pbVar11);
        }
        else {
          do {
            if (unaff_r6 <= pbVar11) {
              pbVar11 = pbVar11 + -((int)unaff_r6 * ((uint)pbVar11 / (uint)unaff_r6));
            }
            if ((pbVar10 != pbVar11) || (pbVar24 = *(byte **)pbVar24, pbVar24 == (byte *)0x0))
            goto LAB_0c8e24e0;
            pbVar11 = *(byte **)(pbVar24 + 4);
          } while (unaff_r4 != pbVar11);
        }
      }
      bVar1 = pbVar24[8];
      if ((bVar1 & 1) == 0) {
        uVar21 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8e450e;
        if (uVar21 != *pbVar15 >> 1) goto LAB_0c8e24da;
        iVar4 = (int)unaff_r10 + 9;
FUN_0c8e4544:
        if (uVar21 == 0) goto LAB_0c8e254e;
        pbVar23 = (byte *)(iVar4 + -1);
        pbVar11 = pbVar24 + 8;
        while( true ) {
          pbVar11 = pbVar11 + 1;
          pbVar23 = pbVar23 + 1;
          if (*pbVar11 != *pbVar23) break;
          if (pbVar24 + (uVar21 - (int)pbVar11) + 8 == (byte *)0x0) goto LAB_0c8e254e;
        }
      }
      else {
        uVar21 = *(uint *)(pbVar24 + 0xc);
        if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8e450e:
          if (uVar21 == unaff_r10[3]) {
            iVar4 = unaff_r10[4];
            if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
            uVar3 = *(undefined4 *)(pbVar24 + 0x10);
            goto LAB_0c8e24d2;
          }
        }
        else if (uVar21 == *pbVar15 >> 1) {
          uVar3 = *(undefined4 *)(pbVar24 + 0x10);
          iVar4 = (int)unaff_r10 + 9;
LAB_0c8e24d2:
          iVar4 = FUN_0c130b48(uVar3,iVar4);
          if (iVar4 == 0) goto LAB_0c8e254e;
        }
      }
LAB_0c8e24da:
      pbVar24 = *(byte **)pbVar24;
      if (pbVar24 == (byte *)0x0) {
LAB_0c8e24e0:
        fVar30 = (float)unaff_r11[4];
        pbVar11 = (byte *)(unaff_r11[3] + 1);
        fVar31 = (float)pbVar11;
        fVar29 = (float)unaff_r6 * fVar30;
        unaff_r10 = *(int **)(unaff_r7 + 0x14);
        in_lr = *(uint *)(unaff_r7 + 0x1c);
        if (fVar31 != fVar29 && fVar31 < fVar29 == (NAN(fVar31) || NAN(fVar29))) goto LAB_0c8e4ad6;
        param_1 = *(byte **)(unaff_r7 + 0x18);
        pbVar11 = (byte *)*unaff_r11;
        in_lr = (uint)unaff_r6 & (uint)param_1;
        goto joined_r0x0c8e2520;
      }
    } while( true );
  }
  fVar30 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  fVar29 = (float)unaff_r6 * fVar30;
  if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
  pbVar15 = (byte *)((int)unaff_r6 * 2);
  if (unaff_r6 < (byte *)0x3) {
    fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
    pbVar23 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (pbVar23 < pbVar15 + 1) {
      pbVar23 = pbVar15 + 1;
    }
    pbVar11 = pbVar23 + -1;
    uVar21 = (uint)pbVar11 & (uint)pbVar23;
    pbVar15 = pbVar23;
joined_r0x0c8e4cda:
    if (uVar21 != 0) {
LAB_0c8e4cde:
      pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
      unaff_r6 = (byte *)unaff_r11[1];
      goto LAB_0c8e4b0c;
    }
LAB_0c8e45a6:
    cVar27 = (int)(pbVar15 + -0x40000000) < 0;
    if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
    puVar16 = (undefined4 *)FUN_0c689664((int)pbVar15 << 2);
    iVar4 = *unaff_r11;
    *unaff_r11 = (int)puVar16;
    if (iVar4 != 0) {
LAB_0c8e45c0:
      FUN_0c688864(iVar4,unaff_r11[1] << 2);
      puVar16 = (undefined4 *)*unaff_r11;
    }
    pbVar24 = (byte *)0x0;
    unaff_r11[1] = (int)pbVar15;
    *puVar16 = 0;
    if (pbVar15 == (byte *)0x1) {
      piVar26 = (int *)unaff_r11[2];
      if (piVar26 != (int *)0x0) {
        pbVar10 = (byte *)piVar26[1];
LAB_0c8e4e76:
        *(undefined4 *)(*unaff_r11 + ((uint)pbVar10 & (uint)pbVar24) * 4) = 0x2013d444;
        uVar21 = (uint)pbVar10 & (uint)pbVar24;
        piVar22 = (int *)*piVar26;
        while (piVar5 = piVar22, piVar5 != (int *)0x0) {
          uVar19 = piVar5[1] & (uint)pbVar24;
          if (uVar19 != uVar21) {
            if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar19 * 4) = piVar26;
            }
            else {
              *piVar26 = *piVar5;
              *piVar5 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
              **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar5;
              piVar5 = piVar26;
              uVar19 = uVar21;
            }
          }
          uVar21 = uVar19;
          piVar26 = piVar5;
          piVar22 = (int *)*piVar5;
        }
      }
    }
    else {
LAB_0c8e45dc:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar15 * 4 - iVar4 != 0);
      piVar26 = (int *)unaff_r11[2];
      if (piVar26 != (int *)0x0) {
        pbVar24 = pbVar15 + -1;
        pbVar10 = (byte *)piVar26[1];
        if (((uint)pbVar24 & (uint)pbVar15) == 0) goto LAB_0c8e4e76;
        if (pbVar15 <= pbVar10) {
          pbVar10 = pbVar10 + -((int)pbVar15 * ((uint)pbVar10 / (uint)pbVar15));
        }
        *(undefined4 *)(*unaff_r11 + (int)pbVar10 * 4) = 0x2013d444;
LAB_0c8e4616:
        pbVar24 = pbVar10;
        piVar22 = piVar26;
        piVar26 = (int *)*piVar22;
        if (piVar26 != (int *)0x0) {
          while( true ) {
            pbVar10 = (byte *)piVar26[1];
            if (pbVar15 <= pbVar10) {
              pbVar10 = pbVar10 + -((int)pbVar15 * ((uint)pbVar10 / (uint)pbVar15));
            }
            if (pbVar10 == pbVar24) goto LAB_0c8e4616;
            if (*(int *)(*unaff_r11 + (int)pbVar10 * 4) == 0) break;
            *piVar22 = *piVar26;
            *piVar26 = **(int **)(*unaff_r11 + (int)pbVar10 * 4);
            **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4) = piVar26;
            piVar26 = (int *)*piVar22;
            if (piVar26 == (int *)0x0) goto LAB_0c8e465c;
          }
          *(int **)(*unaff_r11 + (int)pbVar10 * 4) = piVar22;
          goto LAB_0c8e4616;
        }
      }
    }
LAB_0c8e465c:
    unaff_r6 = (byte *)unaff_r11[1];
  }
  else {
    fVar30 = (float)FPRoundInt(fVar31 / fVar30,0x20,1,0);
    pbVar23 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (in_lr != 0) {
      pbVar15 = pbVar15 + 1;
    }
    if (pbVar15 < pbVar23) {
      pbVar15 = pbVar23;
    }
    if (pbVar15 == (byte *)0x1) {
      pbVar15 = (byte *)0x2;
LAB_0c8e4b16:
      fVar30 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      pbVar10 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      pbVar24 = pbVar15;
      if ((unaff_r6 < (byte *)0x3) ||
         (pbVar11 = unaff_r6 + -1, ((uint)pbVar11 & (uint)unaff_r6) != 0)) {
        pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
        if (pbVar15 < pbVar10) {
LAB_0c8e4d84:
          pbVar24 = pbVar10;
          if (unaff_r6 <= pbVar10) goto LAB_0c8e465c;
        }
        else {
LAB_0c8e5052:
          if (pbVar15 == (byte *)0x0) {
            iVar4 = *unaff_r11;
            *unaff_r11 = 0;
            if (iVar4 == 0) {
              unaff_r11[1] = 0;
              pbVar11 = (byte *)0x0;
            }
            else {
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              pbVar11 = (byte *)*unaff_r11;
              unaff_r11[1] = 0;
            }
            param_1 = (byte *)0xffffffff;
            unaff_r4 = (byte *)unaff_r10[1];
            unaff_r6 = (byte *)0x0;
            goto LAB_0c8e467c;
          }
        }
LAB_0c8e4b5c:
        cVar27 = (int)(pbVar24 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar24) {
LAB_0c8e57c2:
          heapcheck();
          iVar12 = iRam0000001f;
          pbVar10 = pbRam0000001b;
          uVar21 = uRam00000017;
          iVar4 = iRam00000013;
          if (cVar27 != '\0') goto LAB_0c8e5854;
          pbStack_c = pbVar24;
          pbStack_10 = pbVar15;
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
          iStack_18 = iVar12;
          if (iVar12 != 0) {
            uVar19 = *(uint *)(pbVar10 + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar19 = uVar19 & uVar21 - 1;
            }
            else if (uVar21 <= uVar19) {
              uVar19 = uVar19 - uVar21 * (uVar19 / uVar21);
            }
            *(byte ***)(iVar4 + uVar19 * 4) = &pbStack_1c;
            if (iRam0000001f != 0) {
              uVar21 = *(uint *)(pbRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar21 = uVar21 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar21) {
                uVar21 = uVar21 - uRam00000017 * (uVar21 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar21 * 4) = 0x1b;
            }
          }
          if (pbVar10 != (byte *)0x0) {
            pbVar23 = pbVar10 + 8;
            pbVar24 = *(byte **)pbVar10;
            unaff_r7 = auStack_28;
            puVar14 = auStack_28;
            if ((int)((uint)pbVar10[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
            while (FUN_0c688864(pbVar10,0x24), pbVar24 != (byte *)0x0) {
              while( true ) {
                pbVar23 = pbVar24 + 8;
                pbVar11 = (byte *)(uint)pbVar24[0x14];
                pbVar15 = pbVar24;
                pbVar24 = *(byte **)pbVar24;
LAB_0c8e5854:
                pbVar10 = pbVar15;
                puVar14 = unaff_r7;
                if (-1 < (int)pbVar11 << 0x1f) break;
LAB_0c8e5858:
                unaff_r7 = puVar14;
                FUN_0c688864(*(undefined4 *)(pbVar23 + 0x14),*(uint *)(pbVar23 + 0xc) & 0xfffffffe);
                FUN_0c688864(pbVar10,0x24);
                if (pbVar24 == (byte *)0x0) goto LAB_0c8e5870;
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
      }
      else {
        pbVar23 = pbVar10;
        if ((byte *)0x1 < pbVar10) {
          pbVar11 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
          pbVar10 = (byte *)(1 << ((uint)pbVar11 & 0xff));
          if (pbVar15 < pbVar10) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar10 <= pbVar15) goto LAB_0c8e5052;
        pbVar24 = (byte *)0x1;
      }
      puVar16 = (undefined4 *)FUN_0c689664((int)pbVar24 * 4);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar16;
      if (iVar4 == 0) {
        unaff_r11[1] = (int)pbVar24;
      }
      else {
        FUN_0c688864(iVar4,unaff_r11[1] << 2);
        puVar16 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)pbVar24;
      }
      pbVar15 = (byte *)0x0;
      *puVar16 = 0;
      if (pbVar24 == (byte *)0x1) {
        piVar26 = (int *)unaff_r11[2];
        if (piVar26 != (int *)0x0) {
          pbVar10 = (byte *)piVar26[1];
LAB_0c8e5720:
          *(undefined4 *)(*unaff_r11 + ((uint)pbVar10 & (uint)pbVar15) * 4) = 0x2013d444;
          uVar21 = (uint)pbVar10 & (uint)pbVar15;
          piVar22 = (int *)*piVar26;
          while (piVar5 = piVar22, piVar5 != (int *)0x0) {
            uVar19 = piVar5[1] & (uint)pbVar15;
            if (uVar19 != uVar21) {
              if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar19 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar5;
                *piVar5 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar5;
                piVar5 = piVar26;
                uVar19 = uVar21;
              }
            }
            uVar21 = uVar19;
            piVar26 = piVar5;
            piVar22 = (int *)*piVar5;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)pbVar24 * 4 - iVar4 != 0);
        piVar26 = (int *)unaff_r11[2];
        if (piVar26 != (int *)0x0) {
          pbVar15 = pbVar24 + -1;
          pbVar10 = (byte *)piVar26[1];
          if (((uint)pbVar15 & (uint)pbVar24) == 0) goto LAB_0c8e5720;
          if (pbVar24 <= pbVar10) {
            pbVar10 = pbVar10 + -((int)pbVar24 * ((uint)pbVar10 / (uint)pbVar24));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar10 * 4) = 0x2013d444;
LAB_0c8e4bca:
          pbVar15 = pbVar10;
          piVar22 = piVar26;
          piVar26 = (int *)*piVar22;
          if (piVar26 != (int *)0x0) {
            while( true ) {
              pbVar10 = (byte *)piVar26[1];
              if (pbVar24 <= pbVar10) {
                pbVar10 = pbVar10 + -((int)pbVar24 * ((uint)pbVar10 / (uint)pbVar24));
              }
              if (pbVar10 == pbVar15) goto LAB_0c8e4bca;
              if (*(int *)(*unaff_r11 + (int)pbVar10 * 4) == 0) break;
              *piVar22 = *piVar26;
              *piVar26 = **(int **)(*unaff_r11 + (int)pbVar10 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar10 * 4) = piVar26;
              piVar26 = (int *)*piVar22;
              if (piVar26 == (int *)0x0) goto LAB_0c8e465c;
            }
            *(int **)(*unaff_r11 + (int)pbVar10 * 4) = piVar22;
            goto LAB_0c8e4bca;
          }
        }
      }
      goto LAB_0c8e465c;
    }
    pbVar11 = pbVar15 + -1;
    if (((uint)pbVar11 & (uint)pbVar15) != 0) goto LAB_0c8e4cde;
LAB_0c8e4b0c:
    if (unaff_r6 < pbVar15) goto LAB_0c8e45a6;
    if (pbVar15 < unaff_r6) goto LAB_0c8e4b16;
  }
  param_1 = unaff_r6 + -1;
  in_lr = (uint)unaff_r6 & (uint)param_1;
  unaff_r4 = (byte *)unaff_r10[1];
  pbVar11 = (byte *)*unaff_r11;
joined_r0x0c8e2520:
  if (in_lr != 0) {
    if (unaff_r6 <= unaff_r4) {
      unaff_r4 = unaff_r4 + -((int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
    }
    param_3 = *(int **)(pbVar11 + (int)unaff_r4 * 4);
    goto joined_r0x0c8e2536;
  }
  unaff_r4 = (byte *)((uint)unaff_r4 & (uint)param_1);
LAB_0c8e467c:
  in_lr = 0;
  param_3 = *(int **)(pbVar11 + (int)unaff_r4 * 4);
  goto joined_r0x0c8e2536;
}


