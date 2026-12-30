// FUN_0c8e2374 @ 0xc8e2374  (thumb)

void FUN_0c8e2374(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int unaff_r4;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  undefined4 *unaff_r5;
  byte *pbVar25;
  byte *pbVar26;
  undefined4 *unaff_r6;
  byte *pbVar27;
  undefined1 *unaff_r7;
  int *unaff_r11;
  int iVar28;
  char cVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  iVar28 = unaff_r11[1];
  uVar3 = *unaff_r6;
  uVar7 = unaff_r6[1];
  uVar12 = unaff_r6[2];
  unaff_r5[3] = unaff_r6[3];
  uVar1 = *(undefined1 *)(unaff_r6 + 4);
  *unaff_r5 = uVar3;
  unaff_r5[1] = uVar7;
  unaff_r5[2] = uVar12;
  *(undefined1 *)(unaff_r5 + 4) = uVar1;
  iVar16 = unaff_r4;
  if (iVar28 == 0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar17 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar17[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar24 = *(uint *)(pbVar17 + 3);
    pbVar17 = *(byte **)(pbVar17 + 7);
    uVar23 = uVar24;
    if (uVar24 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar25 = pbVar17 + (uVar24 - 4 & 0xfffffffc) + 4;
    pbVar15 = pbVar17;
    uVar13 = uVar24;
    do {
      pbVar8 = pbVar15 + 4;
      uVar13 = uVar13 * 0x5bd1e995 ^
               (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar15 = pbVar8;
    } while (pbVar8 != pbVar25);
    uVar23 = uVar24 & 3;
    if (uVar23 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar23 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar25[2] << 0x10 ^ (uint)pbVar25[1] << 8;
    }
    else if (uVar23 != 1) goto LAB_0c8e2b96;
    do {
      uVar13 = (*pbVar25 ^ uVar13) * 0x5bd1e995;
LAB_0c8e2b96:
      uVar23 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
      pbVar8 = (byte *)unaff_r11[1];
      pbVar15 = (byte *)(uVar23 ^ uVar23 >> 0xf);
      if (pbVar8 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar25 = pbVar8 + -1;
        *(uint *)(unaff_r7 + 0x18) = (uint)pbVar8 & (uint)pbVar25;
        if (((uint)pbVar8 & (uint)pbVar25) == 0) {
          pbVar27 = (byte *)((uint)pbVar15 & (uint)pbVar25);
        }
        else {
          pbVar27 = pbVar15;
          if (pbVar8 <= pbVar15) {
            pbVar27 = pbVar15 + -((int)pbVar8 * ((uint)pbVar15 / (uint)pbVar8));
          }
        }
        piVar22 = *(int **)(*unaff_r11 + (int)pbVar27 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar27 << 2;
        if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar25;
          *(byte **)(unaff_r7 + 0x14) = pbVar17;
          do {
            pbVar17 = (byte *)piVar22[1];
            if (pbVar15 != pbVar17) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar27 != (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar17 = (byte *)piVar22[1];
                } while (pbVar15 != pbVar17);
              }
              else {
                do {
                  if (pbVar8 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
                  }
                  if ((pbVar27 != pbVar17) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar17 = (byte *)piVar22[1];
                } while (pbVar15 != pbVar17);
              }
            }
            bVar2 = *(byte *)(piVar22 + 2);
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              if ((piVar22[3] == uVar24) &&
                 (iVar16 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x14),uVar24),
                 iVar16 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar24 == bVar2 >> 1) {
              if (uVar24 == 0) goto LAB_0c8e2cb6;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar14 = piVar22 + 2;
              while( true ) {
                piVar14 = (int *)((int)piVar14 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar14 != *pcVar11) break;
                if ((char *)((int)(piVar22 + 2) + ((uint)(bVar2 >> 1) - (int)piVar14)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar22 = (int *)FUN_0c689664(0x1c);
      pbVar25 = (byte *)(piVar22 + 2);
      if (pbVar25 != (byte *)0x0) {
        pbVar9 = *(byte **)(unaff_r7 + 0x24);
        pbVar17 = (byte *)((uint)pbVar9[-1] << 0x1f);
        if ((int)pbVar17 < 0) {
          uVar23 = *(uint *)(pbVar9 + 3);
          uVar3 = *(undefined4 *)(pbVar9 + 7);
          if (uVar23 < 0xb) {
            *(char *)(piVar22 + 2) = (char)(uVar23 << 1);
            iVar16 = (int)piVar22 + 9;
          }
          else {
            cVar29 = (int)(uVar23 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
            if (0xffffffef < uVar23) goto LAB_0c8e57c2;
            uVar24 = uVar23 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar24;
            iVar16 = FUN_0c689664(uVar24);
            uVar24 = *(uint *)(unaff_r7 + 0x18);
            piVar22[4] = iVar16;
            piVar22[2] = uVar24 | 1;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar22[3] = uVar23;
          }
          func_0x0ca00680(iVar16,uVar3,uVar23 + 1);
        }
        else {
          iVar16 = *(int *)(pbVar9 + 3);
          iVar28 = *(int *)(pbVar9 + 7);
          *(undefined4 *)pbVar25 = *(undefined4 *)(pbVar9 + -1);
          piVar22[3] = iVar16;
          piVar22[4] = iVar28;
        }
        iVar16 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar22[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar22[6] = iVar16;
      }
      fVar31 = (float)unaff_r11[4];
      fVar33 = (float)(unaff_r11[3] + 1);
      fVar32 = (float)pbVar8 * fVar31;
      pbVar9 = (byte *)0x0;
      piVar22[1] = (int)pbVar15;
      *piVar22 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (pbVar8 == (byte *)0x0) {
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar16 = *unaff_r11;
        iVar28 = *(int *)(unaff_r7 + 0x1c);
LAB_0c8e2c9a:
        piVar14 = *(int **)(iVar16 + iVar28);
        if (piVar14 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar22 = *piVar14;
        *piVar14 = (int)piVar22;
      }
      else {
        pbVar17 = (byte *)((int)pbVar8 * 2);
        if (pbVar8 < (byte *)0x3) {
          pbVar17 = pbVar17 + 1;
        }
        else if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
          pbVar17 = pbVar17 + 1;
        }
LAB_0c8e314e:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        pbVar25 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar25 < pbVar17) {
          pbVar25 = pbVar17;
        }
        if (pbVar25 == (byte *)0x1) {
          pbVar8 = (byte *)unaff_r11[1];
          if ((byte *)0x1 < pbVar8) {
            pbVar25 = (byte *)0x2;
            pbVar17 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          puVar10 = (undefined4 *)FUN_0c689664(8);
          iVar16 = *unaff_r11;
          *unaff_r11 = (int)puVar10;
          if (iVar16 != 0) {
            pbVar25 = (byte *)0x2;
            goto LAB_0c8e3198;
          }
          pbVar25 = (byte *)0x2;
          *puVar10 = 0;
          unaff_r11[1] = 2;
LAB_0c8e31b4:
          iVar16 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)pbVar25 * 4 - iVar16 != 0);
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            pbVar17 = pbVar25 + -1;
            pbVar8 = (byte *)piVar14[1];
            if (((uint)pbVar17 & (uint)pbVar25) != 0) {
              if (pbVar25 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)pbVar25 * ((uint)pbVar8 / (uint)pbVar25));
              }
              *(undefined4 *)(*unaff_r11 + (int)pbVar8 * 4) = 0x2013d444;
              piVar5 = (int *)*piVar14;
joined_r0x0c8e31f2:
              if (piVar5 != (int *)0x0) {
                do {
                  piVar6 = piVar5;
                  pbVar17 = (byte *)piVar6[1];
                  if (pbVar25 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar25 * ((uint)pbVar17 / (uint)pbVar25));
                  }
                  if (pbVar17 != pbVar8) {
                    if (*(int *)(*unaff_r11 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e3204;
                    *(int **)(*unaff_r11 + (int)pbVar17 * 4) = piVar14;
                  }
                  piVar5 = (int *)*piVar6;
                  piVar14 = piVar6;
                  pbVar8 = pbVar17;
                  if ((int *)*piVar6 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e3240;
            }
LAB_0c8e3dd4:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar8 & (uint)pbVar17) * 4) = 0x2013d444;
            uVar23 = (uint)pbVar8 & (uint)pbVar17;
            piVar5 = (int *)*piVar14;
            while (piVar6 = piVar5, piVar6 != (int *)0x0) {
              uVar24 = piVar6[1] & (uint)pbVar17;
              if (uVar24 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar24 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar6;
                  *piVar6 = **(int **)(*unaff_r11 + uVar24 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar24 * 4) = piVar6;
                  piVar6 = piVar14;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              piVar14 = piVar6;
              piVar5 = (int *)*piVar6;
            }
          }
LAB_0c8e3240:
          pbVar8 = (byte *)unaff_r11[1];
        }
        else {
          pbVar17 = pbVar25 + -1;
          if (((uint)pbVar17 & (uint)pbVar25) != 0) {
            pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
          }
          pbVar8 = (byte *)unaff_r11[1];
          if (pbVar8 < pbVar25) {
            cVar29 = (int)(pbVar25 + -0x40000000) < 0;
            if (pbVar25 < (byte *)0x40000000) {
              puVar10 = (undefined4 *)FUN_0c689664((int)pbVar25 << 2);
              iVar16 = *unaff_r11;
              *unaff_r11 = (int)puVar10;
              if (iVar16 != 0) {
LAB_0c8e3198:
                FUN_0c688864(iVar16,unaff_r11[1] << 2);
                puVar10 = (undefined4 *)*unaff_r11;
              }
              pbVar17 = (byte *)0x0;
              unaff_r11[1] = (int)pbVar25;
              *puVar10 = 0;
              if (pbVar25 != (byte *)0x1) goto LAB_0c8e31b4;
              piVar14 = (int *)unaff_r11[2];
              if (piVar14 != (int *)0x0) {
                pbVar8 = (byte *)piVar14[1];
                goto LAB_0c8e3dd4;
              }
              goto LAB_0c8e3240;
            }
            goto LAB_0c8e57c2;
          }
LAB_0c8e35ec:
          if (pbVar25 < pbVar8) {
            fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            pbVar27 = pbVar25;
            if ((pbVar8 < (byte *)0x3) ||
               (pbVar17 = pbVar8 + -1, ((uint)pbVar17 & (uint)pbVar8) != 0)) {
              pbVar18 = (byte *)FUN_0c14b6ec();
              if (pbVar25 < pbVar18) {
LAB_0c8e370a:
                pbVar27 = pbVar18;
                if (pbVar8 <= pbVar18) goto LAB_0c8e3240;
              }
              else {
LAB_0c8e410a:
                if (pbVar25 == (byte *)0x0) {
                  iVar16 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar16 == 0) {
                    unaff_r11[1] = 0;
                    iVar16 = 0;
                  }
                  else {
                    FUN_0c688864(iVar16,unaff_r11[1] << 2);
                    iVar16 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  iVar28 = (int)pbVar15 << 2;
                  pbVar8 = (byte *)0x0;
                  *(int *)(unaff_r7 + 0x1c) = iVar28;
                  goto LAB_0c8e2c9a;
                }
              }
LAB_0c8e3636:
              cVar29 = (int)(pbVar27 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar18) {
                pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
                pbVar18 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                if (pbVar25 < pbVar18) goto LAB_0c8e370a;
                goto LAB_0c8e3636;
              }
              if (pbVar18 <= pbVar25) goto LAB_0c8e410a;
              pbVar27 = (byte *)0x1;
            }
            puVar10 = (undefined4 *)FUN_0c689664((int)pbVar27 * 4);
            iVar16 = *unaff_r11;
            *unaff_r11 = (int)puVar10;
            if (iVar16 == 0) {
              unaff_r11[1] = (int)pbVar27;
            }
            else {
              FUN_0c688864(iVar16,unaff_r11[1] << 2);
              puVar10 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)pbVar27;
            }
            pbVar17 = (byte *)0x0;
            *puVar10 = 0;
            if (pbVar27 == (byte *)0x1) {
              piVar14 = (int *)unaff_r11[2];
              if (piVar14 != (int *)0x0) {
                pbVar25 = (byte *)piVar14[1];
LAB_0c8e54f2:
                *(undefined4 *)(*unaff_r11 + ((uint)pbVar25 & (uint)pbVar17) * 4) = 0x2013d444;
                uVar23 = (uint)pbVar25 & (uint)pbVar17;
                piVar5 = (int *)*piVar14;
                while (piVar6 = piVar5, piVar6 != (int *)0x0) {
                  uVar24 = piVar6[1] & (uint)pbVar17;
                  if (uVar24 != uVar23) {
                    if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar24 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar6;
                      *piVar6 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                      **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar6;
                      piVar6 = piVar14;
                      uVar24 = uVar23;
                    }
                  }
                  uVar23 = uVar24;
                  piVar14 = piVar6;
                  piVar5 = (int *)*piVar6;
                }
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar16) = 0;
                iVar16 = iVar16 + 4;
              } while ((int)pbVar27 * 4 != iVar16);
              piVar14 = (int *)unaff_r11[2];
              if (piVar14 != (int *)0x0) {
                pbVar17 = pbVar27 + -1;
                pbVar25 = (byte *)piVar14[1];
                if (((uint)pbVar17 & (uint)pbVar27) == 0) goto LAB_0c8e54f2;
                if (pbVar27 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar27 * ((uint)pbVar25 / (uint)pbVar27));
                }
                *(undefined4 *)(*unaff_r11 + (int)pbVar25 * 4) = 0x2013d444;
LAB_0c8e36b2:
                pbVar17 = pbVar25;
                piVar5 = piVar14;
                piVar14 = (int *)*piVar5;
                if (piVar14 != (int *)0x0) {
                  while( true ) {
                    pbVar25 = (byte *)piVar14[1];
                    if (pbVar27 <= pbVar25) {
                      pbVar25 = pbVar25 + -((int)pbVar27 * ((uint)pbVar25 / (uint)pbVar27));
                    }
                    if (pbVar25 == pbVar17) goto LAB_0c8e36b2;
                    if (*(int *)(*unaff_r11 + (int)pbVar25 * 4) == 0) break;
                    *piVar5 = *piVar14;
                    *piVar14 = **(int **)(*unaff_r11 + (int)pbVar25 * 4);
                    **(undefined4 **)(*unaff_r11 + (int)pbVar25 * 4) = piVar14;
                    piVar14 = (int *)*piVar5;
                    if (piVar14 == (int *)0x0) goto LAB_0c8e3240;
                  }
                  *(int **)(*unaff_r11 + (int)pbVar25 * 4) = piVar5;
                  goto LAB_0c8e36b2;
                }
              }
            }
            goto LAB_0c8e3240;
          }
        }
        iVar16 = *unaff_r11;
        if (((uint)(pbVar8 + -1) & (uint)pbVar8) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar8 + -1));
LAB_0c8e3596:
          iVar28 = (int)pbVar15 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar28;
          goto LAB_0c8e2c9a;
        }
        if (pbVar15 < pbVar8) goto LAB_0c8e3596;
        iVar28 = ((int)pbVar15 - (int)pbVar8 * ((uint)pbVar15 / (uint)pbVar8)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar28;
        piVar14 = *(int **)(iVar16 + iVar28);
        if (piVar14 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar22 = unaff_r11[2];
        iVar28 = *(int *)(unaff_r7 + 0x1c);
        unaff_r11[2] = (int)piVar22;
        *(undefined4 *)(iVar16 + iVar28) = 0x2013d444;
        if (*piVar22 != 0) {
          pbVar17 = *(byte **)(*piVar22 + 4);
          if (((uint)pbVar8 & (uint)(pbVar8 + -1)) == 0) {
            pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar8 + -1));
          }
          else if (pbVar8 <= pbVar17) {
            pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
          }
          *(int **)(*unaff_r11 + (int)pbVar17 * 4) = piVar22;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e2cb6:
      iVar16 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar16 + 0x14);
      if ((undefined1 *)(iVar16 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar17 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar17[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar24 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar23 = uVar24;
      if (3 < uVar24) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar25 = pbVar17;
      uVar13 = uVar23;
      uVar24 = uVar23;
      if (uVar23 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar13 = uVar13 ^ (uint)pbVar25[1] << 8;
    } while( true );
  }
  do {
    *(int *)(*unaff_r11 + iVar16 * 4) = unaff_r4;
    iVar16 = iVar16 + 1;
  } while (iVar28 != iVar16);
  iVar16 = unaff_r11[2];
  unaff_r11[2] = unaff_r4;
  unaff_r11[3] = unaff_r4;
  if (iVar16 == 0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int *)(unaff_r7 + 0x24) = iVar16;
  do {
    piVar22 = *(int **)(unaff_r7 + 0x24);
    pbVar25 = *(byte **)(unaff_r7 + 0x20);
    pbVar15 = (byte *)(piVar22 + 2);
    FUN_0c15daf8(pbVar15,pbVar25);
    piVar22[5] = *(int *)(pbVar25 + 0xc);
    *(byte *)(piVar22 + 6) = pbVar25[0x10];
    pbVar17 = (byte *)*piVar22;
    if ((int)((uint)*pbVar15 << 0x1f) < 0) {
      uVar23 = piVar22[3];
      pbVar8 = (byte *)piVar22[4];
    }
    else {
      uVar23 = (uint)(*pbVar15 >> 1);
      pbVar8 = (byte *)((int)piVar22 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar17;
    uVar24 = uVar23;
    if (3 < uVar23) {
      pbVar27 = pbVar8;
      uVar13 = uVar23;
      do {
        pbVar9 = pbVar27 + 4;
        pbVar17 = (byte *)((*(int *)pbVar27 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar13 = uVar13 * 0x5bd1e995 ^ (uint)pbVar17;
        pbVar27 = pbVar9;
      } while (pbVar9 != pbVar8 + (uVar23 - 4 & 0xfffffffc) + 4);
      uVar24 = uVar23 & 3;
      pbVar8 = pbVar8 + (uVar23 - 4 & 0xfffffffc) + 4;
      uVar23 = uVar13;
    }
    if (uVar24 == 2) {
LAB_0c8e48d0:
      uVar23 = uVar23 ^ (uint)pbVar8[1] << 8;
LAB_0c8e2432:
      uVar23 = (uVar23 ^ *pbVar8) * 0x5bd1e995;
    }
    else {
      if (uVar24 == 3) {
        uVar23 = uVar23 ^ (uint)pbVar8[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar24 == 1) goto LAB_0c8e2432;
    }
    uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
    pbVar8 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    piVar22[1] = (int)pbVar8;
    pbVar27 = (byte *)unaff_r11[1];
    if (pbVar27 == (byte *)0x0) {
      fVar31 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar15 < (byte *)0x2) {
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *unaff_r11;
        *unaff_r11 = (int)puVar10;
        if (iVar16 != 0) {
          pbVar15 = (byte *)0x2;
          goto LAB_0c8e45c0;
        }
        pbVar15 = (byte *)0x2;
        *puVar10 = 0;
        unaff_r11[1] = 2;
LAB_0c8e45dc:
        iVar16 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while ((int)pbVar15 * 4 - iVar16 != 0);
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 != (int *)0x0) {
          pbVar17 = pbVar15 + -1;
          pbVar25 = (byte *)piVar14[1];
          if (((uint)pbVar17 & (uint)pbVar15) == 0) goto LAB_0c8e4e76;
          if (pbVar15 <= pbVar25) {
            pbVar25 = pbVar25 + -((int)pbVar15 * ((uint)pbVar25 / (uint)pbVar15));
          }
          *(undefined4 *)(*unaff_r11 + (int)pbVar25 * 4) = 0x2013d444;
LAB_0c8e4616:
          pbVar17 = pbVar25;
          piVar5 = piVar14;
          piVar14 = (int *)*piVar5;
          if (piVar14 != (int *)0x0) {
            while( true ) {
              pbVar25 = (byte *)piVar14[1];
              if (pbVar15 <= pbVar25) {
                pbVar25 = pbVar25 + -((int)pbVar15 * ((uint)pbVar25 / (uint)pbVar15));
              }
              if (pbVar25 == pbVar17) goto LAB_0c8e4616;
              if (*(int *)(*unaff_r11 + (int)pbVar25 * 4) == 0) break;
              *piVar5 = *piVar14;
              *piVar14 = **(int **)(*unaff_r11 + (int)pbVar25 * 4);
              **(undefined4 **)(*unaff_r11 + (int)pbVar25 * 4) = piVar14;
              piVar14 = (int *)*piVar5;
              if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
            }
            *(int **)(*unaff_r11 + (int)pbVar25 * 4) = piVar5;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (pbVar15 == (byte *)0x0) {
          pbVar15 = (byte *)0x1;
        }
        pbVar9 = pbVar15 + -1;
        if (((uint)pbVar9 & (uint)pbVar15) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar29 = (int)(pbVar15 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
        puVar10 = (undefined4 *)FUN_0c689664((int)pbVar15 << 2);
        iVar16 = *unaff_r11;
        *unaff_r11 = (int)puVar10;
        if (iVar16 != 0) {
LAB_0c8e45c0:
          FUN_0c688864(iVar16,unaff_r11[1] << 2);
          puVar10 = (undefined4 *)*unaff_r11;
        }
        pbVar17 = (byte *)0x0;
        unaff_r11[1] = (int)pbVar15;
        *puVar10 = 0;
        if (pbVar15 != (byte *)0x1) goto LAB_0c8e45dc;
        piVar14 = (int *)unaff_r11[2];
        if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
        pbVar25 = (byte *)piVar14[1];
LAB_0c8e4e76:
        *(undefined4 *)(*unaff_r11 + ((uint)pbVar25 & (uint)pbVar17) * 4) = 0x2013d444;
        uVar23 = (uint)pbVar25 & (uint)pbVar17;
        piVar5 = (int *)*piVar14;
        while (piVar6 = piVar5, piVar6 != (int *)0x0) {
          uVar24 = piVar6[1] & (uint)pbVar17;
          if (uVar24 != uVar23) {
            if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar24 * 4) = piVar14;
            }
            else {
              *piVar14 = *piVar6;
              *piVar6 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
              **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar6;
              piVar6 = piVar14;
              uVar24 = uVar23;
            }
          }
          uVar23 = uVar24;
          piVar14 = piVar6;
          piVar5 = (int *)*piVar6;
        }
      }
LAB_0c8e465c:
      pbVar27 = (byte *)unaff_r11[1];
LAB_0c8e4660:
      pbVar17 = pbVar27 + -1;
      uVar23 = (uint)pbVar27 & (uint)pbVar17;
      pbVar8 = (byte *)piVar22[1];
      pbVar9 = (byte *)*unaff_r11;
      if (uVar23 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
      pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar17);
LAB_0c8e467c:
      uVar23 = 0;
      piVar14 = *(int **)(pbVar9 + (int)pbVar8 * 4);
      if (piVar14 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar22 = unaff_r11[2];
      unaff_r11[2] = (int)piVar22;
      *(undefined4 *)(*unaff_r11 + (int)pbVar8 * 4) = 0x2013d444;
      if (*piVar22 != 0) {
        pbVar25 = *(byte **)(*piVar22 + 4);
        if (uVar23 == 0) {
          pbVar25 = (byte *)((uint)pbVar25 & (uint)pbVar17);
        }
        else if (pbVar27 <= pbVar25) {
          pbVar25 = pbVar25 + -((int)pbVar27 * ((uint)pbVar25 / (uint)pbVar27));
        }
        *(int **)(*unaff_r11 + (int)pbVar25 * 4) = piVar22;
      }
    }
    else {
      pbVar17 = pbVar27 + -1;
      uVar23 = (uint)pbVar27 & (uint)pbVar17;
      *(byte **)(unaff_r7 + 0x18) = pbVar17;
      if (uVar23 != 0) {
        pbVar18 = pbVar8;
        if (pbVar27 <= pbVar8) {
          pbVar18 = pbVar8 + -((int)pbVar27 * ((uint)pbVar8 / (uint)pbVar27));
        }
        pbVar9 = (byte *)*unaff_r11;
        puVar10 = *(undefined4 **)(pbVar9 + (int)pbVar18 * 4);
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
        fVar31 = (float)unaff_r11[4];
        fVar33 = (float)(unaff_r11[3] + 1);
        fVar32 = (float)pbVar27 * fVar31;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
        pbVar15 = (byte *)((int)pbVar27 * 2);
        if (pbVar27 < (byte *)0x3) {
          fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
          pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (pbVar17 < pbVar15 + 1) {
            pbVar17 = pbVar15 + 1;
          }
          pbVar9 = pbVar17 + -1;
          pbVar15 = pbVar17;
          if (((uint)pbVar9 & (uint)pbVar17) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
          pbVar27 = (byte *)unaff_r11[1];
LAB_0c8e4b0c:
          if (pbVar27 < pbVar15) goto LAB_0c8e45a6;
          if (pbVar15 < pbVar27) goto LAB_0c8e4b16;
          goto LAB_0c8e4660;
        }
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (uVar23 != 0) {
          pbVar15 = pbVar15 + 1;
        }
        if (pbVar15 < pbVar17) {
          pbVar15 = pbVar17;
        }
        if (pbVar15 != (byte *)0x1) {
          pbVar9 = pbVar15 + -1;
          if (((uint)pbVar9 & (uint)pbVar15) != 0) goto LAB_0c8e4cde;
          goto LAB_0c8e4b0c;
        }
        pbVar15 = (byte *)0x2;
LAB_0c8e4b16:
        fVar31 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        pbVar25 = pbVar15;
        if ((pbVar27 < (byte *)0x3) || (pbVar9 = pbVar27 + -1, ((uint)pbVar9 & (uint)pbVar27) != 0))
        {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
          if (pbVar15 < pbVar8) {
LAB_0c8e4d84:
            pbVar25 = pbVar8;
            if (pbVar8 < pbVar27) goto LAB_0c8e4b5c;
            goto LAB_0c8e465c;
          }
LAB_0c8e5052:
          if (pbVar15 != (byte *)0x0) goto LAB_0c8e4b5c;
          iVar16 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar16 == 0) {
            unaff_r11[1] = 0;
            pbVar9 = (byte *)0x0;
          }
          else {
            FUN_0c688864(iVar16,unaff_r11[1] << 2);
            pbVar9 = (byte *)*unaff_r11;
            unaff_r11[1] = 0;
          }
          pbVar17 = (byte *)0xffffffff;
          pbVar8 = (byte *)piVar22[1];
          pbVar27 = (byte *)0x0;
          goto LAB_0c8e467c;
        }
        pbVar17 = pbVar8;
        if (pbVar8 < (byte *)0x2) {
          if (pbVar8 <= pbVar15) goto LAB_0c8e5052;
          pbVar25 = (byte *)0x1;
        }
        else {
          pbVar9 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
          pbVar8 = (byte *)(1 << ((uint)pbVar9 & 0xff));
          if (pbVar15 < pbVar8) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
          cVar29 = (int)(pbVar25 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
        }
        puVar10 = (undefined4 *)FUN_0c689664((int)pbVar25 * 4);
        iVar16 = *unaff_r11;
        *unaff_r11 = (int)puVar10;
        if (iVar16 == 0) {
          unaff_r11[1] = (int)pbVar25;
        }
        else {
          FUN_0c688864(iVar16,unaff_r11[1] << 2);
          puVar10 = (undefined4 *)*unaff_r11;
          unaff_r11[1] = (int)pbVar25;
        }
        pbVar17 = (byte *)0x0;
        *puVar10 = 0;
        if (pbVar25 == (byte *)0x1) {
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            pbVar15 = (byte *)piVar14[1];
LAB_0c8e5720:
            *(undefined4 *)(*unaff_r11 + ((uint)pbVar15 & (uint)pbVar17) * 4) = 0x2013d444;
            uVar23 = (uint)pbVar15 & (uint)pbVar17;
            piVar5 = (int *)*piVar14;
            while (piVar6 = piVar5, piVar6 != (int *)0x0) {
              uVar24 = piVar6[1] & (uint)pbVar17;
              if (uVar24 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar24 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar6;
                  *piVar6 = **(undefined4 **)(*unaff_r11 + uVar24 * 4);
                  **(int **)(*unaff_r11 + uVar24 * 4) = (int)piVar6;
                  piVar6 = piVar14;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              piVar14 = piVar6;
              piVar5 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar16 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)pbVar25 * 4 - iVar16 != 0);
          piVar14 = (int *)unaff_r11[2];
          if (piVar14 != (int *)0x0) {
            pbVar17 = pbVar25 + -1;
            pbVar15 = (byte *)piVar14[1];
            if (((uint)pbVar17 & (uint)pbVar25) == 0) goto LAB_0c8e5720;
            if (pbVar25 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar25 * ((uint)pbVar15 / (uint)pbVar25));
            }
            *(undefined4 *)(*unaff_r11 + (int)pbVar15 * 4) = 0x2013d444;
LAB_0c8e4bca:
            pbVar17 = pbVar15;
            piVar5 = piVar14;
            piVar14 = (int *)*piVar5;
            if (piVar14 != (int *)0x0) {
              while( true ) {
                pbVar15 = (byte *)piVar14[1];
                if (pbVar25 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar25 * ((uint)pbVar15 / (uint)pbVar25));
                }
                if (pbVar15 == pbVar17) goto LAB_0c8e4bca;
                if (*(int *)(*unaff_r11 + (int)pbVar15 * 4) == 0) break;
                *piVar5 = *piVar14;
                *piVar14 = **(int **)(*unaff_r11 + (int)pbVar15 * 4);
                **(undefined4 **)(*unaff_r11 + (int)pbVar15 * 4) = piVar14;
                piVar14 = (int *)*piVar5;
                if (piVar14 == (int *)0x0) goto LAB_0c8e465c;
              }
              *(int **)(*unaff_r11 + (int)pbVar15 * 4) = piVar5;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e465c;
      }
      pbVar9 = (byte *)*unaff_r11;
      pbVar18 = (byte *)((uint)pbVar17 & (uint)pbVar8);
      puVar10 = *(undefined4 **)(pbVar9 + (int)pbVar18 * 4);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      pbVar25 = (byte *)*puVar10;
      if (pbVar25 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = piVar22;
      *(uint *)(unaff_r7 + 0x1c) = uVar23;
      do {
        pbVar17 = *(byte **)(pbVar25 + 4);
        if (pbVar8 != pbVar17) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar18 != (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x18))) ||
                 (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar17 = *(byte **)(pbVar25 + 4);
            } while (pbVar8 != pbVar17);
          }
          else {
            do {
              if (pbVar27 <= pbVar17) {
                pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
              }
              if ((pbVar18 != pbVar17) || (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar17 = *(byte **)(pbVar25 + 4);
            } while (pbVar8 != pbVar17);
          }
        }
        bVar2 = pbVar25[8];
        if ((bVar2 & 1) == 0) {
          uVar23 = (uint)(bVar2 >> 1);
          if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar23 != *pbVar15 >> 1) goto LAB_0c8e24da;
          iVar16 = (int)piVar22 + 9;
FUN_0c8e4544:
          if (uVar23 == 0) goto LAB_0c8e254e;
          pbVar9 = (byte *)(iVar16 + -1);
          pbVar17 = pbVar25 + 8;
          while( true ) {
            pbVar17 = pbVar17 + 1;
            pbVar9 = pbVar9 + 1;
            if (*pbVar17 != *pbVar9) break;
            if (pbVar25 + (uVar23 - (int)pbVar17) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar23 = *(uint *)(pbVar25 + 0xc);
          if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar23 == piVar22[3]) {
              iVar16 = piVar22[4];
              if ((bVar2 & 1) == 0) goto FUN_0c8e4544;
              uVar3 = *(undefined4 *)(pbVar25 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar23 == *pbVar15 >> 1) {
            uVar3 = *(undefined4 *)(pbVar25 + 0x10);
            iVar16 = (int)piVar22 + 9;
LAB_0c8e24d2:
            iVar16 = FUN_0c130b48(uVar3,iVar16);
            if (iVar16 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        pbVar25 = *(byte **)pbVar25;
      } while (pbVar25 != (byte *)0x0);
LAB_0c8e24e0:
      fVar31 = (float)unaff_r11[4];
      pbVar9 = (byte *)(unaff_r11[3] + 1);
      fVar33 = (float)pbVar9;
      fVar32 = (float)pbVar27 * fVar31;
      piVar22 = *(int **)(unaff_r7 + 0x14);
      uVar23 = *(uint *)(unaff_r7 + 0x1c);
      if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e4ad6;
      pbVar17 = *(byte **)(unaff_r7 + 0x18);
      pbVar9 = (byte *)*unaff_r11;
      uVar23 = (uint)pbVar27 & (uint)pbVar17;
LAB_0c8e251c:
      if (uVar23 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
      if (pbVar27 <= pbVar8) {
        pbVar8 = pbVar8 + -((int)pbVar27 * ((uint)pbVar8 / (uint)pbVar27));
      }
      piVar14 = *(int **)(pbVar9 + (int)pbVar8 * 4);
      if (piVar14 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar22 = *piVar14;
      *piVar14 = (int)piVar22;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8e254e:
    puVar19 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar19;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar19 != unaff_r7 + 0xc4) goto LAB_0c8e2b28;
      goto LAB_0c8e25ac;
    }
  } while (puVar19 != unaff_r7 + 0xc4);
  piVar22 = *(int **)(unaff_r7 + 0x24);
  bVar2 = *(byte *)(piVar22 + 2);
  piVar14 = (int *)*piVar22;
  while( true ) {
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
      FUN_0c688864(piVar22,0x1c);
    }
    else {
      FUN_0c688864(piVar22,0x1c);
    }
    if (piVar14 == (int *)0x0) break;
    bVar2 = *(byte *)(piVar14 + 2);
    piVar22 = piVar14;
    piVar14 = (int *)*piVar14;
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
  pbVar25 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar1 = uRam2cb9ec50;
  uVar3 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar1;
  pbVar17 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar3;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar17 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar8 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar27 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar15 = unaff_r7 + 0x45;
      pbVar17 = pbVar27;
      pbVar25 = pbVar15;
      if (pbVar27 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar15 = pbVar25 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
      pbVar27 = pbVar25;
      pbVar9 = pbVar17;
      do {
        pbVar18 = pbVar27 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar27 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar27 = pbVar18;
      } while (pbVar18 != pbVar15);
      pbVar27 = (byte *)((uint)pbVar17 & 3);
      if (pbVar27 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar27 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar27 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar27 = *(byte **)(unaff_r7 + 0x48);
      pbVar15 = *(byte **)(unaff_r7 + 0x4c);
      pbVar17 = pbVar27;
      pbVar25 = pbVar15;
      if ((byte *)0x3 < pbVar27) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar9 = pbVar27;
      pbVar17 = pbVar27;
      pbVar25 = pbVar15;
      if (pbVar27 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar15[1] << 8);
LAB_0c8e2d5e:
      pbVar9 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    uVar23 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    pbVar15 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar27 = pbRam2013d42c + -1;
      uVar23 = (uint)pbRam2013d42c & (uint)pbVar27;
      *(uint *)(unaff_r7 + 0x20) = uVar23;
      if (uVar23 == 0) {
        pbVar18 = (byte *)((uint)pbVar15 & (uint)pbVar27);
      }
      else {
        pbVar18 = pbVar15;
        if (pbVar8 <= pbVar15) {
          pbVar18 = pbVar15 + -((int)pbVar8 * ((uint)pbVar15 / (uint)pbVar8));
        }
      }
      pbVar9 = (byte *)((int)pbVar18 << 2);
      piVar22 = *(int **)(pbRam2013d428 + (int)pbVar18 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar9;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar25;
        do {
          pbVar25 = (byte *)piVar22[1];
          if (pbVar15 == pbVar25) {
LAB_0c8e2dd2:
            uVar23 = (uint)*(byte *)(piVar22 + 2);
            pbVar25 = (byte *)(piVar22 + 2);
            if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar17 == (byte *)(uVar23 >> 1)) {
              if (pbVar17 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar4 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar26 = pbVar25;
              while( true ) {
                pbVar26 = pbVar26 + 1;
                pbVar4 = pbVar4 + 1;
                pbVar9 = (byte *)(uint)*pbVar4;
                if ((byte *)(uint)*pbVar26 != pbVar9) break;
                pbVar9 = pbVar25 + -(int)pbVar26;
                if (pbVar9 + (uVar23 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar9 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar9 != (byte *)0x0) {
              do {
                if (pbVar8 <= pbVar25) {
                  pbVar9 = (byte *)((uint)pbVar25 / (uint)pbVar8);
                  pbVar25 = pbVar25 + -((int)pbVar8 * (int)pbVar9);
                }
                if ((pbVar18 != pbVar25) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar25 = (byte *)piVar22[1];
              } while (pbVar15 != pbVar25);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar18 != (byte *)((uint)pbVar27 & (uint)pbVar25)) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar25 = (byte *)piVar22[1];
            } while (pbVar15 != pbVar25);
            uVar23 = (uint)*(byte *)(piVar22 + 2);
            pbVar25 = (byte *)(piVar22 + 2);
            if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar25 + 4) == pbVar17) &&
               (pbVar9 = pbVar17,
               iVar16 = FUN_0c130b48(*(undefined4 *)(pbVar25 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar16 == 0)) goto LAB_0c8e2e7e;
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar25 = (byte *)FUN_0c689664(0x1c);
    if (pbVar25 + 8 != (byte *)0x0) {
      pbVar17 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar9 = (byte *)((int)pbVar17 << 0x1f);
      if ((int)pbVar9 < 0) {
        uVar23 = *(uint *)(unaff_r7 + 0x48);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar23 < 0xb) {
          pbVar25[8] = (byte)(uVar23 << 1);
          pbVar17 = pbVar25 + 9;
        }
        else {
          cVar29 = (int)(uVar23 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (0xffffffef < uVar23) goto LAB_0c8e57c2;
          uVar24 = uVar23 + 0x10 & 0xfffffff0;
          pbVar17 = (byte *)FUN_0c689664(uVar24);
          *(byte **)(pbVar25 + 0x10) = pbVar17;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar25 + 8) = uVar24 | 1;
          *(uint *)(pbVar25 + 0xc) = uVar23;
        }
        func_0x0ca00680(pbVar17,uVar3,uVar23 + 1);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar25 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar25 + 0xc) = uVar3;
        *(undefined4 *)(pbVar25 + 0x10) = uVar7;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar25 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar25 + 0x18) = uVar3;
    }
    fVar31 = fRam2013d438;
    fVar33 = (float)(uRam2013d434 + 1);
    fVar32 = (float)pbVar8 * fRam2013d438;
    pbVar9 = (byte *)0x0;
    *(byte **)(pbVar25 + 4) = pbVar15;
    pbVar25[0] = 0;
    pbVar25[1] = 0;
    pbVar25[2] = 0;
    pbVar25[3] = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (pbVar8 == (byte *)0x0) {
        pbVar17 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar16 = *(int *)(unaff_r7 + 0x24);
      pbVar17 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar10 = *(undefined4 **)(pbVar17 + iVar16);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar9 = (byte *)*puVar10;
      *(byte **)pbVar25 = pbVar9;
      *puVar10 = pbVar25;
    }
    else {
      pbVar17 = (byte *)((int)pbVar8 * 2);
      if (pbVar8 < (byte *)0x3) {
        pbVar17 = pbVar17 + 1;
      }
      else if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
        pbVar17 = pbVar17 + 1;
      }
LAB_0c8e2ff4:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar27 < pbVar17) {
        pbVar27 = pbVar17;
      }
      if (pbVar27 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar27 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar17 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar27 = (byte *)0x2;
          pbVar8 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
LAB_0c8e303e:
          FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbVar27 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar16 = 4;
        do {
          pbVar17 = pbRam2013d428 + iVar16;
          pbVar17[0] = 0;
          pbVar8 = pbRam2013d430;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar16 = iVar16 + 4;
        } while ((int)pbVar27 * 4 != iVar16);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar9 = pbVar27 + -1;
          pbVar17 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar9 & (uint)pbVar27) != 0) {
            if (pbVar27 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
            }
            pbVar9 = pbRam2013d428 + (int)pbVar17 * 4;
            pbVar9[0] = 0x30;
            pbVar9[1] = 0xd4;
            pbVar9[2] = 0x13;
            pbVar9[3] = 0x20;
            pbVar9 = *(byte **)pbVar8;
joined_r0x0c8e309a:
            if (pbVar9 != (byte *)0x0) {
              do {
                pbVar18 = *(byte **)(pbVar9 + 4);
                if (pbVar27 <= pbVar18) {
                  pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
                }
                if (pbVar18 != pbVar17) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar18 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar8;
                }
                pbVar26 = *(byte **)pbVar9;
                pbVar17 = pbVar18;
                pbVar8 = pbVar9;
                pbVar9 = pbVar26;
                if (pbVar26 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar8 = pbRam2013d430;
          uVar23 = (uint)pbVar17 & (uint)pbVar9;
          pbVar17 = pbRam2013d428 + uVar23 * 4;
          pbVar17[0] = 0x30;
          pbVar17[1] = 0xd4;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
          pbVar17 = *(byte **)pbVar8;
joined_r0x0c8e3e4e:
          if (pbVar17 != (byte *)0x0) {
            do {
              uVar24 = (uint)pbVar9 & *(uint *)(pbVar17 + 4);
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d428 + uVar24 * 4) != 0) goto code_r0x0c8e3e64;
                *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar8;
              }
              pbVar27 = *(byte **)pbVar17;
              uVar23 = uVar24;
              pbVar8 = pbVar17;
              pbVar17 = pbVar27;
              if (pbVar27 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar17 = pbVar27 + -1;
        if (((uint)pbVar17 & (uint)pbVar27) != 0) {
          pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
        }
        if (pbRam2013d42c < pbVar27) {
          cVar29 = (int)(pbVar27 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
          pbVar17 = (byte *)FUN_0c689664((int)pbVar27 << 2);
          bVar30 = pbRam2013d428 != (byte *)0x0;
          pbVar8 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
          if (bVar30) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar17 = pbRam2013d428;
          pbRam2013d42c = pbVar27;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar27 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar9 = (byte *)0x0;
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar8 = pbRam2013d42c;
          if (pbVar27 < pbRam2013d42c) {
            fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar17 = pbRam2013d42c + -1, ((uint)pbVar17 & (uint)pbRam2013d42c) != 0)) {
              pbVar18 = (byte *)FUN_0c14b6ec();
              if (pbVar27 < pbVar18) {
LAB_0c8e3842:
                pbVar27 = pbVar18;
                if (pbVar8 <= pbVar18) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar8 = pbRam2013d428;
                if (pbVar27 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar17 = (byte *)0x0;
                    pbRam2013d428 = pbVar27;
                  }
                  else {
                    pbRam2013d428 = pbVar27;
                    FUN_0c688864(pbVar8,(int)pbRam2013d42c << 2);
                    pbVar17 = pbRam2013d428;
                  }
                  iVar16 = (int)pbVar15 << 2;
                  pbVar8 = (byte *)0x0;
                  pbRam2013d42c = pbVar27;
                  *(int *)(unaff_r7 + 0x24) = iVar16;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar29 = (int)(pbVar27 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar18) {
                pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
                pbVar18 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                if (pbVar27 < pbVar18) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar18 <= pbVar27) goto LAB_0c8e413a;
              pbVar27 = (byte *)0x1;
            }
            pbVar8 = (byte *)FUN_0c689664((int)pbVar27 * 4);
            pbVar17 = pbRam2013d428;
            bVar30 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar8;
            if (bVar30) {
              FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
            }
            pbVar17 = pbRam2013d428;
            pbRam2013d42c = pbVar27;
            pbVar17[0] = 0;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            if (pbVar27 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = (byte *)0x0;
                pbVar17 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar9 = pbRam2013d430;
                pbVar27 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar8) * 4;
                pbVar27[0] = 0x30;
                pbVar27[1] = 0xd4;
                pbVar27[2] = 0x13;
                pbVar27[3] = 0x20;
                uVar23 = (uint)pbVar17 & (uint)pbVar8;
                pbVar17 = *(byte **)pbVar9;
                while (pbVar27 = pbVar17, pbVar27 != (byte *)0x0) {
                  uVar24 = (uint)pbVar8 & *(uint *)(pbVar27 + 4);
                  if (uVar24 != uVar23) {
                    if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar9;
                    }
                    else {
                      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar27;
                      *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar27;
                      uVar24 = uVar23;
                      pbVar27 = pbVar9;
                    }
                  }
                  uVar23 = uVar24;
                  pbVar9 = pbVar27;
                  pbVar17 = *(byte **)pbVar27;
                }
              }
            }
            else {
              iVar16 = 4;
              do {
                pbVar17 = pbRam2013d428 + iVar16;
                pbVar17[0] = 0;
                pbVar9 = pbRam2013d430;
                pbVar17[1] = 0;
                pbVar17[2] = 0;
                pbVar17[3] = 0;
                iVar16 = iVar16 + 4;
              } while ((int)pbVar27 * 4 != iVar16);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = pbVar27 + -1;
                pbVar17 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar8 & (uint)pbVar27) == 0) goto LAB_0c8e5482;
                if (pbVar27 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
                }
                pbVar8 = pbRam2013d428 + (int)pbVar17 * 4;
                pbVar8[0] = 0x30;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                pbVar8 = *(byte **)pbVar9;
                while (pbVar18 = pbVar8, pbVar18 != (byte *)0x0) {
                  pbVar26 = *(byte **)(pbVar18 + 4);
                  if (pbVar27 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)pbVar27 * ((uint)pbVar26 / (uint)pbVar27));
                  }
                  if (pbVar26 != pbVar17) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar9;
                    }
                    else {
                      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar18;
                      *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar18;
                      pbVar26 = pbVar17;
                      pbVar18 = pbVar9;
                    }
                  }
                  pbVar17 = pbVar26;
                  pbVar9 = pbVar18;
                  pbVar8 = *(byte **)pbVar18;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar8 = pbRam2013d42c;
      pbVar17 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar16 = (int)pbVar15 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar16;
        goto LAB_0c8e2e6a;
      }
      if (pbVar15 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar16 = ((int)pbVar15 - (int)pbRam2013d42c * ((uint)pbVar15 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar16;
      puVar10 = *(undefined4 **)(pbVar17 + iVar16);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar25 = pbRam2013d430;
      pbVar9 = *(byte **)(unaff_r7 + 0x24);
      pbVar17 = pbVar17 + (int)pbVar9;
      pbRam2013d430 = pbVar25;
      pbVar17[0] = 0x30;
      pbVar15 = pbRam2013d428;
      pbVar17[1] = 0xd4;
      pbVar17[2] = 0x13;
      pbVar17[3] = 0x20;
      if (*(int *)pbVar25 != 0) {
        pbVar17 = *(byte **)(*(int *)pbVar25 + 4);
        if (((uint)pbVar8 & (uint)(pbVar8 + -1)) == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar8 + -1));
        }
        else if (pbVar8 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar8 * ((uint)pbVar17 / (uint)pbVar8));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar25;
        pbVar9 = pbVar15;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar15 = pbRam2013d428 + (int)pbVar25 * 4;
      pbVar15[0] = 0;
      pbVar8 = pbRam2013d430;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      pbVar25 = pbVar25 + 1;
    } while (pbVar17 != pbVar25);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar17 = pbVar8 + 8;
    FUN_0c15daf8(pbVar17,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar8[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
      pbVar27 = *(byte **)(pbVar8 + 0xc);
      pbVar15 = *(byte **)(pbVar8 + 0x10);
    }
    else {
      pbVar27 = (byte *)(uint)(pbVar8[8] >> 1);
      pbVar15 = pbVar8 + 9;
    }
    puVar10 = *(undefined4 **)pbVar8;
    pbVar9 = pbVar15;
    pbVar25 = pbVar27;
    if ((byte *)0x3 < pbVar27) {
      pbVar25 = pbVar15;
      pbVar18 = pbVar27;
      do {
        pbVar9 = pbVar25 + 4;
        pbVar18 = (byte *)((int)pbVar18 * 0x5bd1e995 ^
                          (*(int *)pbVar25 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar25 = pbVar9;
      } while (pbVar9 != pbVar15 + ((uint)(pbVar27 + -4) & 0xfffffffc) + 4);
      pbVar25 = (byte *)((uint)pbVar27 & 3);
      pbVar15 = pbVar15 + ((uint)(pbVar27 + -4) & 0xfffffffc) + 4;
      pbVar27 = pbVar18;
    }
    if (pbVar25 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar27 = (byte *)((uint)pbVar27 ^ (uint)pbVar15[1] << 8);
LAB_0c8e26ba:
      pbVar9 = (byte *)0x5bd1e995;
      pbVar27 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar27) * 0x5bd1e995);
    }
    else {
      if (pbVar25 == (byte *)0x3) {
        pbVar27 = (byte *)((uint)pbVar27 ^ (uint)pbVar15[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar25 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar23 = ((uint)pbVar27 ^ (uint)pbVar27 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    *(byte **)(pbVar8 + 4) = pbVar18;
    pbVar27 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar31 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar31) << 0x1f) < 0) {
        pbVar15 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar17 = pbVar15 + 1;
      }
      else {
        pbVar17 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar15 < pbVar17) {
        pbVar15 = pbVar17;
      }
      if (pbVar15 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar27) {
          pbVar15 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar17 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar15 = (byte *)0x2;
          pbVar25 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
LAB_0c8e27fa:
          FUN_0c688864(pbVar25,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        pbVar15 = (byte *)0x2;
        pbRam2013d428 = pbVar17;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar16 = 4;
        do {
          pbVar17 = pbRam2013d428 + iVar16;
          pbVar17[0] = 0;
          pbVar9 = pbRam2013d430;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          iVar16 = iVar16 + 4;
        } while ((int)pbVar15 * 4 - iVar16 != 0);
        pbVar27 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar25 = pbVar15 + -1;
          pbVar17 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar25 & (uint)pbVar15) != 0) {
            if (pbVar15 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15));
            }
            pbVar25 = pbRam2013d428 + (int)pbVar17 * 4;
            pbVar25[0] = 0x30;
            pbVar25[1] = 0xd4;
            pbVar25[2] = 0x13;
            pbVar25[3] = 0x20;
            pbVar25 = *(byte **)pbVar9;
joined_r0x0c8e2842:
            pbVar27 = pbRam2013d42c;
            if (pbVar25 != (byte *)0x0) {
              do {
                pbVar18 = *(byte **)(pbVar25 + 4);
                if (pbVar15 <= pbVar18) {
                  pbVar18 = pbVar18 + -((int)pbVar15 * ((uint)pbVar18 / (uint)pbVar15));
                }
                if (pbVar18 != pbVar17) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar18 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar9;
                }
                pbVar26 = *(byte **)pbVar25;
                pbVar9 = pbVar25;
                pbVar25 = pbVar26;
                pbVar27 = pbRam2013d42c;
                pbVar17 = pbVar18;
                if (pbVar26 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar9 = pbRam2013d430;
          pbVar15 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar25) * 4;
          pbVar15[0] = 0x30;
          pbVar15[1] = 0xd4;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          uVar23 = (uint)pbVar17 & (uint)pbVar25;
          pbVar17 = *(byte **)pbVar9;
          while (pbVar15 = pbVar17, pbVar27 = pbRam2013d42c, pbVar15 != (byte *)0x0) {
            uVar24 = *(uint *)(pbVar15 + 4) & (uint)pbVar25;
            if (uVar24 != uVar23) {
              if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar9;
              }
              else {
                *(undefined4 *)pbVar9 = *(undefined4 *)pbVar15;
                *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar15;
                pbVar15 = pbVar9;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            pbVar9 = pbVar15;
            pbVar17 = *(byte **)pbVar15;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar17 = pbVar15 + -1;
        if (((uint)pbVar17 & (uint)pbVar15) != 0) {
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
          pbVar27 = pbRam2013d42c;
        }
        if (pbVar27 < pbVar15) {
          cVar29 = (int)(pbVar15 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
          pbVar17 = (byte *)FUN_0c689664((int)pbVar15 << 2);
          bVar30 = pbRam2013d428 != (byte *)0x0;
          pbVar25 = pbRam2013d428;
          pbRam2013d428 = pbVar17;
          if (bVar30) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar25 = (byte *)0x0;
          pbVar17 = pbRam2013d428;
          pbRam2013d42c = pbVar15;
          pbVar17[0] = 0;
          pbVar17[1] = 0;
          pbVar17[2] = 0;
          pbVar17[3] = 0;
          if (pbVar15 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar27 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (pbVar15 < pbVar27) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar9 = pbRam2013d42c + -1;
    uVar23 = (uint)pbRam2013d42c & (uint)pbVar9;
    *(byte **)(unaff_r7 + 0x24) = pbVar9;
    pbVar15 = pbRam2013d428;
    if (uVar23 == 0) {
      pbVar26 = (byte *)((uint)pbVar9 & (uint)pbVar18);
    }
    else {
      pbVar26 = pbVar18;
      if (pbVar27 <= pbVar18) {
        pbVar26 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
      }
    }
    pbVar4 = pbRam2013d428;
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) != (undefined4 *)0x0) &&
       (pbVar25 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4),
       pbVar25 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar8;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar10;
      *(byte **)(unaff_r7 + 0x18) = pbVar9;
      *(byte **)(unaff_r7 + 0x14) = pbVar15;
      do {
        pbVar15 = *(byte **)(pbVar25 + 4);
        if (pbVar18 != pbVar15) {
          if (uVar23 == 0) {
            do {
              if ((pbVar26 != (byte *)((uint)pbVar15 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar15 = *(byte **)(pbVar25 + 4);
            } while (pbVar18 != pbVar15);
          }
          else {
            do {
              if (pbVar27 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar27 * ((uint)pbVar15 / (uint)pbVar27));
              }
              if ((pbVar26 != pbVar15) || (pbVar25 = *(byte **)pbVar25, pbVar25 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar15 = *(byte **)(pbVar25 + 4);
            } while (pbVar18 != pbVar15);
          }
        }
        bVar2 = pbVar25[8];
        if ((bVar2 & 1) == 0) {
          pbVar9 = (byte *)(uint)(bVar2 >> 1);
          if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar9 != (byte *)(uint)(*pbVar17 >> 1)) goto LAB_0c8e276a;
          pbVar15 = pbVar8 + 9;
LAB_0c8e356a:
          if (pbVar9 != (byte *)0x0) {
            pbVar15 = pbVar15 + -1;
            pbVar4 = pbVar25 + 8;
            while( true ) {
              pbVar4 = pbVar4 + 1;
              pbVar15 = pbVar15 + 1;
              if (*pbVar4 != *pbVar15) break;
              if (pbVar25 + (int)(pbVar9 + (8 - (int)pbVar4)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar10 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar9 = *(byte **)(pbVar25 + 0xc);
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar9 == *(byte **)(pbVar8 + 0xc)) {
            pbVar15 = *(byte **)(pbVar8 + 0x10);
            if ((bVar2 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = *(undefined4 *)(pbVar25 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar9 == (byte *)(uint)(*pbVar17 >> 1)) {
          uVar3 = *(undefined4 *)(pbVar25 + 0x10);
          pbVar15 = pbVar8 + 9;
LAB_0c8e2760:
          iVar16 = FUN_0c130b48(uVar3,pbVar15);
          if (iVar16 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar25 = *(byte **)pbVar25;
      } while (pbVar25 != (byte *)0x0);
LAB_0c8e2770:
      pbVar9 = *(byte **)(unaff_r7 + 0x18);
      pbVar8 = *(byte **)(unaff_r7 + 0x1c);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar4 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar31 = (float)(uRam2013d434 + 1);
    fVar32 = (float)pbVar27 * fRam2013d438;
    if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
LAB_0c8e289a:
      if (uVar23 == 0) goto LAB_0c8e3bd2;
      if (pbVar27 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
      }
      puVar20 = *(undefined4 **)(pbVar4 + (int)pbVar18 * 4);
      if (puVar20 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar8 = pbRam2013d430;
      pbVar17 = pbRam2013d428 + (int)pbVar18 * 4;
      pbRam2013d430 = pbVar8;
      pbVar17[0] = 0x30;
      pbVar25 = pbRam2013d428;
      pbVar17[1] = 0xd4;
      pbVar17[2] = 0x13;
      pbVar17[3] = 0x20;
      if (*(int *)pbVar8 != 0) {
        pbVar17 = *(byte **)(*(int *)pbVar8 + 4);
        if (uVar23 == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)pbVar9);
        }
        else if (pbVar27 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar8;
        pbVar9 = pbVar25;
      }
    }
    else {
      pbVar15 = (byte *)((int)pbVar27 * 2);
      if (pbVar27 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
      pbVar17 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar27) != 0) {
        pbVar15 = pbVar15 + 1;
      }
      if (pbVar15 < pbVar17) {
        pbVar15 = pbVar17;
      }
      if (pbVar15 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar15 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar25 = pbVar15;
      if (((byte *)0x2 < pbVar27) && (pbVar17 = pbVar27 + -1, ((uint)pbVar17 & (uint)pbVar27) == 0))
      {
        if ((byte *)0x1 < pbVar18) {
          pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
          pbVar26 = (byte *)(1 << ((uint)pbVar17 & 0xff));
          if (pbVar15 < pbVar26) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar18 <= pbVar15) goto LAB_0c8e3baa;
        pbVar25 = (byte *)0x1;
LAB_0c8e4450:
        pbVar15 = (byte *)FUN_0c689664((int)pbVar25 * 4);
        pbVar17 = pbRam2013d428;
        bVar30 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar15;
        if (bVar30) {
          FUN_0c688864(pbVar17,(int)pbRam2013d42c << 2);
        }
        pbVar15 = (byte *)0x0;
        pbVar17 = pbRam2013d428;
        pbRam2013d42c = pbVar25;
        pbVar17[0] = 0;
        pbVar17[1] = 0;
        pbVar17[2] = 0;
        pbVar17[3] = 0;
        if (pbVar25 == (byte *)0x1) {
          pbVar27 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar9 = pbRam2013d430;
            pbVar25 = pbRam2013d428 + ((uint)pbVar17 & (uint)pbVar15) * 4;
            pbVar25[0] = 0x30;
            pbVar25[1] = 0xd4;
            pbVar25[2] = 0x13;
            pbVar25[3] = 0x20;
            uVar23 = (uint)pbVar17 & (uint)pbVar15;
            pbVar17 = *(byte **)pbVar9;
            while (pbVar25 = pbVar17, pbVar27 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
              uVar24 = *(uint *)(pbVar25 + 4) & (uint)pbVar15;
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar9;
                }
                else {
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar25;
                  *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar25;
                  pbVar25 = pbVar9;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              pbVar9 = pbVar25;
              pbVar17 = *(byte **)pbVar25;
            }
          }
        }
        else {
          iVar16 = 4;
          do {
            pbVar17 = pbRam2013d428 + iVar16;
            pbVar17[0] = 0;
            pbVar9 = pbRam2013d430;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            iVar16 = iVar16 + 4;
          } while ((int)pbVar25 * 4 - iVar16 != 0);
          pbVar27 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar15 = pbVar25 + -1;
            pbVar17 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar15 & (uint)pbVar25) == 0) goto LAB_0c8e564e;
            if (pbVar25 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar25 * ((uint)pbVar17 / (uint)pbVar25));
            }
            pbVar15 = pbRam2013d428 + (int)pbVar17 * 4;
            pbVar15[0] = 0x30;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            pbVar15 = *(byte **)pbVar9;
            while (pbVar18 = pbVar15, pbVar27 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
              pbVar27 = *(byte **)(pbVar18 + 4);
              if (pbVar25 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)pbVar25 * ((uint)pbVar27 / (uint)pbVar25));
              }
              if (pbVar27 != pbVar17) {
                if (*(int *)(pbRam2013d428 + (int)pbVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar9;
                }
                else {
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar18;
                  pbVar18 = pbVar9;
                  pbVar27 = pbVar17;
                }
              }
              pbVar17 = pbVar27;
              pbVar9 = pbVar18;
              pbVar15 = *(byte **)pbVar18;
            }
          }
        }
LAB_0c8e288c:
        pbVar9 = pbVar27 + -1;
        pbVar18 = *(byte **)(pbVar8 + 4);
        uVar23 = (uint)pbVar27 & (uint)pbVar9;
        pbVar4 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar26 = (byte *)FUN_0c14b6ec(pbVar18);
      pbVar18 = pbVar17;
      if (pbVar15 < pbVar26) {
LAB_0c8e4442:
        bVar30 = pbVar27 <= pbVar26;
        pbVar25 = pbVar26;
        pbVar27 = pbRam2013d42c;
        if (bVar30) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar29 = (int)(pbVar25 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar27 = pbRam2013d428;
      pbVar17 = pbVar18;
      if (pbVar15 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar4 = (byte *)0x0;
        pbRam2013d428 = pbVar15;
      }
      else {
        pbRam2013d428 = pbVar15;
        FUN_0c688864(pbVar27,(int)pbRam2013d42c << 2);
        pbVar4 = pbRam2013d428;
      }
      pbVar27 = (byte *)0x0;
      pbVar9 = (byte *)0xffffffff;
      pbVar18 = *(byte **)(pbVar8 + 4);
      pbRam2013d42c = pbVar15;
LAB_0c8e3bd2:
      pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar9);
      puVar20 = *(undefined4 **)(pbVar4 + (int)pbVar18 * 4);
      uVar23 = 0;
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar9 = (byte *)*puVar20;
      *(byte **)pbVar8 = pbVar9;
      *puVar20 = pbVar8;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar10 != (undefined4 *)0x0) {
      pbVar9 = (byte *)(uint)*(byte *)(puVar10 + 2);
      puVar20 = (undefined4 *)*puVar10;
      if ((int)pbVar9 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar10,0x1c), puVar10 = puVar20, puVar20 != (undefined4 *)0x0) {
        while( true ) {
          pbVar9 = (byte *)(uint)*(byte *)(puVar10 + 2);
          puVar20 = (undefined4 *)*puVar10;
          if (-1 < (int)pbVar9 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar10[4],puVar10[2] & 0xfffffffe);
          FUN_0c688864(puVar10,0x1c);
          puVar10 = puVar20;
          if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar25 = pbRam2013d420;
  pbVar15 = (byte *)0x2013d41c;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar17 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar17 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar25;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar23,pbVar25 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar25;
    puVar21[2] = uVar23;
  }
  pbVar9 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar25 = pbRam2013d420;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar17 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar17 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar25;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar23,pbVar25 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar25;
    puVar21[2] = uVar23;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar23 = uRam2013d424;
  pbVar25 = pbRam2013d420;
  pbVar17 = (byte *)(uRam2013d41c & 0xff);
  pbVar9 = (byte *)((int)pbVar17 << 0x1f);
  if ((int)pbVar9 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar28 = iRam0000001f;
        pbVar8 = pbRam0000001b;
        uVar23 = uRam00000017;
        iVar16 = iRam00000013;
        if (cVar29 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar25;
        pbStack_10 = pbVar15;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar16;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar28;
        if (iVar28 != 0) {
          uVar24 = *(uint *)(pbVar8 + 4);
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar24 = uVar24 & uVar23 - 1;
          }
          else if (uVar23 <= uVar24) {
            uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
          }
          *(byte ***)(iVar16 + uVar24 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar23 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar23 = uVar23 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar23) {
              uVar23 = uVar23 - uRam00000017 * (uVar23 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar23 * 4) = 0x1b;
          }
        }
        if (pbVar8 != (byte *)0x0) {
          pbVar17 = pbVar8 + 8;
          pbVar25 = *(byte **)pbVar8;
          unaff_r7 = auStack_28;
          puVar19 = auStack_28;
          if ((int)((uint)pbVar8[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar8,0x24), pbVar25 != (byte *)0x0) {
            while( true ) {
              pbVar17 = pbVar25 + 8;
              pbVar9 = (byte *)(uint)pbVar25[0x14];
              pbVar15 = pbVar25;
              pbVar25 = *(byte **)pbVar25;
LAB_0c8e5854:
              pbVar8 = pbVar15;
              puVar19 = unaff_r7;
              if (-1 < (int)pbVar9 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar19;
              FUN_0c688864(*(undefined4 *)(pbVar17 + 0x14),*(uint *)(pbVar17 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar8,0x24);
              if (pbVar25 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar16 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar16 != 0) {
          FUN_0c688864(iVar16,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar17 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar17 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar17 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar25;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar23,pbVar25 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar25;
    puVar21[2] = uVar23;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e3204:
  *piVar14 = *piVar6;
  *piVar6 = **(int **)(*unaff_r11 + (int)pbVar17 * 4);
  **(undefined4 **)(*unaff_r11 + (int)pbVar17 * 4) = piVar6;
  piVar5 = (int *)*piVar14;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar9;
  *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar9;
  pbVar9 = *(byte **)pbVar8;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar17;
  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar17;
  pbVar17 = *(byte **)pbVar8;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar25;
  *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar25;
  pbVar25 = *(byte **)pbVar9;
  goto joined_r0x0c8e2842;
}


