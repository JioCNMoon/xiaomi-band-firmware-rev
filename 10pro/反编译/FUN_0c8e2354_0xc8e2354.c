// FUN_0c8e2354 @ 0xc8e2354  (thumb)

void FUN_0c8e2354(void)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  int *piVar19;
  byte *unaff_r4;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  undefined1 unaff_r5;
  byte *pbVar24;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  byte *pbVar25;
  int *piVar26;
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
  
  puVar5 = (undefined4 *)FUN_0c689664();
  unaff_r7[0xc0] = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xb0) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xb4) = unaff_r6;
  *(char *)((int)puVar5 + 0x11) = (char)unaff_r4;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar5;
  uVar4 = uRam2cca7330;
  uVar13 = uRam2cca732c;
  uVar6 = uRam2cca7328;
  pbVar15 = pbRam2013d440;
  puVar5[3] = uRam2cca7334;
  uVar3 = uRam2cca7338;
  *puVar5 = uVar6;
  puVar5[1] = uVar13;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar3;
  pbVar14 = unaff_r4;
  if (pbVar15 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar15 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar15[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar22 = *(uint *)(pbVar15 + 3);
    pbVar15 = *(byte **)(pbVar15 + 7);
    uVar21 = uVar22;
    if (uVar22 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar14 = pbVar15 + (uVar22 - 4 & 0xfffffffc) + 4;
    pbVar20 = pbVar15;
    uVar12 = uVar22;
    do {
      pbVar25 = pbVar20 + 4;
      uVar12 = uVar12 * 0x5bd1e995 ^
               (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar20 = pbVar25;
    } while (pbVar25 != pbVar14);
    uVar21 = uVar22 & 3;
    if (uVar21 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar21 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar14[2] << 0x10 ^ (uint)pbVar14[1] << 8;
    }
    else if (uVar21 != 1) goto LAB_0c8e2b96;
    do {
      uVar12 = (*pbVar14 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar20 = pbRam2013d440;
      uVar21 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
      pbVar25 = (byte *)(uVar21 ^ uVar21 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar14 = pbRam2013d440 + -1;
        uVar21 = (uint)pbRam2013d440 & (uint)pbVar14;
        *(uint *)(unaff_r7 + 0x18) = uVar21;
        if (uVar21 == 0) {
          pbVar9 = (byte *)((uint)pbVar25 & (uint)pbVar14);
        }
        else {
          pbVar9 = pbVar25;
          if (pbVar20 <= pbVar25) {
            pbVar9 = pbVar25 + -((int)pbVar20 * ((uint)pbVar25 / (uint)pbVar20));
          }
        }
        piVar26 = *(int **)(pbRam2013d43c + (int)pbVar9 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar9 << 2;
        if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar14;
          *(byte **)(unaff_r7 + 0x14) = pbVar15;
          do {
            pbVar15 = (byte *)piVar26[1];
            if (pbVar25 != pbVar15) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar9 != (byte *)((uint)pbVar15 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar15 = (byte *)piVar26[1];
                } while (pbVar25 != pbVar15);
              }
              else {
                do {
                  if (pbVar20 <= pbVar15) {
                    pbVar15 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
                  }
                  if ((pbVar9 != pbVar15) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar15 = (byte *)piVar26[1];
                } while (pbVar25 != pbVar15);
              }
            }
            bVar1 = *(byte *)(piVar26 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar26[3] == uVar22) &&
                 (iVar7 = FUN_0c130b48(piVar26[4],*(undefined4 *)(unaff_r7 + 0x14),uVar22),
                 iVar7 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar22 == bVar1 >> 1) {
              if (uVar22 == 0) goto LAB_0c8e2cb6;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar19 = piVar26 + 2;
              while( true ) {
                piVar19 = (int *)((int)piVar19 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar19 != *pcVar11) break;
                if ((char *)((int)(piVar26 + 2) + ((uint)(bVar1 >> 1) - (int)piVar19)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      pbVar9 = (byte *)FUN_0c689664(0x1c);
      pbVar14 = pbVar9 + 8;
      if (pbVar14 != (byte *)0x0) {
        pbVar10 = *(byte **)(unaff_r7 + 0x24);
        pbVar15 = (byte *)((uint)pbVar10[-1] << 0x1f);
        if ((int)pbVar15 < 0) {
          uVar21 = *(uint *)(pbVar10 + 3);
          uVar6 = *(undefined4 *)(pbVar10 + 7);
          if (uVar21 < 0xb) {
            pbVar9[8] = (byte)(uVar21 << 1);
            pbVar15 = pbVar9 + 9;
          }
          else {
            cVar27 = (int)(uVar21 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
            if (0xffffffef < uVar21) goto LAB_0c8e57c2;
            uVar22 = uVar21 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar22;
            pbVar15 = (byte *)FUN_0c689664(uVar22);
            uVar22 = *(uint *)(unaff_r7 + 0x18);
            *(byte **)(pbVar9 + 0x10) = pbVar15;
            *(uint *)(pbVar9 + 8) = uVar22 | 1;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
            *(uint *)(pbVar9 + 0xc) = uVar21;
          }
          func_0x0ca00680(pbVar15,uVar6,uVar21 + 1);
        }
        else {
          uVar6 = *(undefined4 *)(pbVar10 + 3);
          uVar13 = *(undefined4 *)(pbVar10 + 7);
          *(undefined4 *)pbVar14 = *(undefined4 *)(pbVar10 + -1);
          *(undefined4 *)(pbVar9 + 0xc) = uVar6;
          *(undefined4 *)(pbVar9 + 0x10) = uVar13;
        }
        uVar6 = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        *(undefined4 *)(pbVar9 + 0x14) = *(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        *(undefined4 *)(pbVar9 + 0x18) = uVar6;
      }
      fVar29 = fRam2013d44c;
      fVar31 = (float)(pbRam2013d448 + 1);
      fVar30 = (float)pbVar20 * fRam2013d44c;
      pbVar10 = (byte *)0x0;
      *(byte **)(pbVar9 + 4) = pbVar25;
      pbVar9[0] = 0;
      pbVar9[1] = 0;
      pbVar9[2] = 0;
      pbVar9[3] = 0;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        if (pbVar20 == (byte *)0x0) {
          pbVar15 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        pbVar15 = pbRam2013d43c;
LAB_0c8e2c9a:
        puVar5 = *(undefined4 **)(pbVar15 + iVar7);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *(undefined4 *)pbVar9 = *puVar5;
        *puVar5 = pbVar9;
      }
      else {
        pbVar15 = (byte *)((int)pbVar20 * 2);
        if (pbVar20 < (byte *)0x3) {
          pbVar15 = pbVar15 + 1;
        }
        else if (((uint)(pbVar20 + -1) & (uint)pbVar20) != 0) {
          pbVar15 = pbVar15 + 1;
        }
LAB_0c8e314e:
        fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
        pbVar14 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (pbVar14 < pbVar15) {
          pbVar14 = pbVar15;
        }
        if (pbVar14 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            pbVar14 = (byte *)0x2;
            pbVar15 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar15 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            pbVar14 = (byte *)0x2;
            pbVar20 = pbRam2013d43c;
            pbRam2013d43c = pbVar15;
            goto LAB_0c8e3198;
          }
          pbVar14 = (byte *)0x2;
          pbRam2013d43c = pbVar15;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar7 = 4;
          do {
            pbVar15 = pbRam2013d43c + iVar7;
            pbVar15[0] = 0;
            pbVar23 = pbRam2013d444;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar14 * 4 - iVar7 != 0);
          if (pbRam2013d444 != (byte *)0x0) {
            pbVar20 = pbVar14 + -1;
            pbVar15 = *(byte **)(pbRam2013d444 + 4);
            if (((uint)pbVar20 & (uint)pbVar14) != 0) {
              if (pbVar14 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar14 * ((uint)pbVar15 / (uint)pbVar14));
              }
              pbVar20 = pbRam2013d43c + (int)pbVar15 * 4;
              pbVar20[0] = 0x44;
              pbVar20[1] = 0xd4;
              pbVar20[2] = 0x13;
              pbVar20[3] = 0x20;
              pbVar20 = *(byte **)pbVar23;
joined_r0x0c8e31f2:
              if (pbVar20 != (byte *)0x0) {
                do {
                  pbVar10 = pbVar20;
                  pbVar24 = *(byte **)(pbVar10 + 4);
                  if (pbVar14 <= pbVar24) {
                    pbVar24 = pbVar24 + -((int)pbVar14 * ((uint)pbVar24 / (uint)pbVar14));
                  }
                  if (pbVar24 != pbVar15) {
                    if (*(int *)(pbRam2013d43c + (int)pbVar24 * 4) != 0) goto code_r0x0c8e3204;
                    *(byte **)(pbRam2013d43c + (int)pbVar24 * 4) = pbVar23;
                  }
                  pbVar20 = *(byte **)pbVar10;
                  pbVar23 = pbVar10;
                  pbVar15 = pbVar24;
                  if (*(byte **)pbVar10 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e3244;
            }
LAB_0c8e3dd4:
            pbVar23 = pbRam2013d444;
            pbVar14 = pbRam2013d43c + ((uint)pbVar15 & (uint)pbVar20) * 4;
            pbVar14[0] = 0x44;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar21 = (uint)pbVar15 & (uint)pbVar20;
            pbVar15 = *(byte **)pbVar23;
            while (pbVar14 = pbVar15, pbVar14 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar14 + 4) & (uint)pbVar20;
              if (uVar22 != uVar21) {
                if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d43c + uVar22 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d43c + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = pbVar14;
                  pbVar14 = pbVar23;
                  uVar22 = uVar21;
                }
              }
              uVar21 = uVar22;
              pbVar23 = pbVar14;
              pbVar15 = *(byte **)pbVar14;
            }
          }
        }
        else {
          pbVar15 = pbVar14 + -1;
          if (((uint)pbVar15 & (uint)pbVar14) != 0) {
            pbVar14 = (byte *)FUN_0c14b6ec(pbVar14);
          }
          if (pbRam2013d440 < pbVar14) {
            cVar27 = (int)(pbVar14 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar14) goto LAB_0c8e57c2;
            pbVar15 = (byte *)FUN_0c689664((int)pbVar14 << 2);
            bVar28 = pbRam2013d43c != (byte *)0x0;
            pbVar20 = pbRam2013d43c;
            pbRam2013d43c = pbVar15;
            if (bVar28) {
LAB_0c8e3198:
              FUN_0c688864(pbVar20,(int)pbRam2013d440 << 2);
            }
            pbVar20 = (byte *)0x0;
            pbVar15 = pbRam2013d43c;
            pbRam2013d440 = pbVar14;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            if (pbVar14 != (byte *)0x1) goto LAB_0c8e31b4;
            if (pbRam2013d444 != (byte *)0x0) {
              pbVar15 = *(byte **)(pbRam2013d444 + 4);
              goto LAB_0c8e3dd4;
            }
          }
          else {
LAB_0c8e35ec:
            pbVar20 = pbRam2013d440;
            if (pbVar14 < pbRam2013d440) {
              fVar29 = (float)FPRoundInt((float)pbRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar24 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
              pbVar23 = pbVar14;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (pbVar15 = pbRam2013d440 + -1, ((uint)pbVar15 & (uint)pbRam2013d440) != 0)) {
                pbVar24 = (byte *)FUN_0c14b6ec();
                if (pbVar14 < pbVar24) {
LAB_0c8e370a:
                  pbVar23 = pbVar24;
                  if (pbVar20 <= pbVar24) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar20 = pbRam2013d43c;
                  if (pbVar14 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar15 = (byte *)0x0;
                      pbRam2013d43c = pbVar14;
                    }
                    else {
                      pbRam2013d43c = pbVar14;
                      FUN_0c688864(pbVar20,(int)pbRam2013d440 << 2);
                      pbVar15 = pbRam2013d43c;
                    }
                    iVar7 = (int)pbVar25 << 2;
                    pbVar20 = (byte *)0x0;
                    pbRam2013d440 = pbVar14;
                    *(int *)(unaff_r7 + 0x1c) = iVar7;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar27 = (int)(pbVar23 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar24) {
                  pbVar15 = (byte *)(0x20 - LZCOUNT(pbVar24 + -1));
                  pbVar24 = (byte *)(1 << ((uint)pbVar15 & 0xff));
                  if (pbVar14 < pbVar24) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar24 <= pbVar14) goto LAB_0c8e410a;
                pbVar23 = (byte *)0x1;
              }
              pbVar14 = (byte *)FUN_0c689664((int)pbVar23 * 4);
              pbVar15 = pbRam2013d43c;
              bVar28 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar14;
              if (bVar28) {
                FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
              }
              pbVar14 = (byte *)0x0;
              pbVar15 = pbRam2013d43c;
              pbRam2013d440 = pbVar23;
              pbVar15[0] = 0;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              if (pbVar23 == (byte *)0x1) {
                if (pbRam2013d444 != (byte *)0x0) {
                  pbVar15 = *(byte **)(pbRam2013d444 + 4);
LAB_0c8e54f2:
                  pbVar23 = pbRam2013d444;
                  pbVar20 = pbRam2013d43c + ((uint)pbVar15 & (uint)pbVar14) * 4;
                  pbVar20[0] = 0x44;
                  pbVar20[1] = 0xd4;
                  pbVar20[2] = 0x13;
                  pbVar20[3] = 0x20;
                  uVar21 = (uint)pbVar15 & (uint)pbVar14;
                  pbVar15 = *(byte **)pbVar23;
                  while (pbVar20 = pbVar15, pbVar20 != (byte *)0x0) {
                    uVar22 = *(uint *)(pbVar20 + 4) & (uint)pbVar14;
                    if (uVar22 != uVar21) {
                      if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                        *(byte **)(pbRam2013d43c + uVar22 * 4) = pbVar23;
                      }
                      else {
                        *(undefined4 *)pbVar23 = *(undefined4 *)pbVar20;
                        *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d43c + uVar22 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = pbVar20;
                        pbVar20 = pbVar23;
                        uVar22 = uVar21;
                      }
                    }
                    uVar21 = uVar22;
                    pbVar23 = pbVar20;
                    pbVar15 = *(byte **)pbVar20;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar15 = pbRam2013d43c + iVar7;
                  pbVar15[0] = 0;
                  pbVar20 = pbRam2013d444;
                  pbVar15[1] = 0;
                  pbVar15[2] = 0;
                  pbVar15[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)pbVar23 * 4 != iVar7);
                if (pbRam2013d444 != (byte *)0x0) {
                  pbVar14 = pbVar23 + -1;
                  pbVar15 = *(byte **)(pbRam2013d444 + 4);
                  if (((uint)pbVar14 & (uint)pbVar23) == 0) goto LAB_0c8e54f2;
                  if (pbVar23 <= pbVar15) {
                    pbVar15 = pbVar15 + -((int)pbVar23 * ((uint)pbVar15 / (uint)pbVar23));
                  }
                  pbVar14 = pbRam2013d43c + (int)pbVar15 * 4;
                  pbVar14[0] = 0x44;
                  pbVar14[1] = 0xd4;
                  pbVar14[2] = 0x13;
                  pbVar14[3] = 0x20;
LAB_0c8e36b2:
                  pbVar10 = pbVar15;
                  pbVar14 = pbVar20;
                  pbVar20 = *(byte **)pbVar14;
                  if (pbVar20 != (byte *)0x0) {
                    while( true ) {
                      pbVar15 = *(byte **)(pbVar20 + 4);
                      if (pbVar23 <= pbVar15) {
                        pbVar15 = pbVar15 + -((int)pbVar23 * ((uint)pbVar15 / (uint)pbVar23));
                      }
                      if (pbVar15 == pbVar10) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar15 * 4) == 0) break;
                      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar20;
                      *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4) = pbVar20;
                      pbVar20 = *(byte **)pbVar14;
                      if (pbVar20 == (byte *)0x0) goto LAB_0c8e3244;
                    }
                    *(byte **)(pbRam2013d43c + (int)pbVar15 * 4) = pbVar14;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar20 = pbRam2013d440;
        pbVar15 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar7 = (int)pbVar25 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar7;
          goto LAB_0c8e2c9a;
        }
        if (pbVar25 < pbRam2013d440) goto LAB_0c8e3596;
        iVar7 = ((int)pbVar25 - (int)pbRam2013d440 * ((uint)pbVar25 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar7;
        puVar5 = *(undefined4 **)(pbVar15 + iVar7);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *(byte **)pbVar9 = pbRam2013d444;
        pbVar15 = pbVar15 + *(int *)(unaff_r7 + 0x1c);
        pbRam2013d444 = pbVar9;
        pbVar15[0] = 0x44;
        pbVar15[1] = 0xd4;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        if (*(int *)pbVar9 != 0) {
          pbVar15 = *(byte **)(*(int *)pbVar9 + 4);
          if (((uint)pbVar20 & (uint)(pbVar20 + -1)) == 0) {
            pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar20 + -1));
          }
          else if (pbVar20 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
          }
          *(byte **)(pbRam2013d43c + (int)pbVar15 * 4) = pbVar9;
        }
      }
      pbRam2013d448 = pbRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar7 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar7 + 0x14);
      if ((undefined1 *)(iVar7 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar15 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar15[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar22 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar21 = uVar22;
      if (3 < uVar22) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar14 = pbVar15;
      uVar12 = uVar21;
      uVar22 = uVar21;
      if (uVar21 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar12 = uVar12 ^ (uint)pbVar14[1] << 8;
    } while( true );
  }
  do {
    *(byte **)(pbRam2013d43c + (int)pbVar14 * 4) = unaff_r4;
    pbVar20 = pbRam2013d444;
    pbVar14 = pbVar14 + 1;
  } while (pbVar15 != pbVar14);
  bVar28 = pbRam2013d444 == (byte *)0x0;
  pbRam2013d444 = unaff_r4;
  pbRam2013d448 = unaff_r4;
  if (bVar28) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(byte **)(unaff_r7 + 0x24) = pbVar20;
  do {
    pbVar20 = *(byte **)(unaff_r7 + 0x24);
    pbVar14 = *(byte **)(unaff_r7 + 0x20);
    pbVar25 = pbVar20 + 8;
    FUN_0c15daf8(pbVar25,pbVar14);
    *(undefined4 *)(pbVar20 + 0x14) = *(undefined4 *)(pbVar14 + 0xc);
    pbVar20[0x18] = pbVar14[0x10];
    pbVar15 = *(byte **)pbVar20;
    if ((int)((uint)*pbVar25 << 0x1f) < 0) {
      uVar21 = *(uint *)(pbVar20 + 0xc);
      pbVar9 = *(byte **)(pbVar20 + 0x10);
    }
    else {
      uVar21 = (uint)(*pbVar25 >> 1);
      pbVar9 = pbVar20 + 9;
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar15;
    uVar22 = uVar21;
    if (3 < uVar21) {
      pbVar23 = pbVar9;
      uVar12 = uVar21;
      do {
        pbVar10 = pbVar23 + 4;
        pbVar15 = (byte *)((*(int *)pbVar23 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar12 = uVar12 * 0x5bd1e995 ^ (uint)pbVar15;
        pbVar23 = pbVar10;
      } while (pbVar10 != pbVar9 + (uVar21 - 4 & 0xfffffffc) + 4);
      uVar22 = uVar21 & 3;
      pbVar9 = pbVar9 + (uVar21 - 4 & 0xfffffffc) + 4;
      uVar21 = uVar12;
    }
    if (uVar22 == 2) {
LAB_0c8e48d0:
      uVar21 = uVar21 ^ (uint)pbVar9[1] << 8;
LAB_0c8e2432:
      uVar21 = (uVar21 ^ *pbVar9) * 0x5bd1e995;
    }
    else {
      if (uVar22 == 3) {
        uVar21 = uVar21 ^ (uint)pbVar9[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar22 == 1) goto LAB_0c8e2432;
    }
    uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
    pbVar23 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    *(byte **)(pbVar20 + 4) = pbVar23;
    pbVar9 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar29 = (float)FPRoundInt((float)(pbRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (pbVar25 < (byte *)0x2) {
        pbVar15 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          pbVar25 = (byte *)0x2;
          pbVar14 = pbRam2013d43c;
          pbRam2013d43c = pbVar15;
          goto LAB_0c8e45c0;
        }
        pbVar25 = (byte *)0x2;
        pbRam2013d43c = pbVar15;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar7 = 4;
        do {
          pbVar15 = pbRam2013d43c + iVar7;
          pbVar15[0] = 0;
          pbVar23 = pbRam2013d444;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)pbVar25 * 4 - iVar7 != 0);
        pbVar9 = pbRam2013d440;
        if (pbRam2013d444 != (byte *)0x0) {
          pbVar14 = pbVar25 + -1;
          pbVar15 = *(byte **)(pbRam2013d444 + 4);
          if (((uint)pbVar14 & (uint)pbVar25) == 0) goto LAB_0c8e4e76;
          if (pbVar25 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)pbVar25 * ((uint)pbVar15 / (uint)pbVar25));
          }
          pbVar14 = pbRam2013d43c + (int)pbVar15 * 4;
          pbVar14[0] = 0x44;
          pbVar14[1] = 0xd4;
          pbVar14[2] = 0x13;
          pbVar14[3] = 0x20;
LAB_0c8e4616:
          pbVar10 = pbVar15;
          pbVar14 = pbVar23;
          pbVar23 = *(byte **)pbVar14;
          pbVar9 = pbRam2013d440;
          if (pbVar23 != (byte *)0x0) {
            while( true ) {
              pbVar15 = *(byte **)(pbVar23 + 4);
              if (pbVar25 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar25 * ((uint)pbVar15 / (uint)pbVar25));
              }
              if (pbVar15 == pbVar10) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar15 * 4) == 0) break;
              *(undefined4 *)pbVar14 = *(undefined4 *)pbVar23;
              *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4) = pbVar23;
              pbVar23 = *(byte **)pbVar14;
              pbVar9 = pbRam2013d440;
              if (pbVar23 == (byte *)0x0) goto LAB_0c8e4660;
            }
            *(byte **)(pbRam2013d43c + (int)pbVar15 * 4) = pbVar14;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (pbVar25 == (byte *)0x0) {
          pbVar25 = (byte *)0x1;
        }
        pbVar10 = pbVar25 + -1;
        if (((uint)pbVar10 & (uint)pbVar25) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar27 = (int)(pbVar25 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
        pbVar15 = (byte *)FUN_0c689664((int)pbVar25 << 2);
        bVar28 = pbRam2013d43c != (byte *)0x0;
        pbVar14 = pbRam2013d43c;
        pbRam2013d43c = pbVar15;
        if (bVar28) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
        }
        pbVar14 = (byte *)0x0;
        pbVar15 = pbRam2013d43c;
        pbRam2013d440 = pbVar25;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        if (pbVar25 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar9 = pbRam2013d440;
        if (pbRam2013d444 == (byte *)0x0) goto LAB_0c8e4660;
        pbVar15 = *(byte **)(pbRam2013d444 + 4);
LAB_0c8e4e76:
        pbVar23 = pbRam2013d444;
        pbVar25 = pbRam2013d43c + ((uint)pbVar15 & (uint)pbVar14) * 4;
        pbVar25[0] = 0x44;
        pbVar25[1] = 0xd4;
        pbVar25[2] = 0x13;
        pbVar25[3] = 0x20;
        uVar21 = (uint)pbVar15 & (uint)pbVar14;
        pbVar15 = *(byte **)pbVar23;
        while (pbVar25 = pbVar15, pbVar9 = pbRam2013d440, pbVar25 != (byte *)0x0) {
          uVar22 = *(uint *)(pbVar25 + 4) & (uint)pbVar14;
          if (uVar22 != uVar21) {
            if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
              *(byte **)(pbRam2013d43c + uVar22 * 4) = pbVar23;
            }
            else {
              *(undefined4 *)pbVar23 = *(undefined4 *)pbVar25;
              *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d43c + uVar22 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = pbVar25;
              pbVar25 = pbVar23;
              uVar22 = uVar21;
            }
          }
          uVar21 = uVar22;
          pbVar23 = pbVar25;
          pbVar15 = *(byte **)pbVar25;
        }
      }
LAB_0c8e4660:
      pbVar15 = pbVar9 + -1;
      uVar21 = (uint)pbVar9 & (uint)pbVar15;
      pbVar23 = *(byte **)(pbVar20 + 4);
      if (uVar21 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
      pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar15);
      pbVar14 = pbRam2013d43c;
LAB_0c8e467c:
      uVar21 = 0;
      puVar5 = *(undefined4 **)(pbVar14 + (int)pbVar23 * 4);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *(byte **)pbVar20 = pbRam2013d444;
      pbVar14 = pbRam2013d43c + (int)pbVar23 * 4;
      pbRam2013d444 = pbVar20;
      pbVar14[0] = 0x44;
      pbVar14[1] = 0xd4;
      pbVar14[2] = 0x13;
      pbVar14[3] = 0x20;
      if (*(int *)pbVar20 != 0) {
        pbVar14 = *(byte **)(*(int *)pbVar20 + 4);
        if (uVar21 == 0) {
          pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar15);
        }
        else if (pbVar9 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbVar9 * ((uint)pbVar14 / (uint)pbVar9));
        }
        *(byte **)(pbRam2013d43c + (int)pbVar14 * 4) = pbVar20;
      }
    }
    else {
      pbVar15 = pbRam2013d440 + -1;
      uVar21 = (uint)pbRam2013d440 & (uint)pbVar15;
      *(byte **)(unaff_r7 + 0x18) = pbVar15;
      if (uVar21 != 0) {
        pbVar10 = pbVar23;
        if (pbVar9 <= pbVar23) {
          pbVar10 = pbVar23 + -((int)pbVar9 * ((uint)pbVar23 / (uint)pbVar9));
        }
        puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar10 * 4);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
        fVar30 = (float)(pbRam2013d448 + 1);
        fVar29 = (float)pbVar9 * fRam2013d44c;
        pbVar10 = pbRam2013d43c;
        if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) goto LAB_0c8e251c;
LAB_0c8e4ad6:
        pbVar25 = (byte *)((int)pbVar9 * 2);
        if (pbVar9 < (byte *)0x3) {
          fVar29 = (float)FPRoundInt(fVar30 / fRam2013d44c,0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (pbVar15 < pbVar25 + 1) {
            pbVar15 = pbVar25 + 1;
          }
          pbVar10 = pbVar15 + -1;
          pbVar25 = pbVar15;
          if (((uint)pbVar10 & (uint)pbVar15) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
          pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
          pbVar9 = pbRam2013d440;
LAB_0c8e4b0c:
          if (pbVar9 < pbVar25) goto LAB_0c8e45a6;
          if (pbVar25 < pbVar9) goto LAB_0c8e4b16;
          goto LAB_0c8e4660;
        }
        fVar29 = (float)FPRoundInt(fVar30 / fRam2013d44c,0x20,1,0);
        pbVar15 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (uVar21 != 0) {
          pbVar25 = pbVar25 + 1;
        }
        if (pbVar25 < pbVar15) {
          pbVar25 = pbVar15;
        }
        if (pbVar25 != (byte *)0x1) {
          pbVar10 = pbVar25 + -1;
          if (((uint)pbVar10 & (uint)pbVar25) != 0) goto LAB_0c8e4cde;
          goto LAB_0c8e4b0c;
        }
        pbVar25 = (byte *)0x2;
LAB_0c8e4b16:
        fVar29 = (float)FPRoundInt((float)pbRam2013d448 / fRam2013d44c,0x20,1,0);
        pbVar23 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
        pbVar14 = pbVar25;
        if ((pbVar9 < (byte *)0x3) || (pbVar10 = pbVar9 + -1, ((uint)pbVar10 & (uint)pbVar9) != 0))
        {
          pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
          if (pbVar25 < pbVar23) {
LAB_0c8e4d84:
            bVar28 = pbVar23 < pbVar9;
            pbVar14 = pbVar23;
            pbVar9 = pbRam2013d440;
            if (bVar28) goto LAB_0c8e4b5c;
            goto LAB_0c8e4660;
          }
LAB_0c8e5052:
          pbVar9 = pbRam2013d43c;
          if (pbVar25 != (byte *)0x0) goto LAB_0c8e4b5c;
          if (pbRam2013d43c == (byte *)0x0) {
            pbVar14 = (byte *)0x0;
            pbRam2013d43c = pbVar25;
          }
          else {
            pbRam2013d43c = pbVar25;
            FUN_0c688864(pbVar9,(int)pbRam2013d440 << 2);
            pbVar14 = pbRam2013d43c;
          }
          pbVar15 = (byte *)0xffffffff;
          pbVar23 = *(byte **)(pbVar20 + 4);
          pbVar9 = (byte *)0x0;
          pbRam2013d440 = pbVar25;
          goto LAB_0c8e467c;
        }
        pbVar15 = pbVar23;
        if (pbVar23 < (byte *)0x2) {
          if (pbVar23 <= pbVar25) goto LAB_0c8e5052;
          pbVar14 = (byte *)0x1;
        }
        else {
          pbVar10 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
          pbVar23 = (byte *)(1 << ((uint)pbVar10 & 0xff));
          if (pbVar25 < pbVar23) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
          cVar27 = (int)(pbVar14 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar14) goto LAB_0c8e57c2;
        }
        pbVar25 = (byte *)FUN_0c689664((int)pbVar14 * 4);
        pbVar15 = pbRam2013d43c;
        bVar28 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar25;
        if (bVar28) {
          FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
        }
        pbVar25 = (byte *)0x0;
        pbVar15 = pbRam2013d43c;
        pbRam2013d440 = pbVar14;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        if (pbVar14 == (byte *)0x1) {
          pbVar9 = pbRam2013d440;
          if (pbRam2013d444 != (byte *)0x0) {
            pbVar15 = *(byte **)(pbRam2013d444 + 4);
LAB_0c8e5720:
            pbVar23 = pbRam2013d444;
            pbVar14 = pbRam2013d43c + ((uint)pbVar15 & (uint)pbVar25) * 4;
            pbVar14[0] = 0x44;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar21 = (uint)pbVar15 & (uint)pbVar25;
            pbVar15 = *(byte **)pbVar23;
            while (pbVar14 = pbVar15, pbVar9 = pbRam2013d440, pbVar14 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar14 + 4) & (uint)pbVar25;
              if (uVar22 != uVar21) {
                if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d43c + uVar22 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d43c + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = pbVar14;
                  pbVar14 = pbVar23;
                  uVar22 = uVar21;
                }
              }
              uVar21 = uVar22;
              pbVar23 = pbVar14;
              pbVar15 = *(byte **)pbVar14;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar15 = pbRam2013d43c + iVar7;
            pbVar15[0] = 0;
            pbVar23 = pbRam2013d444;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar14 * 4 - iVar7 != 0);
          pbVar9 = pbRam2013d440;
          if (pbRam2013d444 != (byte *)0x0) {
            pbVar25 = pbVar14 + -1;
            pbVar15 = *(byte **)(pbRam2013d444 + 4);
            if (((uint)pbVar25 & (uint)pbVar14) == 0) goto LAB_0c8e5720;
            if (pbVar14 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar14 * ((uint)pbVar15 / (uint)pbVar14));
            }
            pbVar25 = pbRam2013d43c + (int)pbVar15 * 4;
            pbVar25[0] = 0x44;
            pbVar25[1] = 0xd4;
            pbVar25[2] = 0x13;
            pbVar25[3] = 0x20;
LAB_0c8e4bca:
            pbVar10 = pbVar15;
            pbVar25 = pbVar23;
            pbVar23 = *(byte **)pbVar25;
            pbVar9 = pbRam2013d440;
            if (pbVar23 != (byte *)0x0) {
              while( true ) {
                pbVar15 = *(byte **)(pbVar23 + 4);
                if (pbVar14 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar14 * ((uint)pbVar15 / (uint)pbVar14));
                }
                if (pbVar15 == pbVar10) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar15 * 4) == 0) break;
                *(undefined4 *)pbVar25 = *(undefined4 *)pbVar23;
                *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4) = pbVar23;
                pbVar23 = *(byte **)pbVar25;
                pbVar9 = pbRam2013d440;
                if (pbVar23 == (byte *)0x0) goto LAB_0c8e4660;
              }
              *(byte **)(pbRam2013d43c + (int)pbVar15 * 4) = pbVar25;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar10 = (byte *)((uint)pbVar15 & (uint)pbVar23);
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar10 * 4);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      pbVar14 = (byte *)*puVar5;
      if (pbVar14 == (byte *)0x0) goto LAB_0c8e4aac;
      *(byte **)(unaff_r7 + 0x14) = pbVar20;
      *(uint *)(unaff_r7 + 0x1c) = uVar21;
      do {
        pbVar15 = *(byte **)(pbVar14 + 4);
        if (pbVar23 != pbVar15) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            do {
              if ((pbVar10 != (byte *)((uint)pbVar15 & *(uint *)(unaff_r7 + 0x18))) ||
                 (pbVar14 = *(byte **)pbVar14, pbVar14 == (byte *)0x0)) goto LAB_0c8e24e0;
              pbVar15 = *(byte **)(pbVar14 + 4);
            } while (pbVar23 != pbVar15);
          }
          else {
            do {
              if (pbVar9 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar9 * ((uint)pbVar15 / (uint)pbVar9));
              }
              if ((pbVar10 != pbVar15) || (pbVar14 = *(byte **)pbVar14, pbVar14 == (byte *)0x0))
              goto LAB_0c8e24e0;
              pbVar15 = *(byte **)(pbVar14 + 4);
            } while (pbVar23 != pbVar15);
          }
        }
        bVar1 = pbVar14[8];
        if ((bVar1 & 1) == 0) {
          uVar21 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar25 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar21 != *pbVar25 >> 1) goto LAB_0c8e24da;
          pbVar15 = pbVar20 + 9;
FUN_0c8e4544:
          if (uVar21 == 0) goto LAB_0c8e254e;
          pbVar15 = pbVar15 + -1;
          pbVar24 = pbVar14 + 8;
          while( true ) {
            pbVar24 = pbVar24 + 1;
            pbVar15 = pbVar15 + 1;
            if (*pbVar24 != *pbVar15) break;
            if (pbVar14 + (uVar21 - (int)pbVar24) + 8 == (byte *)0x0) goto LAB_0c8e254e;
          }
        }
        else {
          uVar21 = *(uint *)(pbVar14 + 0xc);
          if ((int)((uint)*pbVar25 << 0x1f) < 0) {
LAB_0c8e450e:
            if (uVar21 == *(uint *)(pbVar20 + 0xc)) {
              pbVar15 = *(byte **)(pbVar20 + 0x10);
              if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
              uVar6 = *(undefined4 *)(pbVar14 + 0x10);
              goto LAB_0c8e24d2;
            }
          }
          else if (uVar21 == *pbVar25 >> 1) {
            uVar6 = *(undefined4 *)(pbVar14 + 0x10);
            pbVar15 = pbVar20 + 9;
LAB_0c8e24d2:
            iVar7 = FUN_0c130b48(uVar6,pbVar15);
            if (iVar7 == 0) goto LAB_0c8e254e;
          }
        }
LAB_0c8e24da:
        pbVar14 = *(byte **)pbVar14;
      } while (pbVar14 != (byte *)0x0);
LAB_0c8e24e0:
      fVar30 = (float)(pbRam2013d448 + 1);
      fVar29 = (float)pbVar9 * fRam2013d44c;
      pbVar20 = *(byte **)(unaff_r7 + 0x14);
      uVar21 = *(uint *)(unaff_r7 + 0x1c);
      pbVar10 = pbRam2013d448 + 1;
      if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29))) goto LAB_0c8e4ad6;
      pbVar15 = *(byte **)(unaff_r7 + 0x18);
      uVar21 = (uint)pbVar9 & (uint)pbVar15;
LAB_0c8e251c:
      if (uVar21 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
      if (pbVar9 <= pbVar23) {
        pbVar23 = pbVar23 + -((int)pbVar9 * ((uint)pbVar23 / (uint)pbVar9));
      }
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar23 * 4);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *(undefined4 *)pbVar20 = *puVar5;
      *puVar5 = pbVar20;
    }
    pbRam2013d448 = pbRam2013d448 + 1;
LAB_0c8e254e:
    puVar16 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar16;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar16 != unaff_r7 + 0xc4) goto LAB_0c8e2b28;
      goto LAB_0c8e25ac;
    }
  } while (puVar16 != unaff_r7 + 0xc4);
  piVar26 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar26 + 2);
  piVar19 = (int *)*piVar26;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar26[4],piVar26[2] & 0xfffffffe);
      FUN_0c688864(piVar26,0x1c);
    }
    else {
      FUN_0c688864(piVar26,0x1c);
    }
    if (piVar19 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar19 + 2);
    piVar26 = piVar19;
    piVar19 = (int *)*piVar19;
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
  uVar3 = uRam2cb9ec50;
  uVar6 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar3;
  pbVar15 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar6;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar15 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar20 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar9 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar25 = unaff_r7 + 0x45;
      pbVar15 = pbVar9;
      pbVar14 = pbVar25;
      if (pbVar9 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar25 = pbVar14 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4;
      pbVar9 = pbVar14;
      pbVar23 = pbVar15;
      do {
        pbVar10 = pbVar9 + 4;
        pbVar23 = (byte *)((int)pbVar23 * 0x5bd1e995 ^
                          (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        pbVar9 = pbVar10;
      } while (pbVar10 != pbVar25);
      pbVar9 = (byte *)((uint)pbVar15 & 3);
      if (pbVar9 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar9 == (byte *)0x3) {
        pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar25[2] << 0x10 ^ (uint)pbVar25[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar9 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar9 = *(byte **)(unaff_r7 + 0x48);
      pbVar25 = *(byte **)(unaff_r7 + 0x4c);
      pbVar15 = pbVar9;
      pbVar14 = pbVar25;
      if ((byte *)0x3 < pbVar9) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar23 = pbVar9;
      pbVar15 = pbVar9;
      pbVar14 = pbVar25;
      if (pbVar9 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar25[1] << 8);
LAB_0c8e2d5e:
      pbVar23 = (byte *)(((uint)*pbVar25 ^ (uint)pbVar23) * 0x5bd1e995);
    }
    uVar21 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
    pbVar25 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar9 = pbRam2013d42c + -1;
      uVar21 = (uint)pbRam2013d42c & (uint)pbVar9;
      *(uint *)(unaff_r7 + 0x20) = uVar21;
      if (uVar21 == 0) {
        pbVar23 = (byte *)((uint)pbVar25 & (uint)pbVar9);
      }
      else {
        pbVar23 = pbVar25;
        if (pbVar20 <= pbVar25) {
          pbVar23 = pbVar25 + -((int)pbVar20 * ((uint)pbVar25 / (uint)pbVar20));
        }
      }
      pbVar10 = (byte *)((int)pbVar23 << 2);
      piVar26 = *(int **)(pbRam2013d428 + (int)pbVar23 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar10;
      if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar14;
        do {
          pbVar14 = (byte *)piVar26[1];
          if (pbVar25 == pbVar14) {
LAB_0c8e2dd2:
            uVar21 = (uint)*(byte *)(piVar26 + 2);
            pbVar14 = (byte *)(piVar26 + 2);
            if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
            if (pbVar15 == (byte *)(uVar21 >> 1)) {
              if (pbVar15 == (byte *)0x0) goto LAB_0c8e2e7e;
              pbVar8 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
              pbVar24 = pbVar14;
              while( true ) {
                pbVar24 = pbVar24 + 1;
                pbVar8 = pbVar8 + 1;
                pbVar10 = (byte *)(uint)*pbVar8;
                if ((byte *)(uint)*pbVar24 != pbVar10) break;
                pbVar10 = pbVar14 + -(int)pbVar24;
                if (pbVar10 + (uVar21 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
              }
            }
          }
          else {
            pbVar10 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar10 != (byte *)0x0) {
              do {
                if (pbVar20 <= pbVar14) {
                  pbVar10 = (byte *)((uint)pbVar14 / (uint)pbVar20);
                  pbVar14 = pbVar14 + -((int)pbVar20 * (int)pbVar10);
                }
                if ((pbVar23 != pbVar14) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar14 = (byte *)piVar26[1];
              } while (pbVar25 != pbVar14);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar23 != (byte *)((uint)pbVar9 & (uint)pbVar14)) ||
                 (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar14 = (byte *)piVar26[1];
            } while (pbVar25 != pbVar14);
            uVar21 = (uint)*(byte *)(piVar26 + 2);
            pbVar14 = (byte *)(piVar26 + 2);
            if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
            if ((*(byte **)(pbVar14 + 4) == pbVar15) &&
               (pbVar10 = pbVar15,
               iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar14 + 8),*(undefined4 *)(unaff_r7 + 0x1c)),
               iVar7 == 0)) goto LAB_0c8e2e7e;
          }
          piVar26 = (int *)*piVar26;
        } while (piVar26 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar14 = (byte *)FUN_0c689664(0x1c);
    if (pbVar14 + 8 != (byte *)0x0) {
      pbVar15 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar10 = (byte *)((int)pbVar15 << 0x1f);
      if ((int)pbVar10 < 0) {
        uVar21 = *(uint *)(unaff_r7 + 0x48);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar21 < 0xb) {
          pbVar14[8] = (byte)(uVar21 << 1);
          pbVar15 = pbVar14 + 9;
        }
        else {
          cVar27 = (int)(uVar21 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          if (0xffffffef < uVar21) goto LAB_0c8e57c2;
          uVar22 = uVar21 + 0x10 & 0xfffffff0;
          pbVar15 = (byte *)FUN_0c689664(uVar22);
          *(byte **)(pbVar14 + 0x10) = pbVar15;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar14 + 8) = uVar22 | 1;
          *(uint *)(pbVar14 + 0xc) = uVar21;
        }
        func_0x0ca00680(pbVar15,uVar6,uVar21 + 1);
      }
      else {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar14 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar14 + 0xc) = uVar6;
        *(undefined4 *)(pbVar14 + 0x10) = uVar13;
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar14 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar14 + 0x18) = uVar6;
    }
    fVar29 = fRam2013d438;
    fVar31 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar20 * fRam2013d438;
    pbVar10 = (byte *)0x0;
    *(byte **)(pbVar14 + 4) = pbVar25;
    pbVar14[0] = 0;
    pbVar14[1] = 0;
    pbVar14[2] = 0;
    pbVar14[3] = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (pbVar20 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar7 = *(int *)(unaff_r7 + 0x24);
      pbVar15 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar15 + iVar7);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar10 = (byte *)*puVar5;
      *(byte **)pbVar14 = pbVar10;
      *puVar5 = pbVar14;
    }
    else {
      pbVar15 = (byte *)((int)pbVar20 * 2);
      if (pbVar20 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(pbVar20 + -1) & (uint)pbVar20) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c8e2ff4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (pbVar9 < pbVar15) {
        pbVar9 = pbVar15;
      }
      if (pbVar9 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar9 = (byte *)0x2;
          pbVar15 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar15 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar9 = (byte *)0x2;
          pbVar20 = pbRam2013d428;
          pbRam2013d428 = pbVar15;
LAB_0c8e303e:
          FUN_0c688864(pbVar20,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar15;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbVar9 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar7 = 4;
        do {
          pbVar15 = pbRam2013d428 + iVar7;
          pbVar15[0] = 0;
          pbVar20 = pbRam2013d430;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)pbVar9 * 4 != iVar7);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar23 = pbVar9 + -1;
          pbVar15 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar23 & (uint)pbVar9) != 0) {
            if (pbVar9 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar9 * ((uint)pbVar15 / (uint)pbVar9));
            }
            pbVar23 = pbRam2013d428 + (int)pbVar15 * 4;
            pbVar23[0] = 0x30;
            pbVar23[1] = 0xd4;
            pbVar23[2] = 0x13;
            pbVar23[3] = 0x20;
            pbVar23 = *(byte **)pbVar20;
joined_r0x0c8e309a:
            if (pbVar23 != (byte *)0x0) {
              do {
                pbVar10 = *(byte **)(pbVar23 + 4);
                if (pbVar9 <= pbVar10) {
                  pbVar10 = pbVar10 + -((int)pbVar9 * ((uint)pbVar10 / (uint)pbVar9));
                }
                if (pbVar10 != pbVar15) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar20;
                }
                pbVar24 = *(byte **)pbVar23;
                pbVar15 = pbVar10;
                pbVar20 = pbVar23;
                pbVar23 = pbVar24;
                if (pbVar24 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar20 = pbRam2013d430;
          uVar21 = (uint)pbVar15 & (uint)pbVar23;
          pbVar15 = pbRam2013d428 + uVar21 * 4;
          pbVar15[0] = 0x30;
          pbVar15[1] = 0xd4;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          pbVar15 = *(byte **)pbVar20;
joined_r0x0c8e3e4e:
          if (pbVar15 != (byte *)0x0) {
            do {
              uVar22 = (uint)pbVar23 & *(uint *)(pbVar15 + 4);
              if (uVar22 != uVar21) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) != 0) goto code_r0x0c8e3e64;
                *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar20;
              }
              pbVar9 = *(byte **)pbVar15;
              uVar21 = uVar22;
              pbVar20 = pbVar15;
              pbVar15 = pbVar9;
              if (pbVar9 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar15 = pbVar9 + -1;
        if (((uint)pbVar15 & (uint)pbVar9) != 0) {
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
        }
        if (pbRam2013d42c < pbVar9) {
          cVar27 = (int)(pbVar9 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar9) goto LAB_0c8e57c2;
          pbVar15 = (byte *)FUN_0c689664((int)pbVar9 << 2);
          bVar28 = pbRam2013d428 != (byte *)0x0;
          pbVar20 = pbRam2013d428;
          pbRam2013d428 = pbVar15;
          if (bVar28) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar15 = pbRam2013d428;
          pbRam2013d42c = pbVar9;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          if (pbVar9 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar23 = (byte *)0x0;
            pbVar15 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar20 = pbRam2013d42c;
          if (pbVar9 < pbRam2013d42c) {
            fVar29 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar23 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar15 = pbRam2013d42c + -1, ((uint)pbVar15 & (uint)pbRam2013d42c) != 0)) {
              pbVar23 = (byte *)FUN_0c14b6ec();
              if (pbVar9 < pbVar23) {
LAB_0c8e3842:
                pbVar9 = pbVar23;
                if (pbVar20 <= pbVar23) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar20 = pbRam2013d428;
                if (pbVar9 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar15 = (byte *)0x0;
                    pbRam2013d428 = pbVar9;
                  }
                  else {
                    pbRam2013d428 = pbVar9;
                    FUN_0c688864(pbVar20,(int)pbRam2013d42c << 2);
                    pbVar15 = pbRam2013d428;
                  }
                  iVar7 = (int)pbVar25 << 2;
                  pbVar20 = (byte *)0x0;
                  pbRam2013d42c = pbVar9;
                  *(int *)(unaff_r7 + 0x24) = iVar7;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar27 = (int)(pbVar9 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar9) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar23) {
                pbVar15 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
                pbVar23 = (byte *)(1 << ((uint)pbVar15 & 0xff));
                if (pbVar9 < pbVar23) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar23 <= pbVar9) goto LAB_0c8e413a;
              pbVar9 = (byte *)0x1;
            }
            pbVar20 = (byte *)FUN_0c689664((int)pbVar9 * 4);
            pbVar15 = pbRam2013d428;
            bVar28 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar20;
            if (bVar28) {
              FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
            }
            pbVar15 = pbRam2013d428;
            pbRam2013d42c = pbVar9;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            if (pbVar9 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar20 = (byte *)0x0;
                pbVar15 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar23 = pbRam2013d430;
                pbVar9 = pbRam2013d428 + ((uint)pbVar15 & (uint)pbVar20) * 4;
                pbVar9[0] = 0x30;
                pbVar9[1] = 0xd4;
                pbVar9[2] = 0x13;
                pbVar9[3] = 0x20;
                uVar21 = (uint)pbVar15 & (uint)pbVar20;
                pbVar15 = *(byte **)pbVar23;
                while (pbVar9 = pbVar15, pbVar9 != (byte *)0x0) {
                  uVar22 = (uint)pbVar20 & *(uint *)(pbVar9 + 4);
                  if (uVar22 != uVar21) {
                    if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar23;
                    }
                    else {
                      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar9;
                      *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar9;
                      uVar22 = uVar21;
                      pbVar9 = pbVar23;
                    }
                  }
                  uVar21 = uVar22;
                  pbVar23 = pbVar9;
                  pbVar15 = *(byte **)pbVar9;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar15 = pbRam2013d428 + iVar7;
                pbVar15[0] = 0;
                pbVar23 = pbRam2013d430;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar9 * 4 != iVar7);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar20 = pbVar9 + -1;
                pbVar15 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar20 & (uint)pbVar9) == 0) goto LAB_0c8e5482;
                if (pbVar9 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar9 * ((uint)pbVar15 / (uint)pbVar9));
                }
                pbVar20 = pbRam2013d428 + (int)pbVar15 * 4;
                pbVar20[0] = 0x30;
                pbVar20[1] = 0xd4;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                pbVar20 = *(byte **)pbVar23;
                while (pbVar10 = pbVar20, pbVar10 != (byte *)0x0) {
                  pbVar24 = *(byte **)(pbVar10 + 4);
                  if (pbVar9 <= pbVar24) {
                    pbVar24 = pbVar24 + -((int)pbVar9 * ((uint)pbVar24 / (uint)pbVar9));
                  }
                  if (pbVar24 != pbVar15) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar23;
                    }
                    else {
                      *(undefined4 *)pbVar23 = *(undefined4 *)pbVar10;
                      *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar10;
                      pbVar24 = pbVar15;
                      pbVar10 = pbVar23;
                    }
                  }
                  pbVar15 = pbVar24;
                  pbVar23 = pbVar10;
                  pbVar20 = *(byte **)pbVar10;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar20 = pbRam2013d42c;
      pbVar15 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar7 = (int)pbVar25 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar7;
        goto LAB_0c8e2e6a;
      }
      if (pbVar25 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar7 = ((int)pbVar25 - (int)pbRam2013d42c * ((uint)pbVar25 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar7;
      puVar5 = *(undefined4 **)(pbVar15 + iVar7);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar14 = pbRam2013d430;
      pbVar10 = *(byte **)(unaff_r7 + 0x24);
      pbVar15 = pbVar15 + (int)pbVar10;
      pbRam2013d430 = pbVar14;
      pbVar15[0] = 0x30;
      pbVar25 = pbRam2013d428;
      pbVar15[1] = 0xd4;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      if (*(int *)pbVar14 != 0) {
        pbVar15 = *(byte **)(*(int *)pbVar14 + 4);
        if (((uint)pbVar20 & (uint)(pbVar20 + -1)) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar20 + -1));
        }
        else if (pbVar20 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar14;
        pbVar10 = pbVar25;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar20 = pbRam2013d428 + (int)pbVar14 * 4;
      pbVar20[0] = 0;
      pbVar9 = pbRam2013d430;
      pbVar20[1] = 0;
      pbVar20[2] = 0;
      pbVar20[3] = 0;
      pbVar14 = pbVar14 + 1;
    } while (pbVar15 != pbVar14);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar9 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar15 = pbVar9 + 8;
    FUN_0c15daf8(pbVar15,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar9 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar9[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar9[8] << 0x1f) < 0) {
      pbVar25 = *(byte **)(pbVar9 + 0xc);
      pbVar20 = *(byte **)(pbVar9 + 0x10);
    }
    else {
      pbVar25 = (byte *)(uint)(pbVar9[8] >> 1);
      pbVar20 = pbVar9 + 9;
    }
    puVar5 = *(undefined4 **)pbVar9;
    pbVar10 = pbVar20;
    pbVar14 = pbVar25;
    if ((byte *)0x3 < pbVar25) {
      pbVar14 = pbVar20;
      pbVar23 = pbVar25;
      do {
        pbVar10 = pbVar14 + 4;
        pbVar23 = (byte *)((int)pbVar23 * 0x5bd1e995 ^
                          (*(int *)pbVar14 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar14 = pbVar10;
      } while (pbVar10 != pbVar20 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4);
      pbVar14 = (byte *)((uint)pbVar25 & 3);
      pbVar20 = pbVar20 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4;
      pbVar25 = pbVar23;
    }
    if (pbVar14 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar20[1] << 8);
LAB_0c8e26ba:
      pbVar10 = (byte *)0x5bd1e995;
      pbVar25 = (byte *)(((uint)*pbVar20 ^ (uint)pbVar25) * 0x5bd1e995);
    }
    else {
      if (pbVar14 == (byte *)0x3) {
        pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar20[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar14 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar21 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
    pbVar23 = (byte *)(uVar21 ^ uVar21 >> 0xf);
    *(byte **)(pbVar9 + 4) = pbVar23;
    pbVar20 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar29 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar29) << 0x1f) < 0) {
        pbVar25 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar15 = pbVar25 + 1;
      }
      else {
        pbVar15 = (byte *)0x1;
      }
      fVar29 = (float)FPRoundInt(fVar29 / fRam2013d438,0x20,1,0);
      pbVar25 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (pbVar25 < pbVar15) {
        pbVar25 = pbVar15;
      }
      if (pbVar25 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar20) {
          pbVar25 = (byte *)0x2;
          pbVar15 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar15 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar25 = (byte *)0x2;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar15;
LAB_0c8e27fa:
          FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        pbVar25 = (byte *)0x2;
        pbRam2013d428 = pbVar15;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar7 = 4;
        do {
          pbVar15 = pbRam2013d428 + iVar7;
          pbVar15[0] = 0;
          pbVar23 = pbRam2013d430;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)pbVar25 * 4 - iVar7 != 0);
        pbVar20 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar14 = pbVar25 + -1;
          pbVar15 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar14 & (uint)pbVar25) != 0) {
            if (pbVar25 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar25 * ((uint)pbVar15 / (uint)pbVar25));
            }
            pbVar14 = pbRam2013d428 + (int)pbVar15 * 4;
            pbVar14[0] = 0x30;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            pbVar14 = *(byte **)pbVar23;
joined_r0x0c8e2842:
            pbVar20 = pbRam2013d42c;
            if (pbVar14 != (byte *)0x0) {
              do {
                pbVar10 = *(byte **)(pbVar14 + 4);
                if (pbVar25 <= pbVar10) {
                  pbVar10 = pbVar10 + -((int)pbVar25 * ((uint)pbVar10 / (uint)pbVar25));
                }
                if (pbVar10 != pbVar15) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar10 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar23;
                }
                pbVar24 = *(byte **)pbVar14;
                pbVar23 = pbVar14;
                pbVar14 = pbVar24;
                pbVar20 = pbRam2013d42c;
                pbVar15 = pbVar10;
                if (pbVar24 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar25 = pbRam2013d430;
          pbVar20 = pbRam2013d428 + ((uint)pbVar15 & (uint)pbVar14) * 4;
          pbVar20[0] = 0x30;
          pbVar20[1] = 0xd4;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
          uVar21 = (uint)pbVar15 & (uint)pbVar14;
          pbVar15 = *(byte **)pbVar25;
          while (pbVar23 = pbVar15, pbVar20 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
            uVar22 = *(uint *)(pbVar23 + 4) & (uint)pbVar14;
            if (uVar22 != uVar21) {
              if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar25;
              }
              else {
                *(undefined4 *)pbVar25 = *(undefined4 *)pbVar23;
                *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar23;
                pbVar23 = pbVar25;
                uVar22 = uVar21;
              }
            }
            uVar21 = uVar22;
            pbVar25 = pbVar23;
            pbVar15 = *(byte **)pbVar23;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar15 = pbVar25 + -1;
        if (((uint)pbVar15 & (uint)pbVar25) != 0) {
          pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
          pbVar20 = pbRam2013d42c;
        }
        if (pbVar20 < pbVar25) {
          cVar27 = (int)(pbVar25 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar25) goto LAB_0c8e57c2;
          pbVar15 = (byte *)FUN_0c689664((int)pbVar25 << 2);
          bVar28 = pbRam2013d428 != (byte *)0x0;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar15;
          if (bVar28) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar14 = (byte *)0x0;
          pbVar15 = pbRam2013d428;
          pbRam2013d42c = pbVar25;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          if (pbVar25 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar15 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (pbVar25 < pbVar20) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar10 = pbRam2013d42c + -1;
    uVar21 = (uint)pbRam2013d42c & (uint)pbVar10;
    *(byte **)(unaff_r7 + 0x24) = pbVar10;
    pbVar25 = pbRam2013d428;
    if (uVar21 == 0) {
      pbVar24 = (byte *)((uint)pbVar10 & (uint)pbVar23);
    }
    else {
      pbVar24 = pbVar23;
      if (pbVar20 <= pbVar23) {
        pbVar24 = pbVar23 + -((int)pbVar20 * ((uint)pbVar23 / (uint)pbVar20));
      }
    }
    pbVar8 = pbRam2013d428;
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) != (undefined4 *)0x0) &&
       (pbVar14 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4),
       pbVar14 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar9;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
      *(byte **)(unaff_r7 + 0x18) = pbVar10;
      *(byte **)(unaff_r7 + 0x14) = pbVar25;
      do {
        pbVar25 = *(byte **)(pbVar14 + 4);
        if (pbVar23 != pbVar25) {
          if (uVar21 == 0) {
            do {
              if ((pbVar24 != (byte *)((uint)pbVar25 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar14 = *(byte **)pbVar14, pbVar14 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar25 = *(byte **)(pbVar14 + 4);
            } while (pbVar23 != pbVar25);
          }
          else {
            do {
              if (pbVar20 <= pbVar25) {
                pbVar25 = pbVar25 + -((int)pbVar20 * ((uint)pbVar25 / (uint)pbVar20));
              }
              if ((pbVar24 != pbVar25) || (pbVar14 = *(byte **)pbVar14, pbVar14 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar25 = *(byte **)(pbVar14 + 4);
            } while (pbVar23 != pbVar25);
          }
        }
        bVar1 = pbVar14[8];
        if ((bVar1 & 1) == 0) {
          pbVar10 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar15 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar10 != (byte *)(uint)(*pbVar15 >> 1)) goto LAB_0c8e276a;
          pbVar25 = pbVar9 + 9;
LAB_0c8e356a:
          if (pbVar10 != (byte *)0x0) {
            pbVar25 = pbVar25 + -1;
            pbVar8 = pbVar14 + 8;
            while( true ) {
              pbVar8 = pbVar8 + 1;
              pbVar25 = pbVar25 + 1;
              if (*pbVar8 != *pbVar25) break;
              if (pbVar14 + (int)(pbVar10 + (8 - (int)pbVar8)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar10 = *(byte **)(pbVar14 + 0xc);
        if ((int)((uint)*pbVar15 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar10 == *(byte **)(pbVar9 + 0xc)) {
            pbVar25 = *(byte **)(pbVar9 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar6 = *(undefined4 *)(pbVar14 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar10 == (byte *)(uint)(*pbVar15 >> 1)) {
          uVar6 = *(undefined4 *)(pbVar14 + 0x10);
          pbVar25 = pbVar9 + 9;
LAB_0c8e2760:
          iVar7 = FUN_0c130b48(uVar6,pbVar25);
          if (iVar7 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar14 = *(byte **)pbVar14;
      } while (pbVar14 != (byte *)0x0);
LAB_0c8e2770:
      pbVar10 = *(byte **)(unaff_r7 + 0x18);
      pbVar9 = *(byte **)(unaff_r7 + 0x1c);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar8 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar29 = (float)(uRam2013d434 + 1);
    fVar30 = (float)pbVar20 * fRam2013d438;
    if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
LAB_0c8e289a:
      if (uVar21 == 0) goto LAB_0c8e3bd2;
      if (pbVar20 <= pbVar23) {
        pbVar23 = pbVar23 + -((int)pbVar20 * ((uint)pbVar23 / (uint)pbVar20));
      }
      puVar17 = *(undefined4 **)(pbVar8 + (int)pbVar23 * 4);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *(byte **)pbVar9 = pbRam2013d430;
      pbVar15 = pbRam2013d428 + (int)pbVar23 * 4;
      pbRam2013d430 = pbVar9;
      pbVar15[0] = 0x30;
      pbVar14 = pbRam2013d428;
      pbVar15[1] = 0xd4;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      if (*(int *)pbVar9 != 0) {
        pbVar15 = *(byte **)(*(int *)pbVar9 + 4);
        if (uVar21 == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar10);
        }
        else if (pbVar20 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar20 * ((uint)pbVar15 / (uint)pbVar20));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = pbVar9;
        pbVar10 = pbVar14;
      }
    }
    else {
      pbVar25 = (byte *)((int)pbVar20 * 2);
      if (pbVar20 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar29 = (float)FPRoundInt(fVar29 / fRam2013d438,0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar20) != 0) {
        pbVar25 = pbVar25 + 1;
      }
      if (pbVar25 < pbVar15) {
        pbVar25 = pbVar15;
      }
      if (pbVar25 != (byte *)0x1) goto LAB_0c8e27d6;
      pbVar25 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar29 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar29) * (int)fVar29);
      pbVar14 = pbVar25;
      if (((byte *)0x2 < pbVar20) && (pbVar15 = pbVar20 + -1, ((uint)pbVar15 & (uint)pbVar20) == 0))
      {
        if ((byte *)0x1 < pbVar23) {
          pbVar15 = (byte *)(0x20 - LZCOUNT(pbVar23 + -1));
          pbVar24 = (byte *)(1 << ((uint)pbVar15 & 0xff));
          if (pbVar25 < pbVar24) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar23 <= pbVar25) goto LAB_0c8e3baa;
        pbVar14 = (byte *)0x1;
LAB_0c8e4450:
        pbVar20 = (byte *)FUN_0c689664((int)pbVar14 * 4);
        pbVar15 = pbRam2013d428;
        bVar28 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar20;
        if (bVar28) {
          FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
        }
        pbVar25 = (byte *)0x0;
        pbVar15 = pbRam2013d428;
        pbRam2013d42c = pbVar14;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        if (pbVar14 == (byte *)0x1) {
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar15 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar23 = pbRam2013d430;
            pbVar14 = pbRam2013d428 + ((uint)pbVar15 & (uint)pbVar25) * 4;
            pbVar14[0] = 0x30;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar21 = (uint)pbVar15 & (uint)pbVar25;
            pbVar15 = *(byte **)pbVar23;
            while (pbVar14 = pbVar15, pbVar20 = pbRam2013d42c, pbVar14 != (byte *)0x0) {
              uVar22 = *(uint *)(pbVar14 + 4) & (uint)pbVar25;
              if (uVar22 != uVar21) {
                if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar14;
                  pbVar14 = pbVar23;
                  uVar22 = uVar21;
                }
              }
              uVar21 = uVar22;
              pbVar23 = pbVar14;
              pbVar15 = *(byte **)pbVar14;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar15 = pbRam2013d428 + iVar7;
            pbVar15[0] = 0;
            pbVar23 = pbRam2013d430;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar14 * 4 - iVar7 != 0);
          pbVar20 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar25 = pbVar14 + -1;
            pbVar15 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar25 & (uint)pbVar14) == 0) goto LAB_0c8e564e;
            if (pbVar14 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar14 * ((uint)pbVar15 / (uint)pbVar14));
            }
            pbVar20 = pbRam2013d428 + (int)pbVar15 * 4;
            pbVar20[0] = 0x30;
            pbVar20[1] = 0xd4;
            pbVar20[2] = 0x13;
            pbVar20[3] = 0x20;
            pbVar20 = *(byte **)pbVar23;
            while (pbVar25 = pbVar20, pbVar20 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
              pbVar10 = *(byte **)(pbVar25 + 4);
              if (pbVar14 <= pbVar10) {
                pbVar10 = pbVar10 + -((int)pbVar14 * ((uint)pbVar10 / (uint)pbVar14));
              }
              if (pbVar10 != pbVar15) {
                if (*(int *)(pbRam2013d428 + (int)pbVar10 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar23;
                }
                else {
                  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar25;
                  *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar25;
                  pbVar25 = pbVar23;
                  pbVar10 = pbVar15;
                }
              }
              pbVar15 = pbVar10;
              pbVar23 = pbVar25;
              pbVar20 = *(byte **)pbVar25;
            }
          }
        }
LAB_0c8e288c:
        pbVar10 = pbVar20 + -1;
        pbVar23 = *(byte **)(pbVar9 + 4);
        uVar21 = (uint)pbVar20 & (uint)pbVar10;
        pbVar8 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar24 = (byte *)FUN_0c14b6ec(pbVar23);
      pbVar23 = pbVar15;
      if (pbVar25 < pbVar24) {
LAB_0c8e4442:
        bVar28 = pbVar20 <= pbVar24;
        pbVar14 = pbVar24;
        pbVar20 = pbRam2013d42c;
        if (bVar28) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar27 = (int)(pbVar14 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar14) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar20 = pbRam2013d428;
      pbVar15 = pbVar23;
      if (pbVar25 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar8 = (byte *)0x0;
        pbRam2013d428 = pbVar25;
      }
      else {
        pbRam2013d428 = pbVar25;
        FUN_0c688864(pbVar20,(int)pbRam2013d42c << 2);
        pbVar8 = pbRam2013d428;
      }
      pbVar20 = (byte *)0x0;
      pbVar10 = (byte *)0xffffffff;
      pbVar23 = *(byte **)(pbVar9 + 4);
      pbRam2013d42c = pbVar25;
LAB_0c8e3bd2:
      pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar10);
      puVar17 = *(undefined4 **)(pbVar8 + (int)pbVar23 * 4);
      uVar21 = 0;
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      pbVar10 = (byte *)*puVar17;
      *(byte **)pbVar9 = pbVar10;
      *puVar17 = pbVar9;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar5 != (undefined4 *)0x0) {
      pbVar10 = (byte *)(uint)*(byte *)(puVar5 + 2);
      puVar17 = (undefined4 *)*puVar5;
      if ((int)pbVar10 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar17, puVar17 != (undefined4 *)0x0) {
        while( true ) {
          pbVar10 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar17 = (undefined4 *)*puVar5;
          if (-1 < (int)pbVar10 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
          FUN_0c688864(puVar5,0x1c);
          puVar5 = puVar17;
          if (puVar17 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar21 = uRam2013d424;
  pbVar14 = pbRam2013d420;
  pbVar25 = (byte *)0x2013d41c;
  pbVar15 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar15 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar16 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar15 = pbRam2013d420 + 0x10;
      puVar16 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar14;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar16;
    }
    func_0x0ca00680(puVar16,uVar21,pbVar14 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar14;
    puVar18[2] = uVar21;
  }
  pbVar10 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar21 = uRam2013d424;
  pbVar14 = pbRam2013d420;
  pbVar15 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar15 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar16 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar15 = pbRam2013d420 + 0x10;
      puVar16 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar14;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar16;
    }
    func_0x0ca00680(puVar16,uVar21,pbVar14 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar14;
    puVar18[2] = uVar21;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar21 = uRam2013d424;
  pbVar14 = pbRam2013d420;
  pbVar15 = (byte *)(uRam2013d41c & 0xff);
  pbVar10 = (byte *)((int)pbVar15 << 0x1f);
  if ((int)pbVar10 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar16 = unaff_r7 + 0x1a5;
    }
    else {
      cVar27 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar2 = iRam0000001f;
        pbVar20 = pbRam0000001b;
        uVar21 = uRam00000017;
        iVar7 = iRam00000013;
        if (cVar27 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar14;
        pbStack_10 = pbVar25;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar7;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar2;
        if (iVar2 != 0) {
          uVar22 = *(uint *)(pbVar20 + 4);
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar22 = uVar22 & uVar21 - 1;
          }
          else if (uVar21 <= uVar22) {
            uVar22 = uVar22 - uVar21 * (uVar22 / uVar21);
          }
          *(byte ***)(iVar7 + uVar22 * 4) = &pbStack_1c;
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
        if (pbVar20 != (byte *)0x0) {
          pbVar15 = pbVar20 + 8;
          pbVar14 = *(byte **)pbVar20;
          unaff_r7 = auStack_28;
          puVar16 = auStack_28;
          if ((int)((uint)pbVar20[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar20,0x24), pbVar14 != (byte *)0x0) {
            while( true ) {
              pbVar15 = pbVar14 + 8;
              pbVar10 = (byte *)(uint)pbVar14[0x14];
              pbVar25 = pbVar14;
              pbVar14 = *(byte **)pbVar14;
LAB_0c8e5854:
              pbVar20 = pbVar25;
              puVar16 = unaff_r7;
              if (-1 < (int)pbVar10 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar16;
              FUN_0c688864(*(undefined4 *)(pbVar15 + 0x14),*(uint *)(pbVar15 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar20,0x24);
              if (pbVar14 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar7 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar7 != 0) {
          FUN_0c688864(iVar7,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar15 = pbRam2013d420 + 0x10;
      puVar16 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar14;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar16;
    }
    func_0x0ca00680(puVar16,uVar21,pbVar14 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar14;
    puVar18[2] = uVar21;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e3204:
  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar10;
  *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d43c + (int)pbVar24 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar24 * 4) = pbVar10;
  pbVar20 = *(byte **)pbVar23;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar20 = *(undefined4 *)pbVar23;
  *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar23;
  pbVar23 = *(byte **)pbVar20;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar20 = *(undefined4 *)pbVar15;
  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar15;
  pbVar15 = *(byte **)pbVar20;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar14;
  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar14;
  pbVar14 = *(byte **)pbVar23;
  goto joined_r0x0c8e2842;
}


