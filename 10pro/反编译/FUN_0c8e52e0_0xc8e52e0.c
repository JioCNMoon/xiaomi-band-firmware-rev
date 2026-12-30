// FUN_0c8e52e0 @ 0xc8e52e0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e52e0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  uint *puVar22;
  byte *pbVar23;
  int *piVar24;
  uint uVar25;
  byte *unaff_r4;
  byte *pbVar26;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int iVar27;
  int *unaff_r9;
  byte *pbVar28;
  int *unaff_r10;
  int *unaff_r11;
  byte *in_r12;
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
  
code_r0x0c8e52e0:
  iVar27 = *(int *)unaff_r4;
  uVar8 = (uint)unaff_r6 & (uint)in_r12;
LAB_0c8e47ba:
  if (uVar8 == 0) goto LAB_0c8e49ac;
  if (unaff_r6 <= param_3) {
    param_3 = param_3 + -((int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
  }
  piVar24 = *(int **)(iVar27 + (int)param_3 * 4);
joined_r0x0c8e47d2:
  if (piVar24 == (int *)0x0) {
    *unaff_r10 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r10;
    *(undefined4 *)(*(int *)unaff_r4 + (int)param_3 * 4) = 0x2013d458;
    if (*unaff_r10 != 0) {
      pbVar28 = *(byte **)(*unaff_r10 + 4);
      if (uVar8 == 0) {
        pbVar28 = (byte *)((uint)pbVar28 & (uint)in_r12);
      }
      else if (unaff_r6 <= pbVar28) {
        pbVar28 = pbVar28 + -((int)unaff_r6 * ((uint)pbVar28 / (uint)unaff_r6));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4) = unaff_r10;
    }
  }
  else {
    *unaff_r10 = *piVar24;
    *piVar24 = (int)unaff_r10;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  piVar24 = unaff_r9;
LAB_0c8e2236:
  unaff_r10 = unaff_r11;
  if (unaff_r10 != (int *)0x0) {
    unaff_r9 = piVar24 + 7;
    if (unaff_r9 != (int *)(unaff_r7 + 700)) {
      piVar15 = unaff_r10 + 2;
      unaff_r10[2] = *piVar24;
      unaff_r10[3] = piVar24[1];
      unaff_r10[4] = piVar24[2];
      *(int **)(unaff_r7 + 0x24) = unaff_r9;
      FUN_0c15daf8(unaff_r10 + 5,piVar24 + 3);
      param_3 = (byte *)*piVar15;
      *(char *)(unaff_r10 + 8) = (char)piVar24[6];
      unaff_r11 = (int *)*unaff_r10;
      unaff_r10[1] = (int)param_3;
      unaff_r6 = *(byte **)(unaff_r4 + 4);
      if (unaff_r6 != (byte *)0x0) goto code_r0x0c8e218e;
      fVar31 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) / *(float *)(unaff_r4 + 0x10)
                                 ,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar18 < (byte *)0x2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar27 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar5;
        if (iVar27 != 0) {
          pbVar18 = (byte *)0x2;
          goto LAB_0c8e4708;
        }
        pbVar18 = (byte *)0x2;
        *puVar5 = 0;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
        goto LAB_0c8e471e;
      }
      if (pbVar18 == (byte *)0x0) {
        pbVar18 = (byte *)0x1;
      }
      pbVar19 = pbVar18 + -1;
      uVar8 = (uint)pbVar19 & (uint)pbVar18;
      goto joined_r0x0c8e4d3a;
    }
    bVar1 = *(byte *)(unaff_r10 + 5);
    piVar24 = (int *)*unaff_r10;
    while( true ) {
      piVar15 = piVar24;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
        FUN_0c688864(unaff_r10,0x24);
      }
      else {
        FUN_0c688864(unaff_r10,0x24);
      }
      if (piVar15 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar15 + 5);
      piVar24 = (int *)*piVar15;
      unaff_r10 = piVar15;
    }
  }
  param_3 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != param_3) {
    puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
    pbVar28 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
    pbVar18 = *(byte **)(unaff_r4 + 4);
    while (pbVar10 = pbVar18, pbVar18 != (byte *)0x0) {
      pbVar19 = pbVar18 + -1;
      param_3 = (byte *)((uint)pbVar18 & (uint)pbVar19);
      if (param_3 == (byte *)0x0) {
        pbVar26 = (byte *)((uint)pbVar28 & (uint)pbVar19);
      }
      else {
        pbVar26 = pbVar28;
        if (pbVar18 <= pbVar28) {
          pbVar26 = pbVar28 + -((int)pbVar18 * ((uint)pbVar28 / (uint)pbVar18));
        }
      }
      pbVar10 = (byte *)((int)pbVar26 << 2);
      piVar24 = *(int **)(*(int *)unaff_r4 + (int)pbVar26 * 4);
      if ((piVar24 == (int *)0x0) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) break;
      if (param_3 == (byte *)0x0) {
        do {
          if (pbVar28 == (byte *)piVar24[1]) {
            param_3 = (byte *)piVar24[2];
            if (pbVar28 == param_3) goto joined_r0x0c8e2b1c;
          }
          else {
            param_3 = (byte *)((uint)piVar24[1] & (uint)pbVar19);
            if (pbVar26 != param_3) break;
          }
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
        break;
      }
      while( true ) {
        param_3 = (byte *)piVar24[1];
        if (pbVar28 != param_3) {
          if (pbVar18 <= param_3) {
            param_3 = param_3 + -((int)pbVar18 * ((uint)param_3 / (uint)pbVar18));
          }
          if (pbVar26 == param_3) goto LAB_0c8e2a2c;
          goto LAB_0c8e2a58;
        }
        param_3 = (byte *)piVar24[2];
        if (pbVar28 == param_3) break;
LAB_0c8e2a2c:
        piVar24 = (int *)*piVar24;
        if (piVar24 == (int *)0x0) goto LAB_0c8e2a58;
      }
joined_r0x0c8e2b1c:
      if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
      puVar5 = puVar5 + 7;
      pbVar28 = (byte *)puVar5[-7];
      pbVar18 = *(byte **)(unaff_r4 + 4);
    }
LAB_0c8e2a58:
    piVar24 = (int *)FUN_0c689664(0x24);
    pbVar19 = (byte *)(piVar24 + 2);
    if (pbVar19 != (byte *)0x0) {
      piVar24[2] = puVar5[-7];
      piVar24[4] = puVar5[-5];
      piVar24[3] = puVar5[-6];
      if (-1 < (int)((uint)*(byte *)(puVar5 + -4) << 0x1f)) {
        iVar27 = puVar5[-3];
        iVar16 = puVar5[-2];
        piVar24[5] = puVar5[-4];
        piVar24[6] = iVar27;
        piVar24[7] = iVar16;
LAB_0c8e2a90:
        param_3 = (byte *)(uint)*(byte *)(puVar5 + -1);
        pbVar19[0x18] = *(byte *)(puVar5 + -1);
        goto LAB_0c8e2a96;
      }
      param_3 = (byte *)puVar5[-3];
      *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
      if (param_3 < (byte *)0xb) {
        *(char *)(piVar24 + 5) = (char)((int)param_3 << 1);
        iVar27 = (int)piVar24 + 0x15;
LAB_0c8e3d3e:
        *(byte **)(unaff_r7 + 0x20) = pbVar19;
        func_0x0ca00680(iVar27,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
        pbVar19 = *(byte **)(unaff_r7 + 0x20);
        goto LAB_0c8e2a90;
      }
      cVar29 = (int)(param_3 + 0x11) < 0;
      *(byte **)(unaff_r7 + 0x18) = pbVar19;
      if (param_3 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
        iVar27 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
        uVar8 = *(uint *)(unaff_r7 + 0x20);
        pbVar19 = *(byte **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        *(byte **)(pbVar19 + 0x10) = param_3;
        *(int *)(pbVar19 + 0x14) = iVar27;
        *(uint *)(pbVar19 + 0xc) = uVar8 | 1;
        goto LAB_0c8e3d3e;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2a96:
    fVar31 = *(float *)(unaff_r4 + 0x10);
    fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar32 = (float)pbVar18 * fVar31;
    piVar24[1] = (int)pbVar28;
    *piVar24 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (pbVar18 == (byte *)0x0) {
        pbVar19 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
      iVar27 = *(int *)unaff_r4;
LAB_0c8e2ad0:
      puVar21 = *(undefined4 **)(pbVar10 + iVar27);
      if (puVar21 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      iVar16 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar24;
      *piVar24 = iVar16;
      pbVar10 = pbVar10 + iVar27;
      pbVar10[0] = 0x58;
      pbVar10[1] = 0xd4;
      pbVar10[2] = 0x13;
      pbVar10[3] = 0x20;
      if (*piVar24 != 0) {
        pbVar28 = *(byte **)(*piVar24 + 4);
        if (((uint)pbVar18 & (uint)(pbVar18 + -1)) == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar18 + -1));
        }
        else if (pbVar18 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar18 * ((uint)pbVar28 / (uint)pbVar18));
        }
        param_3 = *(byte **)unaff_r4;
        *(int **)(param_3 + (int)pbVar28 * 4) = piVar24;
      }
    }
    else {
      pbVar19 = (byte *)((int)pbVar18 * 2);
      if (pbVar18 < (byte *)0x3) {
        pbVar19 = pbVar19 + 1;
      }
      else if (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0) {
        pbVar19 = pbVar19 + 1;
      }
LAB_0c8e33fe:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      pbVar10 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar10 < pbVar19) {
        pbVar10 = pbVar19;
      }
      if (pbVar10 == (byte *)0x1) {
        pbVar18 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < pbVar18) {
          pbVar10 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        puVar21 = (undefined4 *)FUN_0c689664(8);
        iVar27 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar21;
        if (iVar27 != 0) {
          pbVar10 = (byte *)0x2;
LAB_0c8e3446:
          FUN_0c688864(iVar27,*(int *)(unaff_r4 + 4) << 2);
          puVar21 = *(undefined4 **)unaff_r4;
          goto LAB_0c8e3450;
        }
        *puVar21 = 0;
        pbVar10 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e3460:
        iVar27 = 4;
        do {
          param_3 = *(byte **)unaff_r4;
          pbVar18 = param_3 + iVar27;
          pbVar18[0] = 0;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          iVar27 = iVar27 + 4;
        } while (iVar27 != (int)pbVar10 * 4);
        piVar15 = *(int **)(unaff_r4 + 8);
        if (piVar15 != (int *)0x0) {
          param_3 = pbVar10 + -1;
          pbVar18 = (byte *)piVar15[1];
          if (((uint)param_3 & (uint)pbVar10) == 0) {
LAB_0c8e3ee6:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar18 & (uint)param_3) * 4) = 0x2013d458;
            uVar8 = (uint)pbVar18 & (uint)param_3;
            piVar7 = (int *)*piVar15;
            while (piVar9 = piVar7, piVar9 != (int *)0x0) {
              uVar25 = piVar9[1] & (uint)param_3;
              if (uVar25 != uVar8) {
                if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar9;
                  *piVar9 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
                  **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar9;
                  uVar25 = uVar8;
                  piVar9 = piVar15;
                }
              }
              uVar8 = uVar25;
              piVar15 = piVar9;
              piVar7 = (int *)*piVar9;
            }
          }
          else {
            if (pbVar10 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)pbVar10 * ((uint)pbVar18 / (uint)pbVar10));
            }
            param_3 = (byte *)0x0;
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar18 * 4) = 0x2013d458;
            piVar7 = (int *)*piVar15;
            while (piVar9 = piVar7, piVar9 != (int *)0x0) {
              pbVar19 = (byte *)piVar9[1];
              if (pbVar10 <= pbVar19) {
                param_3 = (byte *)((uint)pbVar19 / (uint)pbVar10);
                pbVar19 = pbVar19 + -((int)pbVar10 * (int)param_3);
              }
              if (pbVar19 == pbVar18) {
LAB_0c8e34d8:
                piVar7 = (int *)*piVar9;
                piVar15 = piVar9;
                pbVar18 = pbVar19;
              }
              else {
                param_3 = *(byte **)unaff_r4;
                if (*(int *)(param_3 + (int)pbVar19 * 4) == 0) {
                  *(int **)(param_3 + (int)pbVar19 * 4) = piVar15;
                  goto LAB_0c8e34d8;
                }
                *piVar15 = *piVar9;
                *piVar9 = **(int **)(*(int *)unaff_r4 + (int)pbVar19 * 4);
                param_3 = *(byte **)unaff_r4;
                **(undefined4 **)(param_3 + (int)pbVar19 * 4) = piVar9;
                piVar7 = (int *)*piVar15;
              }
            }
          }
        }
LAB_0c8e34e0:
        pbVar18 = *(byte **)(unaff_r4 + 4);
      }
      else {
        pbVar19 = pbVar10 + -1;
        if (((uint)pbVar19 & (uint)pbVar10) != 0) {
          pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
        }
        pbVar18 = *(byte **)(unaff_r4 + 4);
        if (pbVar18 < pbVar10) {
          cVar29 = (int)(pbVar10 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
          puVar21 = (undefined4 *)FUN_0c689664((int)pbVar10 << 2);
          iVar27 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar21;
          if (iVar27 != 0) goto LAB_0c8e3446;
LAB_0c8e3450:
          param_3 = (byte *)0x0;
          *(byte **)(unaff_r4 + 4) = pbVar10;
          *puVar21 = 0;
          if (pbVar10 != (byte *)0x1) goto LAB_0c8e3460;
          piVar15 = *(int **)(unaff_r4 + 8);
          if (piVar15 != (int *)0x0) {
            param_3 = (byte *)0x0;
            pbVar18 = (byte *)piVar15[1];
            goto LAB_0c8e3ee6;
          }
          goto LAB_0c8e34e0;
        }
LAB_0c8e3854:
        pbVar19 = pbVar10;
        if (pbVar19 < pbVar18) {
          fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar10 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((pbVar18 < (byte *)0x3) || (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0)) {
            pbVar10 = (byte *)FUN_0c14b6ec();
            if (pbVar19 < pbVar10) {
LAB_0c8e396e:
              pbVar19 = pbVar10;
              if (pbVar18 <= pbVar10) goto LAB_0c8e34e0;
            }
            else {
LAB_0c8e41f4:
              if (pbVar19 == (byte *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar27 = 0;
                }
                else {
                  FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar27 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                pbVar18 = (byte *)0x0;
                pbVar10 = (byte *)((int)pbVar28 << 2);
                goto LAB_0c8e2ad0;
              }
            }
LAB_0c8e389a:
            cVar29 = (int)(pbVar19 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar19) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar10) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
              pbVar10 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (pbVar19 < pbVar10) goto LAB_0c8e396e;
              goto LAB_0c8e389a;
            }
            if (pbVar10 <= pbVar19) goto LAB_0c8e41f4;
            pbVar19 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x24) = pbVar19;
          puVar21 = (undefined4 *)FUN_0c689664((int)pbVar19 * 4);
          iVar27 = *(int *)unaff_r4;
          pbVar18 = *(byte **)(unaff_r7 + 0x24);
          *(undefined4 **)unaff_r4 = puVar21;
          if (iVar27 == 0) {
            *(byte **)(unaff_r4 + 4) = pbVar18;
          }
          else {
            iVar16 = *(int *)(unaff_r4 + 4);
            *(byte **)(unaff_r7 + 0x24) = pbVar18;
            FUN_0c688864(iVar27,iVar16 << 2);
            pbVar18 = *(byte **)(unaff_r7 + 0x24);
            puVar21 = *(undefined4 **)unaff_r4;
            *(byte **)(unaff_r4 + 4) = pbVar18;
          }
          param_3 = (byte *)0x0;
          *puVar21 = 0;
          if (pbVar18 == (byte *)0x1) {
            piVar15 = *(int **)(unaff_r4 + 8);
            if (piVar15 != (int *)0x0) {
              pbVar19 = (byte *)piVar15[1];
LAB_0c8e5558:
              *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar19 & (uint)param_3) * 4) = 0x2013d458;
              uVar8 = (uint)pbVar19 & (uint)param_3;
              piVar7 = (int *)*piVar15;
              while (piVar9 = piVar7, piVar9 != (int *)0x0) {
                uVar25 = piVar9[1] & (uint)param_3;
                if (uVar8 != uVar25) {
                  if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar9;
                    *piVar9 = **(int **)(*(int *)unaff_r4 + uVar25 * 4);
                    **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4) = piVar9;
                    piVar9 = piVar15;
                    uVar25 = uVar8;
                  }
                }
                uVar8 = uVar25;
                piVar15 = piVar9;
                piVar7 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar27 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar27) = 0;
              iVar27 = iVar27 + 4;
            } while ((int)pbVar19 * 4 - iVar27 != 0);
            piVar15 = *(int **)(unaff_r4 + 8);
            if (piVar15 != (int *)0x0) {
              param_3 = pbVar18 + -1;
              pbVar19 = (byte *)piVar15[1];
              if (((uint)param_3 & (uint)pbVar18) == 0) goto LAB_0c8e5558;
              if (pbVar18 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar18 * ((uint)pbVar19 / (uint)pbVar18));
              }
              param_3 = *(byte **)unaff_r4;
              pbVar10 = param_3 + (int)pbVar19 * 4;
              pbVar10[0] = 0x58;
              pbVar10[1] = 0xd4;
              pbVar10[2] = 0x13;
              pbVar10[3] = 0x20;
              piVar7 = (int *)*piVar15;
              if (piVar7 == (int *)0x0) goto LAB_0c8e34e0;
              do {
                param_3 = (byte *)piVar7[1];
                if (pbVar18 <= param_3) {
                  param_3 = param_3 + -((int)pbVar18 * ((uint)param_3 / (uint)pbVar18));
                }
                if (param_3 == pbVar19) {
LAB_0c8e3958:
                  piVar9 = (int *)*piVar7;
                  piVar15 = piVar7;
                  pbVar19 = param_3;
                }
                else {
                  if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar15;
                    goto LAB_0c8e3958;
                  }
                  *piVar15 = *piVar7;
                  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
                  param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
                  *(int **)param_3 = piVar7;
                  piVar9 = (int *)*piVar15;
                }
                piVar7 = piVar9;
              } while (piVar7 != (int *)0x0);
            }
          }
          goto LAB_0c8e34e0;
        }
      }
      iVar27 = *(int *)unaff_r4;
      if (((uint)(pbVar18 + -1) & (uint)pbVar18) == 0) {
        pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar18 + -1));
LAB_0c8e35c4:
        pbVar10 = (byte *)((int)pbVar28 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar28 < pbVar18) goto LAB_0c8e35c4;
      pbVar10 = (byte *)(((int)pbVar28 - (int)pbVar18 * ((uint)pbVar28 / (uint)pbVar18)) * 4);
      puVar21 = *(undefined4 **)(pbVar10 + iVar27);
      if (puVar21 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      param_3 = (byte *)*puVar21;
      *piVar24 = (int)param_3;
      *puVar21 = piVar24;
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    goto joined_r0x0c8e2b1c;
  }
LAB_0c8e2290:
  if ((int)((uint)(byte)unaff_r7[0x290] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x298),*(uint *)(unaff_r7 + 0x290) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x274] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x27c),*(uint *)(unaff_r7 + 0x274) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[600] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x260),*(uint *)(unaff_r7 + 600) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x23c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x244),*(uint *)(unaff_r7 + 0x23c) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x220] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x228),*(uint *)(unaff_r7 + 0x220) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x204] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20c),*(uint *)(unaff_r7 + 0x204) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
    if (-1 < (int)((uint)(byte)unaff_r7[0x1cc] << 0x1f)) goto LAB_0c8e22e0;
LAB_0c8e50e4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
    bVar1 = unaff_r7[0x1b0];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x1cc] << 0x1f) < 0) goto LAB_0c8e50e4;
LAB_0c8e22e0:
    bVar1 = unaff_r7[0x1b0];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1b8),*(uint *)(unaff_r7 + 0x1b0) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r7 + 0x88) = 0xc;
  uVar3 = uRam2cbccacc;
  *(undefined4 *)(unaff_r7 + 0x89) = uRam2cbccac8;
  *(undefined2 *)(unaff_r7 + 0x8d) = uVar3;
  unaff_r7[0x98] = 2;
  *(undefined **)(unaff_r7 + 0x94) = &UNK_0c99db6d;
  unaff_r7[0x8f] = 0;
  puVar5 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar5 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar5;
  uVar4 = uRam2cca731c;
  uVar17 = uRam2cca7318;
  uVar6 = uRam2cca7314;
  puVar5[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar5 = uVar6;
  puVar5[1] = uVar17;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
  unaff_r7[0xac] = 2;
  puVar5 = (undefined4 *)FUN_0c689664(0x20);
  unaff_r7[0xc0] = 2;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
  *(undefined1 *)((int)puVar5 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar5;
  uVar4 = uRam2cca7330;
  uVar17 = uRam2cca732c;
  uVar6 = uRam2cca7328;
  pbVar28 = pbRam2013d440;
  puVar5[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar5 = uVar6;
  puVar5[1] = uVar17;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  if (pbVar28 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar28 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar28[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar25 = *(uint *)(pbVar28 + 3);
    pbVar28 = *(byte **)(pbVar28 + 7);
    uVar8 = uVar25;
    if (uVar25 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar18 = pbVar28 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar19 = pbVar28;
    uVar14 = uVar25;
    do {
      pbVar10 = pbVar19 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar19 = pbVar10;
    } while (pbVar10 != pbVar18);
    uVar8 = uVar25 & 3;
    if (uVar8 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar8 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
    }
    else if (uVar8 != 1) goto LAB_0c8e2b96;
    do {
      uVar14 = (*pbVar18 ^ uVar14) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar10 = pbRam2013d440;
      uVar8 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar8 ^ uVar8 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar18 = pbRam2013d440 + -1;
        uVar8 = (uint)pbRam2013d440 & (uint)pbVar18;
        *(uint *)(unaff_r7 + 0x18) = uVar8;
        if (uVar8 == 0) {
          pbVar19 = (byte *)((uint)unaff_r4 & (uint)pbVar18);
        }
        else {
          pbVar19 = unaff_r4;
          if (pbVar10 <= unaff_r4) {
            pbVar19 = unaff_r4 + -((int)pbVar10 * ((uint)unaff_r4 / (uint)pbVar10));
          }
        }
        piVar24 = *(int **)(pbRam2013d43c + (int)pbVar19 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar19 << 2;
        if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar18;
          *(byte **)(unaff_r7 + 0x14) = pbVar28;
          do {
            pbVar28 = (byte *)piVar24[1];
            if (unaff_r4 != pbVar28) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar19 != (byte *)((uint)pbVar28 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar28 = (byte *)piVar24[1];
                } while (unaff_r4 != pbVar28);
              }
              else {
                do {
                  if (pbVar10 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar10 * ((uint)pbVar28 / (uint)pbVar10));
                  }
                  if ((pbVar19 != pbVar28) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar28 = (byte *)piVar24[1];
                } while (unaff_r4 != pbVar28);
              }
            }
            bVar1 = *(byte *)(piVar24 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar24[3] == uVar25) &&
                 (iVar27 = FUN_0c130b48(piVar24[4],*(undefined4 *)(unaff_r7 + 0x14),uVar25),
                 iVar27 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar25 == bVar1 >> 1) {
              if (uVar25 == 0) goto LAB_0c8e2cb6;
              pcVar13 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar15 = piVar24 + 2;
              while( true ) {
                piVar15 = (int *)((int)piVar15 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar15 != *pcVar13) break;
                if ((char *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)piVar15)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar24 = (int *)FUN_0c689664(0x1c);
      pbVar18 = (byte *)(piVar24 + 2);
      if (pbVar18 != (byte *)0x0) {
        param_3 = *(byte **)(unaff_r7 + 0x24);
        pbVar19 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)pbVar19 < 0) {
          uVar8 = *(uint *)(param_3 + 3);
          uVar6 = *(undefined4 *)(param_3 + 7);
          if (uVar8 < 0xb) {
            *(char *)(piVar24 + 2) = (char)(uVar8 << 1);
            iVar27 = (int)piVar24 + 9;
          }
          else {
            cVar29 = (int)(uVar8 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
            if (0xffffffef < uVar8) goto LAB_0c8e57c2;
            uVar25 = uVar8 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar25;
            iVar27 = FUN_0c689664(uVar25);
            uVar25 = *(uint *)(unaff_r7 + 0x18);
            piVar24[4] = iVar27;
            piVar24[2] = uVar25 | 1;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar24[3] = uVar8;
          }
          func_0x0ca00680(iVar27,uVar6,uVar8 + 1);
        }
        else {
          iVar27 = *(int *)(param_3 + 3);
          iVar16 = *(int *)(param_3 + 7);
          *(undefined4 *)pbVar18 = *(undefined4 *)(param_3 + -1);
          piVar24[3] = iVar27;
          piVar24[4] = iVar16;
        }
        iVar27 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar24[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar24[6] = iVar27;
      }
      fVar31 = fRam2013d44c;
      fVar33 = (float)(uRam2013d448 + 1);
      fVar32 = (float)pbVar10 * fRam2013d44c;
      param_3 = (byte *)0x0;
      piVar24[1] = (int)unaff_r4;
      *piVar24 = 0;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
        if (pbVar10 == (byte *)0x0) {
          pbVar28 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar27 = *(int *)(unaff_r7 + 0x1c);
        pbVar28 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar15 = *(int **)(pbVar28 + iVar27);
        if (piVar15 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar24 = (int)piRam2013d444;
        pbVar28 = pbVar28 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar24;
        pbVar28[0] = 0x44;
        pbVar28[1] = 0xd4;
        pbVar28[2] = 0x13;
        pbVar28[3] = 0x20;
        if (*piVar24 != 0) {
          pbVar28 = *(byte **)(*piVar24 + 4);
          if (((uint)pbVar10 & (uint)(pbVar10 + -1)) == 0) {
            pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar10 + -1));
          }
          else if (pbVar10 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)pbVar10 * ((uint)pbVar28 / (uint)pbVar10));
          }
          *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar24;
        }
      }
      else {
        pbVar28 = (byte *)((int)pbVar10 * 2);
        if (pbVar10 < (byte *)0x3) {
          pbVar28 = pbVar28 + 1;
        }
        else if (((uint)(pbVar10 + -1) & (uint)pbVar10) != 0) {
          pbVar28 = pbVar28 + 1;
        }
LAB_0c8e314e:
        fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
        pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar18 < pbVar28) {
          pbVar18 = pbVar28;
        }
        if (pbVar18 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            pbVar18 = (byte *)0x2;
            pbVar19 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar28 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            pbVar18 = (byte *)0x2;
            pbVar19 = pbRam2013d43c;
            pbRam2013d43c = pbVar28;
LAB_0c8e3198:
            FUN_0c688864(pbVar19,(int)pbRam2013d440 << 2);
            goto LAB_0c8e31a6;
          }
          pbVar18 = (byte *)0x2;
          pbRam2013d43c = pbVar28;
          pbVar28[0] = 0;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar27 = 4;
          do {
            pbVar28 = pbRam2013d43c + iVar27;
            pbVar28[0] = 0;
            piVar15 = piRam2013d444;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            iVar27 = iVar27 + 4;
          } while ((int)pbVar18 * 4 - iVar27 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar19 = pbVar18 + -1;
            pbVar28 = (byte *)piRam2013d444[1];
            if (((uint)pbVar19 & (uint)pbVar18) != 0) {
              if (pbVar18 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)pbVar18 * ((uint)pbVar28 / (uint)pbVar18));
              }
              pbVar19 = pbRam2013d43c + (int)pbVar28 * 4;
              pbVar19[0] = 0x44;
              pbVar19[1] = 0xd4;
              pbVar19[2] = 0x13;
              pbVar19[3] = 0x20;
              piVar7 = (int *)*piVar15;
joined_r0x0c8e31f2:
              if (piVar7 != (int *)0x0) {
                do {
                  piVar9 = piVar7;
                  pbVar19 = (byte *)piVar9[1];
                  if (pbVar18 <= pbVar19) {
                    pbVar19 = pbVar19 + -((int)pbVar18 * ((uint)pbVar19 / (uint)pbVar18));
                  }
                  if (pbVar19 != pbVar28) {
                    if (*(int *)(pbRam2013d43c + (int)pbVar19 * 4) != 0) goto code_r0x0c8e3204;
                    *(int **)(pbRam2013d43c + (int)pbVar19 * 4) = piVar15;
                  }
                  piVar7 = (int *)*piVar9;
                  piVar15 = piVar9;
                  pbVar28 = pbVar19;
                  if ((int *)*piVar9 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e3244;
            }
LAB_0c8e3dd4:
            piVar15 = piRam2013d444;
            pbVar18 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar19) * 4;
            pbVar18[0] = 0x44;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar8 = (uint)pbVar28 & (uint)pbVar19;
            piVar7 = (int *)*piVar15;
            while (piVar9 = piVar7, piVar9 != (int *)0x0) {
              uVar25 = piVar9[1] & (uint)pbVar19;
              if (uVar25 != uVar8) {
                if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar25 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar9;
                  *piVar9 = **(int **)(pbRam2013d43c + uVar25 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar9;
                  piVar9 = piVar15;
                  uVar25 = uVar8;
                }
              }
              uVar8 = uVar25;
              piVar15 = piVar9;
              piVar7 = (int *)*piVar9;
            }
          }
        }
        else {
          pbVar19 = pbVar18 + -1;
          if (((uint)pbVar19 & (uint)pbVar18) != 0) {
            pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
          }
          if (pbRam2013d440 < pbVar18) {
            cVar29 = (int)(pbVar18 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
            pbVar28 = (byte *)FUN_0c689664((int)pbVar18 << 2);
            bVar30 = pbRam2013d43c != (byte *)0x0;
            pbVar19 = pbRam2013d43c;
            pbRam2013d43c = pbVar28;
            if (bVar30) goto LAB_0c8e3198;
LAB_0c8e31a6:
            pbVar19 = (byte *)0x0;
            pbVar28 = pbRam2013d43c;
            pbRam2013d440 = pbVar18;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if (pbVar18 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar28 = (byte *)piRam2013d444[1];
              goto LAB_0c8e3dd4;
            }
          }
          else {
LAB_0c8e35ec:
            pbVar28 = pbRam2013d440;
            if (pbVar18 < pbRam2013d440) {
              fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
              pbVar10 = pbVar18;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (pbVar19 = pbRam2013d440 + -1, ((uint)pbVar19 & (uint)pbRam2013d440) != 0)) {
                pbVar26 = (byte *)FUN_0c14b6ec();
                if (pbVar18 < pbVar26) {
LAB_0c8e370a:
                  pbVar10 = pbVar26;
                  if (pbVar28 <= pbVar26) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar28 = pbRam2013d43c;
                  if (pbVar18 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar28 = (byte *)0x0;
                      pbRam2013d43c = pbVar18;
                    }
                    else {
                      pbRam2013d43c = pbVar18;
                      FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
                      pbVar28 = pbRam2013d43c;
                    }
                    iVar27 = (int)unaff_r4 << 2;
                    pbVar10 = (byte *)0x0;
                    pbRam2013d440 = pbVar18;
                    *(int *)(unaff_r7 + 0x1c) = iVar27;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar29 = (int)(pbVar10 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar26) {
                  pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                  pbVar26 = (byte *)(1 << ((uint)pbVar19 & 0xff));
                  if (pbVar18 < pbVar26) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar26 <= pbVar18) goto LAB_0c8e410a;
                pbVar10 = (byte *)0x1;
              }
              pbVar18 = (byte *)FUN_0c689664((int)pbVar10 * 4);
              pbVar28 = pbRam2013d43c;
              bVar30 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar18;
              if (bVar30) {
                FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
              }
              pbVar18 = (byte *)0x0;
              pbVar28 = pbRam2013d43c;
              pbRam2013d440 = pbVar10;
              pbVar28[0] = 0;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              if (pbVar10 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar28 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar15 = piRam2013d444;
                  pbVar19 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar18) * 4;
                  pbVar19[0] = 0x44;
                  pbVar19[1] = 0xd4;
                  pbVar19[2] = 0x13;
                  pbVar19[3] = 0x20;
                  uVar8 = (uint)pbVar28 & (uint)pbVar18;
                  piVar7 = (int *)*piVar15;
                  while (piVar9 = piVar7, piVar9 != (int *)0x0) {
                    uVar25 = piVar9[1] & (uint)pbVar18;
                    if (uVar25 != uVar8) {
                      if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar25 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar9;
                        *piVar9 = **(int **)(pbRam2013d43c + uVar25 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar9;
                        piVar9 = piVar15;
                        uVar25 = uVar8;
                      }
                    }
                    uVar8 = uVar25;
                    piVar15 = piVar9;
                    piVar7 = (int *)*piVar9;
                  }
                }
              }
              else {
                iVar27 = 4;
                do {
                  pbVar28 = pbRam2013d43c + iVar27;
                  pbVar28[0] = 0;
                  piVar15 = piRam2013d444;
                  pbVar28[1] = 0;
                  pbVar28[2] = 0;
                  pbVar28[3] = 0;
                  iVar27 = iVar27 + 4;
                } while ((int)pbVar10 * 4 != iVar27);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar18 = pbVar10 + -1;
                  pbVar28 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar18 & (uint)pbVar10) == 0) goto LAB_0c8e54f2;
                  if (pbVar10 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar10 * ((uint)pbVar28 / (uint)pbVar10));
                  }
                  pbVar18 = pbRam2013d43c + (int)pbVar28 * 4;
                  pbVar18[0] = 0x44;
                  pbVar18[1] = 0xd4;
                  pbVar18[2] = 0x13;
                  pbVar18[3] = 0x20;
LAB_0c8e36b2:
                  pbVar18 = pbVar28;
                  piVar7 = piVar15;
                  piVar15 = (int *)*piVar7;
                  if (piVar15 != (int *)0x0) {
                    while( true ) {
                      pbVar28 = (byte *)piVar15[1];
                      if (pbVar10 <= pbVar28) {
                        pbVar28 = pbVar28 + -((int)pbVar10 * ((uint)pbVar28 / (uint)pbVar10));
                      }
                      if (pbVar28 == pbVar18) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar28 * 4) == 0) break;
                      *piVar7 = *piVar15;
                      *piVar15 = **(int **)(pbRam2013d43c + (int)pbVar28 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar15;
                      piVar15 = (int *)*piVar7;
                      if (piVar15 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar7;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar10 = pbRam2013d440;
        pbVar28 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar27 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar27;
          goto LAB_0c8e2c9a;
        }
        if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
        iVar27 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar27;
        piVar15 = *(int **)(pbVar28 + iVar27);
        if (piVar15 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar24 = *piVar15;
        *piVar15 = (int)piVar24;
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar27 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar27 + 0x14);
      if ((undefined1 *)(iVar27 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar28 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar28[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar25 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar8 = uVar25;
      if (3 < uVar25) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar18 = pbVar28;
      uVar14 = uVar8;
      uVar25 = uVar8;
      if (uVar8 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar14 = uVar14 ^ (uint)pbVar18[1] << 8;
    } while( true );
  }
  pbVar18 = (byte *)0x0;
  do {
    pbVar19 = pbRam2013d43c + (int)pbVar18 * 4;
    pbVar19[0] = 0;
    piVar24 = piRam2013d444;
    pbVar19[1] = 0;
    pbVar19[2] = 0;
    pbVar19[3] = 0;
    pbVar18 = pbVar18 + 1;
  } while (pbVar28 != pbVar18);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar24 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar24;
  do {
    piVar24 = *(int **)(unaff_r7 + 0x24);
    pbVar18 = *(byte **)(unaff_r7 + 0x20);
    pbVar28 = (byte *)(piVar24 + 2);
    FUN_0c15daf8(pbVar28,pbVar18);
    piVar24[5] = *(int *)(pbVar18 + 0xc);
    *(byte *)(piVar24 + 6) = pbVar18[0x10];
    pbVar19 = (byte *)*piVar24;
    if ((int)((uint)*pbVar28 << 0x1f) < 0) {
      uVar8 = piVar24[3];
      pbVar10 = (byte *)piVar24[4];
    }
    else {
      uVar8 = (uint)(*pbVar28 >> 1);
      pbVar10 = (byte *)((int)piVar24 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar19;
    uVar25 = uVar8;
    if (3 < uVar8) {
      pbVar26 = pbVar10;
      uVar14 = uVar8;
      do {
        pbVar11 = pbVar26 + 4;
        pbVar19 = (byte *)((*(int *)pbVar26 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar14 = uVar14 * 0x5bd1e995 ^ (uint)pbVar19;
        pbVar26 = pbVar11;
      } while (pbVar11 != pbVar10 + (uVar8 - 4 & 0xfffffffc) + 4);
      uVar25 = uVar8 & 3;
      pbVar10 = pbVar10 + (uVar8 - 4 & 0xfffffffc) + 4;
      uVar8 = uVar14;
    }
    if (uVar25 == 2) {
LAB_0c8e48d0:
      uVar8 = uVar8 ^ (uint)pbVar10[1] << 8;
LAB_0c8e2432:
      uVar8 = (uVar8 ^ *pbVar10) * 0x5bd1e995;
    }
    else {
      if (uVar25 == 3) {
        uVar8 = uVar8 ^ (uint)pbVar10[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar25 == 1) goto LAB_0c8e2432;
    }
    uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    pbVar10 = (byte *)(uVar8 ^ uVar8 >> 0xf);
    piVar24[1] = (int)pbVar10;
    pbVar26 = pbRam2013d440;
    if (pbRam2013d440 != (byte *)0x0) {
      pbVar19 = pbRam2013d440 + -1;
      uVar8 = (uint)pbRam2013d440 & (uint)pbVar19;
      *(byte **)(unaff_r7 + 0x18) = pbVar19;
      if (uVar8 == 0) {
        pbVar11 = (byte *)((uint)pbVar19 & (uint)pbVar10);
        puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
        fVar32 = (float)(uRam2013d448 + 1);
        fVar31 = (float)pbVar26 * fRam2013d44c;
        param_3 = pbRam2013d43c;
        pbVar28 = pbRam2013d43c;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
        goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
        unaff_r4 = (byte *)((int)pbVar26 * 2);
        if (pbVar26 < (byte *)0x3) {
          fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
          pbVar19 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (pbVar19 < unaff_r4 + 1) {
            pbVar19 = unaff_r4 + 1;
          }
          param_3 = pbVar19 + -1;
          unaff_r4 = pbVar19;
          if (((uint)param_3 & (uint)pbVar19) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar26 = pbRam2013d440;
LAB_0c8e4b0c:
          if (pbVar26 < unaff_r4) goto LAB_0c8e45a6;
          if (unaff_r4 < pbVar26) goto LAB_0c8e4b16;
          goto LAB_0c8e4660;
        }
        fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
        pbVar19 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (uVar8 != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar19) {
          unaff_r4 = pbVar19;
        }
        if (unaff_r4 != (byte *)0x1) {
          param_3 = unaff_r4 + -1;
          if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
          goto LAB_0c8e4b0c;
        }
        unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
        fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
        pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        pbVar18 = unaff_r4;
        if ((pbVar26 < (byte *)0x3) ||
           (param_3 = pbVar26 + -1, ((uint)param_3 & (uint)pbVar26) != 0)) {
          pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
          if (unaff_r4 < pbVar28) {
LAB_0c8e4d84:
            bVar30 = pbVar28 < pbVar26;
            pbVar18 = pbVar28;
            pbVar26 = pbRam2013d440;
            if (bVar30) goto LAB_0c8e4b5c;
            goto LAB_0c8e4660;
          }
LAB_0c8e5052:
          pbVar28 = pbRam2013d43c;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
          if (pbRam2013d43c == (byte *)0x0) {
            pbVar28 = (byte *)0x0;
            pbRam2013d43c = unaff_r4;
          }
          else {
            pbRam2013d43c = unaff_r4;
            FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
            pbVar28 = pbRam2013d43c;
          }
          pbVar19 = (byte *)0xffffffff;
          pbVar10 = (byte *)piVar24[1];
          pbVar26 = (byte *)0x0;
          pbRam2013d440 = unaff_r4;
          goto LAB_0c8e467c;
        }
        pbVar19 = pbVar28;
        if (pbVar28 < (byte *)0x2) {
          if (pbVar28 <= unaff_r4) goto LAB_0c8e5052;
          pbVar18 = (byte *)0x1;
        }
        else {
          param_3 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
          pbVar28 = (byte *)(1 << ((uint)param_3 & 0xff));
          if (unaff_r4 < pbVar28) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
          cVar29 = (int)(pbVar18 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
        }
        pbVar19 = (byte *)FUN_0c689664((int)pbVar18 * 4);
        pbVar28 = pbRam2013d43c;
        bVar30 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar19;
        if (bVar30) {
          FUN_0c688864(pbVar28,(int)pbRam2013d440 << 2);
        }
        pbVar19 = (byte *)0x0;
        pbVar28 = pbRam2013d43c;
        pbRam2013d440 = pbVar18;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (pbVar18 == (byte *)0x1) {
          pbVar26 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar28 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar15 = piRam2013d444;
            pbVar18 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar19) * 4;
            pbVar18[0] = 0x44;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar8 = (uint)pbVar28 & (uint)pbVar19;
            piVar7 = (int *)*piVar15;
            while (piVar9 = piVar7, pbVar26 = pbRam2013d440, piVar9 != (int *)0x0) {
              uVar25 = piVar9[1] & (uint)pbVar19;
              if (uVar25 != uVar8) {
                if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar25 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar9;
                  *piVar9 = **(int **)(pbRam2013d43c + uVar25 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar9;
                  piVar9 = piVar15;
                  uVar25 = uVar8;
                }
              }
              uVar8 = uVar25;
              piVar15 = piVar9;
              piVar7 = (int *)*piVar9;
            }
          }
          goto LAB_0c8e4660;
        }
        iVar27 = 4;
        do {
          pbVar28 = pbRam2013d43c + iVar27;
          pbVar28[0] = 0;
          piVar15 = piRam2013d444;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          iVar27 = iVar27 + 4;
        } while ((int)pbVar18 * 4 - iVar27 != 0);
        pbVar26 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar19 = pbVar18 + -1;
          pbVar28 = (byte *)piRam2013d444[1];
          if (((uint)pbVar19 & (uint)pbVar18) == 0) goto LAB_0c8e5720;
          if (pbVar18 <= pbVar28) {
            pbVar28 = pbVar28 + -((int)pbVar18 * ((uint)pbVar28 / (uint)pbVar18));
          }
          pbVar19 = pbRam2013d43c + (int)pbVar28 * 4;
          pbVar19[0] = 0x44;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
LAB_0c8e4bca:
          do {
            pbVar19 = pbVar28;
            piVar7 = piVar15;
            piVar15 = (int *)*piVar7;
            while( true ) {
              pbVar26 = pbRam2013d440;
              if (piVar15 == (int *)0x0) goto LAB_0c8e4660;
              pbVar28 = (byte *)piVar15[1];
              if (pbVar18 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)pbVar18 * ((uint)pbVar28 / (uint)pbVar18));
              }
              if (pbVar28 == pbVar19) goto LAB_0c8e4bca;
              if (*(int *)(pbRam2013d43c + (int)pbVar28 * 4) == 0) break;
              *piVar7 = *piVar15;
              *piVar15 = **(int **)(pbRam2013d43c + (int)pbVar28 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar15;
              piVar15 = (int *)*piVar7;
            }
            *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar7;
          } while( true );
        }
        goto LAB_0c8e4660;
      }
      pbVar11 = pbVar10;
      if (pbVar26 <= pbVar10) {
        pbVar11 = pbVar10 + -((int)pbVar26 * ((uint)pbVar10 / (uint)pbVar26));
      }
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar11 * 4);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      pbVar18 = (byte *)*puVar5;
      if (pbVar18 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = piVar24;
      *(uint *)(unaff_r7 + 0x1c) = uVar8;
      do {
        pbVar19 = *(byte **)(pbVar18 + 4);
        if (pbVar10 != pbVar19) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            while ((pbVar11 == (byte *)((uint)pbVar19 & *(uint *)(unaff_r7 + 0x18)) &&
                   (pbVar18 = *(byte **)pbVar18, pbVar18 != (byte *)0x0))) {
              pbVar19 = *(byte **)(pbVar18 + 4);
              if (pbVar10 == pbVar19) goto LAB_0c8e24ac;
            }
          }
          else {
            while( true ) {
              if (pbVar26 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar26 * ((uint)pbVar19 / (uint)pbVar26));
              }
              if ((pbVar11 != pbVar19) || (pbVar18 = *(byte **)pbVar18, pbVar18 == (byte *)0x0))
              break;
              pbVar19 = *(byte **)(pbVar18 + 4);
              if (pbVar10 == pbVar19) goto LAB_0c8e24ac;
            }
          }
LAB_0c8e24e0:
          fVar32 = (float)(byte *)(uRam2013d448 + 1);
          fVar31 = (float)pbVar26 * fRam2013d44c;
          piVar24 = *(int **)(unaff_r7 + 0x14);
          uVar8 = *(uint *)(unaff_r7 + 0x1c);
          param_3 = (byte *)(uRam2013d448 + 1);
          if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
          goto LAB_0c8e4ad6;
          pbVar19 = *(byte **)(unaff_r7 + 0x18);
          uVar8 = (uint)pbVar26 & (uint)pbVar19;
          pbVar28 = pbRam2013d43c;
          goto joined_r0x0c8e2520;
        }
LAB_0c8e24ac:
        bVar1 = pbVar18[8];
        if ((bVar1 & 1) == 0) {
          uVar8 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar28 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar8 != *pbVar28 >> 1) goto LAB_0c8e24da;
          iVar27 = (int)piVar24 + 9;
FUN_0c8e4544:
          if (uVar8 != 0) {
            pbVar12 = (byte *)(iVar27 + -1);
            pbVar19 = pbVar18 + 8;
            do {
              pbVar19 = pbVar19 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar19 != *pbVar12) goto LAB_0c8e24da;
            } while (pbVar18 + (uVar8 - (int)pbVar19) + 8 != (byte *)0x0);
          }
          goto LAB_0c8e254e;
        }
        uVar8 = *(uint *)(pbVar18 + 0xc);
        if ((int)((uint)*pbVar28 << 0x1f) < 0) {
LAB_0c8e450e:
          if (uVar8 == piVar24[3]) {
            iVar27 = piVar24[4];
            if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
            uVar6 = *(undefined4 *)(pbVar18 + 0x10);
            goto LAB_0c8e24d2;
          }
        }
        else if (uVar8 == *pbVar28 >> 1) {
          uVar6 = *(undefined4 *)(pbVar18 + 0x10);
          iVar27 = (int)piVar24 + 9;
LAB_0c8e24d2:
          iVar27 = FUN_0c130b48(uVar6,iVar27);
          if (iVar27 == 0) goto LAB_0c8e254e;
        }
LAB_0c8e24da:
        pbVar18 = *(byte **)pbVar18;
        if (pbVar18 == (byte *)0x0) goto LAB_0c8e24e0;
      } while( true );
    }
    fVar31 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
    unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (unaff_r4 < (byte *)0x2) {
      pbVar28 = (byte *)FUN_0c689664(8);
      if (pbRam2013d43c != (byte *)0x0) {
        unaff_r4 = (byte *)0x2;
        pbVar18 = pbRam2013d43c;
        pbRam2013d43c = pbVar28;
LAB_0c8e45c0:
        FUN_0c688864(pbVar18,(int)pbRam2013d440 << 2);
        goto LAB_0c8e45ce;
      }
      unaff_r4 = (byte *)0x2;
      pbRam2013d43c = pbVar28;
      pbVar28[0] = 0;
      pbVar28[1] = 0;
      pbVar28[2] = 0;
      pbVar28[3] = 0;
      pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
      iVar27 = 4;
      do {
        pbVar28 = pbRam2013d43c + iVar27;
        pbVar28[0] = 0;
        piVar15 = piRam2013d444;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        iVar27 = iVar27 + 4;
      } while ((int)unaff_r4 * 4 - iVar27 != 0);
      pbVar26 = pbRam2013d440;
      if (piRam2013d444 != (int *)0x0) {
        pbVar18 = unaff_r4 + -1;
        pbVar28 = (byte *)piRam2013d444[1];
        if (((uint)pbVar18 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
        if (unaff_r4 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)unaff_r4 * ((uint)pbVar28 / (uint)unaff_r4));
        }
        pbVar18 = pbRam2013d43c + (int)pbVar28 * 4;
        pbVar18[0] = 0x44;
        pbVar18[1] = 0xd4;
        pbVar18[2] = 0x13;
        pbVar18[3] = 0x20;
LAB_0c8e4616:
        pbVar18 = pbVar28;
        piVar7 = piVar15;
        piVar15 = (int *)*piVar7;
        pbVar26 = pbRam2013d440;
        if (piVar15 != (int *)0x0) {
          while( true ) {
            pbVar28 = (byte *)piVar15[1];
            if (unaff_r4 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)unaff_r4 * ((uint)pbVar28 / (uint)unaff_r4));
            }
            if (pbVar28 == pbVar18) goto LAB_0c8e4616;
            if (*(int *)(pbRam2013d43c + (int)pbVar28 * 4) == 0) break;
            *piVar7 = *piVar15;
            *piVar15 = **(int **)(pbRam2013d43c + (int)pbVar28 * 4);
            **(undefined4 **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar15;
            piVar15 = (int *)*piVar7;
            pbVar26 = pbRam2013d440;
            if (piVar15 == (int *)0x0) goto LAB_0c8e4660;
          }
          *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar7;
          goto LAB_0c8e4616;
        }
      }
    }
    else {
      if (unaff_r4 == (byte *)0x0) {
        unaff_r4 = (byte *)0x1;
      }
      param_3 = unaff_r4 + -1;
      if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
      cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
      pbVar28 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
      bVar30 = pbRam2013d43c != (byte *)0x0;
      pbVar18 = pbRam2013d43c;
      pbRam2013d43c = pbVar28;
      if (bVar30) goto LAB_0c8e45c0;
LAB_0c8e45ce:
      pbVar18 = (byte *)0x0;
      pbVar28 = pbRam2013d43c;
      pbRam2013d440 = unaff_r4;
      pbVar28[0] = 0;
      pbVar28[1] = 0;
      pbVar28[2] = 0;
      pbVar28[3] = 0;
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
      pbVar26 = pbRam2013d440;
      if (piRam2013d444 != (int *)0x0) {
        pbVar28 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar15 = piRam2013d444;
        pbVar19 = pbRam2013d43c + ((uint)pbVar28 & (uint)pbVar18) * 4;
        pbVar19[0] = 0x44;
        pbVar19[1] = 0xd4;
        pbVar19[2] = 0x13;
        pbVar19[3] = 0x20;
        uVar8 = (uint)pbVar28 & (uint)pbVar18;
        piVar7 = (int *)*piVar15;
        while (piVar9 = piVar7, pbVar26 = pbRam2013d440, piVar9 != (int *)0x0) {
          uVar25 = piVar9[1] & (uint)pbVar18;
          if (uVar25 != uVar8) {
            if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar25 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar9;
              *piVar9 = **(int **)(pbRam2013d43c + uVar25 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar9;
              piVar9 = piVar15;
              uVar25 = uVar8;
            }
          }
          uVar8 = uVar25;
          piVar15 = piVar9;
          piVar7 = (int *)*piVar9;
        }
      }
    }
LAB_0c8e4660:
    pbVar19 = pbVar26 + -1;
    uVar8 = (uint)pbVar26 & (uint)pbVar19;
    pbVar10 = (byte *)piVar24[1];
    pbVar28 = pbRam2013d43c;
joined_r0x0c8e2520:
    pbRam2013d43c = pbVar28;
    if (uVar8 == 0) {
      pbVar10 = (byte *)((uint)pbVar10 & (uint)pbVar19);
LAB_0c8e467c:
      uVar8 = 0;
      piVar15 = *(int **)(pbVar28 + (int)pbVar10 * 4);
      if (piVar15 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar24 = *piVar15;
      *piVar15 = (int)piVar24;
    }
    else {
      if (pbVar26 <= pbVar10) {
        pbVar10 = pbVar10 + -((int)pbVar26 * ((uint)pbVar10 / (uint)pbVar26));
      }
      piVar15 = *(int **)(pbVar28 + (int)pbVar10 * 4);
      if (piVar15 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar24 = (int)piRam2013d444;
      pbVar28 = pbRam2013d43c + (int)pbVar10 * 4;
      piRam2013d444 = piVar24;
      pbVar28[0] = 0x44;
      pbVar28[1] = 0xd4;
      pbVar28[2] = 0x13;
      pbVar28[3] = 0x20;
      if (*piVar24 != 0) {
        pbVar28 = *(byte **)(*piVar24 + 4);
        if (uVar8 == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar19);
        }
        else if (pbVar26 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar26 * ((uint)pbVar28 / (uint)pbVar26));
        }
        *(int **)(pbRam2013d43c + (int)pbVar28 * 4) = piVar24;
      }
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar20 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar20;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar20 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      goto LAB_0c8e2b28;
    }
  } while (puVar20 != unaff_r7 + 0xc4);
  piVar24 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar24 + 2);
  piVar15 = (int *)*piVar24;
  while( true ) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_0c688864(piVar24,0x1c);
      if (piVar15 != (int *)0x0) goto LAB_0c8e2582;
      break;
    }
    FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
    FUN_0c688864(piVar24,0x1c);
    if (piVar15 == (int *)0x0) break;
LAB_0c8e2582:
    bVar1 = *(byte *)(piVar15 + 2);
    piVar24 = piVar15;
    piVar15 = (int *)*piVar15;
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
  pbVar18 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar6 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar28 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar6;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar28 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar28 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar26 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar10 = unaff_r7 + 0x45;
      pbVar18 = pbVar26;
      pbVar19 = pbVar10;
      if ((byte *)0x3 < pbVar26) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar11 = pbVar26;
      pbVar18 = pbVar26;
      pbVar19 = pbVar10;
      if (pbVar26 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar26 == (byte *)0x3) {
        pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar10[2] << 0x10 ^ (uint)pbVar10[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar26 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar26 = *(byte **)(unaff_r7 + 0x48);
      pbVar10 = *(byte **)(unaff_r7 + 0x4c);
      pbVar18 = pbVar26;
      pbVar19 = pbVar10;
      if (pbVar26 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar10 = pbVar19 + ((uint)(pbVar18 + -4) & 0xfffffffc) + 4;
      pbVar26 = pbVar19;
      pbVar11 = pbVar18;
      do {
        pbVar12 = pbVar26 + 4;
        pbVar11 = (byte *)((int)pbVar11 * 0x5bd1e995 ^
                          (*(int *)pbVar26 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar26 = pbVar12;
      } while (pbVar12 != pbVar10);
      pbVar26 = (byte *)((uint)pbVar18 & 3);
      if (pbVar26 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar11 = (byte *)((uint)pbVar11 ^ (uint)pbVar10[1] << 8);
LAB_0c8e2d5e:
      pbVar11 = (byte *)(((uint)*pbVar10 ^ (uint)pbVar11) * 0x5bd1e995);
    }
    uVar8 = ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar8 ^ uVar8 >> 0xf);
    if (pbRam2013d42c != (byte *)0x0) {
      pbVar10 = pbRam2013d42c + -1;
      uVar8 = (uint)pbRam2013d42c & (uint)pbVar10;
      *(uint *)(unaff_r7 + 0x20) = uVar8;
      if (uVar8 == 0) {
        pbVar26 = (byte *)((uint)unaff_r4 & (uint)pbVar10);
      }
      else {
        pbVar26 = unaff_r4;
        if (pbVar28 <= unaff_r4) {
          pbVar26 = unaff_r4 + -((int)pbVar28 * ((uint)unaff_r4 / (uint)pbVar28));
        }
      }
      param_3 = (byte *)((int)pbVar26 << 2);
      piVar24 = *(int **)(pbRam2013d428 + (int)pbVar26 * 4);
      *(byte **)(unaff_r7 + 0x24) = param_3;
      if ((piVar24 == (int *)0x0) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
      goto LAB_0c8e2dfc;
      *(byte **)(unaff_r7 + 0x1c) = pbVar19;
      do {
        pbVar19 = (byte *)piVar24[1];
        if (unaff_r4 != pbVar19) {
          param_3 = *(byte **)(unaff_r7 + 0x20);
          if (param_3 == (byte *)0x0) {
            while ((pbVar26 == (byte *)((uint)pbVar10 & (uint)pbVar19) &&
                   (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0))) {
              pbVar19 = (byte *)piVar24[1];
              if (unaff_r4 == pbVar19) {
                bVar1 = *(byte *)(piVar24 + 2);
                goto joined_r0x0c8e2f32;
              }
            }
          }
          else {
            while( true ) {
              if (pbVar28 <= pbVar19) {
                param_3 = (byte *)((uint)pbVar19 / (uint)pbVar28);
                pbVar19 = pbVar19 + -((int)pbVar28 * (int)param_3);
              }
              if ((pbVar26 != pbVar19) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) break;
              pbVar19 = (byte *)piVar24[1];
              if (unaff_r4 == pbVar19) goto LAB_0c8e2dd2;
            }
          }
          goto LAB_0c8e2dfc;
        }
LAB_0c8e2dd2:
        bVar1 = *(byte *)(piVar24 + 2);
joined_r0x0c8e2f32:
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (pbVar18 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
          if (pbVar18 != (byte *)0x0) {
            pbVar11 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar19 = (byte *)(piVar24 + 2);
            do {
              pbVar19 = pbVar19 + 1;
              pbVar11 = pbVar11 + 1;
              param_3 = (byte *)(uint)*pbVar11;
              if ((byte *)(uint)*pbVar19 != param_3) goto LAB_0c8e2df6;
              param_3 = (byte *)((int)(piVar24 + 2) + -(int)pbVar19);
            } while (param_3 + (bVar1 >> 1) != (byte *)0x0);
          }
          goto LAB_0c8e2e7e;
        }
        if (((byte *)piVar24[3] == pbVar18) &&
           (param_3 = pbVar18, iVar27 = FUN_0c130b48(piVar24[4],*(undefined4 *)(unaff_r7 + 0x1c)),
           iVar27 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
        piVar24 = (int *)*piVar24;
        if (piVar24 == (int *)0x0) goto LAB_0c8e2dfc;
      } while( true );
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
    pbVar18 = (byte *)FUN_0c689664(0x1c);
    if (pbVar18 + 8 != (byte *)0x0) {
      pbVar19 = (byte *)(uint)(byte)unaff_r7[0x44];
      param_3 = (byte *)((int)pbVar19 << 0x1f);
      if ((int)param_3 < 0) {
        uVar8 = *(uint *)(unaff_r7 + 0x48);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar8 < 0xb) {
          pbVar18[8] = (byte)(uVar8 << 1);
          pbVar19 = pbVar18 + 9;
        }
        else {
          cVar29 = (int)(uVar8 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
          if (0xffffffef < uVar8) goto LAB_0c8e57c2;
          uVar25 = uVar8 + 0x10 & 0xfffffff0;
          pbVar19 = (byte *)FUN_0c689664(uVar25);
          *(byte **)(pbVar18 + 0x10) = pbVar19;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar18 + 8) = uVar25 | 1;
          *(uint *)(pbVar18 + 0xc) = uVar8;
        }
        func_0x0ca00680(pbVar19,uVar6,uVar8 + 1);
      }
      else {
        uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar18 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar18 + 0xc) = uVar6;
        *(undefined4 *)(pbVar18 + 0x10) = uVar17;
      }
      uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar18 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar18 + 0x18) = uVar6;
    }
    fVar31 = fRam2013d438;
    fVar33 = (float)(uRam2013d434 + 1);
    fVar32 = (float)pbVar28 * fRam2013d438;
    param_3 = (byte *)0x0;
    *(byte **)(pbVar18 + 4) = unaff_r4;
    pbVar18[0] = 0;
    pbVar18[1] = 0;
    pbVar18[2] = 0;
    pbVar18[3] = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (pbVar28 == (byte *)0x0) {
        pbVar19 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar27 = *(int *)(unaff_r7 + 0x24);
      pbVar19 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar19 + iVar27);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar18 = pbRam2013d430;
      param_3 = *(byte **)(unaff_r7 + 0x24);
      pbVar19 = pbVar19 + (int)param_3;
      pbRam2013d430 = pbVar18;
      pbVar19[0] = 0x30;
      pbVar10 = pbRam2013d428;
      pbVar19[1] = 0xd4;
      pbVar19[2] = 0x13;
      pbVar19[3] = 0x20;
      if (*(int *)pbVar18 != 0) {
        pbVar19 = *(byte **)(*(int *)pbVar18 + 4);
        if (((uint)pbVar28 & (uint)(pbVar28 + -1)) == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar28 + -1));
        }
        else if (pbVar28 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar28 * ((uint)pbVar19 / (uint)pbVar28));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar18;
        param_3 = pbVar10;
      }
    }
    else {
      pbVar19 = (byte *)((int)pbVar28 * 2);
      if (pbVar28 < (byte *)0x3) {
        pbVar19 = pbVar19 + 1;
      }
      else if (((uint)(pbVar28 + -1) & (uint)pbVar28) != 0) {
        pbVar19 = pbVar19 + 1;
      }
LAB_0c8e2ff4:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      pbVar10 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (pbVar10 < pbVar19) {
        pbVar10 = pbVar19;
      }
      if (pbVar10 == (byte *)0x1) {
        if (pbRam2013d42c < (byte *)0x2) {
          pbVar28 = (byte *)FUN_0c689664(8);
          if (pbRam2013d428 != (byte *)0x0) {
            pbVar10 = (byte *)0x2;
            pbVar19 = pbRam2013d428;
            pbRam2013d428 = pbVar28;
LAB_0c8e303e:
            FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
            goto LAB_0c8e3048;
          }
          pbRam2013d428 = pbVar28;
          pbVar28[0] = 0;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          pbVar10 = (byte *)0x2;
          pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
          iVar27 = 4;
          do {
            pbVar28 = pbRam2013d428 + iVar27;
            pbVar28[0] = 0;
            pbVar19 = pbRam2013d430;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            iVar27 = iVar27 + 4;
          } while ((int)pbVar10 * 4 != iVar27);
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar26 = pbVar10 + -1;
            pbVar28 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar26 & (uint)pbVar10) == 0) goto LAB_0c8e3e3a;
            if (pbVar10 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar10 * ((uint)pbVar28 / (uint)pbVar10));
            }
            pbVar26 = pbRam2013d428 + (int)pbVar28 * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            pbVar26 = *(byte **)pbVar19;
            do {
              while( true ) {
                uVar6 = pbVar26;
                if ((byte *)uVar6 == (byte *)0x0) goto LAB_0c8e30ee;
                pbVar11 = *(byte **)(uVar6 + 4);
                if (pbVar10 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar10 * ((uint)pbVar11 / (uint)pbVar10));
                }
                if (pbVar11 != pbVar28) break;
LAB_0c8e30e2:
                pbVar26 = *(byte **)uVar6;
                pbVar28 = pbVar11;
                pbVar19 = (byte *)uVar6;
              }
              if (*(int *)((int)pbRam2013d428 + (int)pbVar11 * 4) == 0) {
                *(byte **)((int)pbRam2013d428 + (int)pbVar11 * 4) = pbVar19;
                goto LAB_0c8e30e2;
              }
              *(undefined4 *)pbVar19 = *(undefined4 *)uVar6;
              *(undefined4 *)uVar6 = **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) = uVar6;
              pbVar26 = *(byte **)pbVar19;
            } while( true );
          }
        }
        else {
          pbVar10 = (byte *)0x2;
          pbVar19 = (byte *)0x1;
LAB_0c8e3720:
          pbVar28 = pbRam2013d42c;
          if (pbVar10 < pbRam2013d42c) {
            fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar19 = pbRam2013d42c + -1, ((uint)pbVar19 & (uint)pbRam2013d42c) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar10 < pbVar26) {
LAB_0c8e3842:
                pbVar10 = pbVar26;
                if (pbVar28 <= pbVar26) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar28 = pbRam2013d428;
                if (pbVar10 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar19 = (byte *)0x0;
                    pbRam2013d428 = pbVar10;
                  }
                  else {
                    pbRam2013d428 = pbVar10;
                    FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
                    pbVar19 = pbRam2013d428;
                  }
                  iVar27 = (int)unaff_r4 << 2;
                  pbVar28 = (byte *)0x0;
                  pbRam2013d42c = pbVar10;
                  *(int *)(unaff_r7 + 0x24) = iVar27;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar29 = (int)(pbVar10 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                pbVar26 = (byte *)(1 << ((uint)pbVar19 & 0xff));
                if (pbVar10 < pbVar26) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar26 <= pbVar10) goto LAB_0c8e413a;
              pbVar10 = (byte *)0x1;
            }
            pbVar19 = (byte *)FUN_0c689664((int)pbVar10 * 4);
            pbVar28 = pbRam2013d428;
            bVar30 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar19;
            if (bVar30) {
              FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
            }
            pbVar28 = pbRam2013d428;
            pbRam2013d42c = pbVar10;
            pbVar28[0] = 0;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            if (pbVar10 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar19 = (byte *)0x0;
                pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar26 = pbRam2013d430;
                pbVar10 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar19) * 4;
                pbVar10[0] = 0x30;
                pbVar10[1] = 0xd4;
                pbVar10[2] = 0x13;
                pbVar10[3] = 0x20;
                uVar8 = (uint)pbVar28 & (uint)pbVar19;
                pbVar28 = *(byte **)pbVar26;
                while (pbVar10 = pbVar28, pbVar10 != (byte *)0x0) {
                  uVar25 = (uint)pbVar19 & *(uint *)(pbVar10 + 4);
                  if (uVar25 != uVar8) {
                    if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar26;
                    }
                    else {
                      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar10;
                      *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar10;
                      uVar25 = uVar8;
                      pbVar10 = pbVar26;
                    }
                  }
                  uVar8 = uVar25;
                  pbVar26 = pbVar10;
                  pbVar28 = *(byte **)pbVar10;
                }
              }
            }
            else {
              iVar27 = 4;
              do {
                pbVar28 = pbRam2013d428 + iVar27;
                pbVar28[0] = 0;
                pbVar26 = pbRam2013d430;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar27 = iVar27 + 4;
              } while ((int)pbVar10 * 4 != iVar27);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar19 = pbVar10 + -1;
                pbVar28 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar19 & (uint)pbVar10) == 0) goto LAB_0c8e5482;
                if (pbVar10 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar10 * ((uint)pbVar28 / (uint)pbVar10));
                }
                pbVar19 = pbRam2013d428 + (int)pbVar28 * 4;
                pbVar19[0] = 0x30;
                pbVar19[1] = 0xd4;
                pbVar19[2] = 0x13;
                pbVar19[3] = 0x20;
                pbVar19 = *(byte **)pbVar26;
                while (pbVar11 = pbVar19, pbVar11 != (byte *)0x0) {
                  pbVar12 = *(byte **)(pbVar11 + 4);
                  if (pbVar10 <= pbVar12) {
                    pbVar12 = pbVar12 + -((int)pbVar10 * ((uint)pbVar12 / (uint)pbVar10));
                  }
                  if (pbVar12 != pbVar28) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar12 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar12 * 4) = pbVar26;
                    }
                    else {
                      *(undefined4 *)pbVar26 = *(undefined4 *)pbVar11;
                      *(undefined4 *)pbVar11 = **(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4) = pbVar11;
                      pbVar12 = pbVar28;
                      pbVar11 = pbVar26;
                    }
                  }
                  pbVar28 = pbVar12;
                  pbVar26 = pbVar11;
                  pbVar19 = *(byte **)pbVar11;
                }
              }
            }
          }
        }
      }
      else {
        pbVar19 = pbVar10 + -1;
        if (((uint)pbVar19 & (uint)pbVar10) != 0) {
          pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
        }
        if (pbVar10 <= pbRam2013d42c) goto LAB_0c8e3720;
        cVar29 = (int)(pbVar10 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar10) goto LAB_0c8e57c2;
        pbVar28 = (byte *)FUN_0c689664((int)pbVar10 << 2);
        bVar30 = pbRam2013d428 != (byte *)0x0;
        pbVar19 = pbRam2013d428;
        pbRam2013d428 = pbVar28;
        if (bVar30) goto LAB_0c8e303e;
LAB_0c8e3048:
        pbVar28 = pbRam2013d428;
        pbRam2013d42c = pbVar10;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (pbVar10 != (byte *)0x1) goto LAB_0c8e3058;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar26 = (byte *)0x0;
          pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
          pbVar10 = pbRam2013d430;
          pbVar19 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar26) * 4;
          pbVar19[0] = 0x30;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
          uVar8 = (uint)pbVar28 & (uint)pbVar26;
          pbVar28 = *(byte **)pbVar10;
          while (pbVar19 = pbVar28, pbVar19 != (byte *)0x0) {
            while (uVar25 = (uint)pbVar26 & *(uint *)(pbVar19 + 4), uVar25 != uVar8) {
              if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar10;
                break;
              }
              *(undefined4 *)pbVar10 = *(undefined4 *)pbVar19;
              *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar19;
              pbVar19 = *(byte **)pbVar10;
              if (pbVar19 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar8 = uVar25;
            pbVar10 = pbVar19;
            pbVar28 = *(byte **)pbVar19;
          }
        }
      }
LAB_0c8e30ee:
      pbVar28 = pbRam2013d42c;
      pbVar19 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar27 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar27;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar27 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar27;
      puVar5 = *(undefined4 **)(pbVar19 + iVar27);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      param_3 = (byte *)*puVar5;
      *(byte **)pbVar18 = param_3;
      *puVar5 = pbVar18;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar19 = pbRam2013d428 + (int)pbVar18 * 4;
      pbVar19[0] = 0;
      pbVar10 = pbRam2013d430;
      pbVar19[1] = 0;
      pbVar19[2] = 0;
      pbVar19[3] = 0;
      pbVar18 = pbVar18 + 1;
    } while (pbVar28 != pbVar18);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar10 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar28 = pbVar10 + 8;
    FUN_0c15daf8(pbVar28,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar10 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar10[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar10[8] << 0x1f) < 0) {
      pbVar26 = *(byte **)(pbVar10 + 0xc);
      pbVar19 = *(byte **)(pbVar10 + 0x10);
    }
    else {
      pbVar26 = (byte *)(uint)(pbVar10[8] >> 1);
      pbVar19 = pbVar10 + 9;
    }
    piVar24 = *(int **)pbVar10;
    param_3 = pbVar19;
    pbVar18 = pbVar26;
    if ((byte *)0x3 < pbVar26) {
      pbVar18 = pbVar19;
      pbVar11 = pbVar26;
      do {
        param_3 = pbVar18 + 4;
        pbVar11 = (byte *)((int)pbVar11 * 0x5bd1e995 ^
                          (*(int *)pbVar18 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar18 = param_3;
      } while (param_3 != pbVar19 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4);
      pbVar18 = (byte *)((uint)pbVar26 & 3);
      pbVar19 = pbVar19 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
      pbVar26 = pbVar11;
    }
    if (pbVar18 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar26 = (byte *)((uint)pbVar26 ^ (uint)pbVar19[1] << 8);
LAB_0c8e26ba:
      param_3 = (byte *)0x5bd1e995;
      pbVar26 = (byte *)(((uint)*pbVar19 ^ (uint)pbVar26) * 0x5bd1e995);
    }
    else {
      if (pbVar18 == (byte *)0x3) {
        pbVar26 = (byte *)((uint)pbVar26 ^ (uint)pbVar19[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar18 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar8 = ((uint)pbVar26 ^ (uint)pbVar26 >> 0xd) * 0x5bd1e995;
    pbVar19 = (byte *)(uVar8 ^ uVar8 >> 0xf);
    *(byte **)(pbVar10 + 4) = pbVar19;
    pbVar26 = pbRam2013d42c;
    if (pbRam2013d42c != (byte *)0x0) {
      param_3 = pbRam2013d42c + -1;
      uVar8 = (uint)pbRam2013d42c & (uint)param_3;
      *(byte **)(unaff_r7 + 0x24) = param_3;
      pbVar11 = pbRam2013d428;
      if (uVar8 == 0) {
        pbVar12 = (byte *)((uint)param_3 & (uint)pbVar19);
      }
      else {
        pbVar12 = pbVar19;
        if (pbVar26 <= pbVar19) {
          pbVar12 = pbVar19 + -((int)pbVar26 * ((uint)pbVar19 / (uint)pbVar26));
        }
      }
      if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4) == (undefined4 *)0x0) ||
         (pbVar18 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4),
         pbVar18 == (byte *)0x0)) {
LAB_0c8e277c:
        fVar31 = (float)(uRam2013d434 + 1);
        fVar32 = (float)pbVar26 * fRam2013d438;
        if (fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) {
          unaff_r4 = (byte *)((int)pbVar26 * 2);
          if (pbVar26 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
          pbVar19 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar26) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar19) {
            unaff_r4 = pbVar19;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
          goto LAB_0c8e3b7a;
        }
        goto LAB_0c8e289a;
      }
      *(byte **)(unaff_r7 + 0x1c) = pbVar10;
      *(int **)(unaff_r7 + 0x20) = piVar24;
      *(byte **)(unaff_r7 + 0x18) = param_3;
      *(byte **)(unaff_r7 + 0x14) = pbVar11;
      do {
        pbVar11 = *(byte **)(pbVar18 + 4);
        if (pbVar19 != pbVar11) {
          if (uVar8 == 0) {
            while ((pbVar12 == (byte *)((uint)pbVar11 & *(uint *)(unaff_r7 + 0x24)) &&
                   (pbVar18 = *(byte **)pbVar18, pbVar18 != (byte *)0x0))) {
              pbVar11 = *(byte **)(pbVar18 + 4);
              if (pbVar19 == pbVar11) goto LAB_0c8e273a;
            }
          }
          else {
            while( true ) {
              if (pbVar26 <= pbVar11) {
                pbVar11 = pbVar11 + -((int)pbVar26 * ((uint)pbVar11 / (uint)pbVar26));
              }
              if ((pbVar12 != pbVar11) || (pbVar18 = *(byte **)pbVar18, pbVar18 == (byte *)0x0))
              break;
              pbVar11 = *(byte **)(pbVar18 + 4);
              if (pbVar19 == pbVar11) goto LAB_0c8e273a;
            }
          }
LAB_0c8e2770:
          param_3 = *(byte **)(unaff_r7 + 0x18);
          pbVar10 = *(byte **)(unaff_r7 + 0x1c);
          piVar24 = *(int **)(unaff_r7 + 0x20);
          pbVar11 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c8e277c;
        }
LAB_0c8e273a:
        bVar1 = pbVar18[8];
        if ((bVar1 & 1) == 0) {
          param_3 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar28 << 0x1f) < 0) goto LAB_0c8e3534;
          if (param_3 != (byte *)(uint)(*pbVar28 >> 1)) goto LAB_0c8e276a;
          pbVar11 = pbVar10 + 9;
LAB_0c8e356a:
          if (param_3 != (byte *)0x0) {
            pbVar11 = pbVar11 + -1;
            pbVar23 = pbVar18 + 8;
            do {
              pbVar23 = pbVar23 + 1;
              pbVar11 = pbVar11 + 1;
              if (*pbVar23 != *pbVar11) goto LAB_0c8e276a;
            } while (pbVar18 + (int)(param_3 + (8 - (int)pbVar23)) != (byte *)0x0);
          }
LAB_0c8e358c:
          piVar24 = *(int **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        param_3 = *(byte **)(pbVar18 + 0xc);
        if ((int)((uint)*pbVar28 << 0x1f) < 0) {
LAB_0c8e3534:
          if (param_3 == *(byte **)(pbVar10 + 0xc)) {
            pbVar11 = *(byte **)(pbVar10 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar6 = *(undefined4 *)(pbVar18 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (param_3 == (byte *)(uint)(*pbVar28 >> 1)) {
          uVar6 = *(undefined4 *)(pbVar18 + 0x10);
          pbVar11 = pbVar10 + 9;
LAB_0c8e2760:
          iVar27 = FUN_0c130b48(uVar6,pbVar11);
          if (iVar27 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar18 = *(byte **)pbVar18;
        if (pbVar18 == (byte *)0x0) goto LAB_0c8e2770;
      } while( true );
    }
    fVar31 = (float)(uRam2013d434 + 1);
    if ((int)((uint)(fRam2013d438 * 0.0 < fVar31) << 0x1f) < 0) {
      unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
      pbVar28 = unaff_r4 + 1;
    }
    else {
      pbVar28 = (byte *)0x1;
    }
    fVar31 = (float)FPRoundInt(fVar31 / fRam2013d438,0x20,1,0);
    unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (unaff_r4 < pbVar28) {
      unaff_r4 = pbVar28;
    }
    if (unaff_r4 == (byte *)0x1) {
      if ((byte *)0x1 < pbVar26) {
        unaff_r4 = (byte *)0x2;
        pbVar19 = (byte *)0x1;
        goto LAB_0c8e3b74;
      }
      pbVar28 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        unaff_r4 = (byte *)0x2;
        pbVar18 = pbRam2013d428;
        pbRam2013d428 = pbVar28;
LAB_0c8e27fa:
        FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
        goto LAB_0c8e2804;
      }
      unaff_r4 = (byte *)0x2;
      pbRam2013d428 = pbVar28;
      pbVar28[0] = 0;
      pbVar28[1] = 0;
      pbVar28[2] = 0;
      pbVar28[3] = 0;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
      iVar27 = 4;
      do {
        pbVar28 = pbRam2013d428 + iVar27;
        pbVar28[0] = 0;
        pbVar19 = pbRam2013d430;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        iVar27 = iVar27 + 4;
      } while ((int)unaff_r4 * 4 - iVar27 != 0);
      pbVar26 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar18 = unaff_r4 + -1;
        pbVar28 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar18 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
        if (unaff_r4 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)unaff_r4 * ((uint)pbVar28 / (uint)unaff_r4));
        }
        pbVar18 = pbRam2013d428 + (int)pbVar28 * 4;
        pbVar18[0] = 0x30;
        pbVar18[1] = 0xd4;
        pbVar18[2] = 0x13;
        pbVar18[3] = 0x20;
        pbVar18 = *(byte **)pbVar19;
        pbVar26 = pbRam2013d42c;
        if (pbVar18 == (byte *)0x0) goto LAB_0c8e288c;
        do {
          pbVar26 = *(byte **)(pbVar18 + 4);
          if (unaff_r4 <= pbVar26) {
            pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
          }
          if (pbVar26 == pbVar28) {
LAB_0c8e2882:
            pbVar11 = *(byte **)pbVar18;
            pbVar28 = pbVar26;
            pbVar19 = pbVar18;
          }
          else {
            if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) {
              *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar19;
              goto LAB_0c8e2882;
            }
            *(undefined4 *)pbVar19 = *(undefined4 *)pbVar18;
            *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
            **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar18;
            pbVar11 = *(byte **)pbVar19;
          }
          pbVar18 = pbVar11;
          pbVar26 = pbRam2013d42c;
        } while (pbVar18 != (byte *)0x0);
      }
LAB_0c8e288c:
      param_3 = pbVar26 + -1;
      pbVar19 = *(byte **)(pbVar10 + 4);
      uVar8 = (uint)pbVar26 & (uint)param_3;
      pbVar11 = pbRam2013d428;
LAB_0c8e289a:
      if (uVar8 == 0) goto LAB_0c8e3bd2;
      if (pbVar26 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar26 * ((uint)pbVar19 / (uint)pbVar26));
      }
      puVar5 = *(undefined4 **)(pbVar11 + (int)pbVar19 * 4);
    }
    else {
LAB_0c8e27d6:
      pbVar19 = unaff_r4 + -1;
      if (((uint)pbVar19 & (uint)unaff_r4) != 0) {
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar26 = pbRam2013d42c;
      }
      if (pbVar26 < unaff_r4) {
        cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar28 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar30 = pbRam2013d428 != (byte *)0x0;
        pbVar18 = pbRam2013d428;
        pbRam2013d428 = pbVar28;
        if (bVar30) goto LAB_0c8e27fa;
LAB_0c8e2804:
        pbVar18 = (byte *)0x0;
        pbVar28 = pbRam2013d428;
        pbRam2013d42c = unaff_r4;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
        pbVar26 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
          pbVar11 = pbRam2013d430;
          pbVar19 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar18) * 4;
          pbVar19[0] = 0x30;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
          uVar8 = (uint)pbVar28 & (uint)pbVar18;
          pbVar28 = *(byte **)pbVar11;
          while (pbVar19 = pbVar28, pbVar26 = pbRam2013d42c, pbVar19 != (byte *)0x0) {
            uVar25 = *(uint *)(pbVar19 + 4) & (uint)pbVar18;
            if (uVar25 != uVar8) {
              if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar11;
              }
              else {
                *(undefined4 *)pbVar11 = *(undefined4 *)pbVar19;
                *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar19;
                pbVar19 = pbVar11;
                uVar25 = uVar8;
              }
            }
            uVar8 = uVar25;
            pbVar11 = pbVar19;
            pbVar28 = *(byte **)pbVar19;
          }
        }
        goto LAB_0c8e288c;
      }
LAB_0c8e3b74:
      if (pbVar26 <= unaff_r4) goto LAB_0c8e288c;
LAB_0c8e3b7a:
      fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar18 = unaff_r4;
      if (((byte *)0x2 < pbVar26) && (pbVar19 = pbVar26 + -1, ((uint)pbVar19 & (uint)pbVar26) == 0))
      {
        if ((byte *)0x1 < pbVar28) {
          pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
          pbVar11 = (byte *)(1 << ((uint)pbVar19 & 0xff));
          if (unaff_r4 < pbVar11) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar28 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar18 = (byte *)0x1;
LAB_0c8e4450:
        pbVar19 = (byte *)FUN_0c689664((int)pbVar18 * 4);
        pbVar28 = pbRam2013d428;
        bVar30 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar19;
        if (bVar30) {
          FUN_0c688864(pbVar28,(int)pbRam2013d42c << 2);
        }
        pbVar19 = (byte *)0x0;
        pbVar28 = pbRam2013d428;
        pbRam2013d42c = pbVar18;
        pbVar28[0] = 0;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        if (pbVar18 == (byte *)0x1) {
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar28 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar11 = pbRam2013d430;
            pbVar18 = pbRam2013d428 + ((uint)pbVar28 & (uint)pbVar19) * 4;
            pbVar18[0] = 0x30;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar8 = (uint)pbVar28 & (uint)pbVar19;
            pbVar28 = *(byte **)pbVar11;
            while (pbVar18 = pbVar28, pbVar26 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
              uVar25 = *(uint *)(pbVar18 + 4) & (uint)pbVar19;
              if (uVar25 != uVar8) {
                if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar11;
                }
                else {
                  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar18;
                  pbVar18 = pbVar11;
                  uVar25 = uVar8;
                }
              }
              uVar8 = uVar25;
              pbVar11 = pbVar18;
              pbVar28 = *(byte **)pbVar18;
            }
          }
        }
        else {
          iVar27 = 4;
          do {
            pbVar28 = pbRam2013d428 + iVar27;
            pbVar28[0] = 0;
            pbVar11 = pbRam2013d430;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            iVar27 = iVar27 + 4;
          } while ((int)pbVar18 * 4 - iVar27 != 0);
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar19 = pbVar18 + -1;
            pbVar28 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar19 & (uint)pbVar18) == 0) goto LAB_0c8e564e;
            if (pbVar18 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar18 * ((uint)pbVar28 / (uint)pbVar18));
            }
            pbVar19 = pbRam2013d428 + (int)pbVar28 * 4;
            pbVar19[0] = 0x30;
            pbVar19[1] = 0xd4;
            pbVar19[2] = 0x13;
            pbVar19[3] = 0x20;
            pbVar19 = *(byte **)pbVar11;
            while (pbVar12 = pbVar19, pbVar26 = pbRam2013d42c, pbVar12 != (byte *)0x0) {
              pbVar26 = *(byte **)(pbVar12 + 4);
              if (pbVar18 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar18 * ((uint)pbVar26 / (uint)pbVar18));
              }
              if (pbVar26 != pbVar28) {
                if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar11;
                }
                else {
                  *(undefined4 *)pbVar11 = *(undefined4 *)pbVar12;
                  *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar12;
                  pbVar12 = pbVar11;
                  pbVar26 = pbVar28;
                }
              }
              pbVar28 = pbVar26;
              pbVar11 = pbVar12;
              pbVar19 = *(byte **)pbVar12;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar11 = (byte *)FUN_0c14b6ec(pbVar28);
      pbVar28 = pbVar19;
      if (unaff_r4 < pbVar11) {
LAB_0c8e4442:
        bVar30 = pbVar26 <= pbVar11;
        pbVar18 = pbVar11;
        pbVar26 = pbRam2013d42c;
        if (bVar30) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar29 = (int)(pbVar18 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar26 = pbRam2013d428;
      pbVar19 = pbVar28;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar11 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
        pbVar11 = pbRam2013d428;
      }
      pbVar26 = (byte *)0x0;
      param_3 = (byte *)0xffffffff;
      pbVar19 = *(byte **)(pbVar10 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar19 = (byte *)((uint)pbVar19 & (uint)param_3);
      puVar5 = *(undefined4 **)(pbVar11 + (int)pbVar19 * 4);
      uVar8 = 0;
    }
    if (puVar5 == (undefined4 *)0x0) {
      *(byte **)pbVar10 = pbRam2013d430;
      pbVar28 = pbRam2013d428 + (int)pbVar19 * 4;
      pbRam2013d430 = pbVar10;
      pbVar28[0] = 0x30;
      pbVar18 = pbRam2013d428;
      pbVar28[1] = 0xd4;
      pbVar28[2] = 0x13;
      pbVar28[3] = 0x20;
      if (*(int *)pbVar10 != 0) {
        pbVar28 = *(byte **)(*(int *)pbVar10 + 4);
        if (uVar8 == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)param_3);
        }
        else if (pbVar26 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar26 * ((uint)pbVar28 / (uint)pbVar26));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar10;
        param_3 = pbVar18;
      }
    }
    else {
      param_3 = (byte *)*puVar5;
      *(byte **)pbVar10 = param_3;
      *puVar5 = pbVar10;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (piVar24 != (int *)0x0) {
      param_3 = (byte *)(uint)*(byte *)(piVar24 + 2);
      piVar15 = (int *)*piVar24;
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
      do {
        FUN_0c688864(piVar24,0x1c);
        piVar24 = piVar15;
        while( true ) {
          if (piVar24 == (int *)0x0) goto LAB_0c8e2e7e;
          param_3 = (byte *)(uint)*(byte *)(piVar24 + 2);
          piVar15 = (int *)*piVar24;
          if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
          FUN_0c688864(piVar24,0x1c);
          piVar24 = piVar15;
        }
      } while( true );
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar8 = uRam2013d424;
  pbVar28 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar19 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar19 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar20 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar18 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar18 = pbRam2013d420 + 0x10;
      puVar20 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar28;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar20;
    }
    func_0x0ca00680(puVar20,uVar8,pbVar28 + 1);
  }
  else {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar28;
    puVar22[2] = uVar8;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar8 = uRam2013d424;
  pbVar28 = pbRam2013d420;
  pbVar19 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar19 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar20 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      pbVar18 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar18 = pbRam2013d420 + 0x10;
      puVar20 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar28;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar20;
    }
    func_0x0ca00680(puVar20,uVar8,pbVar28 + 1);
  }
  else {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar28;
    puVar22[2] = uVar8;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar8 = uRam2013d424;
  pbVar28 = pbRam2013d420;
  pbVar19 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)pbVar19 << 0x1f);
  if (-1 < (int)param_3) {
    puVar22 = *(uint **)(unaff_r7 + 0xc);
    *puVar22 = uRam2013d41c;
    puVar22[1] = (uint)pbVar28;
    puVar22[2] = uVar8;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar20 = unaff_r7 + 0x1a5;
  }
  else {
    cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
    pbVar18 = pbRam2013d420;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar18 = pbRam2013d420 + 0x10;
    puVar20 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar28;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar20;
  }
  func_0x0ca00680(puVar20,uVar8,pbVar28 + 1);
LAB_0c8e2ef0:
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
code_r0x0c8e218e:
  in_r12 = unaff_r6 + -1;
  uVar8 = (uint)unaff_r6 & (uint)in_r12;
  if (uVar8 == 0) {
    iVar27 = *(int *)unaff_r4;
    pbVar28 = (byte *)((uint)param_3 & (uint)in_r12);
    puVar5 = *(undefined4 **)(iVar27 + (int)pbVar28 * 4);
  }
  else {
    pbVar28 = param_3;
    if (unaff_r6 <= param_3) {
      pbVar28 = param_3 + -((int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
    }
    iVar27 = *(int *)unaff_r4;
    puVar5 = *(undefined4 **)(iVar27 + (int)pbVar28 * 4);
  }
  if ((puVar5 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar5, piVar7 != (int *)0x0)) {
    piVar24 = unaff_r9;
    if (uVar8 != 0) {
      *(uint *)(unaff_r7 + 0x20) = uVar8;
LAB_0c8e2228:
      pbVar18 = (byte *)piVar7[1];
      if (param_3 != pbVar18) {
        if (unaff_r6 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)unaff_r6 * ((uint)pbVar18 / (uint)unaff_r6));
        }
        if (pbVar28 == pbVar18) goto LAB_0c8e2220;
        goto LAB_0c8e48e0;
      }
      if (*piVar15 != piVar7[2]) goto LAB_0c8e2220;
      goto LAB_0c8e2236;
    }
    do {
      if (param_3 == (byte *)piVar7[1]) {
        if (piVar7[2] == *piVar15) goto LAB_0c8e2236;
        piVar7 = (int *)*piVar7;
      }
      else {
        if (pbVar28 != (byte *)((uint)in_r12 & (uint)piVar7[1])) goto LAB_0c8e48e2;
        piVar7 = (int *)*piVar7;
      }
      if (piVar7 == (int *)0x0) goto LAB_0c8e48e2;
    } while( true );
  }
  fVar31 = *(float *)(unaff_r4 + 0x10);
  fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar32 = (float)unaff_r6 * fVar31;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e47ba;
  goto LAB_0c8e490a;
LAB_0c8e2220:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
LAB_0c8e48e0:
    uVar8 = *(uint *)(unaff_r7 + 0x20);
    goto LAB_0c8e48e2;
  }
  goto LAB_0c8e2228;
LAB_0c8e48e2:
  fVar31 = *(float *)(unaff_r4 + 0x10);
  fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar32 = (float)unaff_r6 * fVar31;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto code_r0x0c8e52e0;
LAB_0c8e490a:
  pbVar28 = (byte *)((int)unaff_r6 * 2);
  if (unaff_r6 < (byte *)0x3) {
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (pbVar18 < pbVar28 + 1) {
      pbVar18 = pbVar28 + 1;
    }
    pbVar19 = pbVar18 + -1;
    uVar8 = (uint)pbVar19 & (uint)pbVar18;
joined_r0x0c8e4d3a:
    if (uVar8 != 0) {
LAB_0c8e4d3e:
      pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
      unaff_r6 = *(byte **)(unaff_r4 + 4);
      goto LAB_0c8e493e;
    }
LAB_0c8e46f2:
    cVar29 = (int)(pbVar18 + -0x40000000) < 0;
    if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
    puVar5 = (undefined4 *)FUN_0c689664((int)pbVar18 << 2);
    iVar27 = *(int *)unaff_r4;
    *(undefined4 **)unaff_r4 = puVar5;
    if (iVar27 != 0) {
LAB_0c8e4708:
      FUN_0c688864(iVar27,*(int *)(unaff_r4 + 4) << 2);
      puVar5 = *(undefined4 **)unaff_r4;
    }
    *(byte **)(unaff_r4 + 4) = pbVar18;
    *puVar5 = 0;
    if (pbVar18 == (byte *)0x1) {
      piVar24 = *(int **)(unaff_r4 + 8);
      if (piVar24 == (int *)0x0) goto LAB_0c8e47aa;
      pbVar19 = (byte *)0x0;
      pbVar28 = (byte *)piVar24[1];
      goto LAB_0c8e4ee2;
    }
LAB_0c8e471e:
    iVar27 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar27) = 0;
      iVar27 = iVar27 + 4;
    } while ((int)pbVar18 * 4 - iVar27 != 0);
    piVar24 = *(int **)(unaff_r4 + 8);
    if (piVar24 != (int *)0x0) {
      pbVar19 = pbVar18 + -1;
      pbVar28 = (byte *)piVar24[1];
      if (((uint)pbVar19 & (uint)pbVar18) != 0) {
        if (pbVar18 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar18 * ((uint)pbVar28 / (uint)pbVar18));
        }
        *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar28 * 4) = 0x2013d458;
        piVar15 = (int *)*piVar24;
joined_r0x0c8e4756:
        if (piVar15 != (int *)0x0) {
          do {
            pbVar19 = (byte *)piVar15[1];
            if (pbVar18 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)pbVar18 * ((uint)pbVar19 / (uint)pbVar18));
            }
            if (pbVar19 != pbVar28) {
              if (*(int *)(*(int *)unaff_r4 + (int)pbVar19 * 4) != 0) goto code_r0x0c8e4774;
              *(int **)(*(int *)unaff_r4 + (int)pbVar19 * 4) = piVar24;
            }
            piVar7 = (int *)*piVar15;
            piVar24 = piVar15;
            piVar15 = piVar7;
            pbVar28 = pbVar19;
            if (piVar7 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8e47aa;
      }
LAB_0c8e4ee2:
      *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar28 & (uint)pbVar19) * 4) = 0x2013d458;
      uVar8 = (uint)pbVar28 & (uint)pbVar19;
      piVar15 = (int *)*piVar24;
      while (piVar7 = piVar15, piVar7 != (int *)0x0) {
        uVar25 = piVar7[1] & (uint)pbVar19;
        if (uVar25 != uVar8) {
          if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar24;
          }
          else {
            *piVar24 = *piVar7;
            *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
            **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar7;
            piVar7 = piVar24;
            uVar25 = uVar8;
          }
        }
        uVar8 = uVar25;
        piVar24 = piVar7;
        piVar15 = (int *)*piVar7;
      }
    }
    goto LAB_0c8e47aa;
  }
  fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
  pbVar19 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (uVar8 != 0) {
    pbVar28 = pbVar28 + 1;
  }
  pbVar18 = pbVar28;
  if (pbVar28 < pbVar19) {
    pbVar18 = pbVar19;
  }
  if (pbVar18 == (byte *)0x1) {
    pbVar18 = (byte *)0x2;
  }
  else {
    pbVar19 = pbVar18 + -1;
    if (((uint)pbVar19 & (uint)pbVar18) != 0) goto LAB_0c8e4d3e;
LAB_0c8e493e:
    if (unaff_r6 < pbVar18) goto LAB_0c8e46f2;
    if (unaff_r6 <= pbVar18) goto LAB_0c8e47ac;
  }
  fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar10 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
  pbVar28 = pbVar18;
  if ((unaff_r6 < (byte *)0x3) || (pbVar19 = unaff_r6 + -1, ((uint)pbVar19 & (uint)unaff_r6) != 0))
  {
    pbVar10 = (byte *)FUN_0c14b6ec(pbVar10);
    if (pbVar10 <= pbVar18) goto LAB_0c8e497e;
  }
  else {
    if (pbVar10 < (byte *)0x2) {
      pbVar19 = pbVar10;
      if (pbVar18 < pbVar10) {
        pbVar28 = (byte *)0x1;
        goto LAB_0c8e4daa;
      }
LAB_0c8e497e:
      if (pbVar18 != (byte *)0x0) goto LAB_0c8e4da2;
      unaff_r4[0] = 0;
      unaff_r4[1] = 0;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      if (*(int *)unaff_r4 == 0) {
        unaff_r4[4] = 0;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
        iVar27 = 0;
      }
      else {
        FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
        iVar27 = *(int *)unaff_r4;
        unaff_r4[4] = 0;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
      }
      unaff_r6 = (byte *)0x0;
      in_r12 = (byte *)0xffffffff;
      param_3 = (byte *)unaff_r10[1];
LAB_0c8e49ac:
      param_3 = (byte *)((uint)param_3 & (uint)in_r12);
      piVar24 = *(int **)(iVar27 + (int)param_3 * 4);
      uVar8 = 0;
      goto joined_r0x0c8e47d2;
    }
    pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar10 + -1));
    pbVar10 = (byte *)(1 << ((uint)pbVar19 & 0xff));
    if (pbVar10 <= pbVar18) goto LAB_0c8e4da2;
  }
  pbVar28 = pbVar10;
  if (unaff_r6 <= pbVar10) goto LAB_0c8e47aa;
LAB_0c8e4da2:
  cVar29 = (int)(pbVar28 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
LAB_0c8e4daa:
  puVar5 = (undefined4 *)FUN_0c689664((int)pbVar28 * 4);
  iVar27 = *(int *)unaff_r4;
  *(undefined4 **)unaff_r4 = puVar5;
  if (iVar27 == 0) {
    *(byte **)(unaff_r4 + 4) = pbVar28;
  }
  else {
    FUN_0c688864(iVar27,*(int *)(unaff_r4 + 4) << 2);
    puVar5 = *(undefined4 **)unaff_r4;
    *(byte **)(unaff_r4 + 4) = pbVar28;
  }
  pbVar18 = (byte *)0x0;
  *puVar5 = 0;
  if (pbVar28 == (byte *)0x1) {
    piVar24 = *(int **)(unaff_r4 + 8);
    if (piVar24 == (int *)0x0) goto LAB_0c8e47aa;
    pbVar19 = (byte *)piVar24[1];
  }
  else {
    iVar27 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar27) = 0;
      iVar27 = iVar27 + 4;
    } while ((int)pbVar28 * 4 != iVar27);
    piVar24 = *(int **)(unaff_r4 + 8);
    if (piVar24 == (int *)0x0) goto LAB_0c8e47aa;
    pbVar18 = pbVar28 + -1;
    pbVar19 = (byte *)piVar24[1];
    if (((uint)pbVar18 & (uint)pbVar28) != 0) {
      if (pbVar28 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar28 * ((uint)pbVar19 / (uint)pbVar28));
      }
      *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar19 * 4) = 0x2013d458;
LAB_0c8e4e0a:
      piVar15 = piVar24;
      pbVar18 = pbVar19;
      piVar24 = (int *)*piVar15;
      if (piVar24 != (int *)0x0) {
        while( true ) {
          pbVar19 = (byte *)piVar24[1];
          if (pbVar28 <= pbVar19) {
            pbVar19 = pbVar19 + -((int)pbVar28 * ((uint)pbVar19 / (uint)pbVar28));
          }
          if (pbVar19 == pbVar18) goto LAB_0c8e4e0a;
          if (*(int *)(*(int *)unaff_r4 + (int)pbVar19 * 4) == 0) break;
          *piVar15 = *piVar24;
          *piVar24 = **(int **)(*(int *)unaff_r4 + (int)pbVar19 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar19 * 4) = piVar24;
          piVar24 = (int *)*piVar15;
          if (piVar24 == (int *)0x0) goto LAB_0c8e47aa;
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar19 * 4) = piVar15;
        goto LAB_0c8e4e0a;
      }
      goto LAB_0c8e47aa;
    }
  }
  *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar18 & (uint)pbVar19) * 4) = 0x2013d458;
  uVar8 = (uint)pbVar18 & (uint)pbVar19;
  piVar15 = (int *)*piVar24;
  while (piVar7 = piVar15, piVar7 != (int *)0x0) {
    uVar25 = piVar7[1] & (uint)pbVar18;
    if (uVar25 != uVar8) {
      if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar7;
        *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
        **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar7;
        piVar7 = piVar24;
        uVar25 = uVar8;
      }
    }
    uVar8 = uVar25;
    piVar24 = piVar7;
    piVar15 = (int *)*piVar7;
  }
LAB_0c8e47aa:
  unaff_r6 = *(byte **)(unaff_r4 + 4);
LAB_0c8e47ac:
  in_r12 = unaff_r6 + -1;
  param_3 = (byte *)unaff_r10[1];
  iVar27 = *(int *)unaff_r4;
  uVar8 = (uint)unaff_r6 & (uint)in_r12;
  goto LAB_0c8e47ba;
code_r0x0c8e4774:
  *piVar24 = *piVar15;
  *piVar15 = **(int **)(*(int *)unaff_r4 + (int)pbVar19 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar19 * 4) = piVar15;
  piVar15 = (int *)*piVar24;
  goto joined_r0x0c8e4756;
code_r0x0c8e3204:
  *piVar15 = *piVar9;
  *piVar9 = **(int **)(pbRam2013d43c + (int)pbVar19 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar19 * 4) = piVar9;
  piVar7 = (int *)*piVar15;
  goto joined_r0x0c8e31f2;
LAB_0c8e57c2:
  heapcheck();
  iVar16 = iRam0000001f;
  pbVar28 = pbRam0000001b;
  uVar8 = uRam00000017;
  iVar27 = iRam00000013;
  if (cVar29 != '\0') goto LAB_0c8e5854;
  pbStack_c = pbVar18;
  pbStack_10 = unaff_r4;
  unaff_r7 = auStack_28;
  uStack_14 = uRam00000023;
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  iStack_24 = iVar27;
  uStack_20 = uRam00000017;
  uRam00000017 = 0;
  pbStack_1c = pbRam0000001b;
  pbRam0000001b = (byte *)0x0;
  iStack_18 = iVar16;
  if (iVar16 != 0) {
    uVar25 = *(uint *)(pbVar28 + 4);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar25 = uVar25 & uVar8 - 1;
    }
    else if (uVar8 <= uVar25) {
      uVar25 = uVar25 - uVar8 * (uVar25 / uVar8);
    }
    *(byte ***)(iVar27 + uVar25 * 4) = &pbStack_1c;
    if (iRam0000001f != 0) {
      uVar8 = *(uint *)(pbRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar8 = uVar8 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar8) {
        uVar8 = uVar8 - uRam00000017 * (uVar8 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar8 * 4) = 0x1b;
    }
  }
  if (pbVar28 != (byte *)0x0) {
    pbVar19 = pbVar28 + 8;
    pbVar18 = *(byte **)pbVar28;
    unaff_r7 = auStack_28;
    puVar20 = auStack_28;
    if ((int)((uint)pbVar28[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
    while (FUN_0c688864(pbVar28,0x24), pbVar18 != (byte *)0x0) {
      while( true ) {
        pbVar19 = pbVar18 + 8;
        param_3 = (byte *)(uint)pbVar18[0x14];
        unaff_r4 = pbVar18;
        pbVar18 = *(byte **)pbVar18;
LAB_0c8e5854:
        pbVar28 = unaff_r4;
        puVar20 = unaff_r7;
        if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
        unaff_r7 = puVar20;
        FUN_0c688864(*(undefined4 *)(pbVar19 + 0x14),*(uint *)(pbVar19 + 0xc) & 0xfffffffe);
        FUN_0c688864(pbVar28,0x24);
        if (pbVar18 == (byte *)0x0) goto LAB_0c8e5870;
      }
    }
  }
LAB_0c8e5870:
  iVar27 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar27 != 0) {
    FUN_0c688864(iVar27,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


