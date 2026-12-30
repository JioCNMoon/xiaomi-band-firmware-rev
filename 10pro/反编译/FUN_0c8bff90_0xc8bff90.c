// FUN_0c8bff90 @ 0xc8bff90  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */

void FUN_0c8bff90(undefined4 param_1,uint param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  char *pcVar14;
  int extraout_r1;
  byte *pbVar15;
  undefined4 uVar16;
  byte *pbVar17;
  uint *puVar18;
  int *piVar19;
  uint unaff_r4;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint *unaff_r7;
  byte *pbVar25;
  byte *pbVar26;
  undefined4 *unaff_r10;
  byte *pbVar27;
  bool bVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  *(undefined4 *)((int)unaff_r7 + 0x19) = param_1;
  unaff_r7[0x1d] = param_2;
  puVar18 = unaff_r7 + 0x1a;
  unaff_r7[0x22] = (uint)&UNK_0c97b7c5;
  uVar2 = SUB41(param_4,0);
  *(undefined1 *)(unaff_r7 + 0x1e) = uVar2;
  *puVar18 = unaff_r7[6];
  unaff_r7[0x1b] = unaff_r7[7];
  unaff_r7[0x1c] = unaff_r7[8];
  uVar5 = *unaff_r10;
  *(undefined1 *)((int)unaff_r7 + 0x2a) = uVar2;
  *(undefined4 *)((int)unaff_r7 + 0x25) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x23) = uVar2;
  unaff_r7[0x1f] = unaff_r7[9];
  unaff_r7[0x20] = unaff_r7[10];
  unaff_r7[0x21] = unaff_r7[0xb];
  uVar5 = uRam2cbfaec0;
  unaff_r7[0xc] = unaff_r4;
  *(undefined1 *)((int)unaff_r7 + 0x35) = uVar2;
  *(undefined4 *)((int)unaff_r7 + 0x31) = uVar5;
  unaff_r7[0x24] = unaff_r7[0xc];
  unaff_r7[0x25] = unaff_r7[0xd];
  unaff_r7[0x26] = unaff_r7[0xe];
  unaff_r7[0xf] = 0xc;
  unaff_r7[0x27] = (uint)&UNK_0c97d5a1;
  uVar5 = uRam2cbaa910;
  unaff_r7[0x2c] = (uint)&UNK_0c97b825;
  uVar4 = uRam2cbaa914;
  pbVar15 = pbRam2013d340;
  *(undefined1 *)((int)unaff_r7 + 0x43) = uVar2;
  *(undefined4 *)((int)unaff_r7 + 0x3d) = uVar5;
  *(undefined2 *)((int)unaff_r7 + 0x41) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x2d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x28) = uVar2;
  unaff_r7[0x29] = unaff_r7[0xf];
  unaff_r7[0x2a] = unaff_r7[0x10];
  unaff_r7[0x2b] = unaff_r7[0x11];
  pbVar17 = param_4;
  if (pbVar15 == (byte *)0x0) {
LAB_0c8c03d2:
    unaff_r7[4] = (uint)puVar18;
LAB_0c8c03d6:
    pbVar17 = (byte *)(unaff_r7[4] + 1);
    do {
      pbVar27 = pbRam2013d340;
      if ((int)((uint)pbVar17[-1] << 0x1f) < 0) {
        uVar23 = *(uint *)(pbVar17 + 3);
        pbVar15 = *(byte **)(pbVar17 + 7);
      }
      else {
        uVar23 = (uint)(*(byte *)unaff_r7[4] >> 1);
        pbVar15 = pbVar17;
      }
      uVar24 = uVar23;
      uVar20 = uVar23;
      pbVar25 = pbVar15;
      if (3 < uVar23) {
        do {
          pbVar6 = pbVar25 + 4;
          uVar20 = uVar20 * 0x5bd1e995 ^
                   (*(int *)pbVar25 * 0x5bd1e995 ^ (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar25 = pbVar6;
        } while (pbVar6 != pbVar15 + (uVar23 - 4 & 0xfffffffc) + 4);
        uVar24 = uVar23 & 3;
        pbVar25 = pbVar15 + (uVar23 - 4 & 0xfffffffc) + 4;
      }
      if (uVar24 == 2) {
LAB_0c8c0bba:
        uVar20 = uVar20 ^ (uint)pbVar25[1] << 8;
LAB_0c8c0438:
        uVar20 = (*pbVar25 ^ uVar20) * 0x5bd1e995;
      }
      else {
        if (uVar24 == 3) {
          uVar20 = uVar20 ^ (uint)pbVar25[2] << 0x10;
          goto LAB_0c8c0bba;
        }
        if (uVar24 == 1) goto LAB_0c8c0438;
      }
      uVar24 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
      pbVar25 = (byte *)(uVar24 ^ uVar24 >> 0xf);
      if (pbRam2013d340 == (byte *)0x0) {
        unaff_r7[5] = 0;
      }
      else {
        pbVar6 = pbRam2013d340 + -1;
        uVar24 = (uint)pbRam2013d340 & (uint)pbVar6;
        unaff_r7[3] = uVar24;
        if (uVar24 == 0) {
          pbVar26 = (byte *)((uint)pbVar25 & (uint)pbVar6);
        }
        else {
          pbVar26 = pbVar25;
          if (pbVar27 <= pbVar25) {
            pbVar26 = pbVar25 + -((int)pbVar27 * ((uint)pbVar25 / (uint)pbVar27));
          }
        }
        piVar10 = *(int **)(pbRam2013d33c + (int)pbVar26 * 4);
        unaff_r7[5] = (int)pbVar26 << 2;
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          *unaff_r7 = (uint)pbVar6;
          unaff_r7[1] = (uint)pbVar17;
          unaff_r7[2] = (uint)pbVar15;
          do {
            pbVar15 = (byte *)piVar10[1];
            if (pbVar25 != pbVar15) {
              if (unaff_r7[3] == 0) {
                do {
                  if ((pbVar26 != (byte *)((uint)pbVar15 & *unaff_r7)) ||
                     (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8c04d6;
                  pbVar15 = (byte *)piVar10[1];
                } while (pbVar25 != pbVar15);
              }
              else {
                do {
                  if (pbVar27 <= pbVar15) {
                    pbVar15 = pbVar15 + -((int)pbVar27 * ((uint)pbVar15 / (uint)pbVar27));
                  }
                  if ((pbVar26 != pbVar15) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                  goto LAB_0c8c04d6;
                  pbVar15 = (byte *)piVar10[1];
                } while (pbVar25 != pbVar15);
              }
            }
            bVar1 = *(byte *)(piVar10 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar10[3] == uVar23) &&
                 (iVar8 = FUN_0c130b48(piVar10[4],unaff_r7[2],uVar23), iVar8 == 0)) {
LAB_0c8c0ba6:
                pbVar17 = (byte *)unaff_r7[1];
                goto LAB_0c8c0566;
              }
            }
            else if (uVar23 == bVar1 >> 1) {
              if (uVar23 == 0) goto LAB_0c8c0ba6;
              pcVar14 = (char *)(unaff_r7[2] - 1);
              piVar19 = piVar10 + 2;
              while( true ) {
                piVar19 = (int *)((int)piVar19 + 1);
                pcVar14 = pcVar14 + 1;
                if (*(char *)piVar19 != *pcVar14) break;
                if ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar19)) ==
                    (char *)0x0) goto LAB_0c8c0ba6;
              }
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
LAB_0c8c04d6:
          pbVar17 = (byte *)unaff_r7[1];
        }
      }
      unaff_r7[3] = (uint)pbVar17;
      pbVar26 = (byte *)FUN_0c689664(0x1c);
      pbVar6 = pbVar26 + 8;
      pbVar17 = (byte *)unaff_r7[3];
      if (pbVar6 != (byte *)0x0) {
        pbVar15 = (byte *)((uint)pbVar17[-1] << 0x1f);
        if ((int)pbVar15 < 0) {
          uVar24 = *(uint *)(pbVar17 + 3);
          uVar23 = *(uint *)(pbVar17 + 7);
          if (uVar24 < 0xb) {
            pbVar26[8] = (byte)(uVar24 << 1);
            pbVar15 = pbVar26 + 9;
          }
          else {
            cVar29 = 0xffffffee < uVar24;
            unaff_r7[1] = (uint)pbVar17;
            unaff_r7[2] = uVar23;
            if (0xffffffef < uVar24) goto LAB_0c8c2b72;
            uVar23 = uVar24 + 0x10 & 0xfffffff0;
            unaff_r7[3] = uVar23;
            pbVar15 = (byte *)FUN_0c689664(uVar23);
            pbVar17 = (byte *)unaff_r7[1];
            uVar23 = unaff_r7[2];
            uVar20 = unaff_r7[3];
            *(byte **)(pbVar26 + 0x10) = pbVar15;
            *(uint *)(pbVar26 + 8) = uVar20 | 1;
            *(uint *)(pbVar26 + 0xc) = uVar24;
          }
          unaff_r7[3] = (uint)pbVar17;
          func_0x0c4c7d80(pbVar15,uVar23,uVar24 + 1);
          pbVar17 = (byte *)unaff_r7[3];
        }
        else {
          uVar5 = *(undefined4 *)(pbVar17 + 3);
          uVar16 = *(undefined4 *)(pbVar17 + 7);
          *(undefined4 *)pbVar6 = *(undefined4 *)(pbVar17 + -1);
          *(undefined4 *)(pbVar26 + 0xc) = uVar5;
          *(undefined4 *)(pbVar26 + 0x10) = uVar16;
        }
        uVar5 = *(undefined4 *)(pbVar17 + 0xf);
        *(undefined4 *)(pbVar26 + 0x14) = *(undefined4 *)(pbVar17 + 0xb);
        *(undefined4 *)(pbVar26 + 0x18) = uVar5;
      }
      fVar30 = fRam2013d34c;
      fVar32 = (float)(pbRam2013d348 + 1);
      fVar31 = (float)pbVar27 * fRam2013d34c;
      *(byte **)(pbVar26 + 4) = pbVar25;
      pbVar26[0] = 0;
      pbVar26[1] = 0;
      pbVar26[2] = 0;
      pbVar26[3] = 0;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
        pbVar15 = pbRam2013d33c;
        if (pbVar27 == (byte *)0x0) {
          pbVar15 = (byte *)0x1;
          goto LAB_0c8c0d5e;
        }
LAB_0c8c0548:
        puVar12 = *(undefined4 **)(pbVar15 + unaff_r7[5]);
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
        *(byte **)pbVar26 = pbRam2013d344;
        pbVar15 = pbVar15 + unaff_r7[5];
        pbRam2013d344 = pbVar26;
        pbVar15[0] = 0x44;
        pbVar15[1] = 0xd3;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        if (*(int *)pbVar26 != 0) {
          pbVar15 = *(byte **)(*(int *)pbVar26 + 4);
          if (((uint)pbVar27 & (uint)(pbVar27 + -1)) == 0) {
            pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar27 + -1));
          }
          else if (pbVar27 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)pbVar27 * ((uint)pbVar15 / (uint)pbVar27));
          }
          *(byte **)(pbRam2013d33c + (int)pbVar15 * 4) = pbVar26;
        }
      }
      else {
        pbVar15 = (byte *)((int)pbVar27 * 2);
        if (pbVar27 < (byte *)0x3) {
          pbVar15 = pbVar15 + 1;
        }
        else if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
          pbVar15 = pbVar15 + 1;
        }
LAB_0c8c0d5e:
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        pbVar6 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (pbVar6 < pbVar15) {
          pbVar6 = pbVar15;
        }
        if (pbVar6 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d340) {
            pbVar6 = (byte *)0x2;
            pbVar15 = (byte *)0x1;
            goto LAB_0c8c10c8;
          }
          unaff_r7[5] = (uint)pbVar17;
          pbVar15 = (byte *)FUN_0c689664(8);
          pbVar17 = (byte *)unaff_r7[5];
          if (pbRam2013d33c != (byte *)0x0) {
            pbVar6 = (byte *)0x2;
            pbVar27 = pbRam2013d33c;
            pbRam2013d33c = pbVar15;
            goto LAB_0c8c0dac;
          }
          pbVar6 = (byte *)0x2;
          pbRam2013d33c = pbVar15;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          pbRam2013d340 = (byte *)0x2;
LAB_0c8c0dcc:
          iVar8 = 4;
          do {
            pbVar15 = pbRam2013d33c + iVar8;
            pbVar15[0] = 0;
            pbVar7 = pbRam2013d344;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)pbVar6 * 4);
          if (pbRam2013d344 != (byte *)0x0) {
            pbVar27 = pbVar6 + -1;
            pbVar15 = *(byte **)(pbRam2013d344 + 4);
            if (((uint)pbVar27 & (uint)pbVar6) != 0) {
              if (pbVar6 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)pbVar6 * ((uint)pbVar15 / (uint)pbVar6));
              }
              pbVar27 = pbRam2013d33c + (int)pbVar15 * 4;
              pbVar27[0] = 0x44;
              pbVar27[1] = 0xd3;
              pbVar27[2] = 0x13;
              pbVar27[3] = 0x20;
              pbVar27 = *(byte **)pbVar7;
joined_r0x0c8c0e0c:
              if (pbVar27 != (byte *)0x0) {
                do {
                  pbVar11 = *(byte **)(pbVar27 + 4);
                  if (pbVar6 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar6 * ((uint)pbVar11 / (uint)pbVar6));
                  }
                  if (pbVar11 != pbVar15) {
                    if (*(int *)(pbRam2013d33c + (int)pbVar11 * 4) != 0) goto code_r0x0c8c0e1e;
                    *(byte **)(pbRam2013d33c + (int)pbVar11 * 4) = pbVar7;
                  }
                  pbVar13 = *(byte **)pbVar27;
                  pbVar7 = pbVar27;
                  pbVar27 = pbVar13;
                  pbVar15 = pbVar11;
                  if (pbVar13 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c8c0e5e;
            }
LAB_0c8c1742:
            pbVar7 = pbRam2013d344;
            pbVar6 = pbRam2013d33c + ((uint)pbVar15 & (uint)pbVar27) * 4;
            pbVar6[0] = 0x44;
            pbVar6[1] = 0xd3;
            pbVar6[2] = 0x13;
            pbVar6[3] = 0x20;
            uVar23 = (uint)pbVar15 & (uint)pbVar27;
            pbVar15 = *(byte **)pbVar7;
            while (pbVar6 = pbVar15, pbVar6 != (byte *)0x0) {
              uVar24 = *(uint *)(pbVar6 + 4) & (uint)pbVar27;
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d33c + uVar24 * 4) == 0) {
                  *(byte **)(pbRam2013d33c + uVar24 * 4) = pbVar7;
                }
                else {
                  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
                  *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d33c + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d33c + uVar24 * 4) = pbVar6;
                  pbVar6 = pbVar7;
                  uVar24 = uVar23;
                }
              }
              uVar23 = uVar24;
              pbVar7 = pbVar6;
              pbVar15 = *(byte **)pbVar6;
            }
          }
        }
        else {
          pbVar15 = pbVar6 + -1;
          if (((uint)pbVar15 & (uint)pbVar6) != 0) {
            unaff_r7[5] = (uint)pbVar17;
            pbVar6 = (byte *)FUN_0c14b6ec(pbVar6);
            pbVar17 = (byte *)unaff_r7[5];
          }
          if (pbRam2013d340 < pbVar6) {
            cVar29 = (byte *)0x3fffffff < pbVar6;
            unaff_r7[5] = (uint)pbVar17;
            if ((bool)cVar29) goto LAB_0c8c2b72;
            pbVar15 = (byte *)FUN_0c689664((int)pbVar6 << 2);
            pbVar17 = (byte *)unaff_r7[5];
            bVar28 = pbRam2013d33c != (byte *)0x0;
            pbVar27 = pbRam2013d33c;
            pbRam2013d33c = pbVar15;
            if (bVar28) {
LAB_0c8c0dac:
              pbVar15 = pbRam2013d340;
              unaff_r7[5] = (uint)pbVar17;
              FUN_0c688864(pbVar27,(int)pbVar15 << 2);
              pbVar17 = (byte *)unaff_r7[5];
            }
            pbVar27 = (byte *)0x0;
            pbVar15 = pbRam2013d33c;
            pbRam2013d340 = pbVar6;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            if (pbVar6 != (byte *)0x1) goto LAB_0c8c0dcc;
            if (pbRam2013d344 != (byte *)0x0) {
              pbVar15 = *(byte **)(pbRam2013d344 + 4);
              goto LAB_0c8c1742;
            }
          }
          else {
LAB_0c8c10c8:
            pbVar27 = pbRam2013d340;
            if (pbVar6 < pbRam2013d340) {
              fVar30 = (float)FPRoundInt((float)pbRam2013d348 / fRam2013d34c,0x20,1,0);
              pbVar11 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
              pbVar7 = pbVar6;
              if ((pbRam2013d340 < (byte *)0x3) ||
                 (pbVar15 = pbRam2013d340 + -1, ((uint)pbVar15 & (uint)pbRam2013d340) != 0)) {
                unaff_r7[5] = (uint)pbVar17;
                pbVar11 = (byte *)FUN_0c14b6ec();
                pbVar17 = (byte *)unaff_r7[5];
                if (pbVar6 < pbVar11) {
LAB_0c8c11fa:
                  pbVar7 = pbVar11;
                  if (pbVar27 <= pbVar11) goto LAB_0c8c0e5e;
                }
                else {
LAB_0c8c19ba:
                  pbVar11 = pbRam2013d340;
                  pbVar27 = pbRam2013d33c;
                  if (pbVar6 == (byte *)0x0) {
                    if (pbRam2013d33c == (byte *)0x0) {
                      pbVar15 = (byte *)0x0;
                      pbRam2013d33c = pbVar6;
                    }
                    else {
                      pbRam2013d33c = pbVar6;
                      unaff_r7[5] = (uint)pbVar17;
                      FUN_0c688864(pbVar27,(int)pbVar11 << 2);
                      pbVar17 = (byte *)unaff_r7[5];
                      pbVar15 = pbRam2013d33c;
                    }
                    pbVar27 = (byte *)0x0;
                    pbRam2013d340 = pbVar6;
                    unaff_r7[5] = (int)pbVar25 << 2;
                    goto LAB_0c8c0548;
                  }
                }
LAB_0c8c1112:
                cVar29 = (byte *)0x3fffffff < pbVar7;
                if ((bool)cVar29) goto LAB_0c8c2b72;
              }
              else {
                if ((byte *)0x1 < pbVar11) {
                  pbVar15 = (byte *)(0x20 - LZCOUNT(pbVar11 + -1));
                  pbVar11 = (byte *)(1 << ((uint)pbVar15 & 0xff));
                  if (pbVar6 < pbVar11) goto LAB_0c8c11fa;
                  goto LAB_0c8c1112;
                }
                if (pbVar11 <= pbVar6) goto LAB_0c8c19ba;
                pbVar7 = (byte *)0x1;
              }
              unaff_r7[5] = (uint)pbVar17;
              pbVar6 = (byte *)FUN_0c689664((int)pbVar7 * 4);
              pbVar27 = pbRam2013d340;
              pbVar15 = pbRam2013d33c;
              pbVar17 = (byte *)unaff_r7[5];
              bVar28 = pbRam2013d33c != (byte *)0x0;
              pbRam2013d33c = pbVar6;
              if (bVar28) {
                unaff_r7[5] = (uint)pbVar17;
                FUN_0c688864(pbVar15,(int)pbVar27 << 2);
                pbVar17 = (byte *)unaff_r7[5];
              }
              pbVar27 = (byte *)0x0;
              pbVar15 = pbRam2013d33c;
              pbRam2013d340 = pbVar7;
              pbVar15[0] = 0;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              if (pbVar7 == (byte *)0x1) {
                if (pbRam2013d344 != (byte *)0x0) {
                  pbVar15 = *(byte **)(pbRam2013d344 + 4);
                  goto LAB_0c8c2892;
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar15 = pbRam2013d33c + iVar8;
                  pbVar15[0] = 0;
                  pbVar6 = pbRam2013d344;
                  pbVar15[1] = 0;
                  pbVar15[2] = 0;
                  pbVar15[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)pbVar7 * 4 != iVar8);
                if (pbRam2013d344 != (byte *)0x0) {
                  pbVar27 = pbVar7 + -1;
                  pbVar15 = *(byte **)(pbRam2013d344 + 4);
                  if (((uint)pbVar27 & (uint)pbVar7) != 0) {
                    if (pbVar7 <= pbVar15) {
                      pbVar15 = pbVar15 + -((int)pbVar7 * ((uint)pbVar15 / (uint)pbVar7));
                    }
                    pbVar27 = pbRam2013d33c + (int)pbVar15 * 4;
                    pbVar27[0] = 0x44;
                    pbVar27[1] = 0xd3;
                    pbVar27[2] = 0x13;
                    pbVar27[3] = 0x20;
                    pbVar27 = *(byte **)pbVar6;
joined_r0x0c8c119a:
                    if (pbVar27 != (byte *)0x0) {
                      do {
                        pbVar11 = *(byte **)(pbVar27 + 4);
                        if (pbVar7 <= pbVar11) {
                          pbVar11 = pbVar11 + -((int)pbVar7 * ((uint)pbVar11 / (uint)pbVar7));
                        }
                        if (pbVar11 != pbVar15) {
                          if (*(int *)(pbRam2013d33c + (int)pbVar11 * 4) != 0)
                          goto code_r0x0c8c11ac;
                          *(byte **)(pbRam2013d33c + (int)pbVar11 * 4) = pbVar6;
                        }
                        pbVar13 = *(byte **)pbVar27;
                        pbVar6 = pbVar27;
                        pbVar27 = pbVar13;
                        pbVar15 = pbVar11;
                        if (pbVar13 == (byte *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c0e5e;
                  }
LAB_0c8c2892:
                  pbVar7 = pbRam2013d344;
                  pbVar6 = pbRam2013d33c + ((uint)pbVar15 & (uint)pbVar27) * 4;
                  pbVar6[0] = 0x44;
                  pbVar6[1] = 0xd3;
                  pbVar6[2] = 0x13;
                  pbVar6[3] = 0x20;
                  uVar23 = (uint)pbVar15 & (uint)pbVar27;
                  pbVar15 = *(byte **)pbVar7;
                  while (pbVar6 = pbVar15, pbVar6 != (byte *)0x0) {
                    uVar24 = *(uint *)(pbVar6 + 4) & (uint)pbVar27;
                    if (uVar24 != uVar23) {
                      if (*(int *)(pbRam2013d33c + uVar24 * 4) == 0) {
                        *(byte **)(pbRam2013d33c + uVar24 * 4) = pbVar7;
                      }
                      else {
                        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar6;
                        *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d33c + uVar24 * 4);
                        **(undefined4 **)(pbRam2013d33c + uVar24 * 4) = pbVar6;
                        pbVar6 = pbVar7;
                        uVar24 = uVar23;
                      }
                    }
                    uVar23 = uVar24;
                    pbVar7 = pbVar6;
                    pbVar15 = *(byte **)pbVar6;
                  }
                }
              }
            }
          }
        }
LAB_0c8c0e5e:
        pbVar27 = pbRam2013d340;
        pbVar15 = pbRam2013d33c;
        if (((uint)(pbRam2013d340 + -1) & (uint)pbRam2013d340) == 0) {
          pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbRam2013d340 + -1));
LAB_0c8c1086:
          unaff_r7[5] = (int)pbVar25 << 2;
          goto LAB_0c8c0548;
        }
        if (pbVar25 < pbRam2013d340) goto LAB_0c8c1086;
        unaff_r7[5] = ((int)pbVar25 - (int)pbRam2013d340 * ((uint)pbVar25 / (uint)pbRam2013d340)) *
                      4;
        puVar12 = *(undefined4 **)(pbVar15 + unaff_r7[5]);
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
        *(undefined4 *)pbVar26 = *puVar12;
        *puVar12 = pbVar26;
      }
      pbRam2013d348 = pbRam2013d348 + 1;
LAB_0c8c0566:
      uVar23 = unaff_r7[4];
      pbVar17 = pbVar17 + 0x14;
      unaff_r7[4] = uVar23 + 0x14;
    } while ((uint *)(uVar23 + 0x14) != unaff_r7 + 0x2e);
    unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
  }
  else {
    do {
      *(byte **)(pbRam2013d33c + (int)pbVar17 * 4) = param_4;
      pbVar17 = pbVar17 + 1;
    } while (pbVar15 != pbVar17);
    bVar28 = pbRam2013d344 == (byte *)0x0;
    pbVar15 = pbRam2013d344;
    pbRam2013d344 = param_4;
    pbRam2013d348 = param_4;
    if (bVar28) goto LAB_0c8c03d2;
    do {
      pbVar25 = pbVar15 + 8;
      unaff_r7[5] = (uint)puVar18;
      FUN_0c15daf8(pbVar25,puVar18);
      pbVar17 = (byte *)unaff_r7[5];
      *(undefined4 *)(pbVar15 + 0x14) = *(undefined4 *)(pbVar17 + 0xc);
      pbVar15[0x18] = pbVar17[0x10];
      pbVar27 = *(byte **)pbVar15;
      if ((int)((uint)*pbVar25 << 0x1f) < 0) {
        uVar23 = *(uint *)(pbVar15 + 0xc);
        pbVar6 = *(byte **)(pbVar15 + 0x10);
      }
      else {
        uVar23 = (uint)(*pbVar25 >> 1);
        pbVar6 = pbVar15 + 9;
      }
      uVar24 = uVar23;
      if (3 < uVar23) {
        uVar22 = uVar23 - 4;
        pbVar26 = pbVar6;
        uVar20 = uVar23;
        do {
          pbVar7 = pbVar26 + 4;
          uVar20 = uVar20 * 0x5bd1e995 ^
                   (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar26 = pbVar7;
        } while (pbVar7 != pbVar6 + (uVar22 & 0xfffffffc) + 4);
        uVar24 = uVar23 & 3;
        uVar23 = uVar20;
        pbVar6 = pbVar6 + (uVar22 & 0xfffffffc) + 4;
      }
      if (uVar24 == 2) {
LAB_0c8c1ef0:
        uVar23 = uVar23 ^ (uint)pbVar6[1] << 8;
LAB_0c8c00d6:
        uVar23 = (*pbVar6 ^ uVar23) * 0x5bd1e995;
      }
      else {
        if (uVar24 == 3) {
          uVar23 = uVar23 ^ (uint)pbVar6[2] << 0x10;
          goto LAB_0c8c1ef0;
        }
        if (uVar24 == 1) goto LAB_0c8c00d6;
      }
      uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
      pbVar7 = (byte *)(uVar23 ^ uVar23 >> 0xf);
      *(byte **)(pbVar15 + 4) = pbVar7;
      pbVar26 = pbRam2013d340;
      if (pbRam2013d340 == (byte *)0x0) {
        fVar30 = (float)FPRoundInt((float)(pbRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
        pbVar25 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (pbVar25 < (byte *)0x2) {
          unaff_r7[4] = (uint)pbVar17;
          unaff_r7[5] = (uint)pbVar15;
          pbVar6 = (byte *)FUN_0c689664(8);
          pbVar17 = (byte *)unaff_r7[4];
          pbVar15 = (byte *)unaff_r7[5];
          if (pbRam2013d33c != (byte *)0x0) {
            pbVar25 = (byte *)0x2;
            pbVar26 = pbRam2013d33c;
            pbRam2013d33c = pbVar6;
            goto LAB_0c8c1c8a;
          }
          pbVar25 = (byte *)0x2;
          pbRam2013d33c = pbVar6;
          pbVar6[0] = 0;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          pbRam2013d340 = (byte *)0x2;
LAB_0c8c1cae:
          iVar8 = 4;
          do {
            pbVar6 = pbRam2013d33c + iVar8;
            pbVar6[0] = 0;
            pbVar11 = pbRam2013d344;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            iVar8 = iVar8 + 4;
          } while ((int)pbVar25 * 4 - iVar8 != 0);
          pbVar26 = pbRam2013d340;
          if (pbRam2013d344 != (byte *)0x0) {
            pbVar7 = pbVar25 + -1;
            pbVar6 = *(byte **)(pbRam2013d344 + 4);
            if (((uint)pbVar7 & (uint)pbVar25) != 0) {
              if (pbVar25 <= pbVar6) {
                pbVar6 = pbVar6 + -((int)pbVar25 * ((uint)pbVar6 / (uint)pbVar25));
              }
              pbVar26 = pbRam2013d33c + (int)pbVar6 * 4;
              pbVar26[0] = 0x44;
              pbVar26[1] = 0xd3;
              pbVar26[2] = 0x13;
              pbVar26[3] = 0x20;
              pbVar7 = *(byte **)pbVar11;
joined_r0x0c8c1cee:
              pbVar26 = pbRam2013d340;
              if (pbVar7 != (byte *)0x0) {
                do {
                  pbVar13 = *(byte **)(pbVar7 + 4);
                  if (pbVar25 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar25 * ((uint)pbVar13 / (uint)pbVar25));
                  }
                  if (pbVar13 != pbVar6) {
                    if (*(int *)(pbRam2013d33c + (int)pbVar13 * 4) != 0) goto code_r0x0c8c1d00;
                    *(byte **)(pbRam2013d33c + (int)pbVar13 * 4) = pbVar11;
                  }
                  pbVar9 = *(byte **)pbVar7;
                  pbVar11 = pbVar7;
                  pbVar7 = pbVar9;
                  pbVar26 = pbRam2013d340;
                  pbVar6 = pbVar13;
                  if (pbVar9 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c8c1d40;
            }
            goto LAB_0c8c23d6;
          }
        }
        else {
          if (pbVar25 == (byte *)0x0) {
            pbVar25 = (byte *)0x1;
          }
          if (((uint)(pbVar25 + -1) & (uint)pbVar25) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
          cVar29 = (byte *)0x3fffffff < pbVar25;
          unaff_r7[4] = (uint)pbVar17;
          unaff_r7[5] = (uint)pbVar15;
          if ((bool)cVar29) goto LAB_0c8c2b72;
          pbVar6 = (byte *)FUN_0c689664((int)pbVar25 << 2);
          pbVar17 = (byte *)unaff_r7[4];
          pbVar15 = (byte *)unaff_r7[5];
          bVar28 = pbRam2013d33c != (byte *)0x0;
          pbVar26 = pbRam2013d33c;
          pbRam2013d33c = pbVar6;
          if (bVar28) {
LAB_0c8c1c8a:
            pbVar6 = pbRam2013d340;
            unaff_r7[4] = (uint)pbVar17;
            unaff_r7[5] = (uint)pbVar15;
            FUN_0c688864(pbVar26,(int)pbVar6 << 2);
            pbVar17 = (byte *)unaff_r7[4];
            pbVar15 = (byte *)unaff_r7[5];
          }
          pbVar7 = (byte *)0x0;
          pbVar6 = pbRam2013d33c;
          pbRam2013d340 = pbVar25;
          pbVar6[0] = 0;
          pbVar6[1] = 0;
          pbVar6[2] = 0;
          pbVar6[3] = 0;
          if (pbVar25 != (byte *)0x1) goto LAB_0c8c1cae;
          pbVar26 = pbRam2013d340;
          if (pbRam2013d344 == (byte *)0x0) goto LAB_0c8c1d40;
          pbVar6 = *(byte **)(pbRam2013d344 + 4);
LAB_0c8c23d6:
          pbVar11 = pbRam2013d344;
          pbVar25 = pbRam2013d33c + ((uint)pbVar7 & (uint)pbVar6) * 4;
          pbVar25[0] = 0x44;
          pbVar25[1] = 0xd3;
          pbVar25[2] = 0x13;
          pbVar25[3] = 0x20;
          uVar23 = (uint)pbVar7 & (uint)pbVar6;
          pbVar25 = *(byte **)pbVar11;
          while (pbVar6 = pbVar25, pbVar26 = pbRam2013d340, pbVar6 != (byte *)0x0) {
            uVar24 = *(uint *)(pbVar6 + 4) & (uint)pbVar7;
            if (uVar24 != uVar23) {
              if (*(int *)(pbRam2013d33c + uVar24 * 4) == 0) {
                *(byte **)(pbRam2013d33c + uVar24 * 4) = pbVar11;
              }
              else {
                *(undefined4 *)pbVar11 = *(undefined4 *)pbVar6;
                *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d33c + uVar24 * 4);
                **(undefined4 **)(pbRam2013d33c + uVar24 * 4) = pbVar6;
                pbVar6 = pbVar11;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            pbVar11 = pbVar6;
            pbVar25 = *(byte **)pbVar6;
          }
        }
LAB_0c8c1d40:
        pbVar11 = pbVar26 + -1;
        uVar23 = (uint)pbVar26 & (uint)pbVar11;
        pbVar7 = *(byte **)(pbVar15 + 4);
        pbVar13 = pbRam2013d33c;
        if (uVar23 != 0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
        pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar11);
LAB_0c8c1d5e:
        uVar23 = 0;
        puVar12 = *(undefined4 **)(pbVar13 + (int)pbVar7 * 4);
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
        *(undefined4 *)pbVar15 = *puVar12;
        *puVar12 = pbVar15;
      }
      else {
        pbVar11 = pbRam2013d340 + -1;
        uVar23 = (uint)pbRam2013d340 & (uint)pbVar11;
        unaff_r7[4] = (uint)pbVar11;
        pbVar13 = pbRam2013d33c;
        if (uVar23 != 0) {
          if (pbVar7 < pbVar26) {
            unaff_r7[5] = (uint)pbVar7;
            pbVar13 = pbVar7;
            goto LAB_0c8c0108;
          }
          uVar24 = (int)pbVar7 - (int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26);
          unaff_r7[5] = uVar24;
          puVar12 = *(undefined4 **)(pbVar13 + uVar24 * 4);
          if (puVar12 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
          fVar31 = (float)(pbRam2013d348 + 1);
          fVar30 = (float)pbVar26 * fRam2013d34c;
          if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
          goto LAB_0c8c01ce;
LAB_0c8c207c:
          pbVar7 = (byte *)((int)pbVar26 * 2);
          if (pbVar26 < (byte *)0x3) {
            fVar30 = (float)FPRoundInt(fVar31 / fRam2013d34c,0x20,1,0);
            pbVar25 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (pbVar25 < pbVar7 + 1) {
              pbVar25 = pbVar7 + 1;
            }
            if (((uint)(pbVar25 + -1) & (uint)pbVar25) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
            unaff_r7[4] = (uint)pbVar17;
            unaff_r7[5] = (uint)pbVar15;
            pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
            pbVar17 = (byte *)unaff_r7[4];
            pbVar15 = (byte *)unaff_r7[5];
            pbVar26 = pbRam2013d340;
LAB_0c8c20b2:
            if (pbVar26 < pbVar25) goto LAB_0c8c1c68;
            if (pbVar25 < pbVar26) goto LAB_0c8c20bc;
            goto LAB_0c8c1d40;
          }
          fVar30 = (float)FPRoundInt(fVar31 / fRam2013d34c,0x20,1,0);
          pbVar11 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (uVar23 != 0) {
            pbVar7 = pbVar7 + 1;
          }
          pbVar25 = pbVar7;
          if (pbVar7 < pbVar11) {
            pbVar25 = pbVar11;
          }
          if (pbVar25 != (byte *)0x1) {
            if (((uint)(pbVar25 + -1) & (uint)pbVar25) != 0) goto LAB_0c8c2256;
            goto LAB_0c8c20b2;
          }
          pbVar25 = (byte *)0x2;
LAB_0c8c20bc:
          fVar30 = (float)FPRoundInt((float)pbRam2013d348 / fRam2013d34c,0x20,1,0);
          pbVar7 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
          pbVar6 = pbVar25;
          if ((pbVar26 < (byte *)0x3) || (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0)) {
            unaff_r7[4] = (uint)pbVar17;
            unaff_r7[5] = (uint)pbVar15;
            pbVar7 = (byte *)FUN_0c14b6ec(pbVar7);
            pbVar17 = (byte *)unaff_r7[4];
            pbVar15 = (byte *)unaff_r7[5];
            if (pbVar25 < pbVar7) {
LAB_0c8c22de:
              bVar28 = pbVar7 < pbVar26;
              pbVar6 = pbVar7;
              pbVar26 = pbRam2013d340;
              if (bVar28) goto LAB_0c8c2102;
              goto LAB_0c8c1d40;
            }
LAB_0c8c253a:
            pbVar7 = pbRam2013d340;
            pbVar26 = pbRam2013d33c;
            if (pbVar25 != (byte *)0x0) goto LAB_0c8c2102;
            if (pbRam2013d33c == (byte *)0x0) {
              pbVar13 = (byte *)0x0;
              pbRam2013d33c = pbVar25;
            }
            else {
              pbRam2013d33c = pbVar25;
              unaff_r7[4] = (uint)pbVar17;
              unaff_r7[5] = (uint)pbVar15;
              FUN_0c688864(pbVar26,(int)pbVar7 << 2);
              pbVar17 = (byte *)unaff_r7[4];
              pbVar15 = (byte *)unaff_r7[5];
              pbVar13 = pbRam2013d33c;
            }
            pbVar11 = (byte *)0xffffffff;
            pbVar7 = *(byte **)(pbVar15 + 4);
            pbVar26 = (byte *)0x0;
            pbRam2013d340 = pbVar25;
            goto LAB_0c8c1d5e;
          }
          if (pbVar7 < (byte *)0x2) {
            if (pbVar7 <= pbVar25) goto LAB_0c8c253a;
            pbVar6 = (byte *)0x1;
          }
          else {
            pbVar7 = (byte *)(1 << (0x20U - LZCOUNT(pbVar7 + -1) & 0xff));
            if (pbVar25 < pbVar7) goto LAB_0c8c22de;
LAB_0c8c2102:
            cVar29 = (byte *)0x3fffffff < pbVar6;
            if ((bool)cVar29) goto LAB_0c8c2b72;
          }
          unaff_r7[4] = (uint)pbVar17;
          unaff_r7[5] = (uint)pbVar15;
          pbVar7 = (byte *)FUN_0c689664((int)pbVar6 * 4);
          pbVar26 = pbRam2013d340;
          pbVar25 = pbRam2013d33c;
          pbVar17 = (byte *)unaff_r7[4];
          pbVar15 = (byte *)unaff_r7[5];
          bVar28 = pbRam2013d33c != (byte *)0x0;
          pbRam2013d33c = pbVar7;
          if (bVar28) {
            unaff_r7[4] = (uint)pbVar17;
            unaff_r7[5] = (uint)pbVar15;
            FUN_0c688864(pbVar25,(int)pbVar26 << 2);
            pbVar17 = (byte *)unaff_r7[4];
            pbVar15 = (byte *)unaff_r7[5];
          }
          pbVar7 = (byte *)0x0;
          pbVar25 = pbRam2013d33c;
          pbRam2013d340 = pbVar6;
          pbVar25[0] = 0;
          pbVar25[1] = 0;
          pbVar25[2] = 0;
          pbVar25[3] = 0;
          if (pbVar6 == (byte *)0x1) {
            pbVar26 = pbRam2013d340;
            if (pbRam2013d344 != (byte *)0x0) {
              pbVar25 = *(byte **)(pbRam2013d344 + 4);
LAB_0c8c2ae0:
              pbVar11 = pbRam2013d344;
              pbVar6 = pbRam2013d33c + ((uint)pbVar25 & (uint)pbVar7) * 4;
              pbVar6[0] = 0x44;
              pbVar6[1] = 0xd3;
              pbVar6[2] = 0x13;
              pbVar6[3] = 0x20;
              uVar23 = (uint)pbVar25 & (uint)pbVar7;
              pbVar25 = *(byte **)pbVar11;
              while (pbVar6 = pbVar25, pbVar26 = pbRam2013d340, pbVar6 != (byte *)0x0) {
                uVar24 = *(uint *)(pbVar6 + 4) & (uint)pbVar7;
                if (uVar24 != uVar23) {
                  if (*(int *)(pbRam2013d33c + uVar24 * 4) == 0) {
                    *(byte **)(pbRam2013d33c + uVar24 * 4) = pbVar11;
                  }
                  else {
                    *(undefined4 *)pbVar11 = *(undefined4 *)pbVar6;
                    *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d33c + uVar24 * 4);
                    **(undefined4 **)(pbRam2013d33c + uVar24 * 4) = pbVar6;
                    pbVar6 = pbVar11;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                pbVar11 = pbVar6;
                pbVar25 = *(byte **)pbVar6;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              pbVar25 = pbRam2013d33c + iVar8;
              pbVar25[0] = 0;
              pbVar11 = pbRam2013d344;
              pbVar25[1] = 0;
              pbVar25[2] = 0;
              pbVar25[3] = 0;
              iVar8 = iVar8 + 4;
            } while ((int)pbVar6 * 4 - iVar8 != 0);
            pbVar26 = pbRam2013d340;
            if (pbRam2013d344 != (byte *)0x0) {
              pbVar7 = pbVar6 + -1;
              pbVar25 = *(byte **)(pbRam2013d344 + 4);
              if (((uint)pbVar7 & (uint)pbVar6) == 0) goto LAB_0c8c2ae0;
              if (pbVar6 <= pbVar25) {
                pbVar25 = pbVar25 + -((int)pbVar6 * ((uint)pbVar25 / (uint)pbVar6));
              }
              pbVar26 = pbRam2013d33c + (int)pbVar25 * 4;
              pbVar26[0] = 0x44;
              pbVar26[1] = 0xd3;
              pbVar26[2] = 0x13;
              pbVar26[3] = 0x20;
              pbVar26 = *(byte **)pbVar11;
              while (pbVar7 = pbVar26, pbVar26 = pbRam2013d340, pbVar7 != (byte *)0x0) {
                pbVar13 = *(byte **)(pbVar7 + 4);
                if (pbVar6 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar6 * ((uint)pbVar13 / (uint)pbVar6));
                }
                if (pbVar13 != pbVar25) {
                  if (*(int *)(pbRam2013d33c + (int)pbVar13 * 4) == 0) {
                    *(byte **)(pbRam2013d33c + (int)pbVar13 * 4) = pbVar11;
                  }
                  else {
                    *(undefined4 *)pbVar11 = *(undefined4 *)pbVar7;
                    *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d33c + (int)pbVar13 * 4);
                    **(undefined4 **)(pbRam2013d33c + (int)pbVar13 * 4) = pbVar7;
                    pbVar7 = pbVar11;
                    pbVar13 = pbVar25;
                  }
                }
                pbVar25 = pbVar13;
                pbVar11 = pbVar7;
                pbVar26 = *(byte **)pbVar7;
              }
            }
          }
          goto LAB_0c8c1d40;
        }
        unaff_r7[5] = (uint)pbVar11 & (uint)pbVar7;
        pbVar13 = (byte *)((uint)pbVar11 & (uint)pbVar7);
LAB_0c8c0108:
        puVar12 = *(undefined4 **)(pbRam2013d33c + (int)pbVar13 * 4);
        pbVar13 = pbRam2013d33c;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
        pbVar6 = (byte *)*puVar12;
        if (pbVar6 == (byte *)0x0) goto LAB_0c8c2052;
        unaff_r7[1] = (uint)pbVar15;
        unaff_r7[2] = (uint)pbVar17;
        unaff_r7[3] = (uint)pbVar27;
        pbVar17 = (byte *)unaff_r7[5];
        unaff_r7[5] = uVar23;
        do {
          pbVar27 = *(byte **)(pbVar6 + 4);
          if (pbVar7 != pbVar27) {
            if (unaff_r7[5] == 0) {
              do {
                if ((pbVar17 != (byte *)((uint)pbVar27 & unaff_r7[4])) ||
                   (pbVar6 = *(byte **)pbVar6, pbVar6 == (byte *)0x0)) goto LAB_0c8c018c;
                pbVar27 = *(byte **)(pbVar6 + 4);
              } while (pbVar7 != pbVar27);
            }
            else {
              do {
                if (pbVar26 <= pbVar27) {
                  pbVar27 = pbVar27 + -((int)pbVar26 * ((uint)pbVar27 / (uint)pbVar26));
                }
                if ((pbVar17 != pbVar27) || (pbVar6 = *(byte **)pbVar6, pbVar6 == (byte *)0x0))
                goto LAB_0c8c018c;
                pbVar27 = *(byte **)(pbVar6 + 4);
              } while (pbVar7 != pbVar27);
            }
          }
          bVar1 = pbVar6[8];
          if ((bVar1 & 1) == 0) {
            uVar23 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar25 << 0x1f) < 0) goto LAB_0c8c1bba;
            if (uVar23 != *pbVar25 >> 1) goto LAB_0c8c0186;
            pbVar27 = pbVar15 + 9;
LAB_0c8c1bf0:
            if (uVar23 != 0) {
              pbVar27 = pbVar27 + -1;
              pbVar11 = pbVar6 + 8;
              while( true ) {
                pbVar11 = pbVar11 + 1;
                pbVar27 = pbVar27 + 1;
                if (*pbVar11 != *pbVar27) break;
                if (pbVar6 + (uVar23 - (int)pbVar11) + 8 == (byte *)0x0) goto LAB_0c8c1c12;
              }
              goto LAB_0c8c0186;
            }
LAB_0c8c1c12:
            pbVar27 = (byte *)unaff_r7[3];
            puVar18 = (uint *)(unaff_r7[2] + 0x14);
            goto joined_r0x0c8c1c1c;
          }
          uVar23 = *(uint *)(pbVar6 + 0xc);
          if ((int)((uint)*pbVar25 << 0x1f) < 0) {
LAB_0c8c1bba:
            if (*(uint *)(pbVar15 + 0xc) == uVar23) {
              pbVar27 = *(byte **)(pbVar15 + 0x10);
              if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
              uVar5 = *(undefined4 *)(pbVar6 + 0x10);
              goto LAB_0c8c017c;
            }
          }
          else if (uVar23 == *pbVar25 >> 1) {
            uVar5 = *(undefined4 *)(pbVar6 + 0x10);
            pbVar27 = pbVar15 + 9;
LAB_0c8c017c:
            iVar8 = FUN_0c130b48(uVar5,pbVar27);
            if (iVar8 == 0) goto LAB_0c8c1c12;
          }
LAB_0c8c0186:
          pbVar6 = *(byte **)pbVar6;
        } while (pbVar6 != (byte *)0x0);
LAB_0c8c018c:
        fVar31 = (float)(pbRam2013d348 + 1);
        fVar30 = (float)pbVar26 * fRam2013d34c;
        uVar23 = unaff_r7[5];
        pbVar15 = (byte *)unaff_r7[1];
        pbVar17 = (byte *)unaff_r7[2];
        pbVar27 = (byte *)unaff_r7[3];
        if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) goto LAB_0c8c207c;
        pbVar11 = (byte *)unaff_r7[4];
        uVar23 = (uint)pbVar26 & (uint)pbVar11;
        pbVar13 = pbRam2013d33c;
LAB_0c8c01ce:
        if (uVar23 == 0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
        if (pbVar26 <= pbVar7) {
          pbVar7 = pbVar7 + -((int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26));
        }
        puVar12 = *(undefined4 **)(pbVar13 + (int)pbVar7 * 4);
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
        *(byte **)pbVar15 = pbRam2013d344;
        pbVar25 = pbRam2013d33c + (int)pbVar7 * 4;
        pbRam2013d344 = pbVar15;
        pbVar25[0] = 0x44;
        pbVar25[1] = 0xd3;
        pbVar25[2] = 0x13;
        pbVar25[3] = 0x20;
        if (*(int *)pbVar15 != 0) {
          pbVar25 = *(byte **)(*(int *)pbVar15 + 4);
          if (uVar23 == 0) {
            pbVar25 = (byte *)((uint)pbVar25 & (uint)pbVar11);
          }
          else if (pbVar26 <= pbVar25) {
            pbVar25 = pbVar25 + -((int)pbVar26 * ((uint)pbVar25 / (uint)pbVar26));
          }
          *(byte **)(pbRam2013d33c + (int)pbVar25 * 4) = pbVar15;
        }
      }
      puVar18 = (uint *)(pbVar17 + 0x14);
      pbRam2013d348 = pbRam2013d348 + 1;
joined_r0x0c8c1c1c:
      if (pbVar27 == (byte *)0x0) {
        unaff_r7[4] = (uint)puVar18;
        unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
        if (puVar18 == unaff_r7 + 0x2e) goto LAB_0c8c057c;
        goto LAB_0c8c03d6;
      }
      pbVar15 = pbVar27;
    } while (puVar18 != unaff_r7 + 0x2e);
    unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
    bVar1 = pbVar27[8];
    pbVar15 = *(byte **)pbVar27;
    while( true ) {
      pbVar17 = pbVar15;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(pbVar27 + 0x10),*(uint *)(pbVar27 + 8) & 0xfffffffe);
        FUN_0c688864(pbVar27,0x1c);
      }
      else {
        FUN_0c688864(pbVar27,0x1c);
      }
      if (pbVar17 == (byte *)0x0) break;
      bVar1 = pbVar17[8];
      pbVar15 = *(byte **)pbVar17;
      pbVar27 = pbVar17;
    }
  }
LAB_0c8c057c:
  if ((int)((uint)(byte)unaff_r7[0x29] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x24] << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x26],unaff_r7[0x24] & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x1f] << 0x1f) < 0) goto LAB_0c8c263a;
LAB_0c8c059a:
    bVar1 = (byte)unaff_r7[0x1a];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0x1f] << 0x1f)) goto LAB_0c8c059a;
LAB_0c8c263a:
    FUN_0c688864(unaff_r7[0x21],unaff_r7[0x1f] & 0xfffffffe);
    bVar1 = (byte)unaff_r7[0x1a];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1c],unaff_r7[0x1a] & 0xfffffffe);
  }
  pbVar15 = pbRam2013d32c;
  pbVar17 = (byte *)0x0;
  unaff_r7[0x18] = (uint)&UNK_0c97b7f5;
  unaff_r7[0x12] = 0x10;
  uVar5 = uRam2cc9504c;
  *(undefined4 *)((int)unaff_r7 + 0x4d) = uRam2cc95050;
  *(undefined1 *)((int)unaff_r7 + 0x51) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x49) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x19) = 0;
  unaff_r7[0x15] = unaff_r7[0x12];
  unaff_r7[0x16] = unaff_r7[0x13];
  unaff_r7[0x17] = unaff_r7[0x14];
  if (pbVar15 == (byte *)0x0) {
LAB_0c8c08ee:
    pbVar27 = pbRam2013d32c;
    if (((byte)unaff_r7[0x15] & 1) == 0) {
      pbVar25 = (byte *)(uint)(byte)((byte)unaff_r7[0x15] >> 1);
      pbVar15 = (byte *)((int)unaff_r7 + 0x55);
      pbVar17 = pbVar25;
      pbVar6 = pbVar15;
      if ((byte *)0x3 < pbVar25) goto LAB_0c8c090a;
LAB_0c8c0b62:
      pbVar26 = pbVar25;
      pbVar17 = pbVar25;
      pbVar6 = pbVar15;
      if (pbVar25 == (byte *)0x2) goto LAB_0c8c0b6e;
LAB_0c8c0942:
      if (pbVar25 == (byte *)0x3) {
        pbVar26 = (byte *)((uint)pbVar26 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8);
        goto LAB_0c8c094c;
      }
      if (pbVar25 == (byte *)0x1) goto LAB_0c8c094c;
    }
    else {
      pbVar25 = (byte *)unaff_r7[0x16];
      pbVar15 = (byte *)unaff_r7[0x17];
      pbVar17 = pbVar25;
      pbVar6 = pbVar15;
      if (pbVar25 < (byte *)0x4) goto LAB_0c8c0b62;
LAB_0c8c090a:
      pbVar15 = pbVar6 + ((uint)(pbVar17 + -4) & 0xfffffffc) + 4;
      pbVar25 = pbVar6;
      pbVar26 = pbVar17;
      do {
        pbVar7 = pbVar25 + 4;
        pbVar26 = (byte *)((int)pbVar26 * 0x5bd1e995 ^
                          (*(int *)pbVar25 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar25 = pbVar7;
      } while (pbVar7 != pbVar15);
      pbVar25 = (byte *)((uint)pbVar17 & 3);
      if (pbVar25 != (byte *)0x2) goto LAB_0c8c0942;
LAB_0c8c0b6e:
      pbVar26 = (byte *)((uint)pbVar26 ^ (uint)pbVar15[1] << 8);
LAB_0c8c094c:
      pbVar26 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar26) * 0x5bd1e995);
    }
    uVar23 = ((uint)pbVar26 ^ (uint)pbVar26 >> 0xd) * 0x5bd1e995;
    pbVar25 = (byte *)(uVar23 ^ uVar23 >> 0xf);
    if (pbRam2013d32c == (byte *)0x0) {
      unaff_r7[5] = 0;
    }
    else {
      pbVar26 = pbRam2013d32c + -1;
      uVar23 = (uint)pbRam2013d32c & (uint)pbVar26;
      unaff_r7[4] = uVar23;
      if (uVar23 == 0) {
        pbVar7 = (byte *)((uint)pbVar25 & (uint)pbVar26);
      }
      else {
        pbVar7 = pbVar25;
        if (pbVar27 <= pbVar25) {
          pbVar7 = pbVar25 + -((int)pbVar27 * ((uint)pbVar25 / (uint)pbVar27));
        }
      }
      pbVar15 = (byte *)((int)pbVar7 << 2);
      piVar10 = *(int **)(pbRam2013d328 + (int)pbVar7 * 4);
      unaff_r7[5] = (uint)pbVar15;
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        unaff_r7[3] = (uint)pbVar6;
        do {
          pbVar6 = (byte *)piVar10[1];
          if (pbVar25 == pbVar6) {
LAB_0c8c09c0:
            uVar23 = (uint)*(byte *)(piVar10 + 2);
            pbVar6 = (byte *)(piVar10 + 2);
            if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
            if (pbVar17 == (byte *)(uVar23 >> 1)) {
              if (pbVar17 == (byte *)0x0) goto LAB_0c8c0a6c;
              pbVar13 = (byte *)(unaff_r7[3] - 1);
              pbVar11 = pbVar6;
              while( true ) {
                pbVar11 = pbVar11 + 1;
                pbVar13 = pbVar13 + 1;
                pbVar15 = (byte *)(uint)*pbVar13;
                if ((byte *)(uint)*pbVar11 != pbVar15) break;
                pbVar15 = pbVar6 + -(int)pbVar11;
                if (pbVar15 + (uVar23 >> 1) == (byte *)0x0) goto LAB_0c8c0a6c;
              }
            }
          }
          else {
            pbVar15 = (byte *)unaff_r7[4];
            if (pbVar15 != (byte *)0x0) {
              do {
                if (pbVar27 <= pbVar6) {
                  pbVar15 = (byte *)((uint)pbVar6 / (uint)pbVar27);
                  pbVar6 = pbVar6 + -((int)pbVar27 * (int)pbVar15);
                }
                if ((pbVar7 != pbVar6) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                goto LAB_0c8c09ea;
                pbVar6 = (byte *)piVar10[1];
              } while (pbVar25 != pbVar6);
              goto LAB_0c8c09c0;
            }
            do {
              if ((pbVar7 != (byte *)((uint)pbVar26 & (uint)pbVar6)) ||
                 (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8c09ea;
              pbVar6 = (byte *)piVar10[1];
            } while (pbVar25 != pbVar6);
            uVar23 = (uint)*(byte *)(piVar10 + 2);
            pbVar6 = (byte *)(piVar10 + 2);
            if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
            if ((*(byte **)(pbVar6 + 4) == pbVar17) &&
               (pbVar15 = pbVar17, iVar8 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),unaff_r7[3]),
               iVar8 == 0)) goto LAB_0c8c0a6c;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
    }
LAB_0c8c09ea:
    pbVar6 = (byte *)FUN_0c689664(0x1c);
    if ((uint *)(pbVar6 + 8) != (uint *)0x0) {
      pbVar17 = (byte *)(uint)(byte)unaff_r7[0x15];
      pbVar15 = (byte *)((int)pbVar17 << 0x1f);
      if ((int)pbVar15 < 0) {
        uVar24 = unaff_r7[0x16];
        uVar23 = unaff_r7[0x17];
        if (uVar24 < 0xb) {
          pbVar6[8] = (byte)(uVar24 << 1);
          pbVar15 = pbVar6 + 9;
        }
        else {
          cVar29 = 0xffffffee < uVar24;
          unaff_r7[4] = uVar23;
          if (0xffffffef < uVar24) goto LAB_0c8c2b72;
          uVar20 = uVar24 + 0x10 & 0xfffffff0;
          pbVar15 = (byte *)FUN_0c689664(uVar20);
          *(byte **)(pbVar6 + 0x10) = pbVar15;
          uVar23 = unaff_r7[4];
          *(uint *)(pbVar6 + 8) = uVar20 | 1;
          *(uint *)(pbVar6 + 0xc) = uVar24;
        }
        func_0x0c4c7d80(pbVar15,uVar23,uVar24 + 1);
      }
      else {
        uVar23 = unaff_r7[0x16];
        uVar24 = unaff_r7[0x17];
        *(uint *)(pbVar6 + 8) = unaff_r7[0x15];
        *(uint *)(pbVar6 + 0xc) = uVar23;
        *(uint *)(pbVar6 + 0x10) = uVar24;
      }
      uVar23 = unaff_r7[0x19];
      *(uint *)(pbVar6 + 0x14) = unaff_r7[0x18];
      *(uint *)(pbVar6 + 0x18) = uVar23;
    }
    fVar30 = fRam2013d338;
    fVar32 = (float)(uRam2013d334 + 1);
    fVar31 = (float)pbVar27 * fRam2013d338;
    pbVar15 = (byte *)0x0;
    *(byte **)(pbVar6 + 4) = pbVar25;
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (pbVar27 == (byte *)0x0) {
        pbVar17 = (byte *)0x1;
        goto LAB_0c8c0c04;
      }
      uVar23 = unaff_r7[5];
      pbVar17 = pbRam2013d328;
LAB_0c8c0a58:
      puVar12 = *(undefined4 **)(pbVar17 + uVar23);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
      *(byte **)pbVar6 = pbRam2013d330;
      pbVar15 = (byte *)unaff_r7[5];
      pbVar17 = pbVar17 + (int)pbVar15;
      pbRam2013d330 = pbVar6;
      pbVar17[0] = 0x30;
      pbVar25 = pbRam2013d328;
      pbVar17[1] = 0xd3;
      pbVar17[2] = 0x13;
      pbVar17[3] = 0x20;
      if (*(int *)pbVar6 != 0) {
        pbVar15 = *(byte **)(*(int *)pbVar6 + 4);
        if (((uint)pbVar27 & (uint)(pbVar27 + -1)) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar27 + -1));
        }
        else if (pbVar27 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar27 * ((uint)pbVar15 / (uint)pbVar27));
        }
        *(byte **)(pbRam2013d328 + (int)pbVar15 * 4) = pbVar6;
        pbVar15 = pbVar25;
      }
    }
    else {
      pbVar17 = (byte *)((int)pbVar27 * 2);
      if (pbVar27 < (byte *)0x3) {
        pbVar17 = pbVar17 + 1;
      }
      else if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
        pbVar17 = pbVar17 + 1;
      }
LAB_0c8c0c04:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar26 < pbVar17) {
        pbVar26 = pbVar17;
      }
      if (pbVar26 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d32c) {
          pbVar26 = (byte *)0x2;
          pbVar17 = (byte *)0x1;
          goto LAB_0c8c1210;
        }
        pbVar15 = (byte *)FUN_0c689664(8);
        if (pbRam2013d328 != (byte *)0x0) {
          pbVar26 = (byte *)0x2;
          pbVar17 = pbRam2013d328;
          pbRam2013d328 = pbVar15;
LAB_0c8c0c4e:
          FUN_0c688864(pbVar17,(int)pbRam2013d32c << 2);
          goto LAB_0c8c0c58;
        }
        pbRam2013d328 = pbVar15;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbVar26 = (byte *)0x2;
        pbRam2013d32c = (byte *)0x2;
LAB_0c8c0c68:
        iVar8 = 4;
        do {
          pbVar15 = pbRam2013d328 + iVar8;
          pbVar15[0] = 0;
          pbVar17 = pbRam2013d330;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)pbVar26 * 4 != iVar8);
        if (pbRam2013d330 != (byte *)0x0) {
          pbVar27 = pbVar26 + -1;
          pbVar15 = *(byte **)(pbRam2013d330 + 4);
          if (((uint)pbVar27 & (uint)pbVar26) != 0) {
            if (pbVar26 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar26 * ((uint)pbVar15 / (uint)pbVar26));
            }
            pbVar27 = pbRam2013d328 + (int)pbVar15 * 4;
            pbVar27[0] = 0x30;
            pbVar27[1] = 0xd3;
            pbVar27[2] = 0x13;
            pbVar27[3] = 0x20;
            pbVar27 = *(byte **)pbVar17;
joined_r0x0c8c0caa:
            if (pbVar27 != (byte *)0x0) {
              do {
                pbVar7 = *(byte **)(pbVar27 + 4);
                if (pbVar26 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26));
                }
                if (pbVar7 != pbVar15) {
                  if (*(int *)(pbRam2013d328 + (int)pbVar7 * 4) != 0) goto code_r0x0c8c0cc0;
                  *(byte **)(pbRam2013d328 + (int)pbVar7 * 4) = pbVar17;
                }
                pbVar11 = *(byte **)pbVar27;
                pbVar15 = pbVar7;
                pbVar17 = pbVar27;
                pbVar27 = pbVar11;
                if (pbVar11 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8c0cfe;
          }
LAB_0c8c17aa:
          pbVar17 = pbRam2013d330;
          uVar23 = (uint)pbVar15 & (uint)pbVar27;
          pbVar15 = pbRam2013d328 + uVar23 * 4;
          pbVar15[0] = 0x30;
          pbVar15[1] = 0xd3;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          pbVar15 = *(byte **)pbVar17;
joined_r0x0c8c17be:
          if (pbVar15 != (byte *)0x0) {
            do {
              uVar24 = (uint)pbVar27 & *(uint *)(pbVar15 + 4);
              if (uVar24 != uVar23) {
                if (*(int *)(pbRam2013d328 + uVar24 * 4) != 0) goto code_r0x0c8c17d4;
                *(byte **)(pbRam2013d328 + uVar24 * 4) = pbVar17;
              }
              pbVar26 = *(byte **)pbVar15;
              uVar23 = uVar24;
              pbVar17 = pbVar15;
              pbVar15 = pbVar26;
              if (pbVar26 == (byte *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        pbVar17 = pbVar26 + -1;
        if (((uint)pbVar17 & (uint)pbVar26) != 0) {
          pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
        }
        if (pbRam2013d32c < pbVar26) {
          cVar29 = (byte *)0x3fffffff < pbVar26;
          if ((bool)cVar29) goto LAB_0c8c2b72;
          pbVar15 = (byte *)FUN_0c689664((int)pbVar26 << 2);
          bVar28 = pbRam2013d328 != (byte *)0x0;
          pbVar17 = pbRam2013d328;
          pbRam2013d328 = pbVar15;
          if (bVar28) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
          pbVar15 = pbRam2013d328;
          pbRam2013d32c = pbVar26;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          if (pbVar26 != (byte *)0x1) goto LAB_0c8c0c68;
          if (pbRam2013d330 != (byte *)0x0) {
            pbVar27 = (byte *)0x0;
            pbVar15 = *(byte **)(pbRam2013d330 + 4);
            goto LAB_0c8c17aa;
          }
        }
        else {
LAB_0c8c1210:
          pbVar27 = pbRam2013d32c;
          if (pbVar26 < pbRam2013d32c) {
            fVar30 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            pbVar7 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((pbRam2013d32c < (byte *)0x3) ||
               (pbVar17 = pbRam2013d32c + -1, ((uint)pbVar17 & (uint)pbRam2013d32c) != 0)) {
              pbVar7 = (byte *)FUN_0c14b6ec();
              if (pbVar26 < pbVar7) {
LAB_0c8c133e:
                pbVar26 = pbVar7;
                if (pbVar27 <= pbVar7) goto LAB_0c8c0cfe;
              }
              else {
LAB_0c8c19ee:
                pbVar27 = pbRam2013d328;
                if (pbVar26 == (byte *)0x0) {
                  if (pbRam2013d328 == (byte *)0x0) {
                    pbVar17 = (byte *)0x0;
                    pbRam2013d328 = pbVar26;
                  }
                  else {
                    pbRam2013d328 = pbVar26;
                    FUN_0c688864(pbVar27,(int)pbRam2013d32c << 2);
                    pbVar17 = pbRam2013d328;
                  }
                  uVar23 = (int)pbVar25 << 2;
                  pbVar27 = (byte *)0x0;
                  pbRam2013d32c = pbVar26;
                  unaff_r7[5] = uVar23;
                  goto LAB_0c8c0a58;
                }
              }
LAB_0c8c1260:
              cVar29 = (byte *)0x3fffffff < pbVar26;
              if ((bool)cVar29) goto LAB_0c8c2b72;
            }
            else {
              if ((byte *)0x1 < pbVar7) {
                pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar7 + -1));
                pbVar7 = (byte *)(1 << ((uint)pbVar17 & 0xff));
                if (pbVar26 < pbVar7) goto LAB_0c8c133e;
                goto LAB_0c8c1260;
              }
              if (pbVar7 <= pbVar26) goto LAB_0c8c19ee;
              pbVar26 = (byte *)0x1;
            }
            pbVar17 = (byte *)FUN_0c689664((int)pbVar26 * 4);
            pbVar15 = pbRam2013d328;
            bVar28 = pbRam2013d328 != (byte *)0x0;
            pbRam2013d328 = pbVar17;
            if (bVar28) {
              FUN_0c688864(pbVar15,(int)pbRam2013d32c << 2);
            }
            pbVar15 = pbRam2013d328;
            pbRam2013d32c = pbVar26;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            if (pbVar26 == (byte *)0x1) {
              if (pbRam2013d330 != (byte *)0x0) {
                pbVar17 = (byte *)0x0;
                pbVar15 = *(byte **)(pbRam2013d330 + 4);
LAB_0c8c28fa:
                pbVar26 = pbRam2013d330;
                pbVar27 = pbRam2013d328 + ((uint)pbVar15 & (uint)pbVar17) * 4;
                pbVar27[0] = 0x30;
                pbVar27[1] = 0xd3;
                pbVar27[2] = 0x13;
                pbVar27[3] = 0x20;
                uVar23 = (uint)pbVar15 & (uint)pbVar17;
                pbVar15 = *(byte **)pbVar26;
                while (pbVar27 = pbVar15, pbVar27 != (byte *)0x0) {
                  uVar24 = (uint)pbVar17 & *(uint *)(pbVar27 + 4);
                  if (uVar24 != uVar23) {
                    if (*(int *)(pbRam2013d328 + uVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d328 + uVar24 * 4) = pbVar26;
                    }
                    else {
                      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar27;
                      *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d328 + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d328 + uVar24 * 4) = pbVar27;
                      uVar24 = uVar23;
                      pbVar27 = pbVar26;
                    }
                  }
                  uVar23 = uVar24;
                  pbVar26 = pbVar27;
                  pbVar15 = *(byte **)pbVar27;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                pbVar15 = pbRam2013d328 + iVar8;
                pbVar15[0] = 0;
                pbVar27 = pbRam2013d330;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)pbVar26 * 4 != iVar8);
              if (pbRam2013d330 != (byte *)0x0) {
                pbVar17 = pbVar26 + -1;
                pbVar15 = *(byte **)(pbRam2013d330 + 4);
                if (((uint)pbVar17 & (uint)pbVar26) == 0) goto LAB_0c8c28fa;
                if (pbVar26 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar26 * ((uint)pbVar15 / (uint)pbVar26));
                }
                pbVar17 = pbRam2013d328 + (int)pbVar15 * 4;
                pbVar17[0] = 0x30;
                pbVar17[1] = 0xd3;
                pbVar17[2] = 0x13;
                pbVar17[3] = 0x20;
                pbVar17 = *(byte **)pbVar27;
                while (pbVar7 = pbVar17, pbVar7 != (byte *)0x0) {
                  pbVar11 = *(byte **)(pbVar7 + 4);
                  if (pbVar26 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
                  }
                  if (pbVar11 != pbVar15) {
                    if (*(int *)(pbRam2013d328 + (int)pbVar11 * 4) == 0) {
                      *(byte **)(pbRam2013d328 + (int)pbVar11 * 4) = pbVar27;
                    }
                    else {
                      *(undefined4 *)pbVar27 = *(undefined4 *)pbVar7;
                      *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d328 + (int)pbVar11 * 4);
                      **(undefined4 **)(pbRam2013d328 + (int)pbVar11 * 4) = pbVar7;
                      pbVar11 = pbVar15;
                      pbVar7 = pbVar27;
                    }
                  }
                  pbVar15 = pbVar11;
                  pbVar27 = pbVar7;
                  pbVar17 = *(byte **)pbVar7;
                }
              }
            }
          }
        }
      }
LAB_0c8c0cfe:
      pbVar27 = pbRam2013d32c;
      pbVar17 = pbRam2013d328;
      if (((uint)(pbRam2013d32c + -1) & (uint)pbRam2013d32c) == 0) {
        pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbRam2013d32c + -1));
LAB_0c8c1090:
        uVar23 = (int)pbVar25 << 2;
        unaff_r7[5] = uVar23;
        goto LAB_0c8c0a58;
      }
      if (pbVar25 < pbRam2013d32c) goto LAB_0c8c1090;
      uVar23 = ((int)pbVar25 - (int)pbRam2013d32c * ((uint)pbVar25 / (uint)pbRam2013d32c)) * 4;
      unaff_r7[5] = uVar23;
      puVar12 = *(undefined4 **)(pbVar17 + uVar23);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
      pbVar15 = (byte *)*puVar12;
      *(byte **)pbVar6 = pbVar15;
      *puVar12 = pbVar6;
    }
    uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
    if ((int)((uint)(byte)unaff_r7[0x15] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x17],unaff_r7[0x15] & 0xfffffffe);
      pbVar17 = (byte *)(uRam2013d31c & 0xff);
      if ((int)pbVar17 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
      uVar23 = uRam2013d324;
      pbVar15 = pbRam2013d320;
      puVar18 = (uint *)unaff_r7[2];
      *puVar18 = uRam2013d31c;
      puVar18[1] = (uint)pbVar15;
      puVar18[2] = uVar23;
    }
    else {
      pbVar17 = (byte *)(uRam2013d31c & 0xff);
      if (-1 < (int)pbVar17 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
      uVar23 = uRam2013d324;
      pbVar27 = pbRam2013d320;
      pbVar25 = (byte *)0x2013d31c;
      if (pbRam2013d320 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)pbRam2013d320 << 1);
        uVar24 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar29 = (byte *)0xffffffee < pbRam2013d320;
        pbVar6 = pbRam2013d320;
        if ((byte *)0xffffffef < pbRam2013d320) goto LAB_0c8c2b72;
        pbVar15 = pbRam2013d320 + 0x10;
        uVar24 = FUN_0c689664((uint)pbVar15 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)pbVar15 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = (uint)pbVar27;
        unaff_r7[0x30] = uVar24;
      }
      func_0x0c4c7d80(uVar24,uVar23,pbVar27 + 1);
    }
    pbVar25 = (byte *)0x2013d31c;
    pbVar15 = (byte *)FUN_0c8cb898();
    FUN_0c8bd73c(unaff_r7[2],0x2013d350);
    if ((int)((uint)(byte)unaff_r7[0x2e] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    uVar23 = uRam2013d324;
    pbVar27 = pbRam2013d320;
    pbVar17 = (byte *)(uRam2013d31c & 0xff);
    if ((int)pbVar17 << 0x1f < 0) {
      if (pbRam2013d320 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)pbRam2013d320 << 1);
        uVar24 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar29 = (byte *)0xffffffee < pbRam2013d320;
        pbVar6 = pbRam2013d320;
        if ((byte *)0xffffffef < pbRam2013d320) goto LAB_0c8c2b72;
        pbVar15 = pbRam2013d320 + 0x10;
        uVar24 = FUN_0c689664((uint)pbVar15 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)pbVar15 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = (uint)pbVar27;
        unaff_r7[0x30] = uVar24;
      }
      func_0x0c4c7d80(uVar24,uVar23,pbVar27 + 1);
    }
    else {
      puVar18 = (uint *)unaff_r7[2];
      *puVar18 = uRam2013d31c;
      puVar18[1] = (uint)pbVar27;
      puVar18[2] = uVar23;
    }
    uVar5 = FUN_0c8cb8ac();
    FUN_0c8be300(unaff_r7[2],0x2013d33c,uVar5);
    if ((int)((uint)(byte)unaff_r7[0x2e] << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    uVar23 = uRam2013d324;
    pbVar27 = pbRam2013d320;
    pbVar17 = (byte *)(uRam2013d31c & 0xff);
    pbVar15 = (byte *)((int)pbVar17 << 0x1f);
    if (-1 < (int)pbVar15) {
      puVar18 = (uint *)unaff_r7[2];
      *puVar18 = uRam2013d31c;
      puVar18[1] = (uint)pbVar27;
      puVar18[2] = uVar23;
      goto LAB_0c8c0ade;
    }
    if (pbRam2013d320 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)pbRam2013d320 << 1);
      uVar24 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar29 = (byte *)0xffffffee < pbRam2013d320;
      pbVar6 = pbRam2013d320;
      if ((byte *)0xffffffef < pbRam2013d320) goto LAB_0c8c2b72;
      pbVar15 = pbRam2013d320 + 0x10;
      uVar24 = FUN_0c689664((uint)pbVar15 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)pbVar15 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = (uint)pbVar27;
      unaff_r7[0x30] = uVar24;
    }
    func_0x0c4c7d80(uVar24,uVar23,pbVar27 + 1);
LAB_0c8c0ade:
    uVar5 = FUN_0c8cb8ac();
    FUN_0c8befec(unaff_r7[2],0x2013d328,uVar5);
    if (-1 < (int)((uint)(byte)unaff_r7[0x2e] << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  do {
    pbVar27 = pbRam2013d328 + (int)pbVar17 * 4;
    pbVar27[0] = 0;
    pbVar26 = pbRam2013d330;
    pbVar27[1] = 0;
    pbVar27[2] = 0;
    pbVar27[3] = 0;
    pbVar17 = pbVar17 + 1;
  } while (pbVar15 != pbVar17);
  pbRam2013d330 = (byte *)0x0;
  uRam2013d334 = 0;
  if (pbVar26 == (byte *)0x0) goto LAB_0c8c08ee;
  pbVar17 = pbVar26 + 8;
  FUN_0c15daf8(pbVar17,unaff_r7 + 0x15);
  *(uint *)(pbVar26 + 0x14) = unaff_r7[0x18];
  pbVar26[0x18] = (byte)unaff_r7[0x19];
  if ((int)((uint)pbVar26[8] << 0x1f) < 0) {
    pbVar25 = *(byte **)(pbVar26 + 0xc);
    pbVar27 = *(byte **)(pbVar26 + 0x10);
  }
  else {
    pbVar25 = (byte *)(uint)(pbVar26[8] >> 1);
    pbVar27 = pbVar26 + 9;
  }
  puVar18 = *(uint **)pbVar26;
  pbVar15 = pbVar27;
  pbVar6 = pbVar25;
  if ((byte *)0x3 < pbVar25) {
    pbVar6 = pbVar27;
    pbVar7 = pbVar25;
    do {
      pbVar15 = pbVar6 + 4;
      pbVar7 = (byte *)((int)pbVar7 * 0x5bd1e995 ^
                       (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar6 = pbVar15;
    } while (pbVar15 != pbVar27 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4);
    pbVar6 = (byte *)((uint)pbVar25 & 3);
    pbVar27 = pbVar27 + ((uint)(pbVar25 + -4) & 0xfffffffc) + 4;
    pbVar25 = pbVar7;
  }
  if (pbVar6 == (byte *)0x2) {
LAB_0c8c14d0:
    pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar27[1] << 8);
LAB_0c8c0672:
    pbVar15 = (byte *)0x5bd1e995;
    pbVar25 = (byte *)(((uint)*pbVar27 ^ (uint)pbVar25) * 0x5bd1e995);
  }
  else {
    if (pbVar6 == (byte *)0x3) {
      pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar27[2] << 0x10);
      goto LAB_0c8c14d0;
    }
    if (pbVar6 == (byte *)0x1) goto LAB_0c8c0672;
  }
  uVar23 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
  pbVar7 = (byte *)(uVar23 ^ uVar23 >> 0xf);
  *(byte **)(pbVar26 + 4) = pbVar7;
  pbVar27 = pbRam2013d32c;
  if (pbRam2013d32c != (byte *)0x0) {
    pbVar11 = pbRam2013d32c + -1;
    uVar23 = (uint)pbRam2013d32c & (uint)pbVar11;
    unaff_r7[5] = (uint)pbVar11;
    pbVar25 = pbRam2013d328;
    if (uVar23 == 0) {
      pbVar13 = (byte *)((uint)pbVar11 & (uint)pbVar7);
    }
    else {
      pbVar13 = pbVar7;
      if (pbVar27 <= pbVar7) {
        pbVar13 = pbVar7 + -((int)pbVar27 * ((uint)pbVar7 / (uint)pbVar27));
      }
    }
    pbVar9 = pbRam2013d328;
    pbVar15 = pbVar13;
    if ((*(undefined4 **)(pbRam2013d328 + (int)pbVar13 * 4) != (undefined4 *)0x0) &&
       (pbVar6 = (byte *)**(undefined4 **)(pbRam2013d328 + (int)pbVar13 * 4), pbVar6 != (byte *)0x0)
       ) {
      unaff_r7[3] = (uint)pbVar26;
      unaff_r7[4] = (uint)puVar18;
      unaff_r7[1] = (uint)pbVar11;
      *unaff_r7 = (uint)pbVar25;
      do {
        pbVar25 = *(byte **)(pbVar6 + 4);
        if (pbVar7 != pbVar25) {
          if (uVar23 == 0) {
            pbVar15 = (byte *)unaff_r7[5];
            do {
              if ((pbVar13 != (byte *)((uint)pbVar25 & (uint)pbVar15)) ||
                 (pbVar6 = *(byte **)pbVar6, pbVar6 == (byte *)0x0)) goto LAB_0c8c0728;
              pbVar25 = *(byte **)(pbVar6 + 4);
            } while (pbVar7 != pbVar25);
          }
          else {
            do {
              if (pbVar27 <= pbVar25) {
                pbVar15 = (byte *)((uint)pbVar25 / (uint)pbVar27);
                pbVar25 = pbVar25 + -((int)pbVar27 * (int)pbVar15);
              }
              if ((pbVar13 != pbVar25) || (pbVar6 = *(byte **)pbVar6, pbVar6 == (byte *)0x0))
              goto LAB_0c8c0728;
              pbVar25 = *(byte **)(pbVar6 + 4);
            } while (pbVar7 != pbVar25);
          }
        }
        bVar1 = pbVar6[8];
        if ((bVar1 & 1) == 0) {
          pbVar15 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar17 << 0x1f) < 0) goto LAB_0c8c1026;
          if (pbVar15 != (byte *)(uint)(*pbVar17 >> 1)) goto LAB_0c8c0722;
          pbVar25 = pbVar26 + 9;
LAB_0c8c105c:
          if (pbVar15 != (byte *)0x0) {
            pbVar25 = pbVar25 + -1;
            pbVar11 = pbVar6 + 8;
            while( true ) {
              pbVar11 = pbVar11 + 1;
              pbVar25 = pbVar25 + 1;
              if (*pbVar11 != *pbVar25) break;
              if (pbVar6 + (int)(pbVar15 + (8 - (int)pbVar11)) == (byte *)0x0) goto LAB_0c8c107e;
            }
            goto LAB_0c8c0722;
          }
LAB_0c8c107e:
          puVar18 = (uint *)unaff_r7[4];
          goto LAB_0c8c089a;
        }
        pbVar15 = *(byte **)(pbVar6 + 0xc);
        if ((int)((uint)*pbVar17 << 0x1f) < 0) {
LAB_0c8c1026:
          if (*(byte **)(pbVar26 + 0xc) == pbVar15) {
            pbVar25 = *(byte **)(pbVar26 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
            uVar5 = *(undefined4 *)(pbVar6 + 0x10);
            goto LAB_0c8c0718;
          }
        }
        else if (pbVar15 == (byte *)(uint)(*pbVar17 >> 1)) {
          uVar5 = *(undefined4 *)(pbVar6 + 0x10);
          pbVar25 = pbVar26 + 9;
LAB_0c8c0718:
          iVar8 = FUN_0c130b48(uVar5,pbVar25);
          if (iVar8 == 0) goto LAB_0c8c107e;
        }
LAB_0c8c0722:
        pbVar6 = *(byte **)pbVar6;
      } while (pbVar6 != (byte *)0x0);
LAB_0c8c0728:
      pbVar26 = (byte *)unaff_r7[3];
      pbVar11 = (byte *)unaff_r7[1];
      puVar18 = (uint *)unaff_r7[4];
      pbVar9 = (byte *)*unaff_r7;
    }
    fVar31 = (float)(uRam2013d334 + 1);
    fVar30 = (float)pbVar27 * fRam2013d338;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c8c086c;
    pbVar25 = (byte *)((int)pbVar27 * 2);
    if (pbVar27 < (byte *)0x3) goto LAB_0c8c170e;
    fVar30 = (float)FPRoundInt(fVar31 / fRam2013d338,0x20,1,0);
    pbVar17 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if ((unaff_r7[5] & (uint)pbVar27) != 0) {
      pbVar25 = pbVar25 + 1;
    }
    if (pbVar25 < pbVar17) {
      pbVar25 = pbVar17;
    }
    if (pbVar25 != (byte *)0x1) goto LAB_0c8c0792;
    pbVar25 = (byte *)0x2;
LAB_0c8c1544:
    fVar30 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
    pbVar7 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    pbVar6 = pbVar25;
    if (((byte *)0x2 < pbVar27) && (pbVar17 = pbVar27 + -1, ((uint)pbVar17 & (uint)pbVar27) == 0)) {
      if ((byte *)0x1 < pbVar7) {
        pbVar17 = (byte *)(0x20 - LZCOUNT(pbVar7 + -1));
        pbVar11 = (byte *)(1 << ((uint)pbVar17 & 0xff));
        if (pbVar25 < pbVar11) goto LAB_0c8c1af0;
        goto LAB_0c8c1af6;
      }
      if (pbVar7 <= pbVar25) goto LAB_0c8c1574;
      pbVar6 = (byte *)0x1;
LAB_0c8c1afe:
      pbVar17 = (byte *)FUN_0c689664((int)pbVar6 * 4);
      pbVar15 = pbRam2013d328;
      bVar28 = pbRam2013d328 != (byte *)0x0;
      pbRam2013d328 = pbVar17;
      if (bVar28) {
        FUN_0c688864(pbVar15,(int)pbRam2013d32c << 2);
      }
      pbVar17 = (byte *)0x0;
      pbVar15 = pbRam2013d328;
      pbRam2013d32c = pbVar6;
      pbVar15[0] = 0;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      if (pbVar6 == (byte *)0x1) {
        pbVar27 = pbRam2013d32c;
        if (pbRam2013d330 != (byte *)0x0) {
          pbVar15 = *(byte **)(pbRam2013d330 + 4);
LAB_0c8c2a16:
          pbVar25 = pbRam2013d330;
          pbVar27 = pbRam2013d328 + ((uint)pbVar15 & (uint)pbVar17) * 4;
          pbVar27[0] = 0x30;
          pbVar27[1] = 0xd3;
          pbVar27[2] = 0x13;
          pbVar27[3] = 0x20;
          uVar23 = (uint)pbVar15 & (uint)pbVar17;
          pbVar15 = *(byte **)pbVar25;
          while (pbVar6 = pbVar15, pbVar27 = pbRam2013d32c, pbVar6 != (byte *)0x0) {
            uVar24 = *(uint *)(pbVar6 + 4) & (uint)pbVar17;
            if (uVar24 != uVar23) {
              if (*(int *)(pbRam2013d328 + uVar24 * 4) == 0) {
                *(byte **)(pbRam2013d328 + uVar24 * 4) = pbVar25;
              }
              else {
                *(undefined4 *)pbVar25 = *(undefined4 *)pbVar6;
                *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d328 + uVar24 * 4);
                **(undefined4 **)(pbRam2013d328 + uVar24 * 4) = pbVar6;
                pbVar6 = pbVar25;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            pbVar25 = pbVar6;
            pbVar15 = *(byte **)pbVar6;
          }
        }
      }
      else {
        iVar8 = 4;
        do {
          pbVar15 = pbRam2013d328 + iVar8;
          pbVar15[0] = 0;
          pbVar25 = pbRam2013d330;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)pbVar6 * 4 - iVar8 != 0);
        pbVar27 = pbRam2013d32c;
        if (pbRam2013d330 != (byte *)0x0) {
          pbVar17 = pbVar6 + -1;
          pbVar15 = *(byte **)(pbRam2013d330 + 4);
          if (((uint)pbVar17 & (uint)pbVar6) == 0) goto LAB_0c8c2a16;
          if (pbVar6 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)pbVar6 * ((uint)pbVar15 / (uint)pbVar6));
          }
          pbVar17 = pbRam2013d328 + (int)pbVar15 * 4;
          pbVar17[0] = 0x30;
          pbVar17[1] = 0xd3;
          pbVar17[2] = 0x13;
          pbVar17[3] = 0x20;
          pbVar17 = *(byte **)pbVar25;
          while (pbVar7 = pbVar17, pbVar27 = pbRam2013d32c, pbVar7 != (byte *)0x0) {
            pbVar27 = *(byte **)(pbVar7 + 4);
            if (pbVar6 <= pbVar27) {
              pbVar27 = pbVar27 + -((int)pbVar6 * ((uint)pbVar27 / (uint)pbVar6));
            }
            if (pbVar27 != pbVar15) {
              if (*(int *)(pbRam2013d328 + (int)pbVar27 * 4) == 0) {
                *(byte **)(pbRam2013d328 + (int)pbVar27 * 4) = pbVar25;
              }
              else {
                *(undefined4 *)pbVar25 = *(undefined4 *)pbVar7;
                *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d328 + (int)pbVar27 * 4);
                **(undefined4 **)(pbRam2013d328 + (int)pbVar27 * 4) = pbVar7;
                pbVar7 = pbVar25;
                pbVar27 = pbVar15;
              }
            }
            pbVar15 = pbVar27;
            pbVar25 = pbVar7;
            pbVar17 = *(byte **)pbVar7;
          }
        }
      }
      goto LAB_0c8c085e;
    }
    pbVar11 = (byte *)FUN_0c14b6ec(pbVar7);
    pbVar7 = pbVar17;
    if (pbVar25 < pbVar11) {
LAB_0c8c1af0:
      bVar28 = pbVar27 <= pbVar11;
      pbVar6 = pbVar11;
      pbVar27 = pbRam2013d32c;
      if (bVar28) goto LAB_0c8c085e;
LAB_0c8c1af6:
      cVar29 = (byte *)0x3fffffff < pbVar6;
      if ((bool)cVar29) goto LAB_0c8c2b72;
      goto LAB_0c8c1afe;
    }
LAB_0c8c1574:
    pbVar27 = pbRam2013d328;
    pbVar17 = pbVar7;
    if (pbVar25 != (byte *)0x0) goto LAB_0c8c1af6;
    if (pbRam2013d328 == (byte *)0x0) {
      pbVar9 = (byte *)0x0;
      pbRam2013d328 = pbVar25;
    }
    else {
      pbRam2013d328 = pbVar25;
      FUN_0c688864(pbVar27,(int)pbRam2013d32c << 2);
      pbVar9 = pbRam2013d328;
    }
    pbVar27 = (byte *)0x0;
    pbVar11 = (byte *)0xffffffff;
    pbVar7 = *(byte **)(pbVar26 + 4);
    pbRam2013d32c = pbVar25;
LAB_0c8c159c:
    pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar11);
    puVar12 = *(undefined4 **)(pbVar9 + (int)pbVar7 * 4);
    uVar23 = 0;
    if (puVar12 == (undefined4 *)0x0) {
LAB_0c8c15ac:
      *(byte **)pbVar26 = pbRam2013d330;
      pbVar15 = pbRam2013d328 + (int)pbVar7 * 4;
      pbRam2013d330 = pbVar26;
      pbVar15[0] = 0x30;
      pbVar17 = pbRam2013d328;
      pbVar15[1] = 0xd3;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      pbVar15 = (byte *)0x0;
      if (*(int *)pbVar26 != 0) {
        pbVar15 = *(byte **)(*(int *)pbVar26 + 4);
        if (uVar23 == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar11);
        }
        else if (pbVar27 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar27 * ((uint)pbVar15 / (uint)pbVar27));
        }
        *(byte **)(pbRam2013d328 + (int)pbVar15 * 4) = pbVar26;
        pbVar15 = pbVar17;
      }
    }
    else {
LAB_0c8c088a:
      pbVar15 = (byte *)*puVar12;
      *(byte **)pbVar26 = pbVar15;
      *puVar12 = pbVar26;
    }
    uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
    if (puVar18 != (uint *)0x0) {
      pbVar15 = (byte *)(uint)(byte)puVar18[2];
      puVar21 = (uint *)*puVar18;
      if ((int)pbVar15 << 0x1f < 0) goto LAB_0c8c08ce;
      while (FUN_0c688864(puVar18,0x1c), puVar18 = puVar21, puVar21 != (uint *)0x0) {
        while( true ) {
          pbVar15 = (byte *)(uint)(byte)puVar18[2];
          puVar21 = (uint *)*puVar18;
          if (-1 < (int)pbVar15 << 0x1f) break;
LAB_0c8c08ce:
          FUN_0c688864(puVar18[4],puVar18[2] & 0xfffffffe);
          FUN_0c688864(puVar18,0x1c);
          puVar18 = puVar21;
          if (puVar21 == (uint *)0x0) goto LAB_0c8c0a6c;
        }
      }
    }
    goto LAB_0c8c0a6c;
  }
  fVar31 = (float)(uRam2013d334 + 1);
  if ((int)((uint)(fRam2013d338 * 0.0 < fVar31) << 0x1f) < 0) {
    pbVar25 = (byte *)0x0;
LAB_0c8c170e:
    pbVar17 = pbVar25 + 1;
  }
  else {
    pbVar17 = (byte *)0x1;
  }
  fVar30 = (float)FPRoundInt(fVar31 / fRam2013d338,0x20,1,0);
  pbVar25 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
  if (pbVar25 < pbVar17) {
    pbVar25 = pbVar17;
  }
  if (pbVar25 == (byte *)0x1) {
    if ((byte *)0x1 < pbVar27) {
      pbVar25 = (byte *)0x2;
      pbVar17 = (byte *)0x1;
      goto LAB_0c8c153e;
    }
    pbVar15 = (byte *)FUN_0c689664(8);
    if (pbRam2013d328 != (byte *)0x0) {
      pbVar25 = (byte *)0x2;
      pbVar17 = pbRam2013d328;
      pbRam2013d328 = pbVar15;
LAB_0c8c07b6:
      FUN_0c688864(pbVar17,(int)pbRam2013d32c << 2);
      goto LAB_0c8c07c0;
    }
    pbVar25 = (byte *)0x2;
    pbRam2013d328 = pbVar15;
    pbVar15[0] = 0;
    pbVar15[1] = 0;
    pbVar15[2] = 0;
    pbVar15[3] = 0;
    pbRam2013d32c = (byte *)0x2;
LAB_0c8c07cc:
    iVar8 = 4;
    do {
      pbVar15 = pbRam2013d328 + iVar8;
      pbVar15[0] = 0;
      pbVar6 = pbRam2013d330;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      iVar8 = iVar8 + 4;
    } while ((int)pbVar25 * 4 - iVar8 != 0);
    pbVar27 = pbRam2013d32c;
    if (pbRam2013d330 != (byte *)0x0) {
      pbVar17 = pbVar25 + -1;
      pbVar15 = *(byte **)(pbRam2013d330 + 4);
      if (((uint)pbVar17 & (uint)pbVar25) != 0) {
        if (pbVar25 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar25 * ((uint)pbVar15 / (uint)pbVar25));
        }
        pbVar17 = pbRam2013d328 + (int)pbVar15 * 4;
        pbVar17[0] = 0x30;
        pbVar17[1] = 0xd3;
        pbVar17[2] = 0x13;
        pbVar17[3] = 0x20;
        pbVar17 = *(byte **)pbVar6;
joined_r0x0c8c07fe:
        pbVar27 = pbRam2013d32c;
        if (pbVar17 != (byte *)0x0) {
          do {
            pbVar7 = *(byte **)(pbVar17 + 4);
            if (pbVar25 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar25 * ((uint)pbVar7 / (uint)pbVar25));
            }
            if (pbVar7 != pbVar15) {
              if (*(int *)(pbRam2013d328 + (int)pbVar7 * 4) != 0) goto code_r0x0c8c0824;
              *(byte **)(pbRam2013d328 + (int)pbVar7 * 4) = pbVar6;
            }
            pbVar11 = *(byte **)pbVar17;
            pbVar6 = pbVar17;
            pbVar17 = pbVar11;
            pbVar27 = pbRam2013d32c;
            pbVar15 = pbVar7;
            if (pbVar11 == (byte *)0x0) break;
          } while( true );
        }
        goto LAB_0c8c085e;
      }
LAB_0c8c1a26:
      pbVar25 = pbRam2013d330;
      pbVar27 = pbRam2013d328 + ((uint)pbVar15 & (uint)pbVar17) * 4;
      pbVar27[0] = 0x30;
      pbVar27[1] = 0xd3;
      pbVar27[2] = 0x13;
      pbVar27[3] = 0x20;
      uVar23 = (uint)pbVar15 & (uint)pbVar17;
      pbVar15 = *(byte **)pbVar25;
      while (pbVar6 = pbVar15, pbVar27 = pbRam2013d32c, pbVar6 != (byte *)0x0) {
        uVar24 = *(uint *)(pbVar6 + 4) & (uint)pbVar17;
        if (uVar24 != uVar23) {
          if (*(int *)(pbRam2013d328 + uVar24 * 4) == 0) {
            *(byte **)(pbRam2013d328 + uVar24 * 4) = pbVar25;
          }
          else {
            *(undefined4 *)pbVar25 = *(undefined4 *)pbVar6;
            *(undefined4 *)pbVar6 = **(undefined4 **)(pbRam2013d328 + uVar24 * 4);
            **(undefined4 **)(pbRam2013d328 + uVar24 * 4) = pbVar6;
            pbVar6 = pbVar25;
            uVar24 = uVar23;
          }
        }
        uVar23 = uVar24;
        pbVar25 = pbVar6;
        pbVar15 = *(byte **)pbVar6;
      }
    }
LAB_0c8c085e:
    pbVar11 = pbVar27 + -1;
    pbVar7 = *(byte **)(pbVar26 + 4);
    uVar23 = (uint)pbVar27 & (uint)pbVar11;
    pbVar9 = pbRam2013d328;
LAB_0c8c086c:
    if (uVar23 == 0) goto LAB_0c8c159c;
    if (pbVar27 <= pbVar7) {
      pbVar7 = pbVar7 + -((int)pbVar27 * ((uint)pbVar7 / (uint)pbVar27));
    }
    puVar12 = *(undefined4 **)(pbVar9 + (int)pbVar7 * 4);
    if (puVar12 == (undefined4 *)0x0) goto LAB_0c8c15ac;
    goto LAB_0c8c088a;
  }
LAB_0c8c0792:
  pbVar17 = pbVar25 + -1;
  if (((uint)pbVar17 & (uint)pbVar25) != 0) {
    pbVar25 = (byte *)FUN_0c14b6ec(pbVar25);
    pbVar27 = pbRam2013d32c;
  }
  if (pbVar25 <= pbVar27) {
LAB_0c8c153e:
    if (pbVar25 < pbVar27) goto LAB_0c8c1544;
    goto LAB_0c8c085e;
  }
  cVar29 = (byte *)0x3fffffff < pbVar25;
  if (!(bool)cVar29) {
    pbVar15 = (byte *)FUN_0c689664((int)pbVar25 << 2);
    bVar28 = pbRam2013d328 != (byte *)0x0;
    pbVar17 = pbRam2013d328;
    pbRam2013d328 = pbVar15;
    if (bVar28) goto LAB_0c8c07b6;
LAB_0c8c07c0:
    pbVar17 = (byte *)0x0;
    pbVar15 = pbRam2013d328;
    pbRam2013d32c = pbVar25;
    pbVar15[0] = 0;
    pbVar15[1] = 0;
    pbVar15[2] = 0;
    pbVar15[3] = 0;
    if (pbVar25 != (byte *)0x1) goto LAB_0c8c07cc;
    pbVar27 = pbRam2013d32c;
    if (pbRam2013d330 != (byte *)0x0) {
      pbVar15 = *(byte **)(pbRam2013d330 + 4);
      goto LAB_0c8c1a26;
    }
    goto LAB_0c8c085e;
  }
LAB_0c8c2b72:
  heapcheck();
  iVar3 = iRam0000001f;
  pbVar27 = pbRam0000001b;
  uVar23 = uRam00000017;
  iVar8 = iRam00000013;
  if (cVar29 == '\0') {
    piVar10 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
    uVar23 = piVar10[1];
    uVar24 = *(uint *)(piVar10[2] + 4);
    if ((uVar23 & uVar23 - 1) == 0) {
      uVar24 = uVar24 & uVar23 - 1;
    }
    else if (uVar23 <= uVar24) {
      uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
    }
    *(int **)(*piVar10 + uVar24 * 4) = piVar10 + 2;
    puVar18 = unaff_r7;
LAB_0c8c2be8:
    pbVar27 = (byte *)puVar18[3];
  }
  else {
    uVar24 = 0x13;
    puVar18 = unaff_r7;
    if (cVar29 == '\0') goto LAB_0c8c2c30;
    if (cVar29 == '\0') goto LAB_0c8c2c0c;
    piVar10 = (int *)0x13;
    pbStack_c = pbVar6;
    pbStack_10 = pbVar25;
    unaff_r7 = &uStack_28;
    puVar18 = &uStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar8;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar3;
    if (iVar3 != 0) {
      uVar24 = *(uint *)(pbVar27 + 4);
      if ((uVar23 & uVar23 - 1) == 0) {
        uVar24 = uVar24 & uVar23 - 1;
      }
      else if (uVar23 <= uVar24) {
        uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
      }
      *(byte ***)(iVar8 + uVar24 * 4) = &pbStack_1c;
      puVar18 = &uStack_28;
      if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
      goto LAB_0c8c2be8;
    }
  }
  if (pbVar27 != (byte *)0x0) {
    pbVar17 = pbVar27 + 8;
    pbVar6 = *(byte **)pbVar27;
    if ((int)((uint)pbVar27[0x14] << 0x1f) < 0) goto LAB_0c8c2c10;
    while (FUN_0c688864(pbVar27,0x24), pbVar6 != (byte *)0x0) {
      while( true ) {
        pbVar17 = pbVar6 + 8;
        pbVar15 = (byte *)(uint)pbVar6[0x14];
        pbVar25 = pbVar6;
        pbVar6 = *(byte **)pbVar6;
LAB_0c8c2c0c:
        pbVar27 = pbVar25;
        if (-1 < (int)pbVar15 << 0x1f) break;
LAB_0c8c2c10:
        FUN_0c688864(*(undefined4 *)(pbVar17 + 0x14),*(uint *)(pbVar17 + 0xc) & 0xfffffffe);
        FUN_0c688864(pbVar27,0x24);
        if (pbVar6 == (byte *)0x0) goto LAB_0c8c2c28;
      }
    }
  }
LAB_0c8c2c28:
  uVar24 = puVar18[1];
  puVar18[1] = 0;
  if (uVar24 == 0) {
    return;
  }
LAB_0c8c2c30:
  FUN_0c688864(uVar24,puVar18[2] << 2);
  return;
code_r0x0c8c1d00:
  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar7;
  *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d33c + (int)pbVar13 * 4);
  **(undefined4 **)(pbRam2013d33c + (int)pbVar13 * 4) = pbVar7;
  pbVar7 = *(byte **)pbVar11;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *(undefined4 *)pbVar6 = *(undefined4 *)pbVar27;
  *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d33c + (int)pbVar11 * 4);
  **(undefined4 **)(pbRam2013d33c + (int)pbVar11 * 4) = pbVar27;
  pbVar27 = *(byte **)pbVar6;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar27;
  *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d33c + (int)pbVar11 * 4);
  **(undefined4 **)(pbRam2013d33c + (int)pbVar11 * 4) = pbVar27;
  pbVar27 = *(byte **)pbVar7;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar27;
  *(undefined4 *)pbVar27 = **(undefined4 **)(pbRam2013d328 + (int)pbVar7 * 4);
  **(undefined4 **)(pbRam2013d328 + (int)pbVar7 * 4) = pbVar27;
  pbVar27 = *(byte **)pbVar17;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar15;
  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d328 + uVar24 * 4);
  **(undefined4 **)(pbRam2013d328 + uVar24 * 4) = pbVar15;
  pbVar15 = *(byte **)pbVar17;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *(undefined4 *)pbVar6 = *(undefined4 *)pbVar17;
  *(undefined4 *)pbVar17 = **(undefined4 **)(pbRam2013d328 + (int)pbVar7 * 4);
  **(undefined4 **)(pbRam2013d328 + (int)pbVar7 * 4) = pbVar17;
  pbVar17 = *(byte **)pbVar6;
  goto joined_r0x0c8c07fe;
}


