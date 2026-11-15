/* media_protocol_parse_songlist_request @ 0xc949a90 */

/* WARNING: Type propagation algorithm not settling */

void media_protocol_parse_songlist_request(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint unaff_r4;
  uint uVar10;
  byte *unaff_r5;
  int *piVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined4 *unaff_r7;
  byte *pbVar16;
  int iVar17;
  byte *unaff_r9;
  undefined4 uVar18;
  byte *unaff_r10;
  byte *unaff_r11;
  byte *pbVar19;
  byte *in_r12;
  byte *pbVar20;
  bool bVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  do {
    piVar11 = (int *)*param_3;
    piVar7 = param_3;
    uVar2 = unaff_r4;
joined_r0x0c949a94:
    param_3 = piVar11;
    if (param_3 == (int *)0x0) {
LAB_0c948fee:
      pbVar14 = *(byte **)(unaff_r5 + 4);
code_r0x0c948ff0:
      pbVar3 = pbVar14 + -1;
      pbVar5 = *(byte **)(unaff_r10 + 4);
      iVar17 = *(int *)unaff_r5;
      uVar2 = (uint)pbVar14 & (uint)pbVar3;
code_r0x0c948ffe:
      if (uVar2 == 0) goto code_r0x0c949372;
      if (pbVar14 <= pbVar5) {
        pbVar5 = pbVar5 + -((int)pbVar14 * ((uint)pbVar5 / (uint)pbVar14));
      }
      puVar8 = *(undefined4 **)(iVar17 + (int)pbVar5 * 4);
      uVar18 = uRam0c9493f8;
joined_r0x0c949016:
      uRam0c9493f8 = uVar18;
      if (puVar8 == (undefined4 *)0x0) {
        *(undefined4 *)unaff_r10 = *(undefined4 *)(unaff_r5 + 8);
        *(byte **)(unaff_r5 + 8) = unaff_r10;
        *(undefined4 *)(*(int *)unaff_r5 + (int)pbVar5 * 4) = uVar18;
        if (*(int *)unaff_r10 != 0) {
          pbVar19 = *(byte **)(*(int *)unaff_r10 + 4);
          if (uVar2 == 0) {
            pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar3);
          }
          else if (pbVar14 <= pbVar19) {
            pbVar19 = pbVar19 + -((int)pbVar14 * ((uint)pbVar19 / (uint)pbVar14));
          }
          pbVar5 = *(byte **)unaff_r5;
          *(byte **)(pbVar5 + (int)pbVar19 * 4) = unaff_r10;
        }
      }
      else {
        pbVar5 = (byte *)*puVar8;
        *(byte **)unaff_r10 = pbVar5;
        *puVar8 = unaff_r10;
      }
      *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 1;
      pbVar19 = unaff_r9;
joined_r0x0c94902e:
      unaff_r10 = unaff_r11;
      if (unaff_r10 == (byte *)0x0) {
        uVar18 = unaff_r7[2];
        if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x3b) goto code_r0x0c9480b8;
        goto code_r0x0c94813c;
      }
      unaff_r9 = pbVar19 + 0x1c;
      if (unaff_r9 == (byte *)(unaff_r7 + 0x42)) {
        pbVar14 = *(byte **)unaff_r10;
        uVar18 = unaff_r7[2];
        pbVar5 = (byte *)(uint)unaff_r10[0x14];
        if ((int)pbVar5 << 0x1f < 0) goto code_r0x0c948096;
        break;
      }
      pbVar16 = unaff_r10 + 8;
      *(undefined4 *)(unaff_r10 + 8) = *(undefined4 *)pbVar19;
      *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(pbVar19 + 4);
      *(undefined4 *)(unaff_r10 + 0x10) = *(undefined4 *)(pbVar19 + 8);
      unaff_r7[5] = unaff_r9;
      func_0x0c15db4c(unaff_r10 + 0x14,pbVar19 + 0xc);
      pbVar5 = *(byte **)pbVar16;
      unaff_r10[0x20] = pbVar19[0x18];
      unaff_r11 = *(byte **)unaff_r10;
      *(byte **)(unaff_r10 + 4) = pbVar5;
      pbVar14 = *(byte **)(unaff_r5 + 4);
      if (pbVar14 != (byte *)0x0) {
        pbVar3 = pbVar14 + -1;
        uVar2 = (uint)pbVar14 & (uint)pbVar3;
        if (uVar2 == 0) {
          iVar17 = *(int *)unaff_r5;
          pbVar15 = (byte *)((uint)pbVar5 & (uint)pbVar3);
          puVar8 = *(undefined4 **)(iVar17 + (int)pbVar15 * 4);
        }
        else {
          pbVar15 = pbVar5;
          if (pbVar14 <= pbVar5) {
            pbVar15 = pbVar5 + -((int)pbVar14 * ((uint)pbVar5 / (uint)pbVar14));
          }
          iVar17 = *(int *)unaff_r5;
          puVar8 = *(undefined4 **)(iVar17 + (int)pbVar15 * 4);
        }
        if ((puVar8 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar8, piVar7 != (int *)0x0)) {
          pbVar19 = unaff_r9;
          if (uVar2 != 0) {
            unaff_r7[4] = uVar2;
code_r0x0c94804c:
            pbVar12 = (byte *)piVar7[1];
            if (pbVar5 != pbVar12) {
              if (pbVar14 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)pbVar14 * ((uint)pbVar12 / (uint)pbVar14));
              }
              if (pbVar15 == pbVar12) goto code_r0x0c948044;
              goto code_r0x0c9492a6;
            }
            if (*(int *)pbVar16 != piVar7[2]) goto code_r0x0c948044;
            goto joined_r0x0c94902e;
          }
          do {
            if (pbVar5 == (byte *)piVar7[1]) {
              if (piVar7[2] == *(int *)pbVar16) goto joined_r0x0c94902e;
              piVar7 = (int *)*piVar7;
            }
            else {
              if (pbVar15 != (byte *)((uint)pbVar3 & (uint)piVar7[1])) goto code_r0x0c9492a8;
              piVar7 = (int *)*piVar7;
            }
            if (piVar7 == (int *)0x0) goto code_r0x0c9492a8;
          } while( true );
        }
        fVar23 = *(float *)(unaff_r5 + 0x10);
        fVar25 = (float)(*(int *)(unaff_r5 + 0xc) + 1);
        if (-1 < (int)((uint)((float)pbVar14 * fVar23 < fVar25) << 0x1f)) goto code_r0x0c948ffe;
        goto code_r0x0c9492d0;
      }
      fVar23 = (float)FPRoundInt((float)(*(int *)(unaff_r5 + 0xc) + 1) / *(float *)(unaff_r5 + 0x10)
                                 ,0x20,1,0);
      pbVar3 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
      if ((byte *)0x1 < pbVar3) {
        if (pbVar3 == (byte *)0x0) {
          pbVar3 = (byte *)0x1;
        }
        pbVar19 = pbVar3 + -1;
        uVar2 = (uint)pbVar19 & (uint)pbVar3;
        goto joined_r0x0c948f38;
      }
      puVar8 = (undefined4 *)func_0x0c6896b8(8);
      iVar17 = *(int *)unaff_r5;
      *(undefined4 **)unaff_r5 = puVar8;
      if (iVar17 != 0) {
        pbVar3 = (byte *)0x2;
        goto code_r0x0c948f52;
      }
      pbVar3 = (byte *)0x2;
      *puVar8 = 0;
      unaff_r5[4] = 2;
      unaff_r5[5] = 0;
      unaff_r5[6] = 0;
      unaff_r5[7] = 0;
      goto code_r0x0c948f68;
    }
    unaff_r4 = param_3[1] & (uint)in_r12;
    if (unaff_r4 != uVar2) {
      if (*(int *)(*(int *)unaff_r5 + unaff_r4 * 4) == 0) {
        *(int **)(*(int *)unaff_r5 + unaff_r4 * 4) = piVar7;
      }
      else {
        *piVar7 = *param_3;
        *param_3 = **(undefined4 **)(*(int *)unaff_r5 + unaff_r4 * 4);
        **(int **)(*(int *)unaff_r5 + unaff_r4 * 4) = (int)param_3;
        param_3 = piVar7;
        unaff_r4 = uVar2;
      }
    }
  } while( true );
code_r0x0c94807e:
  func_0x0c6888b8(unaff_r10,0x24);
  unaff_r10 = pbVar14;
  while (unaff_r10 != (byte *)0x0) {
    pbVar14 = *(byte **)unaff_r10;
    pbVar5 = (byte *)(uint)unaff_r10[0x14];
    if (-1 < (int)pbVar5 << 0x1f) goto code_r0x0c94807e;
code_r0x0c948096:
    func_0x0c6888b8(*(undefined4 *)(unaff_r10 + 0x1c),*(uint *)(unaff_r10 + 0x14) & 0xfffffffe);
    func_0x0c6888b8(unaff_r10,0x24);
    unaff_r10 = pbVar14;
  }
  if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x3b) goto code_r0x0c9480b8;
code_r0x0c94813c:
  unaff_r7[2] = uVar18;
  unaff_r11 = (byte *)(unaff_r7[5] + 0x1c);
code_r0x0c948146:
  do {
    pbVar3 = *(byte **)(unaff_r5 + 4);
    pbVar14 = *(byte **)(unaff_r11 + -0x1c);
    if (pbVar3 == (byte *)0x0) {
      iVar17 = 0;
    }
    else {
      pbVar19 = pbVar3 + -1;
      pbVar5 = (byte *)((uint)pbVar3 & (uint)pbVar19);
      if (pbVar5 == (byte *)0x0) {
        pbVar16 = (byte *)((uint)pbVar14 & (uint)pbVar19);
      }
      else {
        pbVar16 = pbVar14;
        if (pbVar3 <= pbVar14) {
          pbVar16 = pbVar14 + -((int)pbVar3 * ((uint)pbVar14 / (uint)pbVar3));
        }
      }
      iVar17 = (int)pbVar16 << 2;
      piVar7 = *(int **)(*(int *)unaff_r5 + (int)pbVar16 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        if (pbVar5 == (byte *)0x0) {
          do {
            while (pbVar14 != (byte *)piVar7[1]) {
              pbVar5 = (byte *)((uint)piVar7[1] & (uint)pbVar19);
              if ((pbVar16 != pbVar5) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto code_r0x0c9484ba;
            }
            pbVar5 = (byte *)piVar7[2];
            if (pbVar14 == pbVar5) goto code_r0x0c9481e4;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            pbVar5 = (byte *)piVar7[1];
            if (pbVar14 == pbVar5) {
              pbVar5 = (byte *)piVar7[2];
              if (pbVar14 == pbVar5) goto code_r0x0c9481e4;
            }
            else {
              if (pbVar3 <= pbVar5) {
                pbVar5 = pbVar5 + -((int)pbVar3 * ((uint)pbVar5 / (uint)pbVar3));
              }
              if (pbVar16 != pbVar5) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
code_r0x0c9484ba:
    unaff_r9 = (byte *)func_0x0c6896b8(0x24);
    pbVar19 = unaff_r9 + 8;
    if (pbVar19 != (byte *)0x0) {
      *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(unaff_r11 + -0x1c);
      *(undefined4 *)(unaff_r9 + 0x10) = *(undefined4 *)(unaff_r11 + -0x14);
      *(undefined4 *)(unaff_r9 + 0xc) = *(undefined4 *)(unaff_r11 + -0x18);
      if ((int)((uint)unaff_r11[-0x10] << 0x1f) < 0) {
        pbVar5 = *(byte **)(unaff_r11 + -0xc);
        unaff_r7[5] = *(undefined4 *)(unaff_r11 + -8);
        if (pbVar5 < (byte *)0xb) {
          unaff_r9[0x14] = (byte)((int)pbVar5 << 1);
          pbVar16 = unaff_r9 + 0x15;
        }
        else {
          bVar22 = (byte *)0xffffffee < pbVar5;
          bVar21 = pbVar5 == (byte *)0xffffffef;
          *unaff_r7 = pbVar19;
          if ((byte *)0xffffffef < pbVar5) goto code_r0x0c949ad8;
          unaff_r7[1] = pbVar5;
          unaff_r7[4] = (uint)(pbVar5 + 0x10) & 0xfffffff0;
          pbVar16 = (byte *)func_0x0c6896b8((uint)(pbVar5 + 0x10) & 0xfffffff0);
          uVar2 = unaff_r7[4];
          pbVar19 = (byte *)*unaff_r7;
          pbVar5 = (byte *)unaff_r7[1];
          *(byte **)(pbVar19 + 0x10) = pbVar5;
          *(byte **)(pbVar19 + 0x14) = pbVar16;
          *(uint *)(pbVar19 + 0xc) = uVar2 | 1;
        }
        unaff_r7[4] = pbVar19;
        func_0x0ca006d4(pbVar16,unaff_r7[5],pbVar5 + 1);
        pbVar19 = (byte *)unaff_r7[4];
      }
      else {
        uVar18 = *(undefined4 *)(unaff_r11 + -0xc);
        uVar4 = *(undefined4 *)(unaff_r11 + -8);
        *(undefined4 *)(unaff_r9 + 0x14) = *(undefined4 *)(unaff_r11 + -0x10);
        *(undefined4 *)(unaff_r9 + 0x18) = uVar18;
        *(undefined4 *)(unaff_r9 + 0x1c) = uVar4;
      }
      pbVar5 = (byte *)(uint)unaff_r11[-4];
      pbVar19[0x18] = unaff_r11[-4];
    }
    fVar23 = *(float *)(unaff_r5 + 0x10);
    fVar25 = (float)(*(int *)(unaff_r5 + 0xc) + 1);
    fVar24 = (float)pbVar3 * fVar23;
    *(byte **)(unaff_r9 + 4) = pbVar14;
    unaff_r9[0] = 0;
    unaff_r9[1] = 0;
    unaff_r9[2] = 0;
    unaff_r9[3] = 0;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      if (pbVar3 == (byte *)0x0) {
        pbVar19 = (byte *)0x1;
        goto code_r0x0c9488be;
      }
      iVar6 = *(int *)unaff_r5;
code_r0x0c948532:
      puVar8 = *(undefined4 **)(iVar6 + iVar17);
      if (puVar8 != (undefined4 *)0x0) goto code_r0x0c94853c;
code_r0x0c9489c4:
      uVar18 = *(undefined4 *)(unaff_r5 + 8);
      *(byte **)(unaff_r5 + 8) = unaff_r9;
      *(undefined4 *)unaff_r9 = uVar18;
      *(undefined4 *)(iVar6 + iVar17) = uRam0c948c00;
      if (*(int *)unaff_r9 != 0) {
        pbVar14 = *(byte **)(*(int *)unaff_r9 + 4);
        if (((uint)pbVar3 & (uint)(pbVar3 + -1)) == 0) {
          pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar3 + -1));
        }
        else if (pbVar3 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbVar3 * ((uint)pbVar14 / (uint)pbVar3));
        }
        pbVar5 = *(byte **)unaff_r5;
        *(byte **)(pbVar5 + (int)pbVar14 * 4) = unaff_r9;
      }
    }
    else {
      pbVar19 = (byte *)((int)pbVar3 * 2);
      if (pbVar3 < (byte *)0x3) {
        pbVar19 = pbVar19 + 1;
      }
      else if (((uint)(pbVar3 + -1) & (uint)pbVar3) != 0) {
        pbVar19 = pbVar19 + 1;
      }
code_r0x0c9488be:
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      pbVar16 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (pbVar16 < pbVar19) {
        pbVar16 = pbVar19;
      }
      if (pbVar16 == (byte *)0x1) {
        pbVar3 = *(byte **)(unaff_r5 + 4);
        if ((byte *)0x1 < pbVar3) {
          pbVar16 = (byte *)0x2;
          goto code_r0x0c948b3a;
        }
        puVar8 = (undefined4 *)func_0x0c6896b8(8);
        iVar17 = *(int *)unaff_r5;
        *(undefined4 **)unaff_r5 = puVar8;
        if (iVar17 != 0) {
          pbVar16 = (byte *)0x2;
          goto code_r0x0c948906;
        }
        *puVar8 = 0;
        pbVar16 = (byte *)0x2;
        unaff_r5[4] = 2;
        unaff_r5[5] = 0;
        unaff_r5[6] = 0;
        unaff_r5[7] = 0;
code_r0x0c948920:
        iVar17 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r5 + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while ((int)pbVar16 * 4 != iVar17);
        pbVar5 = *(byte **)(unaff_r5 + 8);
        if (pbVar5 != (byte *)0x0) {
          pbVar19 = pbVar16 + -1;
          pbVar3 = *(byte **)(pbVar5 + 4);
          if (((uint)pbVar19 & (uint)pbVar16) != 0) {
            if (pbVar16 <= pbVar3) {
              pbVar3 = pbVar3 + -((int)pbVar16 * ((uint)pbVar3 / (uint)pbVar16));
            }
            *(undefined4 *)(*(int *)unaff_r5 + (int)pbVar3 * 4) = uRam0c948c00;
            pbVar19 = *(byte **)pbVar5;
joined_r0x0c948958:
            pbVar15 = pbVar5;
            if (pbVar19 != (byte *)0x0) {
              do {
                pbVar5 = pbVar19;
                pbVar12 = *(byte **)(pbVar5 + 4);
                if (pbVar16 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)pbVar16 * ((uint)pbVar12 / (uint)pbVar16));
                }
                if (pbVar12 != pbVar3) {
                  if (*(int *)(*(int *)unaff_r5 + (int)pbVar12 * 4) != 0) goto code_r0x0c948968;
                  *(byte **)(*(int *)unaff_r5 + (int)pbVar12 * 4) = pbVar15;
                }
                pbVar19 = *(byte **)pbVar5;
                pbVar15 = pbVar5;
                pbVar3 = pbVar12;
                if (*(byte **)pbVar5 == (byte *)0x0) break;
              } while( true );
            }
            goto code_r0x0c9489a0;
          }
code_r0x0c948d2e:
          *(undefined4 *)(*(int *)unaff_r5 + ((uint)pbVar3 & (uint)pbVar19) * 4) = uRam0c948fa4;
          uVar2 = (uint)pbVar3 & (uint)pbVar19;
          pbVar3 = *(byte **)pbVar5;
          while (pbVar16 = pbVar3, pbVar16 != (byte *)0x0) {
            uVar9 = *(uint *)(pbVar16 + 4) & (uint)pbVar19;
            if (uVar9 != uVar2) {
              if (*(int *)(*(int *)unaff_r5 + uVar9 * 4) == 0) {
                *(byte **)(*(int *)unaff_r5 + uVar9 * 4) = pbVar5;
              }
              else {
                *(undefined4 *)pbVar5 = *(undefined4 *)pbVar16;
                *(undefined4 *)pbVar16 = **(undefined4 **)(*(int *)unaff_r5 + uVar9 * 4);
                **(undefined4 **)(*(int *)unaff_r5 + uVar9 * 4) = pbVar16;
                pbVar16 = pbVar5;
                uVar9 = uVar2;
              }
            }
            uVar2 = uVar9;
            pbVar5 = pbVar16;
            pbVar3 = *(byte **)pbVar16;
          }
        }
code_r0x0c9489a0:
        pbVar3 = *(byte **)(unaff_r5 + 4);
      }
      else {
        pbVar19 = pbVar16 + -1;
        if (((uint)pbVar19 & (uint)pbVar16) != 0) {
          pbVar16 = (byte *)func_0x0c14b740(pbVar16);
        }
        pbVar3 = *(byte **)(unaff_r5 + 4);
        if (pbVar3 < pbVar16) {
          bVar22 = (byte *)0x3fffffff < pbVar16;
          bVar21 = pbVar16 == (byte *)0x40000000;
          if (!bVar22) {
            puVar8 = (undefined4 *)func_0x0c6896b8((int)pbVar16 << 2);
            iVar17 = *(int *)unaff_r5;
            *(undefined4 **)unaff_r5 = puVar8;
            if (iVar17 != 0) {
code_r0x0c948906:
              func_0x0c6888b8(iVar17,*(int *)(unaff_r5 + 4) << 2);
              puVar8 = *(undefined4 **)unaff_r5;
            }
            *(byte **)(unaff_r5 + 4) = pbVar16;
            *puVar8 = 0;
            if (pbVar16 != (byte *)0x1) goto code_r0x0c948920;
            pbVar5 = *(byte **)(unaff_r5 + 8);
            if (pbVar5 != (byte *)0x0) {
              pbVar19 = (byte *)0x0;
              pbVar3 = *(byte **)(pbVar5 + 4);
              goto code_r0x0c948d2e;
            }
            goto code_r0x0c9489a0;
          }
          goto code_r0x0c949ad8;
        }
code_r0x0c948b3a:
        pbVar19 = pbVar16;
        if (pbVar19 < pbVar3) {
          fVar23 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xc) / *(float *)(unaff_r5 + 0x10),
                                     0x20,1,0);
          pbVar16 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
          if ((pbVar3 < (byte *)0x3) || (((uint)(pbVar3 + -1) & (uint)pbVar3) != 0)) {
            pbVar16 = (byte *)func_0x0c14b740();
            if (pbVar19 < pbVar16) {
code_r0x0c948c5e:
              pbVar19 = pbVar16;
              if (pbVar3 <= pbVar16) goto code_r0x0c9489a0;
            }
            else {
code_r0x0c948e9e:
              if (pbVar19 == (byte *)0x0) {
                unaff_r5[0] = 0;
                unaff_r5[1] = 0;
                unaff_r5[2] = 0;
                unaff_r5[3] = 0;
                if (*(int *)unaff_r5 == 0) {
                  unaff_r5[4] = 0;
                  unaff_r5[5] = 0;
                  unaff_r5[6] = 0;
                  unaff_r5[7] = 0;
                  iVar6 = 0;
                }
                else {
                  func_0x0c6888b8(*(int *)unaff_r5,*(int *)(unaff_r5 + 4) << 2);
                  iVar6 = *(int *)unaff_r5;
                  unaff_r5[4] = 0;
                  unaff_r5[5] = 0;
                  unaff_r5[6] = 0;
                  unaff_r5[7] = 0;
                }
                pbVar3 = (byte *)0x0;
                iVar17 = (int)pbVar14 << 2;
                goto code_r0x0c948532;
              }
            }
code_r0x0c948b80:
            bVar22 = (byte *)0x3fffffff < pbVar19;
            bVar21 = pbVar19 == (byte *)0x40000000;
            if (bVar22) goto code_r0x0c949ad8;
          }
          else {
            if ((byte *)0x1 < pbVar16) {
              pbVar5 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
              pbVar16 = (byte *)(1 << ((uint)pbVar5 & 0xff));
              if (pbVar19 < pbVar16) goto code_r0x0c948c5e;
              goto code_r0x0c948b80;
            }
            if (pbVar16 <= pbVar19) goto code_r0x0c948e9e;
            pbVar19 = (byte *)0x1;
          }
          unaff_r7[5] = pbVar19;
          puVar8 = (undefined4 *)func_0x0c6896b8((int)pbVar19 * 4);
          iVar17 = *(int *)unaff_r5;
          uVar2 = unaff_r7[5];
          *(undefined4 **)unaff_r5 = puVar8;
          if (iVar17 == 0) {
            *(uint *)(unaff_r5 + 4) = uVar2;
          }
          else {
            iVar6 = *(int *)(unaff_r5 + 4);
            unaff_r7[5] = uVar2;
            func_0x0c6888b8(iVar17,iVar6 << 2);
            uVar2 = unaff_r7[5];
            puVar8 = *(undefined4 **)unaff_r5;
            *(uint *)(unaff_r5 + 4) = uVar2;
          }
          uVar9 = 0;
          *puVar8 = 0;
          if (uVar2 == 1) {
            pbVar5 = *(byte **)(unaff_r5 + 8);
            if (pbVar5 != (byte *)0x0) {
              uVar10 = *(uint *)(pbVar5 + 4);
              goto code_r0x0c949910;
            }
          }
          else {
            iVar17 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r5 + iVar17) = 0;
              iVar17 = iVar17 + 4;
            } while ((int)pbVar19 * 4 - iVar17 != 0);
            pbVar5 = *(byte **)(unaff_r5 + 8);
            if (pbVar5 != (byte *)0x0) {
              uVar9 = uVar2 - 1;
              uVar10 = *(uint *)(pbVar5 + 4);
              if ((uVar9 & uVar2) != 0) {
                if (uVar2 <= uVar10) {
                  uVar10 = uVar10 - uVar2 * (uVar10 / uVar2);
                }
                *(undefined4 *)(*(int *)unaff_r5 + uVar10 * 4) = uRam0c948c00;
                pbVar19 = *(byte **)pbVar5;
                pbVar3 = pbVar5;
joined_r0x0c948bf4:
                pbVar5 = pbVar3;
                if (pbVar19 != (byte *)0x0) {
                  do {
                    pbVar5 = pbVar19;
                    uVar9 = *(uint *)(pbVar5 + 4);
                    if (uVar2 <= uVar9) {
                      uVar9 = uVar9 - uVar2 * (uVar9 / uVar2);
                    }
                    if (uVar9 != uVar10) {
                      if (*(int *)(*(int *)unaff_r5 + uVar9 * 4) != 0) goto code_r0x0c948c16;
                      *(byte **)(*(int *)unaff_r5 + uVar9 * 4) = pbVar3;
                    }
                    pbVar19 = *(byte **)pbVar5;
                    pbVar3 = pbVar5;
                    uVar10 = uVar9;
                    if (*(byte **)pbVar5 == (byte *)0x0) break;
                  } while( true );
                }
                goto code_r0x0c9489a0;
              }
code_r0x0c949910:
              *(undefined4 *)(*(int *)unaff_r5 + (uVar10 & uVar9) * 4) = uRam0c949adc;
              uVar2 = uVar10 & uVar9;
              pbVar3 = *(byte **)pbVar5;
              while (pbVar19 = pbVar3, pbVar19 != (byte *)0x0) {
                uVar10 = *(uint *)(pbVar19 + 4) & uVar9;
                if (uVar2 != uVar10) {
                  if (*(int *)(*(int *)unaff_r5 + uVar10 * 4) == 0) {
                    *(byte **)(*(int *)unaff_r5 + uVar10 * 4) = pbVar5;
                  }
                  else {
                    *(undefined4 *)pbVar5 = *(undefined4 *)pbVar19;
                    *(undefined4 *)pbVar19 = **(undefined4 **)(*(int *)unaff_r5 + uVar10 * 4);
                    **(undefined4 **)(*(int *)unaff_r5 + uVar10 * 4) = pbVar19;
                    pbVar19 = pbVar5;
                    uVar10 = uVar2;
                  }
                }
                uVar2 = uVar10;
                pbVar5 = pbVar19;
                pbVar3 = *(byte **)pbVar19;
              }
            }
          }
          goto code_r0x0c9489a0;
        }
      }
      iVar6 = *(int *)unaff_r5;
      if (((uint)(pbVar3 + -1) & (uint)pbVar3) == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar3 + -1));
code_r0x0c9489f4:
        iVar17 = (int)pbVar14 << 2;
        goto code_r0x0c948532;
      }
      if (pbVar14 < pbVar3) goto code_r0x0c9489f4;
      iVar17 = ((int)pbVar14 - (int)pbVar3 * ((uint)pbVar14 / (uint)pbVar3)) * 4;
      puVar8 = *(undefined4 **)(iVar6 + iVar17);
      if (puVar8 == (undefined4 *)0x0) goto code_r0x0c9489c4;
code_r0x0c94853c:
      pbVar5 = (byte *)*puVar8;
      *(byte **)unaff_r9 = pbVar5;
      *puVar8 = unaff_r9;
    }
    bVar21 = unaff_r11 != (byte *)(unaff_r7 + 0x3b);
    *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 1;
    unaff_r11 = unaff_r11 + 0x1c;
  } while (bVar21);
  goto code_r0x0c9481f0;
code_r0x0c9481e4:
  bVar21 = unaff_r11 == (byte *)(unaff_r7 + 0x3b);
  unaff_r11 = unaff_r11 + 0x1c;
  if (bVar21) goto code_r0x0c9481f0;
  goto code_r0x0c948146;
code_r0x0c948968:
  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar5;
  *(undefined4 *)pbVar5 = **(undefined4 **)(*(int *)unaff_r5 + (int)pbVar12 * 4);
  **(undefined4 **)(*(int *)unaff_r5 + (int)pbVar12 * 4) = pbVar5;
  pbVar19 = *(byte **)pbVar15;
  pbVar5 = pbVar15;
  goto joined_r0x0c948958;
code_r0x0c948c16:
  *(undefined4 *)pbVar3 = *(undefined4 *)pbVar5;
  *(undefined4 *)pbVar5 = **(undefined4 **)(*(int *)unaff_r5 + uVar9 * 4);
  **(undefined4 **)(*(int *)unaff_r5 + uVar9 * 4) = pbVar5;
  pbVar19 = *(byte **)pbVar3;
  goto joined_r0x0c948bf4;
code_r0x0c9481f0:
  bVar1 = *(byte *)(unaff_r7 + 0x37);
  uVar18 = unaff_r7[2];
  goto joined_r0x0c9481fa;
code_r0x0c9480b8:
  bVar1 = *(byte *)(unaff_r7 + 0x37);
joined_r0x0c9481fa:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x39],unaff_r7[0x37] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x30);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x30);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x32],unaff_r7[0x30] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x29);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x29);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x22);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x22);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x1b);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x1b);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x1d],unaff_r7[0x1b] & 0xfffffffe);
  }
  func_0x0c6888b8(unaff_r7[3],0x10);
  func_0x0c6888b8(uVar18,0x10);
  uVar18 = uRam0c94855c;
  iVar6 = 0;
  pbVar14 = (byte *)(unaff_r7 + 0x3b);
  pbVar14[0] = 0xe2;
  pbVar14[1] = 0;
  pbVar14[2] = 0;
  pbVar14[3] = 0;
  unaff_r7[0x3c] = uVar18;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  *(undefined1 *)(unaff_r7 + 0x4f) = 2;
  uVar18 = uRam0c948560;
  unaff_r7[0x42] = 0xde;
  unaff_r7[0x51] = uVar18;
  uVar18 = uRam0c948568;
  unaff_r7[0x52] = uRam0c948564;
  unaff_r7[0x53] = 0;
  uVar4 = uRam0c94856c;
  unaff_r7[0x43] = uVar18;
  unaff_r7[0x58] = uVar4;
  uVar18 = uRam0c948574;
  unaff_r7[0x59] = uRam0c948570;
  unaff_r7[0x5a] = 0;
  unaff_r7[0x49] = 0x10a;
  pbVar3 = pbRam0c94857c;
  uVar4 = uRam0c948578;
  unaff_r7[0x44] = uVar18;
  unaff_r7[0x45] = 0;
  unaff_r7[0x57] = 0xc4;
  unaff_r7[0x3d] = uVar4;
  pbVar5 = pbRam0c948584;
  iVar17 = *(int *)(pbVar3 + 4);
  unaff_r7[0x4a] = uRam0c948580;
  unaff_r7[0x4b] = pbVar5;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x4c] = 0;
  *(undefined1 *)(unaff_r7 + 0x56) = 0;
  *(undefined1 *)(unaff_r7 + 0x5d) = 0;
  unaff_r7[0x50] = 0x113;
  if (iVar17 != 0) {
    do {
      pbVar5 = *(byte **)pbVar3;
      pbVar19 = pbVar5 + iVar6 * 4;
      pbVar19[0] = 0;
      pbVar19[1] = 0;
      pbVar19[2] = 0;
      pbVar19[3] = 0;
      iVar6 = iVar6 + 1;
    } while (iVar17 != iVar6);
    unaff_r11 = *(byte **)(pbVar3 + 8);
    pbVar3[8] = 0;
    pbVar3[9] = 0;
    pbVar3[10] = 0;
    pbVar3[0xb] = 0;
    pbVar3[0xc] = 0;
    pbVar3[0xd] = 0;
    pbVar3[0xe] = 0;
    pbVar3[0xf] = 0;
    if (unaff_r11 != (byte *)0x0) {
      unaff_r9 = (byte *)(unaff_r7 + 0x42);
      unaff_r7[3] = pbVar14;
      goto code_r0x0c9482de;
    }
  }
  unaff_r7[5] = pbVar14;
  goto code_r0x0c94858e;
code_r0x0c948044:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
code_r0x0c9492a6:
    uVar2 = unaff_r7[4];
    goto code_r0x0c9492a8;
  }
  goto code_r0x0c94804c;
code_r0x0c9492a8:
  fVar23 = *(float *)(unaff_r5 + 0x10);
  fVar25 = (float)(*(int *)(unaff_r5 + 0xc) + 1);
  fVar24 = (float)pbVar14 * fVar23;
  if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) goto code_r0x0c949840;
code_r0x0c9492d0:
  pbVar16 = (byte *)((int)pbVar14 * 2);
  if (pbVar14 < (byte *)0x3) {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    pbVar3 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (pbVar3 < pbVar16 + 1) {
      pbVar3 = pbVar16 + 1;
    }
    pbVar19 = pbVar3 + -1;
    uVar2 = (uint)pbVar19 & (uint)pbVar3;
joined_r0x0c948f38:
    if (uVar2 == 0) goto code_r0x0c948f3c;
code_r0x0c949478:
    pbVar3 = (byte *)func_0x0c14b740(pbVar3);
    pbVar14 = *(byte **)(unaff_r5 + 4);
code_r0x0c949304:
    if (pbVar14 < pbVar3) goto code_r0x0c948f3c;
    if (pbVar14 <= pbVar3) goto code_r0x0c948ff0;
  }
  else {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    pbVar19 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (uVar2 != 0) {
      pbVar16 = pbVar16 + 1;
    }
    pbVar3 = pbVar16;
    if (pbVar16 < pbVar19) {
      pbVar3 = pbVar19;
    }
    if (pbVar3 != (byte *)0x1) {
      pbVar19 = pbVar3 + -1;
      if (((uint)pbVar19 & (uint)pbVar3) != 0) goto code_r0x0c949478;
      goto code_r0x0c949304;
    }
    pbVar3 = (byte *)0x2;
  }
  fVar23 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xc) / *(float *)(unaff_r5 + 0x10),0x20,1,0
                            );
  pbVar15 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
  pbVar16 = pbVar3;
  if ((pbVar14 < (byte *)0x3) || (pbVar19 = pbVar14 + -1, ((uint)pbVar19 & (uint)pbVar14) != 0)) {
    pbVar15 = (byte *)func_0x0c14b740();
    if (pbVar15 <= pbVar3) goto code_r0x0c949344;
code_r0x0c9495d8:
    pbVar16 = pbVar15;
    if (pbVar14 <= pbVar15) goto LAB_0c948fee;
  }
  else if (pbVar15 < (byte *)0x2) {
    if (pbVar3 < pbVar15) {
      pbVar16 = (byte *)0x1;
      goto code_r0x0c9495e6;
    }
code_r0x0c949344:
    if (pbVar3 == (byte *)0x0) {
      unaff_r5[0] = 0;
      unaff_r5[1] = 0;
      unaff_r5[2] = 0;
      unaff_r5[3] = 0;
      if (*(int *)unaff_r5 == 0) {
        unaff_r5[4] = 0;
        unaff_r5[5] = 0;
        unaff_r5[6] = 0;
        unaff_r5[7] = 0;
        iVar17 = 0;
      }
      else {
        func_0x0c6888b8(*(int *)unaff_r5,*(int *)(unaff_r5 + 4) << 2);
        iVar17 = *(int *)unaff_r5;
        unaff_r5[4] = 0;
        unaff_r5[5] = 0;
        unaff_r5[6] = 0;
        unaff_r5[7] = 0;
      }
      pbVar14 = (byte *)0x0;
      pbVar3 = (byte *)0xffffffff;
      pbVar5 = *(byte **)(unaff_r10 + 4);
code_r0x0c949372:
      pbVar5 = (byte *)((uint)pbVar5 & (uint)pbVar3);
      puVar8 = *(undefined4 **)(iVar17 + (int)pbVar5 * 4);
      uVar2 = 0;
      uVar18 = uRam0c9493f8;
      goto joined_r0x0c949016;
    }
  }
  else {
    pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
    pbVar15 = (byte *)(1 << ((uint)pbVar19 & 0xff));
    if (pbVar3 < pbVar15) goto code_r0x0c9495d8;
  }
  bVar22 = (byte *)0x3fffffff < pbVar16;
  bVar21 = pbVar16 == (byte *)0x40000000;
  if (bVar22) goto code_r0x0c949ad8;
code_r0x0c9495e6:
  puVar8 = (undefined4 *)func_0x0c6896b8((int)pbVar16 * 4);
  iVar17 = *(int *)unaff_r5;
  *(undefined4 **)unaff_r5 = puVar8;
  if (iVar17 == 0) {
    *(byte **)(unaff_r5 + 4) = pbVar16;
  }
  else {
    func_0x0c6888b8(iVar17,*(int *)(unaff_r5 + 4) << 2);
    puVar8 = *(undefined4 **)unaff_r5;
    *(byte **)(unaff_r5 + 4) = pbVar16;
  }
  in_r12 = (byte *)0x0;
  *puVar8 = 0;
  if (pbVar16 == (byte *)0x1) {
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) goto LAB_0c948fee;
    pbVar14 = (byte *)piVar7[1];
    goto code_r0x0c949a5e;
  }
  iVar17 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r5 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while ((int)pbVar16 * 4 != iVar17);
  piVar7 = *(int **)(unaff_r5 + 8);
  if (piVar7 == (int *)0x0) goto LAB_0c948fee;
  in_r12 = pbVar16 + -1;
  pbVar14 = (byte *)piVar7[1];
  if (((uint)in_r12 & (uint)pbVar16) == 0) goto code_r0x0c949a5e;
  if (pbVar16 <= pbVar14) {
    pbVar14 = pbVar14 + -((int)pbVar16 * ((uint)pbVar14 / (uint)pbVar16));
  }
  *(undefined4 *)(*(int *)unaff_r5 + (int)pbVar14 * 4) = uRam0c949860;
code_r0x0c949646:
  pbVar3 = pbVar14;
  piVar11 = piVar7;
  piVar7 = (int *)*piVar11;
  if (piVar7 != (int *)0x0) {
    while( true ) {
      pbVar14 = (byte *)piVar7[1];
      if (pbVar16 <= pbVar14) {
        pbVar14 = pbVar14 + -((int)pbVar16 * ((uint)pbVar14 / (uint)pbVar16));
      }
      if (pbVar14 == pbVar3) goto code_r0x0c949646;
      if (*(int *)(*(int *)unaff_r5 + (int)pbVar14 * 4) == 0) break;
      *piVar11 = *piVar7;
      *piVar7 = **(int **)(*(int *)unaff_r5 + (int)pbVar14 * 4);
      **(undefined4 **)(*(int *)unaff_r5 + (int)pbVar14 * 4) = piVar7;
      piVar7 = (int *)*piVar11;
      if (piVar7 == (int *)0x0) goto LAB_0c948fee;
    }
    *(int **)(*(int *)unaff_r5 + (int)pbVar14 * 4) = piVar11;
    goto code_r0x0c949646;
  }
  goto LAB_0c948fee;
code_r0x0c949840:
  iVar17 = *(int *)unaff_r5;
  uVar2 = (uint)pbVar14 & (uint)pbVar3;
  goto code_r0x0c948ffe;
code_r0x0c948f3c:
  bVar22 = (byte *)0x3fffffff < pbVar3;
  bVar21 = pbVar3 == (byte *)0x40000000;
  if (bVar22) goto code_r0x0c949ad8;
  puVar8 = (undefined4 *)func_0x0c6896b8((int)pbVar3 << 2);
  iVar17 = *(int *)unaff_r5;
  *(undefined4 **)unaff_r5 = puVar8;
  if (iVar17 != 0) {
code_r0x0c948f52:
    func_0x0c6888b8(iVar17,*(int *)(unaff_r5 + 4) << 2);
    puVar8 = *(undefined4 **)unaff_r5;
  }
  *(byte **)(unaff_r5 + 4) = pbVar3;
  *puVar8 = 0;
  if (pbVar3 == (byte *)0x1) {
    piVar7 = *(int **)(unaff_r5 + 8);
    if (piVar7 == (int *)0x0) goto LAB_0c948fee;
    pbVar5 = (byte *)0x0;
    pbVar14 = (byte *)piVar7[1];
    goto code_r0x0c949704;
  }
code_r0x0c948f68:
  iVar17 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r5 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while (iVar17 != (int)pbVar3 * 4);
  piVar7 = *(int **)(unaff_r5 + 8);
  if (piVar7 == (int *)0x0) goto LAB_0c948fee;
  pbVar5 = pbVar3 + -1;
  pbVar14 = (byte *)piVar7[1];
  if (((uint)pbVar5 & (uint)pbVar3) != 0) {
    if (pbVar3 <= pbVar14) {
      pbVar14 = pbVar14 + -((int)pbVar3 * ((uint)pbVar14 / (uint)pbVar3));
    }
    *(undefined4 *)(*(int *)unaff_r5 + (int)pbVar14 * 4) = uRam0c948fa4;
    piVar11 = (int *)*piVar7;
joined_r0x0c948fa0:
    if (piVar11 != (int *)0x0) {
      do {
        pbVar5 = (byte *)piVar11[1];
        if (pbVar3 <= pbVar5) {
          pbVar5 = pbVar5 + -((int)pbVar3 * ((uint)pbVar5 / (uint)pbVar3));
        }
        if (pbVar5 != pbVar14) {
          if (*(int *)(*(int *)unaff_r5 + (int)pbVar5 * 4) != 0) goto code_r0x0c948fb8;
          *(int **)(*(int *)unaff_r5 + (int)pbVar5 * 4) = piVar7;
        }
        piVar13 = (int *)*piVar11;
        piVar7 = piVar11;
        piVar11 = piVar13;
        pbVar14 = pbVar5;
        if (piVar13 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c948fee;
  }
code_r0x0c949704:
  *(undefined4 *)(*(int *)unaff_r5 + ((uint)pbVar5 & (uint)pbVar14) * 4) = uRam0c949860;
  uVar2 = (uint)pbVar5 & (uint)pbVar14;
  piVar11 = (int *)*piVar7;
  while (piVar13 = piVar11, piVar13 != (int *)0x0) {
    uVar9 = piVar13[1] & (uint)pbVar5;
    if (uVar9 != uVar2) {
      if (*(int *)(*(int *)unaff_r5 + uVar9 * 4) == 0) {
        *(int **)(*(int *)unaff_r5 + uVar9 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar13;
        *piVar13 = **(undefined4 **)(*(int *)unaff_r5 + uVar9 * 4);
        **(int **)(*(int *)unaff_r5 + uVar9 * 4) = (int)piVar13;
        piVar13 = piVar7;
        uVar9 = uVar2;
      }
    }
    uVar2 = uVar9;
    piVar7 = piVar13;
    piVar11 = (int *)*piVar13;
  }
  goto LAB_0c948fee;
code_r0x0c949ad8:
  uVar26 = func_0x0c12bd0c();
  iStack_18 = iRam0000001f;
  piVar7 = (int *)pbRam0000001b;
  uVar2 = uRam00000017;
  iVar17 = iRam00000013;
  iVar6 = (int)((ulonglong)uVar26 >> 0x20);
  pbVar16 = (byte *)uVar26;
  if (!bVar22 || bVar21) {
code_r0x0c9499f8:
    *(undefined4 *)(pbVar19 + ((uint)pbVar14 & (uint)pbVar16) * 4) = uRam0c949ae0;
    uVar2 = (uint)pbVar14 & (uint)pbVar16;
    pbVar14 = *(byte **)pbVar5;
    while (pbVar19 = pbVar14, pbVar19 != (byte *)0x0) {
      uVar9 = *(uint *)(pbVar19 + 4) & (uint)pbVar16;
      if (uVar9 != uVar2) {
        if (*(int *)(*(int *)pbVar3 + uVar9 * 4) == 0) {
          *(byte **)(*(int *)pbVar3 + uVar9 * 4) = pbVar5;
        }
        else {
          *(undefined4 *)pbVar5 = *(undefined4 *)pbVar19;
          *(undefined4 *)pbVar19 = **(undefined4 **)(*(int *)pbVar3 + uVar9 * 4);
          **(undefined4 **)(*(int *)pbVar3 + uVar9 * 4) = pbVar19;
          pbVar19 = pbVar5;
          uVar9 = uVar2;
        }
      }
      uVar2 = uVar9;
      pbVar5 = pbVar19;
      pbVar14 = *(byte **)pbVar19;
    }
code_r0x0c949132:
    pbVar16 = *(byte **)(pbVar3 + 4);
code_r0x0c949136:
    pbVar19 = pbVar16 + -1;
    pbVar14 = *(byte **)(unaff_r11 + 4);
    iVar17 = *(int *)pbVar3;
    uVar2 = (uint)pbVar16 & (uint)pbVar19;
code_r0x0c949146:
    if (uVar2 == 0) goto code_r0x0c949264;
    if (pbVar16 <= pbVar14) {
      pbVar14 = pbVar14 + -((int)pbVar16 * ((uint)pbVar14 / (uint)pbVar16));
    }
    puVar8 = *(undefined4 **)(iVar17 + (int)pbVar14 * 4);
    if (puVar8 != (undefined4 *)0x0) goto code_r0x0c949162;
code_r0x0c949272:
    uVar18 = uRam0c9493f4;
    *(undefined4 *)unaff_r11 = *(undefined4 *)(pbVar3 + 8);
    *(byte **)(pbVar3 + 8) = unaff_r11;
    *(undefined4 *)(*(int *)pbVar3 + (int)pbVar14 * 4) = uVar18;
    if (*(int *)unaff_r11 != 0) {
      pbVar14 = *(byte **)(*(int *)unaff_r11 + 4);
      if (uVar2 == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar19);
      }
      else if (pbVar16 <= pbVar14) {
        pbVar14 = pbVar14 + -((int)pbVar16 * ((uint)pbVar14 / (uint)pbVar16));
      }
      pbVar19 = *(byte **)pbVar3;
      *(byte **)(pbVar19 + (int)pbVar14 * 4) = unaff_r11;
    }
code_r0x0c94916c:
    *(int *)(pbVar3 + 0xc) = *(int *)(pbVar3 + 0xc) + 1;
    pbVar5 = pbVar19;
    pbVar15 = unaff_r11;
joined_r0x0c949174:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (byte *)0x0) {
      pbVar5 = (byte *)(unaff_r7 + 0x5e);
      pbVar14 = (byte *)unaff_r7[3];
      if ((byte *)unaff_r7[5] == pbVar5) goto code_r0x0c9483da;
      goto code_r0x0c94858e;
    }
    unaff_r9 = unaff_r9 + 0x1c;
    if ((byte *)(unaff_r7 + 0x65) != unaff_r9) {
code_r0x0c9482de:
      pbVar12 = unaff_r11 + 8;
      *(undefined4 *)(unaff_r11 + 8) = *(undefined4 *)(unaff_r9 + -0x1c);
      *(undefined4 *)(unaff_r11 + 0xc) = *(undefined4 *)(unaff_r9 + -0x18);
      *(undefined4 *)(unaff_r11 + 0x10) = *(undefined4 *)(unaff_r9 + -0x14);
      unaff_r7[5] = unaff_r9;
      func_0x0c15db4c(unaff_r11 + 0x14,unaff_r9 + -0x10);
      pbVar14 = *(byte **)pbVar12;
      unaff_r11[0x20] = unaff_r9[-4];
      unaff_r5 = *(byte **)unaff_r11;
      *(byte **)(unaff_r11 + 4) = pbVar14;
      pbVar16 = *(byte **)(pbVar3 + 4);
      if (pbVar16 != (byte *)0x0) {
        pbVar19 = pbVar16 + -1;
        uVar2 = (uint)pbVar16 & (uint)pbVar19;
        if (uVar2 == 0) {
          iVar17 = *(int *)pbVar3;
          pbVar20 = (byte *)((uint)pbVar14 & (uint)pbVar19);
          puVar8 = *(undefined4 **)(iVar17 + (int)pbVar20 * 4);
        }
        else {
          pbVar20 = pbVar14;
          if (pbVar16 <= pbVar14) {
            pbVar20 = pbVar14 + -((int)pbVar16 * ((uint)pbVar14 / (uint)pbVar16));
          }
          iVar17 = *(int *)pbVar3;
          puVar8 = *(undefined4 **)(iVar17 + (int)pbVar20 * 4);
        }
        if ((puVar8 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar8, piVar7 != (int *)0x0)) {
          pbVar15 = unaff_r11;
          if (uVar2 != 0) {
            unaff_r7[4] = uVar2;
code_r0x0c94836e:
            pbVar5 = (byte *)piVar7[1];
            if (pbVar14 != pbVar5) {
              if (pbVar16 <= pbVar5) {
                pbVar5 = pbVar5 + -((int)pbVar16 * ((uint)pbVar5 / (uint)pbVar16));
              }
              if (pbVar20 == pbVar5) goto code_r0x0c948366;
              goto code_r0x0c949190;
            }
            pbVar5 = (byte *)piVar7[2];
            if (*(byte **)pbVar12 != pbVar5) goto code_r0x0c948366;
            goto joined_r0x0c949174;
          }
          do {
            if (pbVar14 == (byte *)piVar7[1]) {
              pbVar5 = *(byte **)pbVar12;
              if ((byte *)piVar7[2] == pbVar5) goto joined_r0x0c949174;
              piVar7 = (int *)*piVar7;
            }
            else {
              pbVar5 = (byte *)((uint)pbVar19 & (uint)piVar7[1]);
              if (pbVar20 != pbVar5) goto code_r0x0c949192;
              piVar7 = (int *)*piVar7;
            }
            if (piVar7 == (int *)0x0) goto code_r0x0c949192;
          } while( true );
        }
        fVar23 = *(float *)(pbVar3 + 0x10);
        fVar25 = (float)(*(int *)(pbVar3 + 0xc) + 1);
        fVar24 = (float)pbVar16 * fVar23;
        pbVar5 = pbVar19;
        if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24)))
        goto code_r0x0c949146;
        goto code_r0x0c9491ba;
      }
      fVar23 = (float)FPRoundInt((float)(*(int *)(pbVar3 + 0xc) + 1) / *(float *)(pbVar3 + 0x10),
                                 0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (pbVar14 < (byte *)0x2) {
        puVar8 = (undefined4 *)func_0x0c6896b8(8);
        iVar17 = *(int *)pbVar3;
        *(undefined4 **)pbVar3 = puVar8;
        if (iVar17 != 0) {
          pbVar14 = (byte *)0x2;
          goto code_r0x0c949090;
        }
        pbVar14 = (byte *)0x2;
        *puVar8 = 0;
        pbVar3[4] = 2;
        pbVar3[5] = 0;
        pbVar3[6] = 0;
        pbVar3[7] = 0;
        goto code_r0x0c9490a6;
      }
      if (pbVar14 == (byte *)0x0) {
        pbVar14 = (byte *)0x1;
      }
      pbVar19 = pbVar14 + -1;
      uVar2 = (uint)pbVar19 & (uint)pbVar14;
      goto joined_r0x0c949076;
    }
    pbVar14 = (byte *)unaff_r7[3];
    bVar1 = unaff_r11[0x14];
    pbVar5 = *(byte **)unaff_r11;
    pbVar15 = unaff_r11;
    while( true ) {
      pbVar19 = pbVar5;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c6888b8(*(undefined4 *)(pbVar15 + 0x1c),*(uint *)(pbVar15 + 0x14) & 0xfffffffe);
        func_0x0c6888b8(pbVar15,0x24);
      }
      else {
        func_0x0c6888b8(pbVar15,0x24);
      }
      if (pbVar19 == (byte *)0x0) break;
      bVar1 = pbVar19[0x14];
      pbVar5 = *(byte **)pbVar19;
      pbVar15 = pbVar19;
    }
    pbVar5 = (byte *)(unaff_r7 + 0x5e);
    if ((byte *)unaff_r7[5] == pbVar5) goto code_r0x0c9483da;
code_r0x0c94858e:
    unaff_r7[3] = pbVar14;
    pbVar14 = (byte *)(unaff_r7[5] + 0x1c);
    do {
      while( true ) {
        unaff_r11 = pbVar14;
        unaff_r5 = *(byte **)(pbVar3 + 4);
        pbVar14 = *(byte **)(unaff_r11 + -0x1c);
        if (unaff_r5 != (byte *)0x0) break;
        unaff_r9 = (byte *)0x0;
code_r0x0c9486a8:
        piVar7 = (int *)func_0x0c6896b8(0x24);
        pbVar19 = (byte *)(piVar7 + 2);
        if (pbVar19 != (byte *)0x0) {
          iVar17 = *(int *)(unaff_r11 + -0x18);
          piVar7[2] = *(int *)(unaff_r11 + -0x1c);
          iVar6 = *(int *)(unaff_r11 + -0x14);
          piVar7[3] = iVar17;
          piVar7[4] = iVar6;
          if ((int)((uint)unaff_r11[-0x10] << 0x1f) < 0) {
            pbVar5 = *(byte **)(unaff_r11 + -0xc);
            unaff_r7[5] = *(undefined4 *)(unaff_r11 + -8);
            if (pbVar5 < (byte *)0xb) {
              *(char *)(piVar7 + 5) = (char)((int)pbVar5 << 1);
              iVar17 = (int)piVar7 + 0x15;
            }
            else {
              bVar22 = (byte *)0xffffffee < pbVar5;
              bVar21 = pbVar5 == (byte *)0xffffffef;
              unaff_r7[1] = pbVar19;
              if ((byte *)0xffffffef < pbVar5) goto code_r0x0c949ad8;
              unaff_r7[2] = pbVar5;
              unaff_r7[4] = (uint)(pbVar5 + 0x10) & 0xfffffff0;
              iVar17 = func_0x0c6896b8((uint)(pbVar5 + 0x10) & 0xfffffff0);
              uVar2 = unaff_r7[4];
              pbVar19 = (byte *)unaff_r7[1];
              pbVar5 = (byte *)unaff_r7[2];
              *(byte **)(pbVar19 + 0x10) = pbVar5;
              *(int *)(pbVar19 + 0x14) = iVar17;
              *(uint *)(pbVar19 + 0xc) = uVar2 | 1;
            }
            unaff_r7[4] = pbVar19;
            func_0x0ca006d4(iVar17,unaff_r7[5],pbVar5 + 1);
            pbVar19 = (byte *)unaff_r7[4];
          }
          else {
            iVar17 = *(int *)(unaff_r11 + -0xc);
            iVar6 = *(int *)(unaff_r11 + -8);
            piVar7[5] = *(int *)(unaff_r11 + -0x10);
            piVar7[6] = iVar17;
            piVar7[7] = iVar6;
          }
          pbVar5 = (byte *)(uint)unaff_r11[-4];
          pbVar19[0x18] = unaff_r11[-4];
        }
        fVar23 = *(float *)(pbVar3 + 0x10);
        fVar25 = (float)(*(int *)(pbVar3 + 0xc) + 1);
        fVar24 = (float)unaff_r5 * fVar23;
        piVar7[1] = (int)pbVar14;
        *piVar7 = 0;
        if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
          if (unaff_r5 == (byte *)0x0) {
            pbVar19 = (byte *)0x1;
            goto code_r0x0c948766;
          }
          iVar17 = *(int *)pbVar3;
code_r0x0c94871e:
          puVar8 = *(undefined4 **)(unaff_r9 + iVar17);
          if (puVar8 != (undefined4 *)0x0) goto code_r0x0c948728;
code_r0x0c948870:
          iVar6 = *(int *)(pbVar3 + 8);
          *(int **)(pbVar3 + 8) = piVar7;
          *piVar7 = iVar6;
          *(undefined4 *)(unaff_r9 + iVar17) = uRam0c9488ac;
          if (*piVar7 != 0) {
            pbVar14 = *(byte **)(*piVar7 + 4);
            if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
              pbVar14 = (byte *)((uint)pbVar14 & (uint)(unaff_r5 + -1));
            }
            else if (unaff_r5 <= pbVar14) {
              pbVar14 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
            }
            pbVar5 = *(byte **)pbVar3;
            *(int **)(pbVar5 + (int)pbVar14 * 4) = piVar7;
          }
        }
        else {
          pbVar19 = (byte *)((int)unaff_r5 * 2);
          if (unaff_r5 < (byte *)0x3) {
            pbVar19 = pbVar19 + 1;
          }
          else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            pbVar19 = pbVar19 + 1;
          }
code_r0x0c948766:
          fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
          unaff_r9 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
          if (unaff_r9 < pbVar19) {
            unaff_r9 = pbVar19;
          }
          if (unaff_r9 == (byte *)0x1) {
            unaff_r5 = *(byte **)(pbVar3 + 4);
            if ((byte *)0x1 < unaff_r5) {
              unaff_r9 = (byte *)0x2;
              goto code_r0x0c948a0e;
            }
            puVar8 = (undefined4 *)func_0x0c6896b8(8);
            iVar17 = *(int *)pbVar3;
            *(undefined4 **)pbVar3 = puVar8;
            if (iVar17 != 0) {
              unaff_r9 = (byte *)0x2;
              goto code_r0x0c9487ae;
            }
            *puVar8 = 0;
            unaff_r9 = (byte *)0x2;
            pbVar3[4] = 2;
            pbVar3[5] = 0;
            pbVar3[6] = 0;
            pbVar3[7] = 0;
code_r0x0c9487c8:
            iVar17 = 4;
            do {
              *(undefined4 *)(*(int *)pbVar3 + iVar17) = 0;
              iVar17 = iVar17 + 4;
            } while ((int)unaff_r9 * 4 != iVar17);
            pbVar5 = *(byte **)(pbVar3 + 8);
            if (pbVar5 != (byte *)0x0) {
              pbVar16 = unaff_r9 + -1;
              pbVar19 = *(byte **)(pbVar5 + 4);
              if (((uint)unaff_r9 & (uint)pbVar16) == 0) goto code_r0x0c948d98;
              if (unaff_r9 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)unaff_r9 * ((uint)pbVar19 / (uint)unaff_r9));
              }
              *(undefined4 *)(*(int *)pbVar3 + (int)pbVar19 * 4) = uRam0c9488ac;
              pbVar16 = *(byte **)pbVar5;
joined_r0x0c948800:
              pbVar15 = pbVar5;
              if (pbVar16 != (byte *)0x0) {
                do {
                  pbVar5 = pbVar16;
                  pbVar12 = *(byte **)(pbVar5 + 4);
                  if (unaff_r9 <= pbVar12) {
                    pbVar12 = pbVar12 + -((int)unaff_r9 * ((uint)pbVar12 / (uint)unaff_r9));
                  }
                  if (pbVar12 != pbVar19) {
                    if (*(int *)(*(int *)pbVar3 + (int)pbVar12 * 4) != 0) goto code_r0x0c948810;
                    *(byte **)(*(int *)pbVar3 + (int)pbVar12 * 4) = pbVar15;
                  }
                  pbVar16 = *(byte **)pbVar5;
                  pbVar15 = pbVar5;
                  pbVar19 = pbVar12;
                  if (*(byte **)pbVar5 == (byte *)0x0) break;
                } while( true );
              }
            }
code_r0x0c948848:
            unaff_r5 = *(byte **)(pbVar3 + 4);
          }
          else {
            pbVar19 = unaff_r9 + -1;
            if (((uint)pbVar19 & (uint)unaff_r9) != 0) {
              unaff_r9 = (byte *)func_0x0c14b740(unaff_r9);
            }
            unaff_r5 = *(byte **)(pbVar3 + 4);
            if (unaff_r5 < unaff_r9) {
              bVar22 = (byte *)0x3fffffff < unaff_r9;
              bVar21 = unaff_r9 == (byte *)0x40000000;
              if (!bVar22) {
                puVar8 = (undefined4 *)func_0x0c6896b8((int)unaff_r9 << 2);
                iVar17 = *(int *)pbVar3;
                *(undefined4 **)pbVar3 = puVar8;
                if (iVar17 != 0) {
code_r0x0c9487ae:
                  func_0x0c6888b8(iVar17,*(int *)(pbVar3 + 4) << 2);
                  puVar8 = *(undefined4 **)pbVar3;
                }
                *(byte **)(pbVar3 + 4) = unaff_r9;
                *puVar8 = 0;
                if (unaff_r9 != (byte *)0x1) goto code_r0x0c9487c8;
                pbVar5 = *(byte **)(pbVar3 + 8);
                if (pbVar5 != (byte *)0x0) {
                  pbVar16 = (byte *)0x0;
                  pbVar19 = *(byte **)(pbVar5 + 4);
code_r0x0c948d98:
                  *(undefined4 *)(*(int *)pbVar3 + ((uint)pbVar19 & (uint)pbVar16) * 4) =
                       uRam0c948fa8;
                  uVar2 = (uint)pbVar19 & (uint)pbVar16;
                  pbVar19 = *(byte **)pbVar5;
                  while (pbVar15 = pbVar19, pbVar15 != (byte *)0x0) {
                    uVar9 = *(uint *)(pbVar15 + 4) & (uint)pbVar16;
                    if (uVar9 != uVar2) {
                      if (*(int *)(*(int *)pbVar3 + uVar9 * 4) == 0) {
                        *(byte **)(*(int *)pbVar3 + uVar9 * 4) = pbVar5;
                      }
                      else {
                        *(undefined4 *)pbVar5 = *(undefined4 *)pbVar15;
                        *(undefined4 *)pbVar15 = **(undefined4 **)(*(int *)pbVar3 + uVar9 * 4);
                        **(undefined4 **)(*(int *)pbVar3 + uVar9 * 4) = pbVar15;
                        pbVar15 = pbVar5;
                        uVar9 = uVar2;
                      }
                    }
                    uVar2 = uVar9;
                    pbVar5 = pbVar15;
                    pbVar19 = *(byte **)pbVar15;
                  }
                }
                goto code_r0x0c948848;
              }
              goto code_r0x0c949ad8;
            }
code_r0x0c948a0e:
            if (unaff_r9 < unaff_r5) {
              fVar23 = (float)FPRoundInt((float)*(uint *)(pbVar3 + 0xc) / *(float *)(pbVar3 + 0x10),
                                         0x20,1,0);
              pbVar16 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
              pbVar19 = unaff_r9;
              if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
                pbVar16 = (byte *)func_0x0c14b740();
                if (unaff_r9 < pbVar16) {
code_r0x0c948b28:
                  pbVar19 = pbVar16;
                  if (unaff_r5 <= pbVar16) goto code_r0x0c948848;
                }
                else {
code_r0x0c948eca:
                  if (unaff_r9 == (byte *)0x0) {
                    pbVar3[0] = 0;
                    pbVar3[1] = 0;
                    pbVar3[2] = 0;
                    pbVar3[3] = 0;
                    if (*(int *)pbVar3 == 0) {
                      pbVar3[4] = 0;
                      pbVar3[5] = 0;
                      pbVar3[6] = 0;
                      pbVar3[7] = 0;
                      iVar17 = 0;
                    }
                    else {
                      func_0x0c6888b8(*(int *)pbVar3,*(int *)(pbVar3 + 4) << 2);
                      iVar17 = *(int *)pbVar3;
                      pbVar3[4] = 0;
                      pbVar3[5] = 0;
                      pbVar3[6] = 0;
                      pbVar3[7] = 0;
                    }
                    unaff_r5 = (byte *)0x0;
                    unaff_r9 = (byte *)((int)pbVar14 << 2);
                    goto code_r0x0c94871e;
                  }
                }
code_r0x0c948a54:
                bVar22 = (byte *)0x3fffffff < pbVar19;
                bVar21 = pbVar19 == (byte *)0x40000000;
                if (bVar22) goto code_r0x0c949ad8;
              }
              else {
                if ((byte *)0x1 < pbVar16) {
                  pbVar5 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
                  pbVar16 = (byte *)(1 << ((uint)pbVar5 & 0xff));
                  if (unaff_r9 < pbVar16) goto code_r0x0c948b28;
                  goto code_r0x0c948a54;
                }
                if (pbVar16 <= unaff_r9) goto code_r0x0c948eca;
                pbVar19 = (byte *)0x1;
              }
              unaff_r7[5] = pbVar19;
              puVar8 = (undefined4 *)func_0x0c6896b8((int)pbVar19 * 4);
              iVar17 = *(int *)pbVar3;
              uVar2 = unaff_r7[5];
              *(undefined4 **)pbVar3 = puVar8;
              if (iVar17 == 0) {
                *(uint *)(pbVar3 + 4) = uVar2;
              }
              else {
                iVar6 = *(int *)(pbVar3 + 4);
                unaff_r7[5] = uVar2;
                func_0x0c6888b8(iVar17,iVar6 << 2);
                uVar2 = unaff_r7[5];
                puVar8 = *(undefined4 **)pbVar3;
                *(uint *)(pbVar3 + 4) = uVar2;
              }
              uVar9 = 0;
              *puVar8 = 0;
              if (uVar2 == 1) {
                pbVar5 = *(byte **)(pbVar3 + 8);
                if (pbVar5 != (byte *)0x0) {
                  uVar10 = *(uint *)(pbVar5 + 4);
code_r0x0c949978:
                  *(undefined4 *)(*(int *)pbVar3 + (uVar10 & uVar9) * 4) = uRam0c949ae0;
                  uVar2 = uVar10 & uVar9;
                  pbVar19 = *(byte **)pbVar5;
                  while (pbVar16 = pbVar19, pbVar16 != (byte *)0x0) {
                    uVar10 = *(uint *)(pbVar16 + 4) & uVar9;
                    if (uVar10 != uVar2) {
                      if (*(int *)(*(int *)pbVar3 + uVar10 * 4) == 0) {
                        *(byte **)(*(int *)pbVar3 + uVar10 * 4) = pbVar5;
                      }
                      else {
                        *(undefined4 *)pbVar5 = *(undefined4 *)pbVar16;
                        *(undefined4 *)pbVar16 = **(undefined4 **)(*(int *)pbVar3 + uVar10 * 4);
                        **(undefined4 **)(*(int *)pbVar3 + uVar10 * 4) = pbVar16;
                        pbVar16 = pbVar5;
                        uVar10 = uVar2;
                      }
                    }
                    uVar2 = uVar10;
                    pbVar5 = pbVar16;
                    pbVar19 = *(byte **)pbVar16;
                  }
                }
              }
              else {
                iVar17 = 4;
                do {
                  *(undefined4 *)(*(int *)pbVar3 + iVar17) = 0;
                  iVar17 = iVar17 + 4;
                } while ((int)pbVar19 * 4 - iVar17 != 0);
                pbVar5 = *(byte **)(pbVar3 + 8);
                if (pbVar5 != (byte *)0x0) {
                  uVar9 = uVar2 - 1;
                  uVar10 = *(uint *)(pbVar5 + 4);
                  if ((uVar9 & uVar2) == 0) goto code_r0x0c949978;
                  if (uVar2 <= uVar10) {
                    uVar10 = uVar10 - uVar2 * (uVar10 / uVar2);
                  }
                  *(undefined4 *)(*(int *)pbVar3 + uVar10 * 4) = uRam0c948c04;
                  pbVar19 = *(byte **)pbVar5;
                  if (pbVar19 == (byte *)0x0) goto code_r0x0c948848;
                  do {
                    uVar9 = *(uint *)(pbVar19 + 4);
                    if (uVar2 <= uVar9) {
                      uVar9 = uVar9 - uVar2 * (uVar9 / uVar2);
                    }
                    if (uVar9 == uVar10) {
code_r0x0c948b12:
                      pbVar16 = *(byte **)pbVar19;
                      pbVar5 = pbVar19;
                      uVar10 = uVar9;
                    }
                    else {
                      if (*(int *)(*(int *)pbVar3 + uVar9 * 4) == 0) {
                        *(byte **)(*(int *)pbVar3 + uVar9 * 4) = pbVar5;
                        goto code_r0x0c948b12;
                      }
                      *(undefined4 *)pbVar5 = *(undefined4 *)pbVar19;
                      *(undefined4 *)pbVar19 = **(undefined4 **)(*(int *)pbVar3 + uVar9 * 4);
                      **(undefined4 **)(*(int *)pbVar3 + uVar9 * 4) = pbVar19;
                      pbVar16 = *(byte **)pbVar5;
                    }
                    pbVar19 = pbVar16;
                  } while (pbVar19 != (byte *)0x0);
                }
              }
              goto code_r0x0c948848;
            }
          }
          iVar17 = *(int *)pbVar3;
          if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
            pbVar14 = (byte *)((uint)pbVar14 & (uint)(unaff_r5 + -1));
code_r0x0c9489fc:
            unaff_r9 = (byte *)((int)pbVar14 << 2);
            goto code_r0x0c94871e;
          }
          if (pbVar14 < unaff_r5) goto code_r0x0c9489fc;
          unaff_r9 = (byte *)(((int)pbVar14 - (int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5)) * 4)
          ;
          puVar8 = *(undefined4 **)(unaff_r9 + iVar17);
          if (puVar8 == (undefined4 *)0x0) goto code_r0x0c948870;
code_r0x0c948728:
          pbVar5 = (byte *)*puVar8;
          *piVar7 = (int)pbVar5;
          *puVar8 = piVar7;
        }
        *(int *)(pbVar3 + 0xc) = *(int *)(pbVar3 + 0xc) + 1;
        pbVar14 = unaff_r11 + 0x1c;
        if (unaff_r11 == (byte *)(unaff_r7 + 0x5e)) goto code_r0x0c9485fc;
      }
      pbVar19 = unaff_r5 + -1;
      pbVar5 = (byte *)((uint)unaff_r5 & (uint)pbVar19);
      if (pbVar5 == (byte *)0x0) {
        pbVar16 = (byte *)((uint)pbVar14 & (uint)pbVar19);
      }
      else {
        pbVar16 = pbVar14;
        if (unaff_r5 <= pbVar14) {
          pbVar16 = pbVar14 + -((int)unaff_r5 * ((uint)pbVar14 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (byte *)((int)pbVar16 << 2);
      puVar8 = *(undefined4 **)(*(int *)pbVar3 + (int)pbVar16 * 4);
      if ((puVar8 == (undefined4 *)0x0) || (piVar7 = (int *)*puVar8, piVar7 == (int *)0x0))
      goto code_r0x0c9486a8;
      if (pbVar5 != (byte *)0x0) {
        do {
          pbVar5 = (byte *)piVar7[1];
          if (pbVar14 == pbVar5) {
            pbVar5 = (byte *)piVar7[2];
            if (pbVar14 == pbVar5) goto code_r0x0c9485f0;
          }
          else {
            if (unaff_r5 <= pbVar5) {
              pbVar5 = pbVar5 + -((int)unaff_r5 * ((uint)pbVar5 / (uint)unaff_r5));
            }
            if (pbVar16 != pbVar5) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
        goto code_r0x0c9486a8;
      }
      while( true ) {
        if (pbVar14 != (byte *)piVar7[1]) {
          pbVar5 = (byte *)((uint)piVar7[1] & (uint)pbVar19);
          if (pbVar16 == pbVar5) {
            piVar7 = (int *)*piVar7;
            goto joined_r0x0c948694;
          }
          goto code_r0x0c9486a8;
        }
        pbVar5 = (byte *)piVar7[2];
        if (pbVar14 == pbVar5) break;
        piVar7 = (int *)*piVar7;
joined_r0x0c948694:
        if (piVar7 == (int *)0x0) goto code_r0x0c9486a8;
      }
code_r0x0c9485f0:
      pbVar14 = unaff_r11 + 0x1c;
    } while (unaff_r11 != (byte *)(unaff_r7 + 0x5e));
code_r0x0c9485fc:
    pbVar15 = unaff_r11 + 0x1c;
    pbVar14 = (byte *)unaff_r7[3];
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto code_r0x0c948608;
code_r0x0c9483e4:
    func_0x0c6888b8(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    pbVar5 = (byte *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
    if (-1 < (int)pbVar5) goto code_r0x0c948612;
code_r0x0c9483fe:
    func_0x0c6888b8(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f)) goto code_r0x0c94861c;
code_r0x0c948418:
    func_0x0c6888b8(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) goto code_r0x0c948626;
code_r0x0c948432:
    func_0x0c6888b8(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto code_r0x0c948630;
code_r0x0c94844c:
    pbVar3 = pbRam0c948588;
    func_0x0c6888b8(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    bVar1 = *pbVar3;
    unaff_r11 = pbVar15;
    goto joined_r0x0c948636;
  }
  if (bVar22) {
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = (int *)pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    if (iStack_18 != 0) {
      uVar9 = piVar7[1];
      if ((uVar2 & uVar2 - 1) == 0) {
        uVar9 = uVar9 & uVar2 - 1;
      }
      else if (uVar2 <= uVar9) {
        uVar9 = uVar9 - uVar2 * (uVar9 / uVar2);
      }
      *(int ***)(iVar17 + uVar9 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar9 = *(uint *)((int)pbRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar9 = uVar9 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar9) {
          uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar9 * 4) = 0x1b;
      }
    }
    pbStack_10 = pbVar3;
    pbStack_c = unaff_r5;
    if (piVar7 == (int *)0x0) {
code_r0x0c949b88:
      if (iVar17 != 0) {
        func_0x0c6888b8(iVar17,uVar2 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar7;
    if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto code_r0x0c949b70;
    do {
      func_0x0c6888b8(piVar7,0x24);
      piVar7 = piVar11;
      while( true ) {
        if (piVar7 == (int *)0x0) goto code_r0x0c949b88;
        piVar11 = (int *)*piVar7;
        if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) break;
code_r0x0c949b70:
        func_0x0c6888b8(piVar7[7],piVar7[5] & 0xfffffffe);
        func_0x0c6888b8(piVar7,0x24);
        piVar7 = piVar11;
      }
    } while( true );
  }
  unaff_r7[3] = pbVar3;
  pbRam0000001b = pbVar19;
  unaff_r7[4] = iVar6;
  if (iVar6 != 0) {
    pbVar14 = *(byte **)(pbVar3 + 4);
    if (((uint)pbVar5 & (uint)(pbVar5 + -1)) == 0) {
      pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar5 + -1));
    }
    else if (pbVar5 <= pbVar14) {
      pbVar14 = pbVar14 + -((int)pbVar5 * ((uint)pbVar14 / (uint)pbVar5));
    }
    *(undefined4 **)(unaff_r5 + (int)pbVar14 * 4) = unaff_r7 + 3;
    if (iRam0000001f != 0) {
      uVar2 = *(uint *)(pbRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar2 = uVar2 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar2) {
        uVar2 = uVar2 - uRam00000017 * (uVar2 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar2 * 4) = 0x1b;
    }
    pbVar3 = (byte *)unaff_r7[3];
  }
  if (pbVar3 == (byte *)0x0) {
code_r0x0c949c54:
    iVar17 = unaff_r7[1];
    unaff_r7[1] = 0;
    if (iVar17 != 0) {
      func_0x0c6888b8(iVar17,unaff_r7[2] << 2);
    }
    return;
  }
  pbVar14 = *(byte **)pbVar3;
  if ((int)((uint)pbVar3[0x14] << 0x1f) < 0) goto code_r0x0c949c3c;
  do {
    func_0x0c6888b8(pbVar3,0x24);
    pbVar3 = pbVar14;
    while( true ) {
      if (pbVar3 == (byte *)0x0) goto code_r0x0c949c54;
      pbVar14 = *(byte **)pbVar3;
      if (-1 < (int)((uint)pbVar3[0x14] << 0x1f)) break;
code_r0x0c949c3c:
      func_0x0c6888b8(*(undefined4 *)(pbVar3 + 0x1c),*(uint *)(pbVar3 + 0x14) & 0xfffffffe);
      func_0x0c6888b8(pbVar3,0x24);
      pbVar3 = pbVar14;
    }
  } while( true );
code_r0x0c948366:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
code_r0x0c949190:
    uVar2 = unaff_r7[4];
    goto code_r0x0c949192;
  }
  goto code_r0x0c94836e;
code_r0x0c949192:
  fVar23 = *(float *)(pbVar3 + 0x10);
  fVar25 = (float)(*(int *)(pbVar3 + 0xc) + 1);
  fVar24 = (float)pbVar16 * fVar23;
  if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
    iVar17 = *(int *)pbVar3;
    uVar2 = (uint)pbVar16 & (uint)pbVar19;
    goto code_r0x0c949146;
  }
code_r0x0c9491ba:
  pbVar15 = (byte *)((int)pbVar16 * 2);
  if (pbVar16 < (byte *)0x3) {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    pbVar14 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (pbVar14 < pbVar15 + 1) {
      pbVar14 = pbVar15 + 1;
    }
    pbVar19 = pbVar14 + -1;
    uVar2 = (uint)pbVar19 & (uint)pbVar14;
joined_r0x0c949076:
    if (uVar2 == 0) goto code_r0x0c94907a;
code_r0x0c9494a6:
    pbVar14 = (byte *)func_0x0c14b740(pbVar14);
    pbVar16 = *(byte **)(pbVar3 + 4);
code_r0x0c9491f0:
    if (pbVar16 < pbVar14) goto code_r0x0c94907a;
    if (pbVar16 <= pbVar14) goto code_r0x0c949136;
  }
  else {
    fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
    pbVar19 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
    if (uVar2 != 0) {
      pbVar15 = pbVar15 + 1;
    }
    pbVar14 = pbVar15;
    if (pbVar15 < pbVar19) {
      pbVar14 = pbVar19;
    }
    if (pbVar14 != (byte *)0x1) {
      pbVar19 = pbVar14 + -1;
      if (((uint)pbVar19 & (uint)pbVar14) != 0) goto code_r0x0c9494a6;
      goto code_r0x0c9491f0;
    }
    pbVar14 = (byte *)0x2;
  }
  fVar23 = (float)FPRoundInt((float)*(uint *)(pbVar3 + 0xc) / *(float *)(pbVar3 + 0x10),0x20,1,0);
  pbVar12 = (byte *)((uint)(0.0 < fVar23) * (int)fVar23);
  pbVar15 = pbVar14;
  if ((pbVar16 < (byte *)0x3) || (pbVar19 = pbVar16 + -1, ((uint)pbVar19 & (uint)pbVar16) != 0)) {
    pbVar12 = (byte *)func_0x0c14b740();
    if (pbVar12 <= pbVar14) goto code_r0x0c949234;
code_r0x0c949514:
    pbVar15 = pbVar12;
    if (pbVar16 <= pbVar12) goto code_r0x0c949132;
  }
  else if (pbVar12 < (byte *)0x2) {
    if (pbVar14 < pbVar12) {
      pbVar15 = (byte *)0x1;
      goto code_r0x0c949522;
    }
code_r0x0c949234:
    if (pbVar14 == (byte *)0x0) {
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      if (*(int *)pbVar3 == 0) {
        pbVar3[4] = 0;
        pbVar3[5] = 0;
        pbVar3[6] = 0;
        pbVar3[7] = 0;
        iVar17 = 0;
      }
      else {
        func_0x0c6888b8(*(int *)pbVar3,*(int *)(pbVar3 + 4) << 2);
        iVar17 = *(int *)pbVar3;
        pbVar3[4] = 0;
        pbVar3[5] = 0;
        pbVar3[6] = 0;
        pbVar3[7] = 0;
      }
      pbVar16 = (byte *)0x0;
      pbVar19 = (byte *)0xffffffff;
      pbVar14 = *(byte **)(unaff_r11 + 4);
code_r0x0c949264:
      pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar19);
      puVar8 = *(undefined4 **)(iVar17 + (int)pbVar14 * 4);
      uVar2 = 0;
      if (puVar8 == (undefined4 *)0x0) goto code_r0x0c949272;
code_r0x0c949162:
      pbVar19 = (byte *)*puVar8;
      *(byte **)unaff_r11 = pbVar19;
      *puVar8 = unaff_r11;
      goto code_r0x0c94916c;
    }
  }
  else {
    pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar12 + -1));
    pbVar12 = (byte *)(1 << ((uint)pbVar19 & 0xff));
    if (pbVar14 < pbVar12) goto code_r0x0c949514;
  }
  bVar22 = (byte *)0x3fffffff < pbVar15;
  bVar21 = pbVar15 == (byte *)0x40000000;
  if (bVar22) goto code_r0x0c949ad8;
code_r0x0c949522:
  puVar8 = (undefined4 *)func_0x0c6896b8((int)pbVar15 * 4);
  iVar17 = *(int *)pbVar3;
  *(undefined4 **)pbVar3 = puVar8;
  if (iVar17 == 0) {
    *(byte **)(pbVar3 + 4) = pbVar15;
  }
  else {
    func_0x0c6888b8(iVar17,*(int *)(pbVar3 + 4) << 2);
    puVar8 = *(undefined4 **)pbVar3;
    *(byte **)(pbVar3 + 4) = pbVar15;
  }
  pbVar16 = (byte *)0x0;
  *puVar8 = 0;
  if (pbVar15 == (byte *)0x1) {
    pbVar5 = *(byte **)(pbVar3 + 8);
    if (pbVar5 == (byte *)0x0) goto code_r0x0c949132;
    pbVar14 = *(byte **)(pbVar5 + 4);
    goto code_r0x0c9499f6;
  }
  iVar17 = 4;
  do {
    *(undefined4 *)(*(int *)pbVar3 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while ((int)pbVar15 * 4 != iVar17);
  pbVar5 = *(byte **)(pbVar3 + 8);
  if (pbVar5 == (byte *)0x0) goto code_r0x0c949132;
  pbVar16 = pbVar15 + -1;
  pbVar14 = *(byte **)(pbVar5 + 4);
  if (((uint)pbVar16 & (uint)pbVar15) == 0) goto code_r0x0c9499f6;
  if (pbVar15 <= pbVar14) {
    pbVar14 = pbVar14 + -((int)pbVar15 * ((uint)pbVar14 / (uint)pbVar15));
  }
  *(undefined4 *)(*(int *)pbVar3 + (int)pbVar14 * 4) = uRam0c94985c;
  for (pbVar19 = *(byte **)pbVar5; pbVar19 != (byte *)0x0; pbVar19 = *(byte **)pbVar19) {
    pbVar16 = *(byte **)(pbVar19 + 4);
    if (pbVar15 <= pbVar16) {
      pbVar16 = pbVar16 + -((int)pbVar15 * ((uint)pbVar16 / (uint)pbVar15));
    }
    if (pbVar16 != pbVar14) {
      if (*(int *)(*(int *)pbVar3 + (int)pbVar16 * 4) == 0) {
        *(byte **)(*(int *)pbVar3 + (int)pbVar16 * 4) = pbVar5;
      }
      else {
        *(undefined4 *)pbVar5 = *(undefined4 *)pbVar19;
        *(undefined4 *)pbVar19 = **(undefined4 **)(*(int *)pbVar3 + (int)pbVar16 * 4);
        **(undefined4 **)(*(int *)pbVar3 + (int)pbVar16 * 4) = pbVar19;
        pbVar19 = pbVar5;
        pbVar16 = pbVar14;
      }
    }
    pbVar5 = pbVar19;
    pbVar14 = pbVar16;
  }
  goto code_r0x0c949132;
code_r0x0c94907a:
  bVar22 = (byte *)0x3fffffff < pbVar14;
  bVar21 = pbVar14 == (byte *)0x40000000;
  if (bVar22) goto code_r0x0c949ad8;
  puVar8 = (undefined4 *)func_0x0c6896b8((int)pbVar14 << 2);
  iVar17 = *(int *)pbVar3;
  *(undefined4 **)pbVar3 = puVar8;
  if (iVar17 != 0) {
code_r0x0c949090:
    func_0x0c6888b8(iVar17,*(int *)(pbVar3 + 4) << 2);
    puVar8 = *(undefined4 **)pbVar3;
  }
  *(byte **)(pbVar3 + 4) = pbVar14;
  *puVar8 = 0;
  if (pbVar14 == (byte *)0x1) {
    piVar7 = *(int **)(pbVar3 + 8);
    if (piVar7 == (int *)0x0) goto code_r0x0c949132;
    pbVar19 = (byte *)0x0;
    pbVar5 = (byte *)piVar7[1];
    goto code_r0x0c949698;
  }
code_r0x0c9490a6:
  iVar17 = 4;
  do {
    *(undefined4 *)(*(int *)pbVar3 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while ((int)pbVar14 * 4 - iVar17 != 0);
  piVar7 = *(int **)(pbVar3 + 8);
  if (piVar7 == (int *)0x0) goto code_r0x0c949132;
  pbVar19 = pbVar14 + -1;
  pbVar5 = (byte *)piVar7[1];
  if (((uint)pbVar19 & (uint)pbVar14) == 0) goto code_r0x0c949698;
  if (pbVar14 <= pbVar5) {
    pbVar5 = pbVar5 + -((int)pbVar14 * ((uint)pbVar5 / (uint)pbVar14));
  }
  *(undefined4 *)(*(int *)pbVar3 + (int)pbVar5 * 4) = uRam0c9493f4;
  piVar11 = (int *)*piVar7;
  while (piVar11 != (int *)0x0) {
    pbVar19 = (byte *)piVar11[1];
    if (pbVar14 <= pbVar19) {
      pbVar19 = pbVar19 + -((int)pbVar14 * ((uint)pbVar19 / (uint)pbVar14));
    }
    if (pbVar19 == pbVar5) {
code_r0x0c94912a:
      piVar7 = piVar11;
      piVar11 = (int *)*piVar11;
      pbVar5 = pbVar19;
    }
    else {
      if (*(int *)(*(int *)pbVar3 + (int)pbVar19 * 4) == 0) {
        *(int **)(*(int *)pbVar3 + (int)pbVar19 * 4) = piVar7;
        goto code_r0x0c94912a;
      }
      *piVar7 = *piVar11;
      *piVar11 = **(int **)(*(int *)pbVar3 + (int)pbVar19 * 4);
      **(undefined4 **)(*(int *)pbVar3 + (int)pbVar19 * 4) = piVar11;
      piVar11 = (int *)*piVar7;
    }
  }
  goto code_r0x0c949132;
code_r0x0c949698:
  *(undefined4 *)(*(int *)pbVar3 + ((uint)pbVar5 & (uint)pbVar19) * 4) = uRam0c94985c;
  uVar2 = (uint)pbVar5 & (uint)pbVar19;
  piVar11 = (int *)*piVar7;
  while (piVar13 = piVar11, piVar13 != (int *)0x0) {
    uVar9 = piVar13[1] & (uint)pbVar19;
    if (uVar9 != uVar2) {
      if (*(int *)(*(int *)pbVar3 + uVar9 * 4) == 0) {
        *(int **)(*(int *)pbVar3 + uVar9 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar13;
        *piVar13 = **(undefined4 **)(*(int *)pbVar3 + uVar9 * 4);
        **(int **)(*(int *)pbVar3 + uVar9 * 4) = (int)piVar13;
        piVar13 = piVar7;
        uVar9 = uVar2;
      }
    }
    uVar2 = uVar9;
    piVar7 = piVar13;
    piVar11 = (int *)*piVar13;
  }
  goto code_r0x0c949132;
code_r0x0c9499f6:
  pbVar19 = *(byte **)pbVar3;
  goto code_r0x0c9499f8;
code_r0x0c948810:
  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar5;
  *(undefined4 *)pbVar5 = **(undefined4 **)(*(int *)pbVar3 + (int)pbVar12 * 4);
  **(undefined4 **)(*(int *)pbVar3 + (int)pbVar12 * 4) = pbVar5;
  pbVar16 = *(byte **)pbVar15;
  pbVar5 = pbVar15;
  goto joined_r0x0c948800;
code_r0x0c9483da:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto code_r0x0c9483e4;
code_r0x0c948608:
  pbVar5 = (byte *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
  if ((int)pbVar5 < 0) goto code_r0x0c9483fe;
code_r0x0c948612:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto code_r0x0c948418;
code_r0x0c94861c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) goto code_r0x0c948432;
code_r0x0c948626:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto code_r0x0c94844c;
code_r0x0c948630:
  bVar1 = *pbRam0c9488a0;
  unaff_r11 = pbVar15;
  pbVar3 = pbRam0c9488a0;
joined_r0x0c948636:
  pbVar19 = (byte *)(uint)bVar1;
  if ((int)pbVar19 << 0x1f < 0) {
    unaff_r5 = *(byte **)(pbVar3 + 4);
    unaff_r9 = *(byte **)(pbVar3 + 8);
    if (unaff_r5 < (byte *)0xb) {
      *(char *)(unaff_r7 + 0x3b) = (char)((int)unaff_r5 << 1);
      iVar17 = (int)unaff_r7 + 0xed;
    }
    else {
      bVar22 = (byte *)0xffffffee < unaff_r5;
      bVar21 = unaff_r5 == (byte *)0xffffffef;
      if ((byte *)0xffffffef < unaff_r5) goto code_r0x0c949ad8;
      iVar17 = func_0x0c6896b8((uint)(unaff_r5 + 0x10) & 0xfffffff0);
      unaff_r7[0x3b] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
      unaff_r7[0x3c] = unaff_r5;
      unaff_r7[0x3d] = iVar17;
    }
    func_0x0ca006d4(iVar17,unaff_r9,unaff_r5 + 1);
  }
  else {
    uVar18 = *(undefined4 *)(pbVar3 + 4);
    uVar4 = *(undefined4 *)(pbVar3 + 8);
    *(undefined4 *)pbVar14 = *(undefined4 *)pbVar3;
    *(undefined4 *)(pbVar14 + 4) = uVar18;
    *(undefined4 *)(pbVar14 + 8) = uVar4;
  }
  uVar18 = func_0x0c8cb8ec();
  func_0x0c9466c8(pbVar14,uRam0c9488a4,uVar18);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
  }
  pbVar19 = (byte *)(uint)*pbVar3;
  pbVar5 = (byte *)((int)pbVar19 << 0x1f);
  if (-1 < (int)pbVar5) {
    uVar18 = *(undefined4 *)(pbVar3 + 4);
    uVar4 = *(undefined4 *)(pbVar3 + 8);
    *(undefined4 *)pbVar14 = *(undefined4 *)pbVar3;
    *(undefined4 *)(pbVar14 + 4) = uVar18;
    *(undefined4 *)(pbVar14 + 8) = uVar4;
    goto code_r0x0c94866a;
  }
  unaff_r5 = *(byte **)(pbVar3 + 4);
  uVar18 = *(undefined4 *)(pbVar3 + 8);
  if (unaff_r5 < (byte *)0xb) {
    *(char *)(unaff_r7 + 0x3b) = (char)((int)unaff_r5 << 1);
    iVar17 = (int)unaff_r7 + 0xed;
    goto code_r0x0c949802;
  }
  bVar22 = (byte *)0xffffffee < unaff_r5;
  bVar21 = unaff_r5 == (byte *)0xffffffef;
  if (unaff_r5 < (byte *)0xfffffff0) {
    iVar17 = func_0x0c6896b8((uint)(unaff_r5 + 0x10) & 0xfffffff0);
    unaff_r7[0x3b] = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0x3c] = unaff_r5;
    unaff_r7[0x3d] = iVar17;
code_r0x0c949802:
    func_0x0ca006d4(iVar17,uVar18,unaff_r5 + 1);
code_r0x0c94866a:
    uVar18 = func_0x0c8cb8ec();
    func_0x0c94728c(pbVar14,uRam0c9488a8,uVar18);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f)) {
      return;
    }
    func_0x0c6888b8(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
    return;
  }
  goto code_r0x0c949ad8;
code_r0x0c949a5e:
  uVar2 = (uint)pbVar14 & (uint)in_r12;
  *(undefined4 *)(*(int *)unaff_r5 + uVar2 * 4) = uRam0c949adc;
  piVar11 = (int *)*piVar7;
  goto joined_r0x0c949a94;
code_r0x0c948fb8:
  *piVar7 = *piVar11;
  *piVar11 = **(int **)(*(int *)unaff_r5 + (int)pbVar5 * 4);
  **(undefined4 **)(*(int *)unaff_r5 + (int)pbVar5 * 4) = piVar11;
  piVar11 = (int *)*piVar7;
  goto joined_r0x0c948fa0;
}

