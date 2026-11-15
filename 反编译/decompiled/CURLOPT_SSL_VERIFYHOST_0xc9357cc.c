/* CURLOPT_SSL_VERIFYHOST @ 0xc9357cc */

void CURLOPT_SSL_VERIFYHOST(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  byte *extraout_r1;
  byte *pbVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  int *piVar20;
  undefined4 *puVar21;
  int *unaff_r4;
  byte *pbVar22;
  int *piVar23;
  int unaff_r5;
  uint uVar24;
  byte *pbVar25;
  int *piVar26;
  undefined4 *unaff_r6;
  int *unaff_r7;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  int *unaff_r9;
  uint unaff_r10;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  bool bVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int iStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  uVar24 = unaff_r5 - unaff_r10 * param_4;
  *(undefined4 *)(*unaff_r9 + uVar24 * 4) = uRam0c934a38;
  piVar20 = (int *)*param_3;
  uVar5 = uRam0c934308;
  while (piVar17 = piVar20, uRam0c934308 = uVar5, piVar17 != (int *)0x0) {
    uVar12 = piVar17[1];
    if (unaff_r10 <= uVar12) {
      uVar12 = uVar12 - unaff_r10 * (uVar12 / unaff_r10);
    }
    if (uVar12 != uVar24) {
      if (*(int *)(*unaff_r9 + uVar12 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar12 * 4) = param_3;
      }
      else {
        *param_3 = *piVar17;
        *piVar17 = **(undefined4 **)(*unaff_r9 + uVar12 * 4);
        **(int **)(*unaff_r9 + uVar12 * 4) = (int)piVar17;
        piVar17 = param_3;
        uVar12 = uVar24;
      }
    }
    uVar24 = uVar12;
    param_3 = piVar17;
    uVar5 = uRam0c934308;
    piVar20 = (int *)*piVar17;
  }
  uVar29 = unaff_r9[1];
  uVar12 = uVar29 - 1;
  uVar15 = unaff_r4[1];
  uVar24 = uVar29 & uVar12;
  if (uVar24 == 0) {
    uVar15 = uVar15 & uVar12;
    piVar20 = *(int **)(*unaff_r9 + uVar15 * 4);
    uVar24 = 0;
    if (piVar20 == (int *)0x0) goto code_r0x0c9342ca;
code_r0x0c9341c6:
    *unaff_r4 = *piVar20;
    *piVar20 = (int)unaff_r4;
  }
  else {
    if (uVar29 <= uVar15) {
      uVar15 = uVar15 - uVar29 * (uVar15 / uVar29);
    }
    piVar20 = *(int **)(*unaff_r9 + uVar15 * 4);
    if (piVar20 != (int *)0x0) goto code_r0x0c9341c6;
code_r0x0c9342ca:
    *unaff_r4 = unaff_r9[2];
    unaff_r9[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r9 + uVar15 * 4) = uVar5;
    if (*unaff_r4 != 0) {
      uVar15 = *(uint *)(*unaff_r4 + 4);
      if (uVar24 == 0) {
        uVar15 = uVar15 & uVar12;
      }
      else if (uVar29 <= uVar15) {
        uVar15 = uVar15 - uVar29 * (uVar15 / uVar29);
      }
      *(int **)(*unaff_r9 + uVar15 * 4) = unaff_r4;
    }
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  if (unaff_r6 != (undefined4 *)0x0) {
    puVar9 = unaff_r6 + 2;
    puVar21 = (undefined4 *)*unaff_r6;
    if ((int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f) < 0) goto code_r0x0c932bd4;
    while (func_0x0c6888b8(unaff_r6,0x24), unaff_r6 = puVar21, puVar21 != (undefined4 *)0x0) {
      while( true ) {
        puVar9 = unaff_r6 + 2;
        puVar21 = (undefined4 *)*unaff_r6;
        if (-1 < (int)((uint)*(byte *)(unaff_r6 + 5) << 0x1f)) break;
code_r0x0c932bd4:
        func_0x0c6888b8(puVar9[5],puVar9[3] & 0xfffffffe);
        func_0x0c6888b8(unaff_r6,0x24);
        unaff_r6 = puVar21;
        if (puVar21 == (undefined4 *)0x0) goto code_r0x0c932bec;
      }
    }
  }
code_r0x0c932bec:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x16],unaff_r7[0x14] & 0xfffffffe);
  }
  iVar16 = 0;
  unaff_r7[0x33] = 0xec;
  unaff_r7[0x34] = iRam0c932d9c;
  unaff_r7[0x35] = iRam0c932da0;
  unaff_r7[0x36] = 0;
  unaff_r7[0x48] = 0xca;
  unaff_r7[0x3a] = 0xb6;
  iVar7 = iRam0c932da4;
  unaff_r7[0x2c] = 0xeb;
  unaff_r7[0x2d] = iVar7;
  unaff_r7[0x3b] = iRam0c932da8;
  iVar7 = iRam0c932dac;
  unaff_r7[0x4f] = 0xee;
  unaff_r7[0x3c] = iVar7;
  unaff_r7[0x50] = iRam0c932db0;
  iVar7 = iRam0c932db4;
  unaff_r7[0x56] = 0xd4;
  unaff_r7[0x51] = iVar7;
  unaff_r7[0x57] = iRam0c932db8;
  iVar7 = iRam0c932dbc;
  unaff_r7[0x41] = 0xc9;
  unaff_r7[0x2e] = iVar7;
  iVar7 = iRam0c932dc4;
  unaff_r7[0x42] = iRam0c932dc0;
  iVar19 = iRam0c932dc8;
  unaff_r7[0x49] = iVar7;
  unaff_r7[0x43] = iVar19;
  iVar19 = iRam0c932dd0;
  iVar7 = iRam0c932dcc;
  *(undefined1 *)(unaff_r7 + 0x32) = 2;
  *(undefined1 *)(unaff_r7 + 0x39) = 2;
  *(undefined1 *)(unaff_r7 + 0x40) = 2;
  *(undefined1 *)(unaff_r7 + 0x47) = 2;
  *(undefined1 *)(unaff_r7 + 0x4e) = 2;
  *(undefined1 *)(unaff_r7 + 0x55) = 2;
  unaff_r7[0x2f] = 0;
  unaff_r7[0x3d] = 0;
  unaff_r7[0x44] = 0;
  unaff_r7[0x4b] = 0;
  unaff_r7[0x52] = 0;
  unaff_r7[0x4a] = iVar19;
  unaff_r7[0x58] = iVar7;
  unaff_r7[0x59] = 0;
  unaff_r7[0x5d] = 0xe5;
  iVar7 = iRam0c932dd4;
  unaff_r7[0x6b] = 0x112;
  unaff_r7[0x5e] = iVar7;
  iVar7 = iRam0c932ddc;
  unaff_r7[0x5f] = iRam0c932dd8;
  iVar19 = iRam0c932de4;
  pbVar28 = pbRam0c932de0;
  *(undefined1 *)(unaff_r7 + 0x5c) = 2;
  *(undefined1 *)(unaff_r7 + 99) = 2;
  unaff_r7[100] = 0xf1;
  *(undefined1 *)(unaff_r7 + 0x6a) = 2;
  iVar10 = iRam0c932de8;
  unaff_r7[0x6c] = iVar7;
  *(undefined1 *)(unaff_r7 + 0x71) = 2;
  pbVar13 = pbRam0c932dec;
  iVar7 = *(int *)(pbVar28 + 4);
  unaff_r7[0x6d] = iVar10;
  unaff_r7[0x6e] = 0;
  unaff_r7[0x60] = 0;
  unaff_r7[0x65] = iVar19;
  unaff_r7[0x67] = 0;
  unaff_r7[0x66] = (int)pbVar13;
  if (iVar7 != 0) {
    do {
      pbVar13 = *(byte **)pbVar28;
      pbVar30 = pbVar13 + iVar16 * 4;
      pbVar30[0] = 0;
      pbVar30[1] = 0;
      pbVar30[2] = 0;
      pbVar30[3] = 0;
      iVar16 = iVar16 + 1;
    } while (iVar7 != iVar16);
    pbVar30 = *(byte **)(pbVar28 + 8);
    pbVar28[8] = 0;
    pbVar28[9] = 0;
    pbVar28[10] = 0;
    pbVar28[0xb] = 0;
    pbVar28[0xc] = 0;
    pbVar28[0xd] = 0;
    pbVar28[0xe] = 0;
    pbVar28[0xf] = 0;
    if (pbVar30 != (byte *)0x0) {
      piVar20 = unaff_r7 + 0x33;
      do {
        pbVar25 = pbVar30 + 8;
        *(int *)(pbVar30 + 8) = piVar20[-7];
        *(int *)(pbVar30 + 0xc) = piVar20[-6];
        *(int *)(pbVar30 + 0x10) = piVar20[-5];
        unaff_r7[7] = (int)piVar20;
        func_0x0c15db4c(pbVar30 + 0x14,piVar20 + -4);
        pbVar4 = *(byte **)pbVar25;
        pbVar30[0x20] = *(byte *)(piVar20 + -1);
        pbVar22 = *(byte **)pbVar30;
        *(byte **)(pbVar30 + 4) = pbVar4;
        pbVar27 = *(byte **)(pbVar28 + 4);
        if (pbVar27 == (byte *)0x0) {
          fVar36 = (float)FPRoundInt((float)(*(int *)(pbVar28 + 0xc) + 1) /
                                     *(float *)(pbVar28 + 0x10),0x20,1,0);
          pbVar4 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (pbVar4 < (byte *)0x2) {
            puVar9 = (undefined4 *)func_0x0c6896b8(8);
            iVar7 = *(int *)pbVar28;
            *(undefined4 **)pbVar28 = puVar9;
            if (iVar7 != 0) {
              pbVar4 = (byte *)0x2;
              goto code_r0x0c9349de;
            }
            pbVar4 = (byte *)0x2;
            *puVar9 = 0;
            pbVar28[4] = 2;
            pbVar28[5] = 0;
            pbVar28[6] = 0;
            pbVar28[7] = 0;
code_r0x0c9349f4:
            iVar7 = 4;
            do {
              *(undefined4 *)(*(int *)pbVar28 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)pbVar4 * 4);
            piVar17 = *(int **)(pbVar28 + 8);
            if (piVar17 != (int *)0x0) {
              pbVar25 = pbVar4 + -1;
              pbVar13 = (byte *)piVar17[1];
              if (((uint)pbVar25 & (uint)pbVar4) != 0) {
                if (pbVar4 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar4 * ((uint)pbVar13 / (uint)pbVar4));
                }
                *(undefined4 *)(*(int *)pbVar28 + (int)pbVar13 * 4) = uRam0c934a3c;
                piVar26 = (int *)*piVar17;
joined_r0x0c934a30:
                if (piVar26 != (int *)0x0) {
                  do {
                    piVar6 = piVar26;
                    pbVar25 = (byte *)piVar6[1];
                    if (pbVar4 <= pbVar25) {
                      pbVar25 = pbVar25 + -((int)pbVar4 * ((uint)pbVar25 / (uint)pbVar4));
                    }
                    if (pbVar25 != pbVar13) {
                      if (*(int *)(*(int *)pbVar28 + (int)pbVar25 * 4) != 0) goto code_r0x0c934a4e;
                      *(int **)(*(int *)pbVar28 + (int)pbVar25 * 4) = piVar17;
                    }
                    piVar26 = (int *)*piVar6;
                    pbVar13 = pbVar25;
                    piVar17 = piVar6;
                    if ((int *)*piVar6 == (int *)0x0) break;
                  } while( true );
                }
                goto code_r0x0c934a88;
              }
              goto code_r0x0c9350ba;
            }
          }
          else {
            if (pbVar4 == (byte *)0x0) {
              pbVar4 = (byte *)0x1;
            }
            pbVar25 = pbVar4 + -1;
            if (((uint)pbVar25 & (uint)pbVar4) != 0) goto code_r0x0c934e4c;
code_r0x0c9349c8:
            bVar34 = (byte *)0x3fffffff < pbVar4;
            bVar33 = pbVar4 == (byte *)0x40000000;
            if (bVar34) goto code_r0x0c935810;
            puVar9 = (undefined4 *)func_0x0c6896b8((int)pbVar4 << 2);
            iVar7 = *(int *)pbVar28;
            *(undefined4 **)pbVar28 = puVar9;
            if (iVar7 != 0) {
code_r0x0c9349de:
              func_0x0c6888b8(iVar7,*(int *)(pbVar28 + 4) << 2);
              puVar9 = *(undefined4 **)pbVar28;
            }
            *(byte **)(pbVar28 + 4) = pbVar4;
            *puVar9 = 0;
            if (pbVar4 != (byte *)0x1) goto code_r0x0c9349f4;
            piVar17 = *(int **)(pbVar28 + 8);
            if (piVar17 == (int *)0x0) goto code_r0x0c934a88;
            pbVar25 = (byte *)0x0;
            pbVar13 = (byte *)piVar17[1];
code_r0x0c9350ba:
            *(undefined4 *)(*(int *)pbVar28 + ((uint)pbVar13 & (uint)pbVar25) * 4) = uRam0c9351b8;
            uVar24 = (uint)pbVar13 & (uint)pbVar25;
            piVar26 = (int *)*piVar17;
            while (piVar6 = piVar26, piVar6 != (int *)0x0) {
              uVar12 = piVar6[1] & (uint)pbVar25;
              if (uVar12 != uVar24) {
                if (*(int *)(*(int *)pbVar28 + uVar12 * 4) == 0) {
                  *(int **)(*(int *)pbVar28 + uVar12 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar6;
                  *piVar6 = **(undefined4 **)(*(int *)pbVar28 + uVar12 * 4);
                  **(int **)(*(int *)pbVar28 + uVar12 * 4) = (int)piVar6;
                  piVar6 = piVar17;
                  uVar12 = uVar24;
                }
              }
              uVar24 = uVar12;
              piVar17 = piVar6;
              piVar26 = (int *)*piVar6;
            }
          }
code_r0x0c934a88:
          pbVar27 = *(byte **)(pbVar28 + 4);
code_r0x0c934a8c:
          pbVar31 = pbVar27 + -1;
          pbVar4 = *(byte **)(pbVar30 + 4);
          iVar7 = *(int *)pbVar28;
          uVar24 = (uint)pbVar27 & (uint)pbVar31;
code_r0x0c934a9c:
          if (uVar24 == 0) goto code_r0x0c934cde;
          if (pbVar27 <= pbVar4) {
            pbVar4 = pbVar4 + -((int)pbVar27 * ((uint)pbVar4 / (uint)pbVar27));
          }
          puVar9 = *(undefined4 **)(iVar7 + (int)pbVar4 * 4);
          pbVar13 = pbVar31;
          if (puVar9 != (undefined4 *)0x0) goto code_r0x0c934ab8;
code_r0x0c934cec:
          uVar5 = uRam0c934e88;
          *(undefined4 *)pbVar30 = *(undefined4 *)(pbVar28 + 8);
          *(byte **)(pbVar28 + 8) = pbVar30;
          *(undefined4 *)(*(int *)pbVar28 + (int)pbVar4 * 4) = uVar5;
          if (*(int *)pbVar30 != 0) {
            pbVar4 = *(byte **)(*(int *)pbVar30 + 4);
            if (uVar24 == 0) {
              pbVar4 = (byte *)((uint)pbVar4 & (uint)pbVar13);
            }
            else if (pbVar27 <= pbVar4) {
              pbVar4 = pbVar4 + -((int)pbVar27 * ((uint)pbVar4 / (uint)pbVar27));
            }
            pbVar13 = *(byte **)pbVar28;
            *(byte **)(pbVar13 + (int)pbVar4 * 4) = pbVar30;
          }
        }
        else {
          pbVar31 = pbVar27 + -1;
          uVar24 = (uint)pbVar27 & (uint)pbVar31;
          if (uVar24 == 0) {
            iVar7 = *(int *)pbVar28;
            pbVar32 = (byte *)((uint)pbVar4 & (uint)pbVar31);
            piVar17 = *(int **)(iVar7 + (int)pbVar32 * 4);
            if (piVar17 == (int *)0x0) goto code_r0x0c934d82;
code_r0x0c932d80:
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto code_r0x0c934d82;
            if (uVar24 == 0) {
              do {
                while (pbVar4 != (byte *)piVar17[1]) {
                  pbVar13 = (byte *)((uint)pbVar31 & (uint)piVar17[1]);
                  if ((pbVar32 != pbVar13) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto code_r0x0c934c0a;
                }
                pbVar13 = *(byte **)pbVar25;
                if ((byte *)piVar17[2] == pbVar13) goto code_r0x0c932e22;
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
            else {
              unaff_r7[6] = uVar24;
              do {
                pbVar13 = (byte *)piVar17[1];
                if (pbVar4 == pbVar13) {
                  pbVar13 = (byte *)piVar17[2];
                  if (*(byte **)pbVar25 == pbVar13) goto code_r0x0c932e22;
                }
                else {
                  if (pbVar27 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar27 * ((uint)pbVar13 / (uint)pbVar27));
                  }
                  if (pbVar32 != pbVar13) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
              uVar24 = unaff_r7[6];
            }
code_r0x0c934c0a:
            fVar36 = *(float *)(pbVar28 + 0x10);
            fVar38 = (float)(*(int *)(pbVar28 + 0xc) + 1);
            fVar35 = (float)pbVar27 * fVar36;
            if (fVar38 != fVar35 && fVar38 < fVar35 == (NAN(fVar38) || NAN(fVar35)))
            goto code_r0x0c934c32;
            iVar7 = *(int *)pbVar28;
            uVar24 = (uint)pbVar27 & (uint)pbVar31;
            goto code_r0x0c934a9c;
          }
          pbVar32 = pbVar4;
          if (pbVar27 <= pbVar4) {
            pbVar32 = pbVar4 + -((int)pbVar27 * ((uint)pbVar4 / (uint)pbVar27));
          }
          iVar7 = *(int *)pbVar28;
          piVar17 = *(int **)(iVar7 + (int)pbVar32 * 4);
          if (piVar17 != (int *)0x0) goto code_r0x0c932d80;
code_r0x0c934d82:
          fVar36 = *(float *)(pbVar28 + 0x10);
          fVar38 = (float)(*(int *)(pbVar28 + 0xc) + 1);
          pbVar13 = pbVar31;
          if (-1 < (int)((uint)((float)pbVar27 * fVar36 < fVar38) << 0x1f)) goto code_r0x0c934a9c;
code_r0x0c934c32:
          pbVar31 = (byte *)((int)pbVar27 * 2);
          if (pbVar27 < (byte *)0x3) {
            fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
            pbVar4 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (pbVar4 < pbVar31 + 1) {
              pbVar4 = pbVar31 + 1;
            }
            pbVar25 = pbVar4 + -1;
            if (((uint)pbVar25 & (uint)pbVar4) == 0) goto code_r0x0c9349c8;
code_r0x0c934e4c:
            pbVar4 = (byte *)func_0x0c14b740(pbVar4);
            pbVar27 = *(byte **)(pbVar28 + 4);
code_r0x0c934c68:
            if (pbVar27 < pbVar4) goto code_r0x0c9349c8;
            if (pbVar4 < pbVar27) goto code_r0x0c934c72;
            goto code_r0x0c934a8c;
          }
          fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
          pbVar25 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (uVar24 != 0) {
            pbVar31 = pbVar31 + 1;
          }
          pbVar4 = pbVar31;
          if (pbVar31 < pbVar25) {
            pbVar4 = pbVar25;
          }
          if (pbVar4 != (byte *)0x1) {
            pbVar25 = pbVar4 + -1;
            if (((uint)pbVar25 & (uint)pbVar4) != 0) goto code_r0x0c934e4c;
            goto code_r0x0c934c68;
          }
          pbVar4 = (byte *)0x2;
code_r0x0c934c72:
          fVar36 = (float)FPRoundInt((float)*(uint *)(pbVar28 + 0xc) / *(float *)(pbVar28 + 0x10),
                                     0x20,1,0);
          pbVar31 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (((byte *)0x2 < pbVar27) &&
             (pbVar25 = pbVar27 + -1, ((uint)pbVar25 & (uint)pbVar27) == 0)) {
            if ((byte *)0x1 < pbVar31) {
              pbVar25 = (byte *)(0x20 - LZCOUNT(pbVar31 + -1));
              pbVar31 = (byte *)(1 << ((uint)pbVar25 & 0xff));
              if (pbVar4 < pbVar31) goto code_r0x0c934f8c;
              goto code_r0x0c934f92;
            }
            pbVar25 = pbVar31;
            if (pbVar31 <= pbVar4) goto code_r0x0c934cae;
            pbVar4 = (byte *)0x1;
code_r0x0c934f9a:
            puVar9 = (undefined4 *)func_0x0c6896b8((int)pbVar4 * 4);
            iVar7 = *(int *)pbVar28;
            *(undefined4 **)pbVar28 = puVar9;
            if (iVar7 == 0) {
              *(byte **)(pbVar28 + 4) = pbVar4;
            }
            else {
              func_0x0c6888b8(iVar7,*(int *)(pbVar28 + 4) << 2);
              puVar9 = *(undefined4 **)pbVar28;
              *(byte **)(pbVar28 + 4) = pbVar4;
            }
            pbVar13 = (byte *)0x0;
            *puVar9 = 0;
            if (pbVar4 == (byte *)0x1) {
              piVar17 = *(int **)(pbVar28 + 8);
              if (piVar17 != (int *)0x0) {
                pbVar25 = (byte *)piVar17[1];
code_r0x0c935676:
                *(undefined4 *)(*(int *)pbVar28 + ((uint)pbVar25 & (uint)pbVar13) * 4) =
                     uRam0c935814;
                uVar24 = (uint)pbVar25 & (uint)pbVar13;
                piVar26 = (int *)*piVar17;
                while (piVar6 = piVar26, piVar6 != (int *)0x0) {
                  uVar12 = piVar6[1] & (uint)pbVar13;
                  if (uVar12 != uVar24) {
                    if (*(int *)(*(int *)pbVar28 + uVar12 * 4) == 0) {
                      *(int **)(*(int *)pbVar28 + uVar12 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar6;
                      *piVar6 = **(int **)(*(int *)pbVar28 + uVar12 * 4);
                      **(undefined4 **)(*(int *)pbVar28 + uVar12 * 4) = piVar6;
                      piVar6 = piVar17;
                      uVar12 = uVar24;
                    }
                  }
                  uVar24 = uVar12;
                  piVar17 = piVar6;
                  piVar26 = (int *)*piVar6;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*(int *)pbVar28 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar4 * 4 != iVar7);
              piVar17 = *(int **)(pbVar28 + 8);
              if (piVar17 != (int *)0x0) {
                pbVar13 = pbVar4 + -1;
                pbVar25 = (byte *)piVar17[1];
                if (((uint)pbVar13 & (uint)pbVar4) == 0) goto code_r0x0c935676;
                if (pbVar4 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar4 * ((uint)pbVar25 / (uint)pbVar4));
                }
                *(undefined4 *)(*(int *)pbVar28 + (int)pbVar25 * 4) = uRam0c9351b8;
                for (piVar26 = (int *)*piVar17; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
                  pbVar13 = (byte *)piVar26[1];
                  if (pbVar4 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar4 * ((uint)pbVar13 / (uint)pbVar4));
                  }
                  if (pbVar13 != pbVar25) {
                    if (*(int *)(*(int *)pbVar28 + (int)pbVar13 * 4) == 0) {
                      *(int **)(*(int *)pbVar28 + (int)pbVar13 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar26;
                      *piVar26 = **(undefined4 **)(*(int *)pbVar28 + (int)pbVar13 * 4);
                      **(int **)(*(int *)pbVar28 + (int)pbVar13 * 4) = (int)piVar26;
                      pbVar13 = pbVar25;
                      piVar26 = piVar17;
                    }
                  }
                  piVar17 = piVar26;
                  pbVar25 = pbVar13;
                }
              }
            }
            goto code_r0x0c934a88;
          }
          pbVar31 = (byte *)func_0x0c14b740(pbVar31);
          if (pbVar4 < pbVar31) {
code_r0x0c934f8c:
            pbVar4 = pbVar31;
            if (pbVar31 < pbVar27) goto code_r0x0c934f92;
            goto code_r0x0c934a88;
          }
code_r0x0c934cae:
          if (pbVar4 != (byte *)0x0) {
code_r0x0c934f92:
            bVar34 = (byte *)0x3fffffff < pbVar4;
            bVar33 = pbVar4 == (byte *)0x40000000;
            if (!bVar34) goto code_r0x0c934f9a;
            goto code_r0x0c935810;
          }
          iVar7 = *(int *)pbVar28;
          pbVar28[0] = 0;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          if (iVar7 == 0) {
            pbVar28[4] = 0;
            pbVar28[5] = 0;
            pbVar28[6] = 0;
            pbVar28[7] = 0;
            iVar7 = 0;
          }
          else {
            func_0x0c6888b8(iVar7,*(int *)(pbVar28 + 4) << 2);
            iVar7 = *(int *)pbVar28;
            pbVar28[4] = 0;
            pbVar28[5] = 0;
            pbVar28[6] = 0;
            pbVar28[7] = 0;
          }
          pbVar27 = (byte *)0x0;
          pbVar31 = (byte *)0xffffffff;
          pbVar4 = *(byte **)(pbVar30 + 4);
code_r0x0c934cde:
          pbVar4 = (byte *)((uint)pbVar4 & (uint)pbVar31);
          puVar9 = *(undefined4 **)(iVar7 + (int)pbVar4 * 4);
          uVar24 = 0;
          pbVar13 = pbVar31;
          if (puVar9 == (undefined4 *)0x0) goto code_r0x0c934cec;
code_r0x0c934ab8:
          pbVar13 = (byte *)*puVar9;
          *(byte **)pbVar30 = pbVar13;
          *puVar9 = pbVar30;
        }
        *(int *)(pbVar28 + 0xc) = *(int *)(pbVar28 + 0xc) + 1;
code_r0x0c932e22:
        if (pbVar22 == (byte *)0x0) goto code_r0x0c932e4e;
        piVar20 = piVar20 + 7;
        pbVar30 = pbVar22;
      } while (piVar20 != unaff_r7 + 0x79);
      do {
        while (pbVar13 = *(byte **)pbVar22, (int)((uint)pbVar22[0x14] << 0x1f) < 0) {
          func_0x0c6888b8(*(undefined4 *)(pbVar22 + 0x1c),*(uint *)(pbVar22 + 0x14) & 0xfffffffe);
          func_0x0c6888b8(pbVar22,0x24);
          pbVar22 = pbVar13;
          if (pbVar13 == (byte *)0x0) {
            pbVar13 = (byte *)(unaff_r7 + 0x72);
            if ((byte *)unaff_r7[7] == pbVar13) goto code_r0x0c932e5a;
            goto code_r0x0c933530;
          }
        }
        func_0x0c6888b8(pbVar22,0x24);
        pbVar22 = pbVar13;
      } while (pbVar13 != (byte *)0x0);
code_r0x0c932e4e:
      pbVar13 = (byte *)(unaff_r7 + 0x72);
      if ((byte *)unaff_r7[7] != pbVar13) goto code_r0x0c933530;
code_r0x0c932e5a:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x6e) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x70],unaff_r7[0x6e] & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f) < 0) goto code_r0x0c9351d6;
code_r0x0c932e6e:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto code_r0x0c932e78;
code_r0x0c9351f0:
        func_0x0c6888b8(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f) < 0) goto code_r0x0c93520a;
code_r0x0c932e82:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto code_r0x0c932e8c;
code_r0x0c935224:
        func_0x0c6888b8(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f) < 0) goto code_r0x0c93523e;
code_r0x0c932e96:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto code_r0x0c932ea0;
code_r0x0c935258:
        func_0x0c6888b8(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x3d);
      }
      else {
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x67) << 0x1f)) goto code_r0x0c932e6e;
code_r0x0c9351d6:
        func_0x0c6888b8(unaff_r7[0x69],unaff_r7[0x67] & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto code_r0x0c9351f0;
code_r0x0c932e78:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f)) goto code_r0x0c932e82;
code_r0x0c93520a:
        func_0x0c6888b8(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto code_r0x0c935224;
code_r0x0c932e8c:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f)) goto code_r0x0c932e96;
code_r0x0c93523e:
        func_0x0c6888b8(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto code_r0x0c935258;
code_r0x0c932ea0:
        bVar1 = *(byte *)(unaff_r7 + 0x3d);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x36);
      }
      else {
        bVar1 = *(byte *)(unaff_r7 + 0x36);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
      }
      puVar21 = (undefined4 *)func_0x0c6896b8(0x20);
      puVar9 = puRam0c9331d8;
      iVar7 = iRam0c9331c0;
      *(undefined1 *)(puVar21 + 5) = 0;
      unaff_r7[0x1b] = iVar7;
      unaff_r7[0x19] = 0x14;
      unaff_r7[4] = (int)(unaff_r7 + 0x18);
      unaff_r7[0x1a] = (int)puVar21;
      uVar8 = puVar9[1];
      uVar14 = puVar9[2];
      uVar18 = puVar9[3];
      *puVar21 = *puVar9;
      uVar5 = puVar9[4];
      puVar21[1] = uVar8;
      puVar21[2] = uVar14;
      puVar21[3] = uVar18;
      puVar21[4] = uVar5;
      unaff_r7[0x18] = 0x21;
      *(undefined1 *)(unaff_r7 + 0x1c) = 2;
      puVar21 = (undefined4 *)func_0x0c6896b8(0x20);
      puVar9 = puRam0c9331dc;
      iVar7 = unaff_r7[4];
      *(undefined4 *)(iVar7 + 0x18) = 0x13;
      uVar5 = uRam0c9331c4;
      *(undefined1 *)((int)puVar21 + 0x13) = 0;
      *(undefined4 *)(iVar7 + 0x14) = 0x21;
      *(undefined4 **)(iVar7 + 0x1c) = puVar21;
      *(undefined4 *)(iVar7 + 0x20) = uVar5;
      *(undefined1 *)(iVar7 + 0x24) = 2;
      uVar5 = *puVar9;
      uVar8 = puVar9[1];
      uVar14 = puVar9[2];
      puVar21[3] = puVar9[3];
      uVar3 = *(undefined2 *)(puVar9 + 4);
      *puVar21 = uVar5;
      *(undefined2 *)(puVar21 + 4) = uVar3;
      uVar2 = *(undefined1 *)((int)puVar9 + 0x12);
      puVar21[1] = uVar8;
      puVar21[2] = uVar14;
      *(undefined1 *)((int)puVar21 + 0x12) = uVar2;
      puVar21 = (undefined4 *)func_0x0c6896b8(0x20);
      puVar9 = puRam0c9331e0;
      iVar7 = unaff_r7[4];
      *(undefined4 *)(iVar7 + 0x2c) = 0x12;
      uVar5 = uRam0c9331c8;
      *(undefined1 *)((int)puVar21 + 0x12) = 0;
      *(undefined4 *)(iVar7 + 0x28) = 0x21;
      *(undefined4 **)(iVar7 + 0x30) = puVar21;
      *(undefined4 *)(iVar7 + 0x34) = uVar5;
      *(undefined1 *)(iVar7 + 0x38) = 2;
      uVar5 = *puVar9;
      uVar8 = puVar9[1];
      uVar14 = puVar9[2];
      puVar21[3] = puVar9[3];
      uVar3 = *(undefined2 *)(puVar9 + 4);
      *puVar21 = uVar5;
      puVar21[1] = uVar8;
      puVar21[2] = uVar14;
      *(undefined2 *)(puVar21 + 4) = uVar3;
      puVar21 = (undefined4 *)func_0x0c6896b8(0x20);
      uVar5 = uRam0c9331cc;
      iVar7 = unaff_r7[4];
      *(undefined4 *)(iVar7 + 0x3c) = 0x21;
      piVar20 = piRam0c9331e4;
      puVar9 = puRam0c9331d0;
      *(undefined1 *)((int)puVar21 + 0x11) = 0;
      *(undefined1 *)(iVar7 + 0x4c) = 2;
      *(undefined4 *)(iVar7 + 0x48) = uVar5;
      *(undefined4 **)(iVar7 + 0x44) = puVar21;
      *(undefined4 *)(iVar7 + 0x40) = 0x11;
      iVar7 = piVar20[1];
      uVar5 = *puVar9;
      uVar8 = puVar9[1];
      uVar14 = puVar9[2];
      puVar21[3] = puVar9[3];
      uVar2 = *(undefined1 *)(puVar9 + 4);
      *puVar21 = uVar5;
      puVar21[1] = uVar8;
      puVar21[2] = uVar14;
      *(undefined1 *)(puVar21 + 4) = uVar2;
      if (iVar7 == 0) {
code_r0x0c93366a:
        unaff_r7[5] = unaff_r7[4];
code_r0x0c93366e:
        iVar7 = iRam0c933bec;
        unaff_r7[7] = unaff_r7[5] + 1;
        pbVar13 = (byte *)unaff_r7[7];
        if (-1 < (int)((uint)pbVar13[-1] << 0x1f)) goto code_r0x0c93381a;
code_r0x0c933684:
        uVar12 = *(uint *)(pbVar13 + 3);
        pbVar13 = *(byte **)(pbVar13 + 7);
        uVar24 = uVar12;
        if (uVar12 < 4) goto code_r0x0c93382e;
code_r0x0c933694:
        pbVar28 = pbVar13 + (uVar12 - 4 & 0xfffffffc) + 4;
        pbVar30 = pbVar13;
        uVar15 = uVar12;
        do {
          pbVar22 = pbVar30 + 4;
          uVar15 = iVar7 * uVar15 ^
                   iVar7 * (iVar7 * *(int *)pbVar30 ^ (uint)(iVar7 * *(int *)pbVar30) >> 0x18);
          pbVar30 = pbVar22;
        } while (pbVar22 != pbVar28);
        uVar24 = uVar12 & 3;
        if (uVar24 == 2) goto code_r0x0c93383a;
code_r0x0c9336ca:
        if (uVar24 == 3) {
          uVar15 = uVar15 ^ (uint)pbVar28[2] << 0x10 ^ (uint)pbVar28[1] << 8;
        }
        else if (uVar24 != 1) goto code_r0x0c9336dc;
        do {
          uVar15 = iVar7 * (*pbVar28 ^ uVar15);
code_r0x0c9336dc:
          uVar24 = iVar7 * (uVar15 ^ uVar15 >> 0xd);
          pbVar30 = (byte *)piVar20[1];
          pbVar28 = (byte *)(uVar24 ^ uVar24 >> 0xf);
          if (pbVar30 == (byte *)0x0) {
            unaff_r7[6] = 0;
          }
          else {
            pbVar22 = pbVar30 + -1;
            unaff_r7[3] = (uint)pbVar30 & (uint)pbVar22;
            if (((uint)pbVar30 & (uint)pbVar22) == 0) {
              pbVar4 = (byte *)((uint)pbVar28 & (uint)pbVar22);
            }
            else {
              pbVar4 = pbVar28;
              if (pbVar30 <= pbVar28) {
                pbVar4 = pbVar28 + -((int)pbVar30 * ((uint)pbVar28 / (uint)pbVar30));
              }
            }
            piVar17 = *(int **)(*piVar20 + (int)pbVar4 * 4);
            unaff_r7[6] = (int)pbVar4 << 2;
            if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
              unaff_r7[1] = (int)pbVar22;
              unaff_r7[2] = (int)pbVar13;
              do {
                pbVar13 = (byte *)piVar17[1];
                if (pbVar28 != pbVar13) {
                  if (unaff_r7[3] == 0) {
                    do {
                      if ((pbVar4 != (byte *)((uint)pbVar13 & unaff_r7[1])) ||
                         (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto code_r0x0c93376c;
                      pbVar13 = (byte *)piVar17[1];
                    } while (pbVar28 != pbVar13);
                  }
                  else {
                    do {
                      if (pbVar30 <= pbVar13) {
                        pbVar13 = pbVar13 + -((int)pbVar30 * ((uint)pbVar13 / (uint)pbVar30));
                      }
                      if ((pbVar4 != pbVar13) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                      goto code_r0x0c93376c;
                      pbVar13 = (byte *)piVar17[1];
                    } while (pbVar28 != pbVar13);
                  }
                }
                bVar1 = *(byte *)(piVar17 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar17[3] == uVar12) &&
                     (iVar19 = func_0x0c130b9c(piVar17[4],unaff_r7[2],uVar12), iVar19 == 0))
                  goto code_r0x0c9337f8;
                }
                else if (uVar12 == bVar1 >> 1) {
                  if (uVar12 == 0) goto code_r0x0c9337f8;
                  pcVar11 = (char *)(unaff_r7[2] + -1);
                  piVar26 = piVar17 + 2;
                  while( true ) {
                    piVar26 = (int *)((int)piVar26 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar26 != *pcVar11) break;
                    if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) ==
                        (char *)0x0) goto code_r0x0c9337f8;
                  }
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
code_r0x0c93376c:
          piVar17 = (int *)func_0x0c6896b8(0x1c);
          pbVar22 = (byte *)(piVar17 + 2);
          if (pbVar22 != (byte *)0x0) {
            pbVar13 = (byte *)unaff_r7[7];
            pbVar25 = (byte *)((uint)pbVar13[-1] << 0x1f);
            if ((int)pbVar25 < 0) {
              uVar24 = *(uint *)(pbVar13 + 3);
              iVar19 = *(int *)(pbVar13 + 7);
              if (uVar24 < 0xb) {
                *(char *)(piVar17 + 2) = (char)(uVar24 << 1);
                iVar10 = (int)piVar17 + 9;
              }
              else {
                bVar34 = 0xffffffee < uVar24;
                bVar33 = uVar24 == 0xffffffef;
                unaff_r7[2] = iVar19;
                if (0xffffffef < uVar24) goto code_r0x0c935810;
                uVar12 = uVar24 + 0x10 & 0xfffffff0;
                unaff_r7[3] = uVar12;
                iVar10 = func_0x0c6896b8(uVar12);
                uVar12 = unaff_r7[3];
                piVar17[4] = iVar10;
                piVar17[2] = uVar12 | 1;
                iVar19 = unaff_r7[2];
                piVar17[3] = uVar24;
              }
              func_0x0ca006d4(iVar10,iVar19,uVar24 + 1);
            }
            else {
              iVar19 = *(int *)(pbVar13 + 3);
              iVar10 = *(int *)(pbVar13 + 7);
              *(undefined4 *)pbVar22 = *(undefined4 *)(pbVar13 + -1);
              piVar17[3] = iVar19;
              piVar17[4] = iVar10;
            }
            iVar19 = *(int *)(unaff_r7[7] + 0xf);
            piVar17[5] = *(int *)(unaff_r7[7] + 0xb);
            piVar17[6] = iVar19;
          }
          fVar36 = (float)piVar20[4];
          fVar38 = (float)(piVar20[3] + 1);
          fVar35 = (float)pbVar30 * fVar36;
          pbVar13 = (byte *)0x0;
          piVar17[1] = (int)pbVar28;
          *piVar17 = 0;
          if (fVar38 == fVar35 || fVar38 < fVar35 != (NAN(fVar38) || NAN(fVar35))) {
            if (pbVar30 == (byte *)0x0) {
              pbVar4 = (byte *)0x1;
              goto code_r0x0c93388e;
            }
            iVar19 = *piVar20;
            iVar10 = unaff_r7[6];
code_r0x0c9337dc:
            piVar26 = *(int **)(iVar19 + iVar10);
            if (piVar26 != (int *)0x0) goto code_r0x0c9337e4;
code_r0x0c9339aa:
            uVar5 = uRam0c933be0;
            *piVar17 = piVar20[2];
            iVar10 = unaff_r7[6];
            piVar20[2] = (int)piVar17;
            *(undefined4 *)(iVar19 + iVar10) = uVar5;
            if (*piVar17 != 0) {
              pbVar13 = *(byte **)(*piVar17 + 4);
              if (((uint)pbVar30 & (uint)(pbVar30 + -1)) == 0) {
                pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar30 + -1));
              }
              else if (pbVar30 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar30 * ((uint)pbVar13 / (uint)pbVar30));
              }
              *(int **)(*piVar20 + (int)pbVar13 * 4) = piVar17;
            }
          }
          else {
            pbVar4 = (byte *)((int)pbVar30 * 2);
            if (pbVar30 < (byte *)0x3) {
              pbVar4 = pbVar4 + 1;
            }
            else if (((uint)(pbVar30 + -1) & (uint)pbVar30) != 0) {
              pbVar4 = pbVar4 + 1;
            }
code_r0x0c93388e:
            fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
            pbVar22 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (pbVar22 < pbVar4) {
              pbVar22 = pbVar4;
            }
            if (pbVar22 == (byte *)0x1) {
              pbVar30 = (byte *)piVar20[1];
              if ((byte *)0x1 < pbVar30) {
                pbVar22 = (byte *)0x2;
                pbVar25 = (byte *)0x1;
                goto code_r0x0c933cce;
              }
              puVar9 = (undefined4 *)func_0x0c6896b8(8);
              iVar19 = *piVar20;
              *piVar20 = (int)puVar9;
              if (iVar19 != 0) {
                pbVar22 = (byte *)0x2;
                goto code_r0x0c9338d8;
              }
              pbVar22 = (byte *)0x2;
              *puVar9 = 0;
              piVar20[1] = 2;
code_r0x0c9338f4:
              iVar19 = 4;
              do {
                *(undefined4 *)(*piVar20 + iVar19) = 0;
                iVar19 = iVar19 + 4;
              } while ((int)pbVar22 * 4 - iVar19 != 0);
              piVar26 = (int *)piVar20[2];
              if (piVar26 != (int *)0x0) {
                pbVar13 = pbVar22 + -1;
                pbVar30 = (byte *)piVar26[1];
                if (((uint)pbVar13 & (uint)pbVar22) != 0) {
                  if (pbVar22 <= pbVar30) {
                    pbVar30 = pbVar30 + -((int)pbVar22 * ((uint)pbVar30 / (uint)pbVar22));
                  }
                  *(undefined4 *)(*piVar20 + (int)pbVar30 * 4) = uRam0c933be0;
                  piVar6 = (int *)*piVar26;
joined_r0x0c933932:
                  if (piVar6 != (int *)0x0) {
                    do {
                      piVar23 = piVar6;
                      pbVar13 = (byte *)piVar23[1];
                      if (pbVar22 <= pbVar13) {
                        pbVar13 = pbVar13 + -((int)pbVar22 * ((uint)pbVar13 / (uint)pbVar22));
                      }
                      if (pbVar13 != pbVar30) {
                        if (*(int *)(*piVar20 + (int)pbVar13 * 4) != 0) goto code_r0x0c933944;
                        *(int **)(*piVar20 + (int)pbVar13 * 4) = piVar26;
                      }
                      piVar6 = (int *)*piVar23;
                      piVar26 = piVar23;
                      pbVar30 = pbVar13;
                      if ((int *)*piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto code_r0x0c933980;
                }
code_r0x0c93445a:
                *(undefined4 *)(*piVar20 + ((uint)pbVar30 & (uint)pbVar13) * 4) = uRam0c934760;
                uVar24 = (uint)pbVar30 & (uint)pbVar13;
                piVar6 = (int *)*piVar26;
                while (piVar23 = piVar6, piVar23 != (int *)0x0) {
                  uVar12 = piVar23[1] & (uint)pbVar13;
                  if (uVar12 != uVar24) {
                    if (*(int *)(*piVar20 + uVar12 * 4) == 0) {
                      *(int **)(*piVar20 + uVar12 * 4) = piVar26;
                    }
                    else {
                      *piVar26 = *piVar23;
                      *piVar23 = **(int **)(*piVar20 + uVar12 * 4);
                      **(undefined4 **)(*piVar20 + uVar12 * 4) = piVar23;
                      piVar23 = piVar26;
                      uVar12 = uVar24;
                    }
                  }
                  uVar24 = uVar12;
                  piVar26 = piVar23;
                  piVar6 = (int *)*piVar23;
                }
              }
code_r0x0c933980:
              pbVar30 = (byte *)piVar20[1];
            }
            else {
              pbVar25 = pbVar22 + -1;
              if (((uint)pbVar25 & (uint)pbVar22) != 0) {
                pbVar22 = (byte *)func_0x0c14b740(pbVar22);
              }
              pbVar30 = (byte *)piVar20[1];
              if (pbVar30 < pbVar22) {
                bVar34 = (byte *)0x3fffffff < pbVar22;
                bVar33 = pbVar22 == (byte *)0x40000000;
                if (!bVar34) {
                  puVar9 = (undefined4 *)func_0x0c6896b8((int)pbVar22 << 2);
                  iVar19 = *piVar20;
                  *piVar20 = (int)puVar9;
                  if (iVar19 != 0) {
code_r0x0c9338d8:
                    func_0x0c6888b8(iVar19,piVar20[1] << 2);
                    puVar9 = (undefined4 *)*piVar20;
                  }
                  pbVar13 = (byte *)0x0;
                  piVar20[1] = (int)pbVar22;
                  *puVar9 = 0;
                  if (pbVar22 != (byte *)0x1) goto code_r0x0c9338f4;
                  piVar26 = (int *)piVar20[2];
                  if (piVar26 != (int *)0x0) {
                    pbVar30 = (byte *)piVar26[1];
                    goto code_r0x0c93445a;
                  }
                  goto code_r0x0c933980;
                }
                goto code_r0x0c935810;
              }
code_r0x0c933cce:
              if (pbVar22 < pbVar30) {
                fVar36 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
                pbVar27 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
                pbVar4 = pbVar22;
                if ((pbVar30 < (byte *)0x3) ||
                   (pbVar25 = pbVar30 + -1, ((uint)pbVar25 & (uint)pbVar30) != 0)) {
                  pbVar27 = (byte *)func_0x0c14b740();
                  if (pbVar22 < pbVar27) {
code_r0x0c933dec:
                    pbVar4 = pbVar27;
                    if (pbVar30 <= pbVar27) goto code_r0x0c933980;
                  }
                  else {
code_r0x0c9346d2:
                    if (pbVar22 == (byte *)0x0) {
                      iVar19 = *piVar20;
                      *piVar20 = 0;
                      if (iVar19 == 0) {
                        piVar20[1] = 0;
                        iVar19 = 0;
                      }
                      else {
                        func_0x0c6888b8(iVar19,piVar20[1] << 2);
                        iVar19 = *piVar20;
                        piVar20[1] = 0;
                      }
                      iVar10 = (int)pbVar28 << 2;
                      pbVar30 = (byte *)0x0;
                      unaff_r7[6] = iVar10;
                      goto code_r0x0c9337dc;
                    }
                  }
code_r0x0c933d18:
                  bVar34 = (byte *)0x3fffffff < pbVar4;
                  bVar33 = pbVar4 == (byte *)0x40000000;
                  if (bVar34) goto code_r0x0c935810;
                }
                else {
                  if ((byte *)0x1 < pbVar27) {
                    pbVar25 = (byte *)(0x20 - LZCOUNT(pbVar27 + -1));
                    pbVar27 = (byte *)(1 << ((uint)pbVar25 & 0xff));
                    if (pbVar22 < pbVar27) goto code_r0x0c933dec;
                    goto code_r0x0c933d18;
                  }
                  if (pbVar27 <= pbVar22) goto code_r0x0c9346d2;
                  pbVar4 = (byte *)0x1;
                }
                puVar9 = (undefined4 *)func_0x0c6896b8((int)pbVar4 * 4);
                iVar19 = *piVar20;
                *piVar20 = (int)puVar9;
                if (iVar19 == 0) {
                  piVar20[1] = (int)pbVar4;
                }
                else {
                  func_0x0c6888b8(iVar19,piVar20[1] << 2);
                  puVar9 = (undefined4 *)*piVar20;
                  piVar20[1] = (int)pbVar4;
                }
                pbVar13 = (byte *)0x0;
                *puVar9 = 0;
                if (pbVar4 == (byte *)0x1) {
                  piVar26 = (int *)piVar20[2];
                  if (piVar26 != (int *)0x0) {
                    pbVar30 = (byte *)piVar26[1];
code_r0x0c9355ca:
                    *(undefined4 *)(*piVar20 + ((uint)pbVar30 & (uint)pbVar13) * 4) = uRam0c9355f0;
                    uVar24 = (uint)pbVar30 & (uint)pbVar13;
                    piVar6 = (int *)*piVar26;
                    while (piVar23 = piVar6, piVar23 != (int *)0x0) {
                      uVar12 = piVar23[1] & (uint)pbVar13;
                      if (uVar12 != uVar24) {
                        if (*(int *)(*piVar20 + uVar12 * 4) == 0) {
                          *(int **)(*piVar20 + uVar12 * 4) = piVar26;
                        }
                        else {
                          *piVar26 = *piVar23;
                          *piVar23 = **(undefined4 **)(*piVar20 + uVar12 * 4);
                          **(int **)(*piVar20 + uVar12 * 4) = (int)piVar23;
                          piVar23 = piVar26;
                          uVar12 = uVar24;
                        }
                      }
                      uVar24 = uVar12;
                      piVar26 = piVar23;
                      piVar6 = (int *)*piVar23;
                    }
                  }
                }
                else {
                  iVar19 = 4;
                  do {
                    *(undefined4 *)(*piVar20 + iVar19) = 0;
                    iVar19 = iVar19 + 4;
                  } while ((int)pbVar4 * 4 != iVar19);
                  piVar26 = (int *)piVar20[2];
                  if (piVar26 != (int *)0x0) {
                    pbVar13 = pbVar4 + -1;
                    pbVar30 = (byte *)piVar26[1];
                    if (((uint)pbVar13 & (uint)pbVar4) == 0) goto code_r0x0c9355ca;
                    if (pbVar4 <= pbVar30) {
                      pbVar30 = pbVar30 + -((int)pbVar4 * ((uint)pbVar30 / (uint)pbVar4));
                    }
                    *(undefined4 *)(*piVar20 + (int)pbVar30 * 4) = uRam0c933f38;
code_r0x0c933d94:
                    pbVar13 = pbVar30;
                    piVar6 = piVar26;
                    piVar26 = (int *)*piVar6;
                    if (piVar26 != (int *)0x0) {
                      while( true ) {
                        pbVar30 = (byte *)piVar26[1];
                        if (pbVar4 <= pbVar30) {
                          pbVar30 = pbVar30 + -((int)pbVar4 * ((uint)pbVar30 / (uint)pbVar4));
                        }
                        if (pbVar30 == pbVar13) goto code_r0x0c933d94;
                        if (*(int *)(*piVar20 + (int)pbVar30 * 4) == 0) break;
                        *piVar6 = *piVar26;
                        *piVar26 = **(int **)(*piVar20 + (int)pbVar30 * 4);
                        **(undefined4 **)(*piVar20 + (int)pbVar30 * 4) = piVar26;
                        piVar26 = (int *)*piVar6;
                        if (piVar26 == (int *)0x0) goto code_r0x0c933980;
                      }
                      *(int **)(*piVar20 + (int)pbVar30 * 4) = piVar6;
                      goto code_r0x0c933d94;
                    }
                  }
                }
                goto code_r0x0c933980;
              }
            }
            iVar19 = *piVar20;
            if (((uint)(pbVar30 + -1) & (uint)pbVar30) == 0) {
              pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar30 + -1));
code_r0x0c933c92:
              iVar10 = (int)pbVar28 << 2;
              unaff_r7[6] = iVar10;
              goto code_r0x0c9337dc;
            }
            if (pbVar28 < pbVar30) goto code_r0x0c933c92;
            iVar10 = ((int)pbVar28 - (int)pbVar30 * ((uint)pbVar28 / (uint)pbVar30)) * 4;
            unaff_r7[6] = iVar10;
            piVar26 = *(int **)(iVar19 + iVar10);
            if (piVar26 == (int *)0x0) goto code_r0x0c9339aa;
code_r0x0c9337e4:
            *piVar17 = *piVar26;
            *piVar26 = (int)piVar17;
          }
          piVar20[3] = piVar20[3] + 1;
code_r0x0c9337f8:
          iVar19 = unaff_r7[5];
          unaff_r7[7] = unaff_r7[7] + 0x14;
          unaff_r7[5] = iVar19 + 0x14;
          if ((int *)(iVar19 + 0x14) == unaff_r7 + 0x2c) goto code_r0x0c933310;
          pbVar13 = (byte *)unaff_r7[7];
          if ((int)((uint)pbVar13[-1] << 0x1f) < 0) goto code_r0x0c933684;
code_r0x0c93381a:
          uVar12 = (uint)(*(byte *)unaff_r7[5] >> 1);
          uVar24 = uVar12;
          if (3 < uVar12) goto code_r0x0c933694;
code_r0x0c93382e:
          pbVar28 = pbVar13;
          uVar15 = uVar24;
          uVar12 = uVar24;
          if (uVar24 != 2) goto code_r0x0c9336ca;
code_r0x0c93383a:
          uVar15 = uVar15 ^ (uint)pbVar28[1] << 8;
        } while( true );
      }
      iVar19 = 0;
      do {
        *(undefined4 *)(*piVar20 + iVar19 * 4) = 0;
        iVar19 = iVar19 + 1;
      } while (iVar7 != iVar19);
      pbVar13 = (byte *)piVar20[2];
      piVar20[2] = 0;
      piVar20[3] = 0;
      iVar7 = iRam0c9331e8;
      fVar36 = fRam0c9331d4;
      if (pbVar13 == (byte *)0x0) goto code_r0x0c93366a;
      pbVar25 = (byte *)unaff_r7[4];
      do {
        pbVar28 = pbVar13 + 8;
        unaff_r7[7] = (int)pbVar25;
        func_0x0c15db4c(pbVar28,pbVar25);
        pbVar25 = (byte *)unaff_r7[7];
        *(undefined4 *)(pbVar13 + 0x14) = *(undefined4 *)(pbVar25 + 0xc);
        pbVar13[0x18] = pbVar25[0x10];
        pbVar30 = *(byte **)pbVar13;
        if ((int)((uint)*pbVar28 << 0x1f) < 0) {
          uVar24 = *(uint *)(pbVar13 + 0xc);
          pbVar22 = *(byte **)(pbVar13 + 0x10);
        }
        else {
          uVar24 = (uint)(*pbVar28 >> 1);
          pbVar22 = pbVar13 + 9;
        }
        uVar12 = uVar24;
        if (3 < uVar24) {
          uVar29 = uVar24 - 4;
          pbVar4 = pbVar22;
          uVar15 = uVar24;
          do {
            pbVar27 = pbVar4 + 4;
            uVar15 = iVar7 * uVar15 ^
                     iVar7 * (iVar7 * *(int *)pbVar4 ^ (uint)(iVar7 * *(int *)pbVar4) >> 0x18);
            pbVar4 = pbVar27;
          } while (pbVar22 + (uVar29 & 0xfffffffc) + 4 != pbVar27);
          uVar12 = uVar24 & 3;
          uVar24 = uVar15;
          pbVar22 = pbVar22 + (uVar29 & 0xfffffffc) + 4;
        }
        if (uVar12 == 2) {
code_r0x0c934b3c:
          uVar24 = uVar24 ^ (uint)pbVar22[1] << 8;
code_r0x0c933044:
          uVar24 = iVar7 * (uVar24 ^ *pbVar22);
        }
        else {
          if (uVar12 == 3) {
            uVar24 = uVar24 ^ (uint)pbVar22[2] << 0x10;
            goto code_r0x0c934b3c;
          }
          if (uVar12 == 1) goto code_r0x0c933044;
        }
        uVar24 = iVar7 * (uVar24 ^ uVar24 >> 0xd);
        pbVar4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
        *(byte **)(pbVar13 + 4) = pbVar4;
        pbVar27 = (byte *)piVar20[1];
        if (pbVar27 == (byte *)0x0) {
          fVar35 = (float)piVar20[4];
          fVar38 = (float)(piVar20[3] + 1);
          if ((int)((uint)(fVar35 * fVar36 < fVar38) << 0x1f) < 0) {
            pbVar28 = (byte *)0x0;
code_r0x0c934d62:
            pbVar4 = pbVar28 + 1;
          }
          else {
            pbVar4 = (byte *)0x1;
          }
          fVar35 = (float)FPRoundInt(fVar38 / fVar35,0x20,1,0);
          pbVar28 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (pbVar28 < pbVar4) {
            pbVar28 = pbVar4;
          }
          if (pbVar28 == (byte *)0x1) {
            if ((byte *)0x1 < pbVar27) {
              pbVar28 = (byte *)0x2;
              goto code_r0x0c934b48;
            }
            unaff_r7[6] = (int)pbVar25;
            unaff_r7[7] = (int)pbVar13;
            puVar9 = (undefined4 *)func_0x0c6896b8(8);
            pbVar25 = (byte *)unaff_r7[6];
            pbVar13 = (byte *)unaff_r7[7];
            iVar19 = *piVar20;
            *piVar20 = (int)puVar9;
            if (iVar19 != 0) {
              pbVar28 = (byte *)0x2;
              goto code_r0x0c933198;
            }
            pbVar28 = (byte *)0x2;
            *puVar9 = 0;
            piVar20[1] = 2;
code_r0x0c9331ec:
            iVar19 = 4;
            do {
              *(undefined4 *)(*piVar20 + iVar19) = 0;
              iVar19 = iVar19 + 4;
            } while ((int)pbVar28 * 4 - iVar19 != 0);
            piVar17 = (int *)piVar20[2];
            if (piVar17 != (int *)0x0) {
              pbVar22 = pbVar28 + -1;
              pbVar4 = (byte *)piVar17[1];
              if (((uint)pbVar22 & (uint)pbVar28) != 0) {
                if (pbVar28 <= pbVar4) {
                  pbVar4 = pbVar4 + -((int)pbVar28 * ((uint)pbVar4 / (uint)pbVar28));
                }
                *(undefined4 *)(*piVar20 + (int)pbVar4 * 4) = uRam0c9334f0;
                piVar26 = (int *)*piVar17;
joined_r0x0c93322c:
                if (piVar26 != (int *)0x0) {
                  do {
                    pbVar22 = (byte *)piVar26[1];
                    if (pbVar28 <= pbVar22) {
                      pbVar22 = pbVar22 + -((int)pbVar28 * ((uint)pbVar22 / (uint)pbVar28));
                    }
                    if (pbVar22 != pbVar4) {
                      if (*(int *)(*piVar20 + (int)pbVar22 * 4) != 0) goto code_r0x0c93323e;
                      *(int **)(*piVar20 + (int)pbVar22 * 4) = piVar17;
                    }
                    piVar6 = (int *)*piVar26;
                    piVar17 = piVar26;
                    piVar26 = piVar6;
                    pbVar4 = pbVar22;
                    if (piVar6 == (int *)0x0) break;
                  } while( true );
                }
                goto code_r0x0c93327a;
              }
code_r0x0c935052:
              *(undefined4 *)(*piVar20 + ((uint)pbVar4 & (uint)pbVar22) * 4) = uRam0c9351b4;
              uVar24 = (uint)pbVar4 & (uint)pbVar22;
              piVar26 = (int *)*piVar17;
              while (piVar6 = piVar26, piVar6 != (int *)0x0) {
                uVar12 = piVar6[1] & (uint)pbVar22;
                if (uVar12 != uVar24) {
                  if (*(int *)(*piVar20 + uVar12 * 4) == 0) {
                    *(int **)(*piVar20 + uVar12 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar6;
                    *piVar6 = **(int **)(*piVar20 + uVar12 * 4);
                    **(undefined4 **)(*piVar20 + uVar12 * 4) = piVar6;
                    piVar6 = piVar17;
                    uVar12 = uVar24;
                  }
                }
                uVar24 = uVar12;
                piVar17 = piVar6;
                piVar26 = (int *)*piVar6;
              }
            }
code_r0x0c93327a:
            pbVar27 = (byte *)piVar20[1];
          }
          else {
code_r0x0c933168:
            if (((uint)(pbVar28 + -1) & (uint)pbVar28) != 0) {
              unaff_r7[6] = (int)pbVar25;
              unaff_r7[7] = (int)pbVar13;
              pbVar28 = (byte *)func_0x0c14b740(pbVar28);
              pbVar25 = (byte *)unaff_r7[6];
              pbVar13 = (byte *)unaff_r7[7];
              pbVar27 = (byte *)piVar20[1];
            }
            if (pbVar27 < pbVar28) {
              bVar34 = (byte *)0x3fffffff < pbVar28;
              bVar33 = pbVar28 == (byte *)0x40000000;
              unaff_r7[6] = (int)pbVar25;
              unaff_r7[7] = (int)pbVar13;
              if (!bVar34) {
                puVar9 = (undefined4 *)func_0x0c6896b8((int)pbVar28 << 2);
                pbVar25 = (byte *)unaff_r7[6];
                pbVar13 = (byte *)unaff_r7[7];
                iVar19 = *piVar20;
                *piVar20 = (int)puVar9;
                if (iVar19 != 0) {
code_r0x0c933198:
                  iVar10 = piVar20[1];
                  unaff_r7[6] = (int)pbVar25;
                  unaff_r7[7] = (int)pbVar13;
                  func_0x0c6888b8(iVar19,iVar10 << 2);
                  pbVar25 = (byte *)unaff_r7[6];
                  pbVar13 = (byte *)unaff_r7[7];
                  puVar9 = (undefined4 *)*piVar20;
                }
                pbVar22 = (byte *)0x0;
                piVar20[1] = (int)pbVar28;
                *puVar9 = 0;
                if (pbVar28 != (byte *)0x1) goto code_r0x0c9331ec;
                piVar17 = (int *)piVar20[2];
                if (piVar17 != (int *)0x0) {
                  pbVar4 = (byte *)piVar17[1];
                  goto code_r0x0c935052;
                }
                goto code_r0x0c93327a;
              }
              goto code_r0x0c935810;
            }
code_r0x0c934b48:
            if (pbVar28 < pbVar27) goto code_r0x0c934b4e;
          }
          pbVar31 = pbVar27 + -1;
          pbVar4 = *(byte **)(pbVar13 + 4);
          iVar19 = *piVar20;
          uVar24 = (uint)pbVar27 & (uint)pbVar31;
code_r0x0c93328c:
          if (uVar24 == 0) goto code_r0x0c934bba;
          if (pbVar27 <= pbVar4) {
            pbVar4 = pbVar4 + -((int)pbVar27 * ((uint)pbVar4 / (uint)pbVar27));
          }
          puVar9 = *(undefined4 **)(iVar19 + (int)pbVar4 * 4);
          if (puVar9 == (undefined4 *)0x0) goto code_r0x0c934bcc;
code_r0x0c9332aa:
          *(undefined4 *)pbVar13 = *puVar9;
          *puVar9 = pbVar13;
        }
        else {
          pbVar31 = pbVar27 + -1;
          uVar24 = (uint)pbVar27 & (uint)pbVar31;
          unaff_r7[6] = (int)pbVar31;
          if (uVar24 == 0) {
            unaff_r7[7] = (int)((uint)pbVar31 & (uint)pbVar4);
            pbVar32 = (byte *)((uint)pbVar31 & (uint)pbVar4);
code_r0x0c933076:
            iVar19 = *piVar20;
            puVar9 = *(undefined4 **)(iVar19 + (int)pbVar32 * 4);
            if (puVar9 == (undefined4 *)0x0) goto code_r0x0c934dca;
code_r0x0c933084:
            pbVar22 = (byte *)*puVar9;
            if (pbVar22 == (byte *)0x0) goto code_r0x0c934dca;
            unaff_r7[2] = (int)pbVar31;
            unaff_r7[3] = (int)pbVar25;
            unaff_r7[5] = (int)pbVar30;
            unaff_r7[1] = (int)pbVar13;
            pbVar30 = (byte *)unaff_r7[7];
            *unaff_r7 = iVar19;
            unaff_r7[7] = uVar24;
            do {
              pbVar25 = *(byte **)(pbVar22 + 4);
              if (pbVar4 != pbVar25) {
                if (unaff_r7[7] == 0) {
                  do {
                    if ((pbVar30 != (byte *)((uint)pbVar25 & unaff_r7[6])) ||
                       (pbVar22 = *(byte **)pbVar22, pbVar22 == (byte *)0x0)) goto code_r0x0c9330fe;
                    pbVar25 = *(byte **)(pbVar22 + 4);
                  } while (pbVar4 != pbVar25);
                }
                else {
                  do {
                    if (pbVar27 <= pbVar25) {
                      pbVar25 = pbVar25 + -((int)pbVar27 * ((uint)pbVar25 / (uint)pbVar27));
                    }
                    if ((pbVar30 != pbVar25) ||
                       (pbVar22 = *(byte **)pbVar22, pbVar22 == (byte *)0x0)) goto code_r0x0c9330fe;
                    pbVar25 = *(byte **)(pbVar22 + 4);
                  } while (pbVar4 != pbVar25);
                }
              }
              bVar1 = pbVar22[8];
              if ((bVar1 & 1) == 0) {
                uVar24 = (uint)(bVar1 >> 1);
                if ((int)((uint)*pbVar28 << 0x1f) < 0) goto code_r0x0c93491c;
                if (uVar24 != *pbVar28 >> 1) goto code_r0x0c9330f8;
                pbVar25 = pbVar13 + 9;
code_r0x0c934952:
                if (uVar24 != 0) {
                  pbVar25 = pbVar25 + -1;
                  pbVar31 = pbVar22 + 8;
                  while( true ) {
                    pbVar31 = pbVar31 + 1;
                    pbVar25 = pbVar25 + 1;
                    if (*pbVar31 != *pbVar25) break;
                    if (pbVar22 + (uVar24 - (int)pbVar31) + 8 == (byte *)0x0) goto code_r0x0c934974;
                  }
                  goto code_r0x0c9330f8;
                }
code_r0x0c934974:
                pbVar25 = (byte *)unaff_r7[3];
                pbVar13 = (byte *)unaff_r7[5];
                goto joined_r0x0c934980;
              }
              uVar24 = *(uint *)(pbVar22 + 0xc);
              if ((int)((uint)*pbVar28 << 0x1f) < 0) {
code_r0x0c93491c:
                if (*(uint *)(pbVar13 + 0xc) == uVar24) {
                  pbVar25 = *(byte **)(pbVar13 + 0x10);
                  if ((bVar1 & 1) == 0) goto code_r0x0c934952;
                  uVar5 = *(undefined4 *)(pbVar22 + 0x10);
                  goto code_r0x0c9330ee;
                }
              }
              else if (uVar24 == *pbVar28 >> 1) {
                uVar5 = *(undefined4 *)(pbVar22 + 0x10);
                pbVar25 = pbVar13 + 9;
code_r0x0c9330ee:
                iVar19 = func_0x0c130b9c(uVar5,pbVar25);
                if (iVar19 == 0) goto code_r0x0c934974;
              }
code_r0x0c9330f8:
              pbVar22 = *(byte **)pbVar22;
            } while (pbVar22 != (byte *)0x0);
code_r0x0c9330fe:
            pbVar31 = (byte *)unaff_r7[2];
            pbVar25 = (byte *)unaff_r7[3];
            fVar35 = (float)piVar20[4];
            fVar38 = (float)(piVar20[3] + 1);
            fVar37 = (float)pbVar27 * fVar35;
            pbVar30 = (byte *)unaff_r7[5];
            pbVar13 = (byte *)unaff_r7[1];
            uVar24 = unaff_r7[7];
            iVar19 = *unaff_r7;
            if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)))
            goto code_r0x0c933138;
            goto code_r0x0c93328c;
          }
          if (pbVar4 < pbVar27) {
            unaff_r7[7] = (int)pbVar4;
            pbVar32 = pbVar4;
            goto code_r0x0c933076;
          }
          iVar10 = (int)pbVar4 - (int)pbVar27 * ((uint)pbVar4 / (uint)pbVar27);
          iVar19 = *piVar20;
          unaff_r7[7] = iVar10;
          puVar9 = *(undefined4 **)(iVar19 + iVar10 * 4);
          if (puVar9 != (undefined4 *)0x0) goto code_r0x0c933084;
code_r0x0c934dca:
          fVar35 = (float)piVar20[4];
          fVar38 = (float)(piVar20[3] + 1);
          if (-1 < (int)((uint)((float)pbVar27 * fVar35 < fVar38) << 0x1f)) goto code_r0x0c93328c;
code_r0x0c933138:
          pbVar28 = (byte *)((int)pbVar27 * 2);
          if (pbVar27 < (byte *)0x3) goto code_r0x0c934d62;
          fVar35 = (float)FPRoundInt(fVar38 / fVar35,0x20,1,0);
          pbVar4 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if ((unaff_r7[6] & (uint)pbVar27) != 0) {
            pbVar28 = pbVar28 + 1;
          }
          if (pbVar28 < pbVar4) {
            pbVar28 = pbVar4;
          }
          if (pbVar28 != (byte *)0x1) goto code_r0x0c933168;
          pbVar28 = (byte *)0x2;
code_r0x0c934b4e:
          fVar35 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
          pbVar4 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          pbVar22 = pbVar28;
          if (((byte *)0x2 < pbVar27) && (((uint)(pbVar27 + -1) & (uint)pbVar27) == 0)) {
            if ((byte *)0x1 < pbVar4) {
              pbVar4 = (byte *)(1 << (0x20U - LZCOUNT(pbVar4 + -1) & 0xff));
              if (pbVar28 < pbVar4) goto code_r0x0c934ea4;
              goto code_r0x0c934eaa;
            }
            if (pbVar4 <= pbVar28) goto code_r0x0c934b84;
            pbVar22 = (byte *)0x1;
code_r0x0c934eb2:
            unaff_r7[6] = (int)pbVar25;
            unaff_r7[7] = (int)pbVar13;
            puVar9 = (undefined4 *)func_0x0c6896b8((int)pbVar22 * 4);
            pbVar25 = (byte *)unaff_r7[6];
            pbVar13 = (byte *)unaff_r7[7];
            iVar19 = *piVar20;
            *piVar20 = (int)puVar9;
            if (iVar19 == 0) {
              piVar20[1] = (int)pbVar22;
            }
            else {
              iVar10 = piVar20[1];
              unaff_r7[6] = (int)pbVar25;
              unaff_r7[7] = (int)pbVar13;
              func_0x0c6888b8(iVar19,iVar10 << 2);
              pbVar25 = (byte *)unaff_r7[6];
              pbVar13 = (byte *)unaff_r7[7];
              puVar9 = (undefined4 *)*piVar20;
              piVar20[1] = (int)pbVar22;
            }
            pbVar28 = (byte *)0x0;
            *puVar9 = 0;
            if (pbVar22 == (byte *)0x1) {
              piVar17 = (int *)piVar20[2];
              if (piVar17 != (int *)0x0) {
                pbVar4 = (byte *)piVar17[1];
code_r0x0c9356e4:
                *(undefined4 *)(*piVar20 + ((uint)pbVar4 & (uint)pbVar28) * 4) = uRam0c935818;
                uVar24 = (uint)pbVar4 & (uint)pbVar28;
                piVar26 = (int *)*piVar17;
                while (piVar6 = piVar26, piVar6 != (int *)0x0) {
                  uVar12 = piVar6[1] & (uint)pbVar28;
                  if (uVar12 != uVar24) {
                    if (*(int *)(*piVar20 + uVar12 * 4) == 0) {
                      *(int **)(*piVar20 + uVar12 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar6;
                      *piVar6 = **(undefined4 **)(*piVar20 + uVar12 * 4);
                      **(int **)(*piVar20 + uVar12 * 4) = (int)piVar6;
                      piVar6 = piVar17;
                      uVar12 = uVar24;
                    }
                  }
                  uVar24 = uVar12;
                  piVar17 = piVar6;
                  piVar26 = (int *)*piVar6;
                }
              }
            }
            else {
              iVar19 = 4;
              do {
                *(undefined4 *)(*piVar20 + iVar19) = 0;
                iVar19 = iVar19 + 4;
              } while ((int)pbVar22 * 4 - iVar19 != 0);
              piVar17 = (int *)piVar20[2];
              if (piVar17 != (int *)0x0) {
                pbVar28 = pbVar22 + -1;
                pbVar4 = (byte *)piVar17[1];
                if (((uint)pbVar28 & (uint)pbVar22) == 0) goto code_r0x0c9356e4;
                if (pbVar22 <= pbVar4) {
                  pbVar4 = pbVar4 + -((int)pbVar22 * ((uint)pbVar4 / (uint)pbVar22));
                }
                *(undefined4 *)(*piVar20 + (int)pbVar4 * 4) = uRam0c9351b4;
                for (piVar26 = (int *)*piVar17; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
                  pbVar28 = (byte *)piVar26[1];
                  if (pbVar22 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar22 * ((uint)pbVar28 / (uint)pbVar22));
                  }
                  if (pbVar28 != pbVar4) {
                    if (*(int *)(*piVar20 + (int)pbVar28 * 4) == 0) {
                      *(int **)(*piVar20 + (int)pbVar28 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar26;
                      *piVar26 = **(int **)(*piVar20 + (int)pbVar28 * 4);
                      **(undefined4 **)(*piVar20 + (int)pbVar28 * 4) = piVar26;
                      piVar26 = piVar17;
                      pbVar28 = pbVar4;
                    }
                  }
                  piVar17 = piVar26;
                  pbVar4 = pbVar28;
                }
              }
            }
            goto code_r0x0c93327a;
          }
          unaff_r7[6] = (int)pbVar25;
          unaff_r7[7] = (int)pbVar13;
          pbVar4 = (byte *)func_0x0c14b740(pbVar4);
          pbVar25 = (byte *)unaff_r7[6];
          pbVar13 = (byte *)unaff_r7[7];
          if (pbVar28 < pbVar4) {
code_r0x0c934ea4:
            pbVar22 = pbVar4;
            if (pbVar27 <= pbVar4) goto code_r0x0c93327a;
code_r0x0c934eaa:
            bVar34 = (byte *)0x3fffffff < pbVar22;
            bVar33 = pbVar22 == (byte *)0x40000000;
            if (!bVar34) goto code_r0x0c934eb2;
            goto code_r0x0c935810;
          }
code_r0x0c934b84:
          if (pbVar28 != (byte *)0x0) goto code_r0x0c934eaa;
          iVar19 = *piVar20;
          *piVar20 = 0;
          if (iVar19 == 0) {
            piVar20[1] = 0;
            iVar19 = 0;
          }
          else {
            iVar10 = piVar20[1];
            unaff_r7[6] = (int)pbVar25;
            unaff_r7[7] = (int)pbVar13;
            func_0x0c6888b8(iVar19,iVar10 << 2);
            pbVar25 = (byte *)unaff_r7[6];
            pbVar13 = (byte *)unaff_r7[7];
            iVar19 = *piVar20;
            piVar20[1] = 0;
          }
          pbVar27 = (byte *)0x0;
          pbVar31 = (byte *)0xffffffff;
          pbVar4 = *(byte **)(pbVar13 + 4);
code_r0x0c934bba:
          pbVar4 = (byte *)((uint)pbVar4 & (uint)pbVar31);
          puVar9 = *(undefined4 **)(iVar19 + (int)pbVar4 * 4);
          uVar24 = 0;
          if (puVar9 != (undefined4 *)0x0) goto code_r0x0c9332aa;
code_r0x0c934bcc:
          uVar5 = uRam0c934e84;
          *(int *)pbVar13 = piVar20[2];
          piVar20[2] = (int)pbVar13;
          *(undefined4 *)(*piVar20 + (int)pbVar4 * 4) = uVar5;
          if (*(int *)pbVar13 != 0) {
            pbVar28 = *(byte **)(*(int *)pbVar13 + 4);
            if (uVar24 == 0) {
              pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar31);
            }
            else if (pbVar27 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar27 * ((uint)pbVar28 / (uint)pbVar27));
            }
            *(byte **)(*piVar20 + (int)pbVar28 * 4) = pbVar13;
          }
        }
        piVar20[3] = piVar20[3] + 1;
        pbVar13 = pbVar30;
joined_r0x0c934980:
        pbVar25 = pbVar25 + 0x14;
        if (pbVar13 == (byte *)0x0) {
          unaff_r7[5] = (int)pbVar25;
          if (pbVar25 == (byte *)(unaff_r7 + 0x2c)) goto code_r0x0c933310;
          goto code_r0x0c93366e;
        }
      } while (pbVar25 != (byte *)(unaff_r7 + 0x2c));
      bVar1 = pbVar13[8];
      pbVar28 = *(byte **)pbVar13;
      while( true ) {
        pbVar30 = pbVar28;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(*(undefined4 *)(pbVar13 + 0x10),*(uint *)(pbVar13 + 8) & 0xfffffffe);
          func_0x0c6888b8(pbVar13,0x1c);
        }
        else {
          func_0x0c6888b8(pbVar13,0x1c);
        }
        if (pbVar30 == (byte *)0x0) break;
        bVar1 = pbVar30[8];
        pbVar28 = *(byte **)pbVar30;
        pbVar13 = pbVar30;
      }
code_r0x0c933310:
      if ((int)((uint)*(byte *)(unaff_r7[4] + 0x3c) << 0x1f) < 0) {
        func_0x0c6888b8(*(undefined4 *)(unaff_r7[4] + 0x44),
                        *(uint *)(unaff_r7[4] + 0x3c) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7[4] + 0x28) << 0x1f) < 0) {
        func_0x0c6888b8(*(undefined4 *)(unaff_r7[4] + 0x30),
                        *(uint *)(unaff_r7[4] + 0x28) & 0xfffffffe);
      }
      pbVar13 = (byte *)((uint)*(byte *)(unaff_r7[4] + 0x14) << 0x1f);
      if ((int)pbVar13 < 0) {
        func_0x0c6888b8(*(undefined4 *)(unaff_r7[4] + 0x1c),
                        *(uint *)(unaff_r7[4] + 0x14) & 0xfffffffe);
      }
      pbVar28 = pbRam0c9355e4;
      if ((int)((uint)*(byte *)unaff_r7[4] << 0x1f) < 0) {
        func_0x0c6888b8(((uint *)unaff_r7[4])[2],*(uint *)unaff_r7[4] & 0xfffffffe);
        pbVar25 = (byte *)(uint)*pbVar28;
        if ((int)pbVar25 << 0x1f < 0) goto code_r0x0c9352b8;
code_r0x0c933346:
        iVar7 = *(int *)(pbVar28 + 4);
        iVar19 = *(int *)(pbVar28 + 8);
        unaff_r7[0x2c] = *(int *)pbVar28;
        unaff_r7[0x2d] = iVar7;
        unaff_r7[0x2e] = iVar19;
code_r0x0c933352:
        pbVar13 = (byte *)func_0x0c8cb8ec();
        func_0x0c93062c(unaff_r7 + 0x2c,uRam0c9334f8);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
        }
        pbVar25 = (byte *)(uint)*pbVar28;
        if ((int)pbVar25 << 0x1f < 0) {
          pbVar22 = *(byte **)(pbVar28 + 4);
          uVar5 = *(undefined4 *)(pbVar28 + 8);
          if (pbVar22 < (byte *)0xb) {
            *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar22 << 1);
            iVar7 = (int)unaff_r7 + 0xb1;
          }
          else {
            bVar34 = (byte *)0xffffffee < pbVar22;
            bVar33 = pbVar22 == (byte *)0xffffffef;
            if ((byte *)0xffffffef < pbVar22) goto code_r0x0c935810;
            iVar7 = func_0x0c6896b8((uint)(pbVar22 + 0x10) & 0xfffffff0);
            unaff_r7[0x2c] = (uint)(pbVar22 + 0x10) & 0xfffffff0 | 1;
            unaff_r7[0x2d] = (int)pbVar22;
            unaff_r7[0x2e] = iVar7;
          }
          func_0x0ca006d4(iVar7,uVar5,pbVar22 + 1);
        }
        else {
          iVar7 = *(int *)(pbVar28 + 4);
          iVar19 = *(int *)(pbVar28 + 8);
          unaff_r7[0x2c] = *(int *)pbVar28;
          unaff_r7[0x2d] = iVar7;
          unaff_r7[0x2e] = iVar19;
        }
        uVar5 = func_0x0c8cb8ec();
        func_0x0c9311f0(unaff_r7 + 0x2c,uRam0c9334fc,uVar5);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
        }
        pbVar25 = (byte *)(uint)*pbVar28;
        pbVar13 = (byte *)((int)pbVar25 << 0x1f);
        if (-1 < (int)pbVar13) {
          iVar7 = *(int *)(pbVar28 + 4);
          iVar19 = *(int *)(pbVar28 + 8);
          unaff_r7[0x2c] = *(int *)pbVar28;
          unaff_r7[0x2d] = iVar7;
          unaff_r7[0x2e] = iVar19;
          goto code_r0x0c9333ae;
        }
        pbVar22 = *(byte **)(pbVar28 + 4);
        uVar5 = *(undefined4 *)(pbVar28 + 8);
        if (pbVar22 < (byte *)0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar22 << 1);
          iVar7 = (int)unaff_r7 + 0xb1;
        }
        else {
          bVar34 = (byte *)0xffffffee < pbVar22;
          bVar33 = pbVar22 == (byte *)0xffffffef;
          if ((byte *)0xffffffef < pbVar22) goto code_r0x0c935810;
          iVar7 = func_0x0c6896b8((uint)(pbVar22 + 0x10) & 0xfffffff0);
          unaff_r7[0x2c] = (uint)(pbVar22 + 0x10) & 0xfffffff0 | 1;
          unaff_r7[0x2d] = (int)pbVar22;
          unaff_r7[0x2e] = iVar7;
        }
        func_0x0ca006d4(iVar7,uVar5,pbVar22 + 1);
code_r0x0c9333ae:
        uVar5 = func_0x0c8cb900();
        func_0x0c931db4(unaff_r7 + 0x2c,uRam0c933500,uVar5);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
          return;
        }
        func_0x0c6888b8(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
        return;
      }
      pbVar25 = (byte *)(uint)*pbRam0c9334f4;
      pbVar28 = pbRam0c9334f4;
      if (-1 < (int)pbVar25 << 0x1f) goto code_r0x0c933346;
code_r0x0c9352b8:
      pbVar22 = *(byte **)(pbVar28 + 4);
      uVar5 = *(undefined4 *)(pbVar28 + 8);
      if (pbVar22 < (byte *)0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)((int)pbVar22 << 1);
        iVar7 = (int)unaff_r7 + 0xb1;
code_r0x0c9352e4:
        func_0x0ca006d4(iVar7,uVar5,pbVar22 + 1);
        goto code_r0x0c933352;
      }
      bVar34 = (byte *)0xffffffee < pbVar22;
      bVar33 = pbVar22 == (byte *)0xffffffef;
      if (pbVar22 < (byte *)0xfffffff0) {
        iVar7 = func_0x0c6896b8((uint)(pbVar22 + 0x10) & 0xfffffff0);
        unaff_r7[0x2c] = (uint)(pbVar22 + 0x10) & 0xfffffff0 | 1;
        unaff_r7[0x2d] = (int)pbVar22;
        unaff_r7[0x2e] = iVar7;
        goto code_r0x0c9352e4;
      }
code_r0x0c935810:
      func_0x0c12bd0c();
      iVar7 = iRam0000001f;
      pbVar27 = pbRam0000001b;
      pbVar4 = pbRam00000017;
      pbVar30 = pbRam00000013;
      if (bVar34 && !bVar33) {
code_r0x0c935880:
        *(byte **)(pbVar13 + (int)pbVar25 * 4) = pbVar28;
      }
      else {
        bVar33 = false;
        pbVar31 = extraout_r1;
        piVar20 = unaff_r7;
        if (bVar34) {
code_r0x0c93585c:
          pbVar30 = pbVar22;
          if (!bVar34 || bVar33) {
            pbVar25 = pbVar25 + -((int)pbVar13 * (int)pbVar31);
          }
        }
        else {
          uVar5 = 0x13;
          pbVar13 = extraout_r1;
          if (bVar34) goto code_r0x0c9358b0;
          pbStack_c = pbVar22;
          pbStack_10 = pbVar28;
          piVar20 = &iStack_28;
          unaff_r7 = &iStack_28;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          pbRam00000013 = (byte *)0x0;
          iRam0000001f = 0;
          pbStack_24 = pbVar30;
          pbStack_20 = pbRam00000017;
          pbRam00000017 = (byte *)0x0;
          pbStack_1c = pbRam0000001b;
          pbRam0000001b = (byte *)0x0;
          iStack_18 = iVar7;
          if (iVar7 == 0) goto code_r0x0c935886;
          pbVar31 = pbVar4 + -1;
          pbVar25 = *(byte **)(pbVar27 + 4);
          if (((uint)pbVar4 & (uint)pbVar31) != 0) {
            bVar34 = pbVar25 <= pbVar4;
            bVar33 = pbVar4 == pbVar25;
            pbVar13 = pbVar4;
            pbVar22 = pbVar30;
            piVar20 = &iStack_28;
            if (!bVar34 || bVar33) {
              pbVar31 = (byte *)((uint)pbVar25 / (uint)pbVar4);
              piVar20 = &iStack_28;
            }
            goto code_r0x0c93585c;
          }
          pbVar25 = (byte *)((uint)pbVar25 & (uint)pbVar31);
        }
        *(int **)(pbVar30 + (int)pbVar25 * 4) = piVar20 + 3;
        unaff_r7 = piVar20;
        if (iRam0000001f != 0) {
          pbVar25 = *(byte **)(pbRam0000001b + 4);
          pbVar28 = (byte *)0x1b;
          pbVar13 = pbRam00000013;
          if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
            pbVar25 = (byte *)((uint)pbVar25 & (uint)(pbRam00000017 + -1));
          }
          else if (pbRam00000017 <= pbVar25) {
            pbVar25 = pbVar25 + -((int)pbRam00000017 * ((uint)pbVar25 / (uint)pbRam00000017));
          }
          goto code_r0x0c935880;
        }
      }
      pbVar27 = (byte *)unaff_r7[3];
code_r0x0c935886:
      if (pbVar27 != (byte *)0x0) {
        pbVar22 = *(byte **)pbVar27;
        bVar1 = pbVar27[0x14];
        pbVar28 = pbVar27;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            pbVar13 = *(byte **)(pbVar28 + 0x14);
            uVar5 = *(undefined4 *)(pbVar28 + 0x1c);
code_r0x0c9358b0:
            func_0x0c6888b8(uVar5,(uint)pbVar13 & 0xfffffffe);
            func_0x0c6888b8(pbVar28,0x24);
            pbVar28 = pbVar22;
          }
          else {
            func_0x0c6888b8(pbVar28,0x24);
            pbVar28 = pbVar22;
          }
          if (pbVar28 == (byte *)0x0) break;
          pbVar22 = *(byte **)pbVar28;
          bVar1 = pbVar28[0x14];
        }
      }
      iVar7 = unaff_r7[1];
      unaff_r7[1] = 0;
      if (iVar7 != 0) {
        func_0x0c6888b8(iVar7,unaff_r7[2] << 2);
      }
      return;
    }
  }
  unaff_r7[7] = (int)(unaff_r7 + 0x2c);
code_r0x0c933530:
  pbVar22 = *(byte **)(pbVar28 + 4);
  piVar20 = (undefined4 *)unaff_r7[7] + 7;
  pbVar30 = *(byte **)unaff_r7[7];
  do {
    pbVar4 = pbVar22;
    if (pbVar22 != (byte *)0x0) {
      pbVar25 = pbVar22 + -1;
      pbVar13 = (byte *)((uint)pbVar22 & (uint)pbVar25);
      if (pbVar13 == (byte *)0x0) {
        pbVar27 = (byte *)((uint)pbVar30 & (uint)pbVar25);
      }
      else {
        pbVar27 = pbVar30;
        if (pbVar22 <= pbVar30) {
          pbVar27 = pbVar30 + -((int)pbVar22 * ((uint)pbVar30 / (uint)pbVar22));
        }
      }
      pbVar4 = (byte *)((int)pbVar27 << 2);
      piVar17 = *(int **)(*(int *)pbVar28 + (int)pbVar27 * 4);
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        if (pbVar13 == (byte *)0x0) {
          do {
            if (pbVar30 == (byte *)piVar17[1]) {
              pbVar13 = (byte *)piVar17[2];
              if (pbVar30 == pbVar13) goto joined_r0x0c933664;
            }
            else {
              pbVar13 = (byte *)((uint)piVar17[1] & (uint)pbVar25);
              if (pbVar27 != pbVar13) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            pbVar13 = (byte *)piVar17[1];
            if (pbVar30 == pbVar13) {
              pbVar13 = (byte *)piVar17[2];
              if (pbVar30 == pbVar13) goto joined_r0x0c933664;
            }
            else {
              if (pbVar22 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar22 * ((uint)pbVar13 / (uint)pbVar22));
              }
              if (pbVar27 != pbVar13) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    piVar17 = (int *)func_0x0c6896b8(0x24);
    pbVar25 = (byte *)(piVar17 + 2);
    if (pbVar25 != (byte *)0x0) {
      iVar7 = piVar20[-6];
      piVar17[2] = piVar20[-7];
      iVar19 = piVar20[-5];
      piVar17[3] = iVar7;
      piVar17[4] = iVar19;
      if ((int)((uint)*(byte *)(piVar20 + -4) << 0x1f) < 0) {
        pbVar13 = (byte *)piVar20[-3];
        unaff_r7[7] = piVar20[-2];
        if (pbVar13 < (byte *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)pbVar13 << 1);
          iVar7 = (int)piVar17 + 0x15;
        }
        else {
          bVar34 = (byte *)0xffffffee < pbVar13;
          bVar33 = pbVar13 == (byte *)0xffffffef;
          unaff_r7[4] = (int)pbVar25;
          if ((byte *)0xffffffef < pbVar13) goto code_r0x0c935810;
          unaff_r7[5] = (int)pbVar13;
          unaff_r7[6] = (uint)(pbVar13 + 0x10) & 0xfffffff0;
          iVar7 = func_0x0c6896b8((uint)(pbVar13 + 0x10) & 0xfffffff0);
          uVar24 = unaff_r7[6];
          pbVar25 = (byte *)unaff_r7[4];
          pbVar13 = (byte *)unaff_r7[5];
          *(byte **)(pbVar25 + 0x10) = pbVar13;
          *(int *)(pbVar25 + 0x14) = iVar7;
          *(uint *)(pbVar25 + 0xc) = uVar24 | 1;
        }
        unaff_r7[6] = (int)pbVar25;
        func_0x0ca006d4(iVar7,unaff_r7[7],pbVar13 + 1);
        pbVar25 = (byte *)unaff_r7[6];
      }
      else {
        iVar7 = piVar20[-3];
        iVar19 = piVar20[-2];
        piVar17[5] = piVar20[-4];
        piVar17[6] = iVar7;
        piVar17[7] = iVar19;
      }
      pbVar13 = (byte *)(uint)*(byte *)(piVar20 + -1);
      pbVar25[0x18] = *(byte *)(piVar20 + -1);
    }
    fVar36 = *(float *)(pbVar28 + 0x10);
    fVar38 = (float)(*(int *)(pbVar28 + 0xc) + 1);
    fVar35 = (float)pbVar22 * fVar36;
    piVar17[1] = (int)pbVar30;
    *piVar17 = 0;
    if (fVar38 == fVar35 || fVar38 < fVar35 != (NAN(fVar38) || NAN(fVar35))) {
      if (pbVar22 == (byte *)0x0) {
        pbVar4 = (byte *)0x1;
        goto code_r0x0c9339ea;
      }
      iVar7 = *(int *)pbVar28;
code_r0x0c93361a:
      puVar9 = *(undefined4 **)(pbVar4 + iVar7);
      if (puVar9 != (undefined4 *)0x0) goto code_r0x0c933624;
code_r0x0c933af4:
      iVar19 = *(int *)(pbVar28 + 8);
      *(int **)(pbVar28 + 8) = piVar17;
      *piVar17 = iVar19;
      *(byte **)(pbVar4 + iVar7) = pbRam0c933be4;
      if (*piVar17 != 0) {
        pbVar30 = *(byte **)(*piVar17 + 4);
        if (((uint)pbVar22 & (uint)(pbVar22 + -1)) == 0) {
          pbVar30 = (byte *)((uint)pbVar30 & (uint)(pbVar22 + -1));
        }
        else if (pbVar22 <= pbVar30) {
          pbVar30 = pbVar30 + -((int)pbVar22 * ((uint)pbVar30 / (uint)pbVar22));
        }
        pbVar13 = *(byte **)pbVar28;
        *(int **)(pbVar13 + (int)pbVar30 * 4) = piVar17;
      }
    }
    else {
      pbVar4 = (byte *)((int)pbVar22 * 2);
      if (pbVar22 < (byte *)0x3) {
        pbVar4 = pbVar4 + 1;
      }
      else if (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0) {
        pbVar4 = pbVar4 + 1;
      }
code_r0x0c9339ea:
      fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
      pbVar27 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (pbVar27 < pbVar4) {
        pbVar27 = pbVar4;
      }
      if (pbVar27 == (byte *)0x1) {
        pbVar22 = *(byte **)(pbVar28 + 4);
        if ((byte *)0x1 < pbVar22) {
          pbVar27 = (byte *)0x2;
          goto code_r0x0c933f48;
        }
        puVar9 = (undefined4 *)func_0x0c6896b8(8);
        iVar7 = *(int *)pbVar28;
        *(undefined4 **)pbVar28 = puVar9;
        if (iVar7 != 0) {
          pbVar27 = (byte *)0x2;
          goto code_r0x0c933a32;
        }
        *puVar9 = 0;
        pbVar27 = (byte *)0x2;
        pbVar28[4] = 2;
        pbVar28[5] = 0;
        pbVar28[6] = 0;
        pbVar28[7] = 0;
code_r0x0c933a4c:
        iVar7 = 4;
        do {
          pbVar13 = *(byte **)pbVar28;
          pbVar22 = pbVar13 + iVar7;
          pbVar22[0] = 0;
          pbVar4 = pbRam0c933be4;
          pbVar22[1] = 0;
          pbVar22[2] = 0;
          pbVar22[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)pbVar27 * 4);
        piVar26 = *(int **)(pbVar28 + 8);
        if (piVar26 != (int *)0x0) {
          pbVar13 = pbVar27 + -1;
          pbVar22 = (byte *)piVar26[1];
          if (((uint)pbVar13 & (uint)pbVar27) != 0) {
            if (pbVar27 <= pbVar22) {
              pbVar22 = pbVar22 + -((int)pbVar27 * ((uint)pbVar22 / (uint)pbVar27));
            }
            *(byte **)(*(int *)pbVar28 + (int)pbVar22 * 4) = pbRam0c933be4;
            piVar6 = (int *)*piVar26;
            pbVar13 = pbVar4;
joined_r0x0c933a84:
            if (piVar6 != (int *)0x0) {
              do {
                pbVar4 = (byte *)piVar6[1];
                if (pbVar27 <= pbVar4) {
                  pbVar13 = (byte *)((uint)pbVar4 / (uint)pbVar27);
                  pbVar4 = pbVar4 + -((int)pbVar27 * (int)pbVar13);
                }
                if (pbVar4 != pbVar22) {
                  pbVar13 = *(byte **)pbVar28;
                  if (*(int *)(pbVar13 + (int)pbVar4 * 4) != 0) goto code_r0x0c933a94;
                  *(int **)(pbVar13 + (int)pbVar4 * 4) = piVar26;
                }
                piVar23 = (int *)*piVar6;
                pbVar22 = pbVar4;
                piVar26 = piVar6;
                piVar6 = piVar23;
                if (piVar23 == (int *)0x0) break;
              } while( true );
            }
            goto code_r0x0c933acc;
          }
code_r0x0c93454e:
          *(undefined4 *)(*(int *)pbVar28 + ((uint)pbVar22 & (uint)pbVar13) * 4) = uRam0c934768;
          uVar24 = (uint)pbVar22 & (uint)pbVar13;
          piVar6 = (int *)*piVar26;
          while (piVar23 = piVar6, piVar23 != (int *)0x0) {
            uVar12 = piVar23[1] & (uint)pbVar13;
            if (uVar12 != uVar24) {
              if (*(int *)(*(int *)pbVar28 + uVar12 * 4) == 0) {
                *(int **)(*(int *)pbVar28 + uVar12 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar23;
                *piVar23 = **(int **)(*(int *)pbVar28 + uVar12 * 4);
                **(undefined4 **)(*(int *)pbVar28 + uVar12 * 4) = piVar23;
                uVar12 = uVar24;
                piVar23 = piVar26;
              }
            }
            uVar24 = uVar12;
            piVar26 = piVar23;
            piVar6 = (int *)*piVar23;
          }
        }
code_r0x0c933acc:
        pbVar22 = *(byte **)(pbVar28 + 4);
      }
      else {
        pbVar25 = pbVar27 + -1;
        if (((uint)pbVar25 & (uint)pbVar27) != 0) {
          pbVar27 = (byte *)func_0x0c14b740(pbVar27);
        }
        pbVar22 = *(byte **)(pbVar28 + 4);
        if (pbVar22 < pbVar27) {
          bVar34 = (byte *)0x3fffffff < pbVar27;
          bVar33 = pbVar27 == (byte *)0x40000000;
          if (!bVar34) {
            puVar9 = (undefined4 *)func_0x0c6896b8((int)pbVar27 << 2);
            iVar7 = *(int *)pbVar28;
            *(undefined4 **)pbVar28 = puVar9;
            if (iVar7 != 0) {
code_r0x0c933a32:
              func_0x0c6888b8(iVar7,*(int *)(pbVar28 + 4) << 2);
              puVar9 = *(undefined4 **)pbVar28;
            }
            pbVar13 = (byte *)0x0;
            *(byte **)(pbVar28 + 4) = pbVar27;
            *puVar9 = 0;
            if (pbVar27 != (byte *)0x1) goto code_r0x0c933a4c;
            piVar26 = *(int **)(pbVar28 + 8);
            if (piVar26 != (int *)0x0) {
              pbVar13 = (byte *)0x0;
              pbVar22 = (byte *)piVar26[1];
              goto code_r0x0c93454e;
            }
            goto code_r0x0c933acc;
          }
          goto code_r0x0c935810;
        }
code_r0x0c933f48:
        pbVar25 = pbVar27;
        if (pbVar25 < pbVar22) {
          fVar36 = (float)FPRoundInt((float)*(uint *)(pbVar28 + 0xc) / *(float *)(pbVar28 + 0x10),
                                     0x20,1,0);
          pbVar4 = (byte *)((uint)(0.0 < fVar36) * (int)fVar36);
          if ((pbVar22 < (byte *)0x3) || (((uint)(pbVar22 + -1) & (uint)pbVar22) != 0)) {
            pbVar4 = (byte *)func_0x0c14b740();
            if (pbVar25 < pbVar4) {
code_r0x0c934062:
              pbVar25 = pbVar4;
              if (pbVar22 <= pbVar4) goto code_r0x0c933acc;
            }
            else {
code_r0x0c934734:
              if (pbVar25 == (byte *)0x0) {
                iVar7 = *(int *)pbVar28;
                pbVar28[0] = 0;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                if (iVar7 == 0) {
                  pbVar28[4] = 0;
                  pbVar28[5] = 0;
                  pbVar28[6] = 0;
                  pbVar28[7] = 0;
                  iVar7 = 0;
                }
                else {
                  func_0x0c6888b8(iVar7,*(int *)(pbVar28 + 4) << 2);
                  iVar7 = *(int *)pbVar28;
                  pbVar28[4] = 0;
                  pbVar28[5] = 0;
                  pbVar28[6] = 0;
                  pbVar28[7] = 0;
                }
                pbVar22 = (byte *)0x0;
                pbVar4 = (byte *)((int)pbVar30 << 2);
                goto code_r0x0c93361a;
              }
            }
code_r0x0c933f8e:
            bVar34 = (byte *)0x3fffffff < pbVar25;
            bVar33 = pbVar25 == (byte *)0x40000000;
            if (bVar34) goto code_r0x0c935810;
          }
          else {
            if ((byte *)0x1 < pbVar4) {
              pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar4 + -1));
              pbVar4 = (byte *)(1 << ((uint)pbVar13 & 0xff));
              if (pbVar25 < pbVar4) goto code_r0x0c934062;
              goto code_r0x0c933f8e;
            }
            if (pbVar4 <= pbVar25) goto code_r0x0c934734;
            pbVar25 = (byte *)0x1;
          }
          unaff_r7[7] = (int)pbVar25;
          puVar9 = (undefined4 *)func_0x0c6896b8((int)pbVar25 * 4);
          iVar7 = *(int *)pbVar28;
          pbVar22 = (byte *)unaff_r7[7];
          *(undefined4 **)pbVar28 = puVar9;
          if (iVar7 == 0) {
            *(byte **)(pbVar28 + 4) = pbVar22;
          }
          else {
            iVar19 = *(int *)(pbVar28 + 4);
            unaff_r7[7] = (int)pbVar22;
            func_0x0c6888b8(iVar7,iVar19 << 2);
            pbVar22 = (byte *)unaff_r7[7];
            puVar9 = *(undefined4 **)pbVar28;
            *(byte **)(pbVar28 + 4) = pbVar22;
          }
          pbVar13 = (byte *)0x0;
          *puVar9 = 0;
          if (pbVar22 == (byte *)0x1) {
            piVar26 = *(int **)(pbVar28 + 8);
            if (piVar26 != (int *)0x0) {
              pbVar4 = (byte *)piVar26[1];
              goto code_r0x0c9354f0;
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*(int *)pbVar28 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)pbVar25 * 4 - iVar7 != 0);
            piVar26 = *(int **)(pbVar28 + 8);
            if (piVar26 != (int *)0x0) {
              pbVar13 = pbVar22 + -1;
              pbVar4 = (byte *)piVar26[1];
              if (((uint)pbVar13 & (uint)pbVar22) != 0) {
                if (pbVar22 <= pbVar4) {
                  pbVar4 = pbVar4 + -((int)pbVar22 * ((uint)pbVar4 / (uint)pbVar22));
                }
                pbVar13 = *(byte **)pbVar28;
                *(undefined4 *)(pbVar13 + (int)pbVar4 * 4) = uRam0c934304;
                piVar6 = (int *)*piVar26;
joined_r0x0c934002:
                if (piVar6 != (int *)0x0) {
                  do {
                    pbVar13 = (byte *)piVar6[1];
                    if (pbVar22 <= pbVar13) {
                      pbVar13 = pbVar13 + -((int)pbVar22 * ((uint)pbVar13 / (uint)pbVar22));
                    }
                    if (pbVar13 != pbVar4) {
                      if (*(int *)(*(int *)pbVar28 + (int)pbVar13 * 4) != 0) goto code_r0x0c93401a;
                      *(int **)(*(int *)pbVar28 + (int)pbVar13 * 4) = piVar26;
                    }
                    piVar23 = (int *)*piVar6;
                    piVar26 = piVar6;
                    piVar6 = piVar23;
                    pbVar4 = pbVar13;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto code_r0x0c933acc;
              }
code_r0x0c9354f0:
              *(undefined4 *)(*(int *)pbVar28 + ((uint)pbVar4 & (uint)pbVar13) * 4) = uRam0c9355e8;
              uVar24 = (uint)pbVar4 & (uint)pbVar13;
              piVar6 = (int *)*piVar26;
              while (piVar23 = piVar6, piVar23 != (int *)0x0) {
                uVar12 = piVar23[1] & (uint)pbVar13;
                if (uVar12 != uVar24) {
                  if (*(int *)(*(int *)pbVar28 + uVar12 * 4) == 0) {
                    *(int **)(*(int *)pbVar28 + uVar12 * 4) = piVar26;
                  }
                  else {
                    *piVar26 = *piVar23;
                    *piVar23 = **(undefined4 **)(*(int *)pbVar28 + uVar12 * 4);
                    **(int **)(*(int *)pbVar28 + uVar12 * 4) = (int)piVar23;
                    piVar23 = piVar26;
                    uVar12 = uVar24;
                  }
                }
                uVar24 = uVar12;
                piVar26 = piVar23;
                piVar6 = (int *)*piVar23;
              }
            }
          }
          goto code_r0x0c933acc;
        }
      }
      iVar7 = *(int *)pbVar28;
      if (((uint)(pbVar22 + -1) & (uint)pbVar22) == 0) {
        pbVar30 = (byte *)((uint)pbVar30 & (uint)(pbVar22 + -1));
code_r0x0c933cbc:
        pbVar4 = (byte *)((int)pbVar30 << 2);
        goto code_r0x0c93361a;
      }
      if (pbVar30 < pbVar22) goto code_r0x0c933cbc;
      pbVar4 = (byte *)(((int)pbVar30 - (int)pbVar22 * ((uint)pbVar30 / (uint)pbVar22)) * 4);
      puVar9 = *(undefined4 **)(pbVar4 + iVar7);
      if (puVar9 == (undefined4 *)0x0) goto code_r0x0c933af4;
code_r0x0c933624:
      pbVar13 = (byte *)*puVar9;
      *piVar17 = (int)pbVar13;
      *puVar9 = piVar17;
    }
    *(int *)(pbVar28 + 0xc) = *(int *)(pbVar28 + 0xc) + 1;
joined_r0x0c933664:
    if (piVar20 == unaff_r7 + 0x72) goto code_r0x0c932e5a;
    piVar20 = piVar20 + 7;
    pbVar22 = *(byte **)(pbVar28 + 4);
    pbVar30 = (byte *)piVar20[-7];
  } while( true );
code_r0x0c934a4e:
  *piVar17 = *piVar6;
  *piVar6 = **(int **)(*(int *)pbVar28 + (int)pbVar25 * 4);
  **(undefined4 **)(*(int *)pbVar28 + (int)pbVar25 * 4) = piVar6;
  piVar26 = (int *)*piVar17;
  goto joined_r0x0c934a30;
code_r0x0c933a94:
  *piVar26 = *piVar6;
  *piVar6 = **(int **)(*(int *)pbVar28 + (int)pbVar4 * 4);
  pbVar13 = *(byte **)pbVar28;
  **(undefined4 **)(pbVar13 + (int)pbVar4 * 4) = piVar6;
  piVar6 = (int *)*piVar26;
  goto joined_r0x0c933a84;
code_r0x0c93401a:
  *piVar26 = *piVar6;
  *piVar6 = **(int **)(*(int *)pbVar28 + (int)pbVar13 * 4);
  pbVar13 = *(byte **)(*(int *)pbVar28 + (int)pbVar13 * 4);
  *(int **)pbVar13 = piVar6;
  piVar6 = (int *)*piVar26;
  goto joined_r0x0c934002;
code_r0x0c93323e:
  *piVar17 = *piVar26;
  *piVar26 = **(int **)(*piVar20 + (int)pbVar22 * 4);
  **(undefined4 **)(*piVar20 + (int)pbVar22 * 4) = piVar26;
  piVar26 = (int *)*piVar17;
  goto joined_r0x0c93322c;
code_r0x0c933944:
  *piVar26 = *piVar23;
  *piVar23 = **(int **)(*piVar20 + (int)pbVar13 * 4);
  **(undefined4 **)(*piVar20 + (int)pbVar13 * 4) = piVar23;
  piVar6 = (int *)*piVar26;
  goto joined_r0x0c933932;
}

