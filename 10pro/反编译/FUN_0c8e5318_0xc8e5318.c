// FUN_0c8e5318 @ 0xc8e5318  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e5318(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  byte *pbVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  byte *unaff_r4;
  byte *pbVar27;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  int iVar28;
  undefined1 *unaff_r10;
  undefined1 *unaff_r11;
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
  
LAB_0c8e4216:
  pbVar27 = (byte *)0x0;
  iVar28 = (int)unaff_r6 << 2;
LAB_0c8e2ad0:
  puVar20 = *(undefined4 **)(param_1 + iVar28);
joined_r0x0c8e2ad6:
  if (puVar20 == (undefined4 *)0x0) {
    iVar16 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *unaff_r8 = iVar16;
    *(undefined4 *)(param_1 + iVar28) = 0x2013d458;
    if (*unaff_r8 != 0) {
      pbVar18 = *(byte **)(*unaff_r8 + 4);
      if (((uint)pbVar27 & (uint)(pbVar27 + -1)) == 0) {
        pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbVar27 + -1));
      }
      else if (pbVar27 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
      }
      param_3 = *(byte **)unaff_r4;
      *(int **)(param_3 + (int)pbVar18 * 4) = unaff_r8;
    }
  }
  else {
    param_3 = (byte *)*puVar20;
    *unaff_r8 = (int)param_3;
    *puVar20 = unaff_r8;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  bVar30 = unaff_r10 != unaff_r7 + 0x2a0;
  unaff_r10 = unaff_r11;
  if (bVar30) {
LAB_0c8e2a4a:
    unaff_r10 = unaff_r10 + 0x1c;
    pbVar27 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = *(byte **)(unaff_r10 + -0x1c);
    if (pbVar27 == (byte *)0x0) {
      iVar28 = 0;
    }
    else {
      pbVar18 = pbVar27 + -1;
      param_3 = (byte *)((uint)pbVar27 & (uint)pbVar18);
      if (param_3 == (byte *)0x0) {
        pbVar14 = (byte *)((uint)unaff_r6 & (uint)pbVar18);
      }
      else {
        pbVar14 = unaff_r6;
        if (pbVar27 <= unaff_r6) {
          pbVar14 = unaff_r6 + -((int)pbVar27 * ((uint)unaff_r6 / (uint)pbVar27));
        }
      }
      iVar28 = (int)pbVar14 << 2;
      piVar23 = *(int **)(*(int *)unaff_r4 + (int)pbVar14 * 4);
      if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (unaff_r6 == (byte *)piVar23[1]) {
              param_3 = (byte *)piVar23[2];
              if (unaff_r6 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              param_3 = (byte *)((uint)piVar23[1] & (uint)pbVar18);
              if (pbVar14 != param_3) goto LAB_0c8e2a58;
            }
            piVar23 = (int *)*piVar23;
            if (piVar23 == (int *)0x0) goto LAB_0c8e2a58;
          } while( true );
        }
        do {
          param_3 = (byte *)piVar23[1];
          if (unaff_r6 == param_3) {
            param_3 = (byte *)piVar23[2];
            if (unaff_r6 == param_3) goto joined_r0x0c8e2b1c;
          }
          else {
            if (pbVar27 <= param_3) {
              param_3 = param_3 + -((int)pbVar27 * ((uint)param_3 / (uint)pbVar27));
            }
            if (pbVar14 != param_3) break;
          }
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2a58:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    pbVar18 = (byte *)(unaff_r8 + 2);
    if (pbVar18 != (byte *)0x0) {
      unaff_r8[2] = *(int *)(unaff_r10 + -0x1c);
      unaff_r8[4] = *(int *)(unaff_r10 + -0x14);
      unaff_r8[3] = *(int *)(unaff_r10 + -0x18);
      if (-1 < (int)((uint)(byte)unaff_r10[-0x10] << 0x1f)) {
        iVar16 = *(int *)(unaff_r10 + -0xc);
        iVar15 = *(int *)(unaff_r10 + -8);
        unaff_r8[5] = *(int *)(unaff_r10 + -0x10);
        unaff_r8[6] = iVar16;
        unaff_r8[7] = iVar15;
LAB_0c8e2a90:
        param_3 = (byte *)(uint)(byte)unaff_r10[-4];
        pbVar18[0x18] = unaff_r10[-4];
        goto LAB_0c8e2a96;
      }
      param_3 = *(byte **)(unaff_r10 + -0xc);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r10 + -8);
      if (param_3 < (byte *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar16 = (int)unaff_r8 + 0x15;
LAB_0c8e3d3e:
        *(byte **)(unaff_r7 + 0x20) = pbVar18;
        func_0x0ca00680(iVar16,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
        pbVar18 = *(byte **)(unaff_r7 + 0x20);
        goto LAB_0c8e2a90;
      }
      cVar29 = (int)(param_3 + 0x11) < 0;
      *(byte **)(unaff_r7 + 0x18) = pbVar18;
      if (param_3 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
        iVar16 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
        uVar24 = *(uint *)(unaff_r7 + 0x20);
        pbVar18 = *(byte **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        *(byte **)(pbVar18 + 0x10) = param_3;
        *(int *)(pbVar18 + 0x14) = iVar16;
        *(uint *)(pbVar18 + 0xc) = uVar24 | 1;
        goto LAB_0c8e3d3e;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2a96:
    fVar31 = *(float *)(unaff_r4 + 0x10);
    fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar32 = (float)pbVar27 * fVar31;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    unaff_r11 = unaff_r10;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (pbVar27 != (byte *)0x0) {
        param_1 = *(int *)unaff_r4;
        goto LAB_0c8e2ad0;
      }
      pbVar18 = (byte *)0x1;
    }
    else {
      pbVar18 = (byte *)((int)pbVar27 * 2);
      if (pbVar27 < (byte *)0x3) {
        pbVar18 = pbVar18 + 1;
      }
      else if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
        pbVar18 = pbVar18 + 1;
      }
    }
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    pbVar14 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (pbVar14 < pbVar18) {
      pbVar14 = pbVar18;
    }
    if (pbVar14 == (byte *)0x1) {
      pbVar27 = *(byte **)(unaff_r4 + 4);
      if ((byte *)0x1 < pbVar27) {
        pbVar14 = (byte *)0x2;
        goto LAB_0c8e3854;
      }
      puVar20 = (undefined4 *)FUN_0c689664(8);
      iVar28 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar20;
      if (iVar28 != 0) {
        pbVar14 = (byte *)0x2;
LAB_0c8e3446:
        FUN_0c688864(iVar28,*(int *)(unaff_r4 + 4) << 2);
        puVar20 = *(undefined4 **)unaff_r4;
        goto LAB_0c8e3450;
      }
      *puVar20 = 0;
      pbVar14 = (byte *)0x2;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
LAB_0c8e3460:
      iVar28 = 4;
      do {
        param_3 = *(byte **)unaff_r4;
        pbVar27 = param_3 + iVar28;
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        iVar28 = iVar28 + 4;
      } while (iVar28 != (int)pbVar14 * 4);
      piVar23 = *(int **)(unaff_r4 + 8);
      if (piVar23 != (int *)0x0) {
        param_3 = pbVar14 + -1;
        pbVar27 = (byte *)piVar23[1];
        if (((uint)param_3 & (uint)pbVar14) == 0) {
LAB_0c8e3ee6:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar27 & (uint)param_3) * 4) = 0x2013d458;
          uVar24 = (uint)pbVar27 & (uint)param_3;
          piVar13 = (int *)*piVar23;
          while (piVar6 = piVar13, piVar6 != (int *)0x0) {
            uVar25 = piVar6[1] & (uint)param_3;
            if (uVar25 != uVar24) {
              if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar6;
                *piVar6 = **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4);
                **(int **)(*(int *)unaff_r4 + uVar25 * 4) = (int)piVar6;
                uVar25 = uVar24;
                piVar6 = piVar23;
              }
            }
            uVar24 = uVar25;
            piVar23 = piVar6;
            piVar13 = (int *)*piVar6;
          }
        }
        else {
          if (pbVar14 <= pbVar27) {
            pbVar27 = pbVar27 + -((int)pbVar14 * ((uint)pbVar27 / (uint)pbVar14));
          }
          param_3 = (byte *)0x0;
          *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar27 * 4) = 0x2013d458;
          for (piVar13 = (int *)*piVar23; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            while( true ) {
              pbVar18 = (byte *)piVar13[1];
              if (pbVar14 <= pbVar18) {
                param_3 = (byte *)((uint)pbVar18 / (uint)pbVar14);
                pbVar18 = pbVar18 + -((int)pbVar14 * (int)param_3);
              }
              if (pbVar18 == pbVar27) goto LAB_0c8e34d8;
              param_3 = *(byte **)unaff_r4;
              if (*(int *)(param_3 + (int)pbVar18 * 4) == 0) break;
              *piVar23 = *piVar13;
              *piVar13 = **(int **)(*(int *)unaff_r4 + (int)pbVar18 * 4);
              param_3 = *(byte **)unaff_r4;
              **(undefined4 **)(param_3 + (int)pbVar18 * 4) = piVar13;
              piVar13 = (int *)*piVar23;
              if (piVar13 == (int *)0x0) goto LAB_0c8e34e0;
            }
            *(int **)(param_3 + (int)pbVar18 * 4) = piVar23;
LAB_0c8e34d8:
            piVar23 = piVar13;
            pbVar27 = pbVar18;
          }
        }
      }
      goto LAB_0c8e34e0;
    }
    pbVar18 = pbVar14 + -1;
    if (((uint)pbVar18 & (uint)pbVar14) != 0) {
      pbVar14 = (byte *)FUN_0c14b6ec(pbVar14);
    }
    pbVar27 = *(byte **)(unaff_r4 + 4);
    if (pbVar27 < pbVar14) {
      cVar29 = (int)(pbVar14 + -0x40000000) < 0;
      if (pbVar14 < (byte *)0x40000000) {
        puVar20 = (undefined4 *)FUN_0c689664((int)pbVar14 << 2);
        iVar28 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar20;
        if (iVar28 != 0) goto LAB_0c8e3446;
LAB_0c8e3450:
        param_3 = (byte *)0x0;
        *(byte **)(unaff_r4 + 4) = pbVar14;
        *puVar20 = 0;
        if (pbVar14 != (byte *)0x1) goto LAB_0c8e3460;
        piVar23 = *(int **)(unaff_r4 + 8);
        if (piVar23 != (int *)0x0) {
          param_3 = (byte *)0x0;
          pbVar27 = (byte *)piVar23[1];
          goto LAB_0c8e3ee6;
        }
        goto LAB_0c8e34e0;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e3854:
    pbVar18 = pbVar14;
    if (pbVar18 < pbVar27) {
      fVar31 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20
                                 ,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if ((pbVar27 < (byte *)0x3) || (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0)) {
        pbVar14 = (byte *)FUN_0c14b6ec();
        if (pbVar18 < pbVar14) {
LAB_0c8e396e:
          pbVar18 = pbVar14;
          if (pbVar27 <= pbVar14) goto LAB_0c8e34e0;
        }
        else {
LAB_0c8e41f4:
          if (pbVar18 == (byte *)0x0) {
            unaff_r4[0] = 0;
            unaff_r4[1] = 0;
            unaff_r4[2] = 0;
            unaff_r4[3] = 0;
            if (*(int *)unaff_r4 == 0) {
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
              param_1 = 0;
            }
            else {
              FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
              param_1 = *(int *)unaff_r4;
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
            }
            goto LAB_0c8e4216;
          }
        }
LAB_0c8e389a:
        cVar29 = (int)(pbVar18 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
      }
      else {
        if ((byte *)0x1 < pbVar14) {
          param_3 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
          pbVar14 = (byte *)(1 << ((uint)param_3 & 0xff));
          if (pbVar18 < pbVar14) goto LAB_0c8e396e;
          goto LAB_0c8e389a;
        }
        if (pbVar14 <= pbVar18) goto LAB_0c8e41f4;
        pbVar18 = (byte *)0x1;
      }
      *(byte **)(unaff_r7 + 0x24) = pbVar18;
      puVar20 = (undefined4 *)FUN_0c689664((int)pbVar18 * 4);
      iVar28 = *(int *)unaff_r4;
      pbVar27 = *(byte **)(unaff_r7 + 0x24);
      *(undefined4 **)unaff_r4 = puVar20;
      if (iVar28 == 0) {
        *(byte **)(unaff_r4 + 4) = pbVar27;
      }
      else {
        iVar16 = *(int *)(unaff_r4 + 4);
        *(byte **)(unaff_r7 + 0x24) = pbVar27;
        FUN_0c688864(iVar28,iVar16 << 2);
        pbVar27 = *(byte **)(unaff_r7 + 0x24);
        puVar20 = *(undefined4 **)unaff_r4;
        *(byte **)(unaff_r4 + 4) = pbVar27;
      }
      param_3 = (byte *)0x0;
      *puVar20 = 0;
      if (pbVar27 == (byte *)0x1) {
        piVar23 = *(int **)(unaff_r4 + 8);
        if (piVar23 != (int *)0x0) {
          pbVar18 = (byte *)piVar23[1];
LAB_0c8e5558:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar18 & (uint)param_3) * 4) = 0x2013d458;
          uVar24 = (uint)pbVar18 & (uint)param_3;
          piVar13 = (int *)*piVar23;
          while (piVar6 = piVar13, piVar6 != (int *)0x0) {
            uVar25 = piVar6[1] & (uint)param_3;
            if (uVar24 != uVar25) {
              if (*(int *)(*(int *)unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar25 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar6;
                *piVar6 = **(int **)(*(int *)unaff_r4 + uVar25 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + uVar25 * 4) = piVar6;
                piVar6 = piVar23;
                uVar25 = uVar24;
              }
            }
            uVar24 = uVar25;
            piVar23 = piVar6;
            piVar13 = (int *)*piVar6;
          }
        }
      }
      else {
        iVar28 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar28) = 0;
          iVar28 = iVar28 + 4;
        } while ((int)pbVar18 * 4 - iVar28 != 0);
        piVar23 = *(int **)(unaff_r4 + 8);
        if (piVar23 != (int *)0x0) {
          param_3 = pbVar27 + -1;
          pbVar18 = (byte *)piVar23[1];
          if (((uint)param_3 & (uint)pbVar27) == 0) goto LAB_0c8e5558;
          if (pbVar27 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
          }
          param_3 = *(byte **)unaff_r4;
          pbVar14 = param_3 + (int)pbVar18 * 4;
          pbVar14[0] = 0x58;
          pbVar14[1] = 0xd4;
          pbVar14[2] = 0x13;
          pbVar14[3] = 0x20;
          piVar13 = (int *)*piVar23;
          if (piVar13 == (int *)0x0) goto LAB_0c8e34e0;
          do {
            param_3 = (byte *)piVar13[1];
            if (pbVar27 <= param_3) {
              param_3 = param_3 + -((int)pbVar27 * ((uint)param_3 / (uint)pbVar27));
            }
            if (param_3 == pbVar18) {
LAB_0c8e3958:
              piVar6 = (int *)*piVar13;
              piVar23 = piVar13;
              pbVar18 = param_3;
            }
            else {
              if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar23;
                goto LAB_0c8e3958;
              }
              *piVar23 = *piVar13;
              *piVar13 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
              param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
              *(int **)param_3 = piVar13;
              piVar6 = (int *)*piVar23;
            }
            piVar13 = piVar6;
          } while (piVar13 != (int *)0x0);
        }
      }
LAB_0c8e34e0:
      pbVar27 = *(byte **)(unaff_r4 + 4);
    }
    param_1 = *(int *)unaff_r4;
    if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
      if (unaff_r6 < pbVar27) goto LAB_0c8e35c4;
      iVar28 = ((int)unaff_r6 - (int)pbVar27 * ((uint)unaff_r6 / (uint)pbVar27)) * 4;
      puVar20 = *(undefined4 **)(param_1 + iVar28);
      goto joined_r0x0c8e2ad6;
    }
    unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbVar27 + -1));
LAB_0c8e35c4:
    iVar28 = (int)unaff_r6 << 2;
    goto LAB_0c8e2ad0;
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
    if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x1cc] << 0x1f)) goto LAB_0c8e22e0;
LAB_0c8e50e4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
    bVar1 = unaff_r7[0x1b0];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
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
  puVar20 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar20 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar20;
  uVar4 = uRam2cca731c;
  uVar17 = uRam2cca7318;
  uVar5 = uRam2cca7314;
  puVar20[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar20 = uVar5;
  puVar20[1] = uVar17;
  puVar20[2] = uVar4;
  *(undefined1 *)(puVar20 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
  unaff_r7[0xac] = 2;
  puVar20 = (undefined4 *)FUN_0c689664(0x20);
  unaff_r7[0xc0] = 2;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
  *(undefined1 *)((int)puVar20 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar20;
  uVar4 = uRam2cca7330;
  uVar17 = uRam2cca732c;
  uVar5 = uRam2cca7328;
  pbVar27 = pbRam2013d440;
  puVar20[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar20 = uVar5;
  puVar20[1] = uVar17;
  puVar20[2] = uVar4;
  *(undefined1 *)(puVar20 + 4) = uVar2;
  if (pbVar27 == (byte *)0x0) goto LAB_0c8e2b22;
  pbVar18 = (byte *)0x0;
  do {
    pbVar14 = pbRam2013d43c + (int)pbVar18 * 4;
    pbVar14[0] = 0;
    piVar23 = piRam2013d444;
    pbVar14[1] = 0;
    pbVar14[2] = 0;
    pbVar14[3] = 0;
    pbVar18 = pbVar18 + 1;
  } while (pbVar27 != pbVar18);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar23 == (int *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
    goto LAB_0c8e2b28;
  }
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar23;
  do {
    piVar23 = *(int **)(unaff_r7 + 0x24);
    pbVar27 = *(byte **)(unaff_r7 + 0x20);
    pbVar14 = (byte *)(piVar23 + 2);
    FUN_0c15daf8(pbVar14,pbVar27);
    piVar23[5] = *(int *)(pbVar27 + 0xc);
    *(byte *)(piVar23 + 6) = pbVar27[0x10];
    pbVar18 = (byte *)*piVar23;
    if ((int)((uint)*pbVar14 << 0x1f) < 0) {
      uVar24 = piVar23[3];
      pbVar8 = (byte *)piVar23[4];
    }
    else {
      uVar24 = (uint)(*pbVar14 >> 1);
      pbVar8 = (byte *)((int)piVar23 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar18;
    uVar25 = uVar24;
    if (3 < uVar24) {
      pbVar26 = pbVar8;
      uVar12 = uVar24;
      do {
        pbVar9 = pbVar26 + 4;
        pbVar18 = (byte *)((*(int *)pbVar26 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar12 = uVar12 * 0x5bd1e995 ^ (uint)pbVar18;
        pbVar26 = pbVar9;
      } while (pbVar9 != pbVar8 + (uVar24 - 4 & 0xfffffffc) + 4);
      uVar25 = uVar24 & 3;
      pbVar8 = pbVar8 + (uVar24 - 4 & 0xfffffffc) + 4;
      uVar24 = uVar12;
    }
    if (uVar25 == 2) {
LAB_0c8e48d0:
      uVar24 = uVar24 ^ (uint)pbVar8[1] << 8;
LAB_0c8e2432:
      uVar24 = (uVar24 ^ *pbVar8) * 0x5bd1e995;
    }
    else {
      if (uVar25 == 3) {
        uVar24 = uVar24 ^ (uint)pbVar8[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar25 == 1) goto LAB_0c8e2432;
    }
    uVar24 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
    pbVar26 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    piVar23[1] = (int)pbVar26;
    pbVar8 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar31 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < (byte *)0x2) {
        pbVar27 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar18 = pbRam2013d43c;
          pbRam2013d43c = pbVar27;
LAB_0c8e45c0:
          FUN_0c688864(pbVar18,(int)pbRam2013d440 << 2);
          goto LAB_0c8e45ce;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar27;
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar28 = 4;
        do {
          pbVar27 = pbRam2013d43c + iVar28;
          pbVar27[0] = 0;
          piVar13 = piRam2013d444;
          pbVar27[1] = 0;
          pbVar27[2] = 0;
          pbVar27[3] = 0;
          iVar28 = iVar28 + 4;
        } while ((int)unaff_r4 * 4 - iVar28 != 0);
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar18 = unaff_r4 + -1;
          pbVar27 = (byte *)piRam2013d444[1];
          if (((uint)pbVar18 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar27) {
            pbVar27 = pbVar27 + -((int)unaff_r4 * ((uint)pbVar27 / (uint)unaff_r4));
          }
          pbVar18 = pbRam2013d43c + (int)pbVar27 * 4;
          pbVar18[0] = 0x44;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
LAB_0c8e4616:
          pbVar18 = pbVar27;
          piVar6 = piVar13;
          piVar13 = (int *)*piVar6;
          pbVar8 = pbRam2013d440;
          if (piVar13 != (int *)0x0) {
            while( true ) {
              pbVar27 = (byte *)piVar13[1];
              if (unaff_r4 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)unaff_r4 * ((uint)pbVar27 / (uint)unaff_r4));
              }
              if (pbVar27 == pbVar18) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar27 * 4) == 0) break;
              *piVar6 = *piVar13;
              *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar27 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar27 * 4) = piVar13;
              piVar13 = (int *)*piVar6;
              pbVar8 = pbRam2013d440;
              if (piVar13 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar27 * 4) = piVar6;
            goto LAB_0c8e4616;
          }
        }
LAB_0c8e4660:
        pbVar18 = pbVar8 + -1;
        uVar24 = (uint)pbVar8 & (uint)pbVar18;
        pbVar26 = (byte *)piVar23[1];
        if (uVar24 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
        pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar18);
        pbVar27 = pbRam2013d43c;
LAB_0c8e467c:
        uVar24 = 0;
        piVar13 = *(int **)(pbVar27 + (int)pbVar26 * 4);
        if (piVar13 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
        *piVar23 = (int)piRam2013d444;
        pbVar27 = pbRam2013d43c + (int)pbVar26 * 4;
        piRam2013d444 = piVar23;
        pbVar27[0] = 0x44;
        pbVar27[1] = 0xd4;
        pbVar27[2] = 0x13;
        pbVar27[3] = 0x20;
        if (*piVar23 != 0) {
          pbVar27 = *(byte **)(*piVar23 + 4);
          if (uVar24 == 0) {
            pbVar27 = (byte *)((uint)pbVar27 & (uint)pbVar18);
          }
          else if (pbVar8 <= pbVar27) {
            pbVar27 = pbVar27 + -((int)pbVar8 * ((uint)pbVar27 / (uint)pbVar8));
          }
          *(int **)(pbRam2013d43c + (int)pbVar27 * 4) = piVar23;
        }
        goto FUN_0c8e2544;
      }
      if (unaff_r4 == (byte *)0x0) {
        unaff_r4 = (byte *)0x1;
      }
      param_3 = unaff_r4 + -1;
      if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
      cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
      if (unaff_r4 < (byte *)0x40000000) {
        pbVar27 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar30 = pbRam2013d43c != (byte *)0x0;
        pbVar18 = pbRam2013d43c;
        pbRam2013d43c = pbVar27;
        if (bVar30) goto LAB_0c8e45c0;
LAB_0c8e45ce:
        pbVar18 = (byte *)0x0;
        pbVar27 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar27 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar13 = piRam2013d444;
        pbVar14 = pbRam2013d43c + ((uint)pbVar27 & (uint)pbVar18) * 4;
        pbVar14[0] = 0x44;
        pbVar14[1] = 0xd4;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        uVar24 = (uint)pbVar27 & (uint)pbVar18;
        piVar6 = (int *)*piVar13;
        while (piVar7 = piVar6, pbVar8 = pbRam2013d440, piVar7 != (int *)0x0) {
          uVar25 = piVar7[1] & (uint)pbVar18;
          if (uVar25 != uVar24) {
            if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar25 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar7;
              *piVar7 = **(int **)(pbRam2013d43c + uVar25 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar7;
              piVar7 = piVar13;
              uVar25 = uVar24;
            }
          }
          uVar24 = uVar25;
          piVar13 = piVar7;
          piVar6 = (int *)*piVar7;
        }
        goto LAB_0c8e4660;
      }
LAB_0c8e57c2:
      heapcheck();
      iVar16 = iRam0000001f;
      pbVar14 = pbRam0000001b;
      uVar24 = uRam00000017;
      iVar28 = iRam00000013;
      if (cVar29 != '\0') goto LAB_0c8e5854;
      pbStack_c = pbVar27;
      pbStack_10 = unaff_r4;
      unaff_r7 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      iStack_24 = iVar28;
      uStack_20 = uRam00000017;
      uRam00000017 = 0;
      pbStack_1c = pbRam0000001b;
      pbRam0000001b = (byte *)0x0;
      iStack_18 = iVar16;
      if (iVar16 != 0) {
        uVar25 = *(uint *)(pbVar14 + 4);
        if ((uVar24 & uVar24 - 1) == 0) {
          uVar25 = uVar25 & uVar24 - 1;
        }
        else if (uVar24 <= uVar25) {
          uVar25 = uVar25 - uVar24 * (uVar25 / uVar24);
        }
        *(byte ***)(iVar28 + uVar25 * 4) = &pbStack_1c;
        if (iRam0000001f != 0) {
          uVar24 = *(uint *)(pbRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar24 = uVar24 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar24) {
            uVar24 = uVar24 - uRam00000017 * (uVar24 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar24 * 4) = 0x1b;
        }
      }
      if (pbVar14 != (byte *)0x0) {
        pbVar18 = pbVar14 + 8;
        pbVar27 = *(byte **)pbVar14;
        unaff_r7 = auStack_28;
        puVar19 = auStack_28;
        if ((int)((uint)pbVar14[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
        while (FUN_0c688864(pbVar14,0x24), pbVar27 != (byte *)0x0) {
          while( true ) {
            pbVar18 = pbVar27 + 8;
            param_3 = (byte *)(uint)pbVar27[0x14];
            unaff_r4 = pbVar27;
            pbVar27 = *(byte **)pbVar27;
LAB_0c8e5854:
            pbVar14 = unaff_r4;
            puVar19 = unaff_r7;
            if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
            unaff_r7 = puVar19;
            FUN_0c688864(*(undefined4 *)(pbVar18 + 0x14),*(uint *)(pbVar18 + 0xc) & 0xfffffffe);
            FUN_0c688864(pbVar14,0x24);
            if (pbVar27 == (byte *)0x0) goto LAB_0c8e5870;
          }
        }
      }
LAB_0c8e5870:
      iVar28 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar28 != 0) {
        FUN_0c688864(iVar28,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    pbVar18 = pbRam2013d440 + -1;
    uVar24 = (uint)pbRam2013d440 & (uint)pbVar18;
    *(byte **)(unaff_r7 + 0x18) = pbVar18;
    if (uVar24 != 0) {
      pbVar9 = pbVar26;
      if (pbVar8 <= pbVar26) {
        pbVar9 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
      }
      puVar20 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
      pbVar27 = (byte *)*puVar20;
      if (pbVar27 == (byte *)0x0) goto LAB_0c8e4aac;
      *(int **)(unaff_r7 + 0x14) = piVar23;
      *(uint *)(unaff_r7 + 0x1c) = uVar24;
      do {
        pbVar18 = *(byte **)(pbVar27 + 4);
        if (pbVar26 != pbVar18) {
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            while ((pbVar9 == (byte *)((uint)pbVar18 & *(uint *)(unaff_r7 + 0x18)) &&
                   (pbVar27 = *(byte **)pbVar27, pbVar27 != (byte *)0x0))) {
              pbVar18 = *(byte **)(pbVar27 + 4);
              if (pbVar26 == pbVar18) goto LAB_0c8e24ac;
            }
          }
          else {
            while( true ) {
              if (pbVar8 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar8 * ((uint)pbVar18 / (uint)pbVar8));
              }
              if ((pbVar9 != pbVar18) || (pbVar27 = *(byte **)pbVar27, pbVar27 == (byte *)0x0))
              break;
              pbVar18 = *(byte **)(pbVar27 + 4);
              if (pbVar26 == pbVar18) goto LAB_0c8e24ac;
            }
          }
LAB_0c8e24e0:
          fVar32 = (float)(byte *)(uRam2013d448 + 1);
          fVar31 = (float)pbVar8 * fRam2013d44c;
          piVar23 = *(int **)(unaff_r7 + 0x14);
          uVar24 = *(uint *)(unaff_r7 + 0x1c);
          param_3 = (byte *)(uRam2013d448 + 1);
          if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
          goto LAB_0c8e4ad6;
          pbVar18 = *(byte **)(unaff_r7 + 0x18);
          uVar24 = (uint)pbVar8 & (uint)pbVar18;
          goto LAB_0c8e251c;
        }
LAB_0c8e24ac:
        bVar1 = pbVar27[8];
        if ((bVar1 & 1) == 0) {
          uVar24 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c8e450e;
          if (uVar24 != *pbVar14 >> 1) goto LAB_0c8e24da;
          iVar28 = (int)piVar23 + 9;
FUN_0c8e4544:
          if (uVar24 != 0) {
            pbVar10 = (byte *)(iVar28 + -1);
            pbVar18 = pbVar27 + 8;
            do {
              pbVar18 = pbVar18 + 1;
              pbVar10 = pbVar10 + 1;
              if (*pbVar18 != *pbVar10) goto LAB_0c8e24da;
            } while (pbVar27 + (uVar24 - (int)pbVar18) + 8 != (byte *)0x0);
          }
          goto LAB_0c8e254e;
        }
        uVar24 = *(uint *)(pbVar27 + 0xc);
        if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c8e450e:
          if (uVar24 == piVar23[3]) {
            iVar28 = piVar23[4];
            if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
            uVar5 = *(undefined4 *)(pbVar27 + 0x10);
            goto LAB_0c8e24d2;
          }
        }
        else if (uVar24 == *pbVar14 >> 1) {
          uVar5 = *(undefined4 *)(pbVar27 + 0x10);
          iVar28 = (int)piVar23 + 9;
LAB_0c8e24d2:
          iVar28 = FUN_0c130b48(uVar5,iVar28);
          if (iVar28 == 0) goto LAB_0c8e254e;
        }
LAB_0c8e24da:
        pbVar27 = *(byte **)pbVar27;
        if (pbVar27 == (byte *)0x0) goto LAB_0c8e24e0;
      } while( true );
    }
    pbVar9 = (byte *)((uint)pbVar18 & (uint)pbVar26);
    puVar20 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
    if (puVar20 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
    fVar32 = (float)(uRam2013d448 + 1);
    fVar31 = (float)pbVar8 * fRam2013d44c;
    param_3 = pbRam2013d43c;
    if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) {
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar8 * 2);
      if (pbVar8 < (byte *)0x3) {
        fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
        pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if (pbVar18 < unaff_r4 + 1) {
          pbVar18 = unaff_r4 + 1;
        }
        param_3 = pbVar18 + -1;
        unaff_r4 = pbVar18;
        if (((uint)param_3 & (uint)pbVar18) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar8 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar8 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar8) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar31 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
      pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (uVar24 != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar18) {
        unaff_r4 = pbVar18;
      }
      if (unaff_r4 != (byte *)0x1) {
        param_3 = unaff_r4 + -1;
        if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
        goto LAB_0c8e4b0c;
      }
      unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
      fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar14 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      pbVar27 = unaff_r4;
      if ((pbVar8 < (byte *)0x3) || (param_3 = pbVar8 + -1, ((uint)param_3 & (uint)pbVar8) != 0)) {
        pbVar14 = (byte *)FUN_0c14b6ec(pbVar14);
        if (unaff_r4 < pbVar14) {
LAB_0c8e4d84:
          bVar30 = pbVar14 < pbVar8;
          pbVar27 = pbVar14;
          pbVar8 = pbRam2013d440;
          if (bVar30) goto LAB_0c8e4b5c;
          goto LAB_0c8e4660;
        }
LAB_0c8e5052:
        pbVar14 = pbRam2013d43c;
        if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
        if (pbRam2013d43c == (byte *)0x0) {
          pbVar27 = (byte *)0x0;
          pbRam2013d43c = unaff_r4;
        }
        else {
          pbRam2013d43c = unaff_r4;
          FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
          pbVar27 = pbRam2013d43c;
        }
        pbVar18 = (byte *)0xffffffff;
        pbVar26 = (byte *)piVar23[1];
        pbVar8 = (byte *)0x0;
        pbRam2013d440 = unaff_r4;
        goto LAB_0c8e467c;
      }
      pbVar18 = pbVar14;
      if (pbVar14 < (byte *)0x2) {
        if (pbVar14 <= unaff_r4) goto LAB_0c8e5052;
        pbVar27 = (byte *)0x1;
      }
      else {
        param_3 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
        pbVar14 = (byte *)(1 << ((uint)param_3 & 0xff));
        if (unaff_r4 < pbVar14) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
        cVar29 = (int)(pbVar27 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
      }
      pbVar14 = (byte *)FUN_0c689664((int)pbVar27 * 4);
      pbVar18 = pbRam2013d43c;
      bVar30 = pbRam2013d43c != (byte *)0x0;
      pbRam2013d43c = pbVar14;
      if (bVar30) {
        FUN_0c688864(pbVar18,(int)pbRam2013d440 << 2);
      }
      pbVar14 = (byte *)0x0;
      pbVar18 = pbRam2013d43c;
      pbRam2013d440 = pbVar27;
      pbVar18[0] = 0;
      pbVar18[1] = 0;
      pbVar18[2] = 0;
      pbVar18[3] = 0;
      if (pbVar27 == (byte *)0x1) {
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar18 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
          piVar13 = piRam2013d444;
          pbVar27 = pbRam2013d43c + ((uint)pbVar18 & (uint)pbVar14) * 4;
          pbVar27[0] = 0x44;
          pbVar27[1] = 0xd4;
          pbVar27[2] = 0x13;
          pbVar27[3] = 0x20;
          uVar24 = (uint)pbVar18 & (uint)pbVar14;
          piVar6 = (int *)*piVar13;
          while (piVar7 = piVar6, pbVar8 = pbRam2013d440, piVar7 != (int *)0x0) {
            uVar25 = piVar7[1] & (uint)pbVar14;
            if (uVar25 != uVar24) {
              if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                *(int **)(pbRam2013d43c + uVar25 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar7;
                *piVar7 = **(int **)(pbRam2013d43c + uVar25 * 4);
                **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar7;
                piVar7 = piVar13;
                uVar25 = uVar24;
              }
            }
            uVar24 = uVar25;
            piVar13 = piVar7;
            piVar6 = (int *)*piVar7;
          }
        }
        goto LAB_0c8e4660;
      }
      iVar28 = 4;
      do {
        pbVar18 = pbRam2013d43c + iVar28;
        pbVar18[0] = 0;
        piVar13 = piRam2013d444;
        pbVar18[1] = 0;
        pbVar18[2] = 0;
        pbVar18[3] = 0;
        iVar28 = iVar28 + 4;
      } while ((int)pbVar27 * 4 - iVar28 != 0);
      pbVar8 = pbRam2013d440;
      if (piRam2013d444 != (int *)0x0) {
        pbVar14 = pbVar27 + -1;
        pbVar18 = (byte *)piRam2013d444[1];
        if (((uint)pbVar14 & (uint)pbVar27) == 0) goto LAB_0c8e5720;
        if (pbVar27 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
        }
        pbVar14 = pbRam2013d43c + (int)pbVar18 * 4;
        pbVar14[0] = 0x44;
        pbVar14[1] = 0xd4;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
LAB_0c8e4bca:
        do {
          pbVar14 = pbVar18;
          piVar6 = piVar13;
          piVar13 = (int *)*piVar6;
          while( true ) {
            pbVar8 = pbRam2013d440;
            if (piVar13 == (int *)0x0) goto LAB_0c8e4660;
            pbVar18 = (byte *)piVar13[1];
            if (pbVar27 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
            }
            if (pbVar18 == pbVar14) goto LAB_0c8e4bca;
            if (*(int *)(pbRam2013d43c + (int)pbVar18 * 4) == 0) break;
            *piVar6 = *piVar13;
            *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar18 * 4);
            **(undefined4 **)(pbRam2013d43c + (int)pbVar18 * 4) = piVar13;
            piVar13 = (int *)*piVar6;
          }
          *(int **)(pbRam2013d43c + (int)pbVar18 * 4) = piVar6;
        } while( true );
      }
      goto LAB_0c8e4660;
    }
LAB_0c8e251c:
    if (uVar24 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
    if (pbVar8 <= pbVar26) {
      pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
    }
    piVar13 = *(int **)(pbRam2013d43c + (int)pbVar26 * 4);
    if (piVar13 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
    *piVar23 = *piVar13;
    *piVar13 = (int)piVar23;
FUN_0c8e2544:
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar19 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar19;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar19 != unaff_r7 + 0xc4) {
LAB_0c8e2b28:
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
        pbVar27 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar27[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar25 = *(uint *)(pbVar27 + 3);
        pbVar27 = *(byte **)(pbVar27 + 7);
        uVar24 = uVar25;
        if (uVar25 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar18 = pbVar27 + (uVar25 - 4 & 0xfffffffc) + 4;
        pbVar14 = pbVar27;
        uVar12 = uVar25;
        do {
          pbVar8 = pbVar14 + 4;
          uVar12 = uVar12 * 0x5bd1e995 ^
                   (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar14 = pbVar8;
        } while (pbVar8 != pbVar18);
        uVar24 = uVar25 & 3;
        if (uVar24 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar24 == 3) {
          uVar12 = uVar12 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
        }
        else if (uVar24 != 1) goto LAB_0c8e2b96;
        do {
          uVar12 = (*pbVar18 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
          pbVar14 = pbRam2013d440;
          uVar24 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
          unaff_r4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
          if (pbRam2013d440 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar18 = pbRam2013d440 + -1;
            uVar24 = (uint)pbRam2013d440 & (uint)pbVar18;
            *(uint *)(unaff_r7 + 0x18) = uVar24;
            if (uVar24 == 0) {
              pbVar8 = (byte *)((uint)unaff_r4 & (uint)pbVar18);
            }
            else {
              pbVar8 = unaff_r4;
              if (pbVar14 <= unaff_r4) {
                pbVar8 = unaff_r4 + -((int)pbVar14 * ((uint)unaff_r4 / (uint)pbVar14));
              }
            }
            piVar23 = *(int **)(pbRam2013d43c + (int)pbVar8 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar8 << 2;
            if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar18;
              *(byte **)(unaff_r7 + 0x14) = pbVar27;
              do {
                pbVar27 = (byte *)piVar23[1];
                if (unaff_r4 != pbVar27) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar8 != (byte *)((uint)pbVar27 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar27 = (byte *)piVar23[1];
                    } while (unaff_r4 != pbVar27);
                  }
                  else {
                    do {
                      if (pbVar14 <= pbVar27) {
                        pbVar27 = pbVar27 + -((int)pbVar14 * ((uint)pbVar27 / (uint)pbVar14));
                      }
                      if ((pbVar8 != pbVar27) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                      goto LAB_0c8e2c28;
                      pbVar27 = (byte *)piVar23[1];
                    } while (unaff_r4 != pbVar27);
                  }
                }
                bVar1 = *(byte *)(piVar23 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar23[3] == uVar25) &&
                     (iVar28 = FUN_0c130b48(piVar23[4],*(undefined4 *)(unaff_r7 + 0x14),uVar25),
                     iVar28 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar25 == bVar1 >> 1) {
                  if (uVar25 == 0) goto LAB_0c8e2cb6;
                  pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar13 = piVar23 + 2;
                  while( true ) {
                    piVar13 = (int *)((int)piVar13 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar13 != *pcVar11) break;
                    if ((char *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) ==
                        (char *)0x0) goto LAB_0c8e2cb6;
                  }
                }
                piVar23 = (int *)*piVar23;
              } while (piVar23 != (int *)0x0);
            }
          }
LAB_0c8e2c28:
          piVar23 = (int *)FUN_0c689664(0x1c);
          pbVar27 = (byte *)(piVar23 + 2);
          if (pbVar27 != (byte *)0x0) {
            param_3 = *(byte **)(unaff_r7 + 0x24);
            pbVar18 = (byte *)((uint)param_3[-1] << 0x1f);
            if ((int)pbVar18 < 0) {
              uVar24 = *(uint *)(param_3 + 3);
              uVar5 = *(undefined4 *)(param_3 + 7);
              if (uVar24 < 0xb) {
                *(char *)(piVar23 + 2) = (char)(uVar24 << 1);
                iVar28 = (int)piVar23 + 9;
              }
              else {
                cVar29 = (int)(uVar24 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
                if (0xffffffef < uVar24) goto LAB_0c8e57c2;
                uVar25 = uVar24 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar25;
                iVar28 = FUN_0c689664(uVar25);
                uVar25 = *(uint *)(unaff_r7 + 0x18);
                piVar23[4] = iVar28;
                piVar23[2] = uVar25 | 1;
                uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar23[3] = uVar24;
              }
              func_0x0ca00680(iVar28,uVar5,uVar24 + 1);
            }
            else {
              iVar28 = *(int *)(param_3 + 3);
              iVar16 = *(int *)(param_3 + 7);
              *(undefined4 *)pbVar27 = *(undefined4 *)(param_3 + -1);
              piVar23[3] = iVar28;
              piVar23[4] = iVar16;
            }
            iVar28 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar23[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar23[6] = iVar28;
          }
          fVar31 = fRam2013d44c;
          fVar33 = (float)(uRam2013d448 + 1);
          fVar32 = (float)pbVar14 * fRam2013d44c;
          param_3 = (byte *)0x0;
          piVar23[1] = (int)unaff_r4;
          *piVar23 = 0;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (pbVar14 == (byte *)0x0) {
              pbVar18 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar28 = *(int *)(unaff_r7 + 0x1c);
            pbVar18 = pbRam2013d43c;
LAB_0c8e2c9a:
            piVar13 = *(int **)(pbVar18 + iVar28);
            if (piVar13 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar23 = *piVar13;
            *piVar13 = (int)piVar23;
          }
          else {
            pbVar18 = (byte *)((int)pbVar14 * 2);
            if (pbVar14 < (byte *)0x3) {
              pbVar18 = pbVar18 + 1;
            }
            else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
              pbVar18 = pbVar18 + 1;
            }
LAB_0c8e314e:
            fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
            pbVar27 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (pbVar27 < pbVar18) {
              pbVar27 = pbVar18;
            }
            if (pbVar27 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d440) {
                pbVar27 = (byte *)0x2;
                pbVar18 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              pbVar18 = (byte *)FUN_0c689664(8);
              if (pbRam2013d43c != (byte *)0x0) {
                pbVar27 = (byte *)0x2;
                pbVar14 = pbRam2013d43c;
                pbRam2013d43c = pbVar18;
                goto LAB_0c8e3198;
              }
              pbVar27 = (byte *)0x2;
              pbRam2013d43c = pbVar18;
              pbVar18[0] = 0;
              pbVar18[1] = 0;
              pbVar18[2] = 0;
              pbVar18[3] = 0;
              pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
              iVar28 = 4;
              do {
                pbVar18 = pbRam2013d43c + iVar28;
                pbVar18[0] = 0;
                piVar13 = piRam2013d444;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                iVar28 = iVar28 + 4;
              } while ((int)pbVar27 * 4 - iVar28 != 0);
              if (piRam2013d444 != (int *)0x0) {
                pbVar14 = pbVar27 + -1;
                pbVar18 = (byte *)piRam2013d444[1];
                if (((uint)pbVar14 & (uint)pbVar27) != 0) {
                  if (pbVar27 <= pbVar18) {
                    pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
                  }
                  pbVar14 = pbRam2013d43c + (int)pbVar18 * 4;
                  pbVar14[0] = 0x44;
                  pbVar14[1] = 0xd4;
                  pbVar14[2] = 0x13;
                  pbVar14[3] = 0x20;
                  piVar6 = (int *)*piVar13;
joined_r0x0c8e31f2:
                  if (piVar6 != (int *)0x0) {
                    do {
                      piVar7 = piVar6;
                      pbVar14 = (byte *)piVar7[1];
                      if (pbVar27 <= pbVar14) {
                        pbVar14 = pbVar14 + -((int)pbVar27 * ((uint)pbVar14 / (uint)pbVar27));
                      }
                      if (pbVar14 != pbVar18) {
                        if (*(int *)(pbRam2013d43c + (int)pbVar14 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar13;
                      }
                      piVar6 = (int *)*piVar7;
                      piVar13 = piVar7;
                      pbVar18 = pbVar14;
                      if ((int *)*piVar7 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3244;
                }
LAB_0c8e3dd4:
                piVar13 = piRam2013d444;
                pbVar27 = pbRam2013d43c + ((uint)pbVar18 & (uint)pbVar14) * 4;
                pbVar27[0] = 0x44;
                pbVar27[1] = 0xd4;
                pbVar27[2] = 0x13;
                pbVar27[3] = 0x20;
                uVar24 = (uint)pbVar18 & (uint)pbVar14;
                piVar6 = (int *)*piVar13;
                while (piVar7 = piVar6, piVar7 != (int *)0x0) {
                  uVar25 = piVar7[1] & (uint)pbVar14;
                  if (uVar25 != uVar24) {
                    if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar25 * 4) = piVar13;
                    }
                    else {
                      *piVar13 = *piVar7;
                      *piVar7 = **(int **)(pbRam2013d43c + uVar25 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar7;
                      piVar7 = piVar13;
                      uVar25 = uVar24;
                    }
                  }
                  uVar24 = uVar25;
                  piVar13 = piVar7;
                  piVar6 = (int *)*piVar7;
                }
              }
            }
            else {
              pbVar18 = pbVar27 + -1;
              if (((uint)pbVar18 & (uint)pbVar27) != 0) {
                pbVar27 = (byte *)FUN_0c14b6ec(pbVar27);
              }
              if (pbRam2013d440 < pbVar27) {
                cVar29 = (int)(pbVar27 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
                pbVar18 = (byte *)FUN_0c689664((int)pbVar27 << 2);
                bVar30 = pbRam2013d43c != (byte *)0x0;
                pbVar14 = pbRam2013d43c;
                pbRam2013d43c = pbVar18;
                if (bVar30) {
LAB_0c8e3198:
                  FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
                }
                pbVar14 = (byte *)0x0;
                pbVar18 = pbRam2013d43c;
                pbRam2013d440 = pbVar27;
                pbVar18[0] = 0;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                if (pbVar27 != (byte *)0x1) goto LAB_0c8e31b4;
                if (piRam2013d444 != (int *)0x0) {
                  pbVar18 = (byte *)piRam2013d444[1];
                  goto LAB_0c8e3dd4;
                }
              }
              else {
LAB_0c8e35ec:
                pbVar14 = pbRam2013d440;
                if (pbVar27 < pbRam2013d440) {
                  fVar31 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
                  pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
                  pbVar8 = pbVar27;
                  if ((pbRam2013d440 < (byte *)0x3) ||
                     (pbVar18 = pbRam2013d440 + -1, ((uint)pbVar18 & (uint)pbRam2013d440) != 0)) {
                    pbVar26 = (byte *)FUN_0c14b6ec();
                    if (pbVar27 < pbVar26) {
LAB_0c8e370a:
                      pbVar8 = pbVar26;
                      if (pbVar14 <= pbVar26) goto LAB_0c8e3244;
                    }
                    else {
LAB_0c8e410a:
                      pbVar14 = pbRam2013d43c;
                      if (pbVar27 == (byte *)0x0) {
                        if (pbRam2013d43c == (byte *)0x0) {
                          pbVar18 = (byte *)0x0;
                          pbRam2013d43c = pbVar27;
                        }
                        else {
                          pbRam2013d43c = pbVar27;
                          FUN_0c688864(pbVar14,(int)pbRam2013d440 << 2);
                          pbVar18 = pbRam2013d43c;
                        }
                        iVar28 = (int)unaff_r4 << 2;
                        pbVar14 = (byte *)0x0;
                        pbRam2013d440 = pbVar27;
                        *(int *)(unaff_r7 + 0x1c) = iVar28;
                        goto LAB_0c8e2c9a;
                      }
                    }
LAB_0c8e3636:
                    cVar29 = (int)(pbVar8 + -0x40000000) < 0;
                    if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
                  }
                  else {
                    if ((byte *)0x1 < pbVar26) {
                      pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                      pbVar26 = (byte *)(1 << ((uint)pbVar18 & 0xff));
                      if (pbVar27 < pbVar26) goto LAB_0c8e370a;
                      goto LAB_0c8e3636;
                    }
                    if (pbVar26 <= pbVar27) goto LAB_0c8e410a;
                    pbVar8 = (byte *)0x1;
                  }
                  pbVar18 = (byte *)FUN_0c689664((int)pbVar8 * 4);
                  pbVar27 = pbRam2013d43c;
                  bVar30 = pbRam2013d43c != (byte *)0x0;
                  pbRam2013d43c = pbVar18;
                  if (bVar30) {
                    FUN_0c688864(pbVar27,(int)pbRam2013d440 << 2);
                  }
                  pbVar18 = (byte *)0x0;
                  pbVar27 = pbRam2013d43c;
                  pbRam2013d440 = pbVar8;
                  pbVar27[0] = 0;
                  pbVar27[1] = 0;
                  pbVar27[2] = 0;
                  pbVar27[3] = 0;
                  if (pbVar8 == (byte *)0x1) {
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar27 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                      piVar13 = piRam2013d444;
                      pbVar14 = pbRam2013d43c + ((uint)pbVar27 & (uint)pbVar18) * 4;
                      pbVar14[0] = 0x44;
                      pbVar14[1] = 0xd4;
                      pbVar14[2] = 0x13;
                      pbVar14[3] = 0x20;
                      uVar24 = (uint)pbVar27 & (uint)pbVar18;
                      piVar6 = (int *)*piVar13;
                      while (piVar7 = piVar6, piVar7 != (int *)0x0) {
                        uVar25 = piVar7[1] & (uint)pbVar18;
                        if (uVar25 != uVar24) {
                          if (*(int *)(pbRam2013d43c + uVar25 * 4) == 0) {
                            *(int **)(pbRam2013d43c + uVar25 * 4) = piVar13;
                          }
                          else {
                            *piVar13 = *piVar7;
                            *piVar7 = **(int **)(pbRam2013d43c + uVar25 * 4);
                            **(undefined4 **)(pbRam2013d43c + uVar25 * 4) = piVar7;
                            piVar7 = piVar13;
                            uVar25 = uVar24;
                          }
                        }
                        uVar24 = uVar25;
                        piVar13 = piVar7;
                        piVar6 = (int *)*piVar7;
                      }
                    }
                  }
                  else {
                    iVar28 = 4;
                    do {
                      pbVar27 = pbRam2013d43c + iVar28;
                      pbVar27[0] = 0;
                      piVar13 = piRam2013d444;
                      pbVar27[1] = 0;
                      pbVar27[2] = 0;
                      pbVar27[3] = 0;
                      iVar28 = iVar28 + 4;
                    } while ((int)pbVar8 * 4 != iVar28);
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar18 = pbVar8 + -1;
                      pbVar27 = (byte *)piRam2013d444[1];
                      if (((uint)pbVar18 & (uint)pbVar8) == 0) goto LAB_0c8e54f2;
                      if (pbVar8 <= pbVar27) {
                        pbVar27 = pbVar27 + -((int)pbVar8 * ((uint)pbVar27 / (uint)pbVar8));
                      }
                      pbVar18 = pbRam2013d43c + (int)pbVar27 * 4;
                      pbVar18[0] = 0x44;
                      pbVar18[1] = 0xd4;
                      pbVar18[2] = 0x13;
                      pbVar18[3] = 0x20;
LAB_0c8e36b2:
                      pbVar18 = pbVar27;
                      piVar6 = piVar13;
                      piVar13 = (int *)*piVar6;
                      if (piVar13 != (int *)0x0) {
                        while( true ) {
                          pbVar27 = (byte *)piVar13[1];
                          if (pbVar8 <= pbVar27) {
                            pbVar27 = pbVar27 + -((int)pbVar8 * ((uint)pbVar27 / (uint)pbVar8));
                          }
                          if (pbVar27 == pbVar18) goto LAB_0c8e36b2;
                          if (*(int *)(pbRam2013d43c + (int)pbVar27 * 4) == 0) break;
                          *piVar6 = *piVar13;
                          *piVar13 = **(int **)(pbRam2013d43c + (int)pbVar27 * 4);
                          **(undefined4 **)(pbRam2013d43c + (int)pbVar27 * 4) = piVar13;
                          piVar13 = (int *)*piVar6;
                          if (piVar13 == (int *)0x0) goto LAB_0c8e3244;
                        }
                        *(int **)(pbRam2013d43c + (int)pbVar27 * 4) = piVar6;
                        goto LAB_0c8e36b2;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8e3244:
            pbVar14 = pbRam2013d440;
            pbVar18 = pbRam2013d43c;
            if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
              iVar28 = (int)unaff_r4 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar28;
              goto LAB_0c8e2c9a;
            }
            if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
            iVar28 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) *
                     4;
            *(int *)(unaff_r7 + 0x1c) = iVar28;
            piVar13 = *(int **)(pbVar18 + iVar28);
            if (piVar13 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar23 = (int)piRam2013d444;
            pbVar18 = pbVar18 + *(int *)(unaff_r7 + 0x1c);
            piRam2013d444 = piVar23;
            pbVar18[0] = 0x44;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            if (*piVar23 != 0) {
              pbVar27 = *(byte **)(*piVar23 + 4);
              if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
                pbVar27 = (byte *)((uint)pbVar27 & (uint)(pbVar14 + -1));
              }
              else if (pbVar14 <= pbVar27) {
                pbVar27 = pbVar27 + -((int)pbVar14 * ((uint)pbVar27 / (uint)pbVar14));
              }
              *(int **)(pbRam2013d43c + (int)pbVar27 * 4) = piVar23;
            }
          }
          uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
          iVar28 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar28 + 0x14);
          if ((undefined1 *)(iVar28 + 0x14) == unaff_r7 + 0xc4) break;
          pbVar27 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar27[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar25 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar24 = uVar25;
          if (3 < uVar25) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar18 = pbVar27;
          uVar12 = uVar24;
          uVar25 = uVar24;
          if (uVar24 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar12 = uVar12 ^ (uint)pbVar18[1] << 8;
        } while( true );
      }
      goto LAB_0c8e25ac;
    }
  } while (puVar19 != unaff_r7 + 0xc4);
  piVar23 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar23 + 2);
  piVar13 = (int *)*piVar23;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x1c);
    }
    else {
      FUN_0c688864(piVar23,0x1c);
    }
    if (piVar13 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar13 + 2);
    piVar23 = piVar13;
    piVar13 = (int *)*piVar13;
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
  uVar5 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar27 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar5;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar27 != (byte *)0x0) {
    do {
      pbVar14 = pbRam2013d428 + (int)pbVar18 * 4;
      pbVar14[0] = 0;
      pbVar8 = pbRam2013d430;
      pbVar14[1] = 0;
      pbVar14[2] = 0;
      pbVar14[3] = 0;
      pbVar18 = pbVar18 + 1;
    } while (pbVar27 != pbVar18);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar18 = pbVar8 + 8;
    FUN_0c15daf8(pbVar18,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar8[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
      pbVar26 = *(byte **)(pbVar8 + 0xc);
      pbVar14 = *(byte **)(pbVar8 + 0x10);
    }
    else {
      pbVar26 = (byte *)(uint)(pbVar8[8] >> 1);
      pbVar14 = pbVar8 + 9;
    }
    piVar23 = *(int **)pbVar8;
    param_3 = pbVar14;
    pbVar27 = pbVar26;
    if ((byte *)0x3 < pbVar26) {
      pbVar27 = pbVar14;
      pbVar9 = pbVar26;
      do {
        param_3 = pbVar27 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar27 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar27 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar27 = param_3;
      } while (param_3 != pbVar14 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4);
      pbVar27 = (byte *)((uint)pbVar26 & 3);
      pbVar14 = pbVar14 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
      pbVar26 = pbVar9;
    }
    if (pbVar27 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar26 = (byte *)((uint)pbVar26 ^ (uint)pbVar14[1] << 8);
LAB_0c8e26ba:
      param_3 = (byte *)0x5bd1e995;
      pbVar26 = (byte *)(((uint)*pbVar14 ^ (uint)pbVar26) * 0x5bd1e995);
    }
    else {
      if (pbVar27 == (byte *)0x3) {
        pbVar26 = (byte *)((uint)pbVar26 ^ (uint)pbVar14[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar27 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar24 = ((uint)pbVar26 ^ (uint)pbVar26 >> 0xd) * 0x5bd1e995;
    pbVar14 = (byte *)(uVar24 ^ uVar24 >> 0xf);
    *(byte **)(pbVar8 + 4) = pbVar14;
    pbVar26 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar32 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar32) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar18 = unaff_r4 + 1;
      }
      else {
        pbVar18 = (byte *)0x1;
      }
      fVar31 = (float)FPRoundInt(fVar32 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (unaff_r4 < pbVar18) {
        unaff_r4 = pbVar18;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar26) {
          unaff_r4 = (byte *)0x2;
          pbVar18 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar27 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar27;
LAB_0c8e27fa:
          FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar27;
        pbVar27[0] = 0;
        pbVar27[1] = 0;
        pbVar27[2] = 0;
        pbVar27[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar28 = 4;
        do {
          pbVar27 = pbRam2013d428 + iVar28;
          pbVar27[0] = 0;
          pbVar14 = pbRam2013d430;
          pbVar27[1] = 0;
          pbVar27[2] = 0;
          pbVar27[3] = 0;
          iVar28 = iVar28 + 4;
        } while ((int)unaff_r4 * 4 - iVar28 != 0);
        pbVar26 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar18 = unaff_r4 + -1;
          pbVar27 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar18 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
          if (unaff_r4 <= pbVar27) {
            pbVar27 = pbVar27 + -((int)unaff_r4 * ((uint)pbVar27 / (uint)unaff_r4));
          }
          pbVar18 = pbRam2013d428 + (int)pbVar27 * 4;
          pbVar18[0] = 0x30;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
          pbVar18 = *(byte **)pbVar14;
          while (pbVar9 = pbVar18, pbVar26 = pbRam2013d42c, pbVar9 != (byte *)0x0) {
            while( true ) {
              pbVar26 = *(byte **)(pbVar9 + 4);
              if (unaff_r4 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
              }
              if (pbVar26 == pbVar27) goto LAB_0c8e2882;
              if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) break;
              *(undefined4 *)pbVar14 = *(undefined4 *)pbVar9;
              *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar9;
              pbVar9 = *(byte **)pbVar14;
              pbVar26 = pbRam2013d42c;
              if (pbVar9 == (byte *)0x0) goto LAB_0c8e288c;
            }
            *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar14;
LAB_0c8e2882:
            pbVar27 = pbVar26;
            pbVar14 = pbVar9;
            pbVar18 = *(byte **)pbVar9;
          }
        }
LAB_0c8e288c:
        param_3 = pbVar26 + -1;
        pbVar14 = *(byte **)(pbVar8 + 4);
        uVar24 = (uint)pbVar26 & (uint)param_3;
        pbVar9 = pbRam2013d428;
LAB_0c8e289a:
        if (uVar24 == 0) goto LAB_0c8e3bd2;
        if (pbVar26 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbVar26 * ((uint)pbVar14 / (uint)pbVar26));
        }
        puVar20 = *(undefined4 **)(pbVar9 + (int)pbVar14 * 4);
      }
      else {
LAB_0c8e27d6:
        pbVar18 = unaff_r4 + -1;
        if (((uint)pbVar18 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar26 = pbRam2013d42c;
        }
        if (pbVar26 < unaff_r4) {
          cVar29 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar27 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar30 = pbRam2013d428 != (byte *)0x0;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar27;
          if (bVar30) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar18 = (byte *)0x0;
          pbVar27 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar27[0] = 0;
          pbVar27[1] = 0;
          pbVar27[2] = 0;
          pbVar27[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar26 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar27 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
            pbVar9 = pbRam2013d430;
            pbVar14 = pbRam2013d428 + ((uint)pbVar27 & (uint)pbVar18) * 4;
            pbVar14[0] = 0x30;
            pbVar14[1] = 0xd4;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            uVar24 = (uint)pbVar27 & (uint)pbVar18;
            pbVar27 = *(byte **)pbVar9;
            while (pbVar14 = pbVar27, pbVar26 = pbRam2013d42c, pbVar14 != (byte *)0x0) {
              uVar25 = *(uint *)(pbVar14 + 4) & (uint)pbVar18;
              if (uVar25 != uVar24) {
                if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar9;
                }
                else {
                  *(undefined4 *)pbVar9 = *(undefined4 *)pbVar14;
                  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar14;
                  pbVar14 = pbVar9;
                  uVar25 = uVar24;
                }
              }
              uVar24 = uVar25;
              pbVar9 = pbVar14;
              pbVar27 = *(byte **)pbVar14;
            }
          }
          goto LAB_0c8e288c;
        }
LAB_0c8e3b74:
        if (pbVar26 <= unaff_r4) goto LAB_0c8e288c;
LAB_0c8e3b7a:
        fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
        pbVar14 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        pbVar27 = unaff_r4;
        if (((byte *)0x2 < pbVar26) &&
           (pbVar18 = pbVar26 + -1, ((uint)pbVar18 & (uint)pbVar26) == 0)) {
          if ((byte *)0x1 < pbVar14) {
            pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar14 + -1));
            pbVar9 = (byte *)(1 << ((uint)pbVar18 & 0xff));
            if (unaff_r4 < pbVar9) goto LAB_0c8e4442;
            goto LAB_0c8e4448;
          }
          if (pbVar14 <= unaff_r4) goto LAB_0c8e3baa;
          pbVar27 = (byte *)0x1;
LAB_0c8e4450:
          pbVar14 = (byte *)FUN_0c689664((int)pbVar27 * 4);
          pbVar18 = pbRam2013d428;
          bVar30 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar14;
          if (bVar30) {
            FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
          }
          pbVar14 = (byte *)0x0;
          pbVar18 = pbRam2013d428;
          pbRam2013d42c = pbVar27;
          pbVar18[0] = 0;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          if (pbVar27 == (byte *)0x1) {
            pbVar26 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar18 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
              pbVar9 = pbRam2013d430;
              pbVar27 = pbRam2013d428 + ((uint)pbVar18 & (uint)pbVar14) * 4;
              pbVar27[0] = 0x30;
              pbVar27[1] = 0xd4;
              pbVar27[2] = 0x13;
              pbVar27[3] = 0x20;
              uVar24 = (uint)pbVar18 & (uint)pbVar14;
              pbVar27 = *(byte **)pbVar9;
              while (pbVar18 = pbVar27, pbVar26 = pbRam2013d42c, pbVar18 != (byte *)0x0) {
                uVar25 = *(uint *)(pbVar18 + 4) & (uint)pbVar14;
                if (uVar25 != uVar24) {
                  if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar9;
                  }
                  else {
                    *(undefined4 *)pbVar9 = *(undefined4 *)pbVar18;
                    *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar18;
                    pbVar18 = pbVar9;
                    uVar25 = uVar24;
                  }
                }
                uVar24 = uVar25;
                pbVar9 = pbVar18;
                pbVar27 = *(byte **)pbVar18;
              }
            }
          }
          else {
            iVar28 = 4;
            do {
              pbVar18 = pbRam2013d428 + iVar28;
              pbVar18[0] = 0;
              pbVar9 = pbRam2013d430;
              pbVar18[1] = 0;
              pbVar18[2] = 0;
              pbVar18[3] = 0;
              iVar28 = iVar28 + 4;
            } while ((int)pbVar27 * 4 - iVar28 != 0);
            pbVar26 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar14 = pbVar27 + -1;
              pbVar18 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar14 & (uint)pbVar27) == 0) goto LAB_0c8e564e;
              if (pbVar27 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar27 * ((uint)pbVar18 / (uint)pbVar27));
              }
              pbVar14 = pbRam2013d428 + (int)pbVar18 * 4;
              pbVar14[0] = 0x30;
              pbVar14[1] = 0xd4;
              pbVar14[2] = 0x13;
              pbVar14[3] = 0x20;
              pbVar14 = *(byte **)pbVar9;
              while (pbVar10 = pbVar14, pbVar26 = pbRam2013d42c, pbVar10 != (byte *)0x0) {
                pbVar26 = *(byte **)(pbVar10 + 4);
                if (pbVar27 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar27 * ((uint)pbVar26 / (uint)pbVar27));
                }
                if (pbVar26 != pbVar18) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar26 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar9;
                  }
                  else {
                    *(undefined4 *)pbVar9 = *(undefined4 *)pbVar10;
                    *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar10;
                    pbVar10 = pbVar9;
                    pbVar26 = pbVar18;
                  }
                }
                pbVar18 = pbVar26;
                pbVar9 = pbVar10;
                pbVar14 = *(byte **)pbVar10;
              }
            }
          }
          goto LAB_0c8e288c;
        }
        pbVar9 = (byte *)FUN_0c14b6ec(pbVar14);
        pbVar14 = pbVar18;
        if (unaff_r4 < pbVar9) {
LAB_0c8e4442:
          bVar30 = pbVar26 <= pbVar9;
          pbVar27 = pbVar9;
          pbVar26 = pbRam2013d42c;
          if (bVar30) goto LAB_0c8e288c;
LAB_0c8e4448:
          cVar29 = (int)(pbVar27 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar27) goto LAB_0c8e57c2;
          goto LAB_0c8e4450;
        }
LAB_0c8e3baa:
        pbVar26 = pbRam2013d428;
        pbVar18 = pbVar14;
        if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
        if (pbRam2013d428 == (byte *)0x0) {
          pbVar9 = (byte *)0x0;
          pbRam2013d428 = unaff_r4;
        }
        else {
          pbRam2013d428 = unaff_r4;
          FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
          pbVar9 = pbRam2013d428;
        }
        pbVar26 = (byte *)0x0;
        param_3 = (byte *)0xffffffff;
        pbVar14 = *(byte **)(pbVar8 + 4);
        pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
        pbVar14 = (byte *)((uint)pbVar14 & (uint)param_3);
        puVar20 = *(undefined4 **)(pbVar9 + (int)pbVar14 * 4);
        uVar24 = 0;
      }
      if (puVar20 == (undefined4 *)0x0) {
        *(byte **)pbVar8 = pbRam2013d430;
        pbVar27 = pbRam2013d428 + (int)pbVar14 * 4;
        pbRam2013d430 = pbVar8;
        pbVar27[0] = 0x30;
        pbVar18 = pbRam2013d428;
        pbVar27[1] = 0xd4;
        pbVar27[2] = 0x13;
        pbVar27[3] = 0x20;
        if (*(int *)pbVar8 != 0) {
          pbVar27 = *(byte **)(*(int *)pbVar8 + 4);
          if (uVar24 == 0) {
            pbVar27 = (byte *)((uint)pbVar27 & (uint)param_3);
          }
          else if (pbVar26 <= pbVar27) {
            pbVar27 = pbVar27 + -((int)pbVar26 * ((uint)pbVar27 / (uint)pbVar26));
          }
          *(byte **)(pbRam2013d428 + (int)pbVar27 * 4) = pbVar8;
          param_3 = pbVar18;
        }
      }
      else {
        param_3 = (byte *)*puVar20;
        *(byte **)pbVar8 = param_3;
        *puVar20 = pbVar8;
      }
      uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
      if (piVar23 == (int *)0x0) goto LAB_0c8e2e7e;
      param_3 = (byte *)(uint)*(byte *)(piVar23 + 2);
      piVar13 = (int *)*piVar23;
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
      do {
        FUN_0c688864(piVar23,0x1c);
        piVar23 = piVar13;
        while( true ) {
          if (piVar23 == (int *)0x0) goto LAB_0c8e2e7e;
          param_3 = (byte *)(uint)*(byte *)(piVar23 + 2);
          piVar13 = (int *)*piVar23;
          if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
          FUN_0c688864(piVar23,0x1c);
          piVar23 = piVar13;
        }
      } while( true );
    }
    param_3 = pbRam2013d42c + -1;
    uVar24 = (uint)pbRam2013d42c & (uint)param_3;
    *(byte **)(unaff_r7 + 0x24) = param_3;
    pbVar9 = pbRam2013d428;
    if (uVar24 == 0) {
      pbVar10 = (byte *)((uint)param_3 & (uint)pbVar14);
    }
    else {
      pbVar10 = pbVar14;
      if (pbVar26 <= pbVar14) {
        pbVar10 = pbVar14 + -((int)pbVar26 * ((uint)pbVar14 / (uint)pbVar26));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) == (undefined4 *)0x0) ||
       (pbVar27 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4),
       pbVar27 == (byte *)0x0)) {
LAB_0c8e277c:
      fVar32 = (float)(uRam2013d434 + 1);
      fVar31 = (float)pbVar26 * fRam2013d438;
      if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) {
        unaff_r4 = (byte *)((int)pbVar26 * 2);
        if (pbVar26 < (byte *)0x3) goto LAB_0c8e3db0;
        fVar31 = (float)FPRoundInt(fVar32 / fRam2013d438,0x20,1,0);
        pbVar18 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
        if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar26) != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar18) {
          unaff_r4 = pbVar18;
        }
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
        unaff_r4 = (byte *)0x2;
        goto LAB_0c8e3b7a;
      }
      goto LAB_0c8e289a;
    }
    *(byte **)(unaff_r7 + 0x1c) = pbVar8;
    *(int **)(unaff_r7 + 0x20) = piVar23;
    *(byte **)(unaff_r7 + 0x18) = param_3;
    *(byte **)(unaff_r7 + 0x14) = pbVar9;
    do {
      pbVar9 = *(byte **)(pbVar27 + 4);
      if (pbVar14 != pbVar9) {
        if (uVar24 == 0) {
          while ((pbVar10 == (byte *)((uint)pbVar9 & *(uint *)(unaff_r7 + 0x24)) &&
                 (pbVar27 = *(byte **)pbVar27, pbVar27 != (byte *)0x0))) {
            pbVar9 = *(byte **)(pbVar27 + 4);
            if (pbVar14 == pbVar9) goto LAB_0c8e273a;
          }
        }
        else {
          while( true ) {
            if (pbVar26 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar26 * ((uint)pbVar9 / (uint)pbVar26));
            }
            if ((pbVar10 != pbVar9) || (pbVar27 = *(byte **)pbVar27, pbVar27 == (byte *)0x0)) break;
            pbVar9 = *(byte **)(pbVar27 + 4);
            if (pbVar14 == pbVar9) goto LAB_0c8e273a;
          }
        }
LAB_0c8e2770:
        param_3 = *(byte **)(unaff_r7 + 0x18);
        pbVar8 = *(byte **)(unaff_r7 + 0x1c);
        piVar23 = *(int **)(unaff_r7 + 0x20);
        pbVar9 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e277c;
      }
LAB_0c8e273a:
      bVar1 = pbVar27[8];
      if ((bVar1 & 1) == 0) {
        param_3 = (byte *)(uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c8e3534;
        if (param_3 != (byte *)(uint)(*pbVar18 >> 1)) goto LAB_0c8e276a;
        pbVar9 = pbVar8 + 9;
LAB_0c8e356a:
        if (param_3 != (byte *)0x0) {
          pbVar9 = pbVar9 + -1;
          pbVar22 = pbVar27 + 8;
          do {
            pbVar22 = pbVar22 + 1;
            pbVar9 = pbVar9 + 1;
            if (*pbVar22 != *pbVar9) goto LAB_0c8e276a;
          } while (pbVar27 + (int)(param_3 + (8 - (int)pbVar22)) != (byte *)0x0);
        }
LAB_0c8e358c:
        piVar23 = *(int **)(unaff_r7 + 0x20);
        goto LAB_0c8e28c8;
      }
      param_3 = *(byte **)(pbVar27 + 0xc);
      if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c8e3534:
        if (param_3 == *(byte **)(pbVar8 + 0xc)) {
          pbVar9 = *(byte **)(pbVar8 + 0x10);
          if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
          uVar5 = *(undefined4 *)(pbVar27 + 0x10);
          goto LAB_0c8e2760;
        }
      }
      else if (param_3 == (byte *)(uint)(*pbVar18 >> 1)) {
        uVar5 = *(undefined4 *)(pbVar27 + 0x10);
        pbVar9 = pbVar8 + 9;
LAB_0c8e2760:
        iVar28 = FUN_0c130b48(uVar5,pbVar9);
        if (iVar28 == 0) goto LAB_0c8e358c;
      }
LAB_0c8e276a:
      pbVar27 = *(byte **)pbVar27;
      if (pbVar27 == (byte *)0x0) goto LAB_0c8e2770;
    } while( true );
  }
LAB_0c8e2d00:
  pbVar14 = pbRam2013d42c;
  if ((unaff_r7[0x44] & 1) == 0) {
    pbVar26 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
    pbVar8 = unaff_r7 + 0x45;
    pbVar27 = pbVar26;
    pbVar18 = pbVar8;
    if (pbVar26 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
    pbVar8 = pbVar18 + ((uint)(pbVar27 + -4) & 0xfffffffc) + 4;
    pbVar26 = pbVar18;
    pbVar9 = pbVar27;
    do {
      pbVar10 = pbVar26 + 4;
      pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                       (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar26 = pbVar10;
    } while (pbVar10 != pbVar8);
    pbVar26 = (byte *)((uint)pbVar27 & 3);
    if (pbVar26 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
    if (pbVar26 == (byte *)0x3) {
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
      goto LAB_0c8e2d5e;
    }
    if (pbVar26 == (byte *)0x1) goto LAB_0c8e2d5e;
  }
  else {
    pbVar26 = *(byte **)(unaff_r7 + 0x48);
    pbVar8 = *(byte **)(unaff_r7 + 0x4c);
    pbVar27 = pbVar26;
    pbVar18 = pbVar8;
    if ((byte *)0x3 < pbVar26) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
    pbVar9 = pbVar26;
    pbVar27 = pbVar26;
    pbVar18 = pbVar8;
    if (pbVar26 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
    pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar8[1] << 8);
LAB_0c8e2d5e:
    pbVar9 = (byte *)(((uint)*pbVar8 ^ (uint)pbVar9) * 0x5bd1e995);
  }
  uVar24 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
  unaff_r4 = (byte *)(uVar24 ^ uVar24 >> 0xf);
  if (pbRam2013d42c != (byte *)0x0) {
    pbVar8 = pbRam2013d42c + -1;
    uVar24 = (uint)pbRam2013d42c & (uint)pbVar8;
    *(uint *)(unaff_r7 + 0x20) = uVar24;
    if (uVar24 == 0) {
      pbVar26 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
    }
    else {
      pbVar26 = unaff_r4;
      if (pbVar14 <= unaff_r4) {
        pbVar26 = unaff_r4 + -((int)pbVar14 * ((uint)unaff_r4 / (uint)pbVar14));
      }
    }
    param_3 = (byte *)((int)pbVar26 << 2);
    piVar23 = *(int **)(pbRam2013d428 + (int)pbVar26 * 4);
    *(byte **)(unaff_r7 + 0x24) = param_3;
    if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
    goto LAB_0c8e2dfc;
    *(byte **)(unaff_r7 + 0x1c) = pbVar18;
    do {
      pbVar18 = (byte *)piVar23[1];
      if (unaff_r4 != pbVar18) {
        param_3 = *(byte **)(unaff_r7 + 0x20);
        if (param_3 == (byte *)0x0) {
          while ((pbVar26 == (byte *)((uint)pbVar8 & (uint)pbVar18) &&
                 (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0))) {
            pbVar18 = (byte *)piVar23[1];
            if (unaff_r4 == pbVar18) {
              bVar1 = *(byte *)(piVar23 + 2);
              goto joined_r0x0c8e2f32;
            }
          }
        }
        else {
          while( true ) {
            if (pbVar14 <= pbVar18) {
              param_3 = (byte *)((uint)pbVar18 / (uint)pbVar14);
              pbVar18 = pbVar18 + -((int)pbVar14 * (int)param_3);
            }
            if ((pbVar26 != pbVar18) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) break;
            pbVar18 = (byte *)piVar23[1];
            if (unaff_r4 == pbVar18) goto LAB_0c8e2dd2;
          }
        }
        goto LAB_0c8e2dfc;
      }
LAB_0c8e2dd2:
      bVar1 = *(byte *)(piVar23 + 2);
joined_r0x0c8e2f32:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        if (pbVar27 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
        if (pbVar27 != (byte *)0x0) {
          pbVar9 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
          pbVar18 = (byte *)(piVar23 + 2);
          do {
            pbVar18 = pbVar18 + 1;
            pbVar9 = pbVar9 + 1;
            param_3 = (byte *)(uint)*pbVar9;
            if ((byte *)(uint)*pbVar18 != param_3) goto LAB_0c8e2df6;
            param_3 = (byte *)((int)(piVar23 + 2) + -(int)pbVar18);
          } while (param_3 + (bVar1 >> 1) != (byte *)0x0);
        }
        goto LAB_0c8e2e7e;
      }
      if (((byte *)piVar23[3] == pbVar27) &&
         (param_3 = pbVar27, iVar28 = FUN_0c130b48(piVar23[4],*(undefined4 *)(unaff_r7 + 0x1c)),
         iVar28 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
      piVar23 = (int *)*piVar23;
      if (piVar23 == (int *)0x0) goto LAB_0c8e2dfc;
    } while( true );
  }
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
  pbVar27 = (byte *)FUN_0c689664(0x1c);
  if (pbVar27 + 8 != (byte *)0x0) {
    pbVar18 = (byte *)(uint)(byte)unaff_r7[0x44];
    param_3 = (byte *)((int)pbVar18 << 0x1f);
    if ((int)param_3 < 0) {
      uVar24 = *(uint *)(unaff_r7 + 0x48);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
      if (uVar24 < 0xb) {
        pbVar27[8] = (byte)(uVar24 << 1);
        pbVar18 = pbVar27 + 9;
      }
      else {
        cVar29 = (int)(uVar24 + 0x11) < 0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
        if (0xffffffef < uVar24) goto LAB_0c8e57c2;
        uVar25 = uVar24 + 0x10 & 0xfffffff0;
        pbVar18 = (byte *)FUN_0c689664(uVar25);
        *(byte **)(pbVar27 + 0x10) = pbVar18;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
        *(uint *)(pbVar27 + 8) = uVar25 | 1;
        *(uint *)(pbVar27 + 0xc) = uVar24;
      }
      func_0x0ca00680(pbVar18,uVar5,uVar24 + 1);
    }
    else {
      uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
      uVar17 = *(undefined4 *)(unaff_r7 + 0x4c);
      *(undefined4 *)(pbVar27 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(pbVar27 + 0xc) = uVar5;
      *(undefined4 *)(pbVar27 + 0x10) = uVar17;
    }
    uVar5 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(pbVar27 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(pbVar27 + 0x18) = uVar5;
  }
  fVar31 = fRam2013d438;
  fVar33 = (float)(uRam2013d434 + 1);
  fVar32 = (float)pbVar14 * fRam2013d438;
  param_3 = (byte *)0x0;
  *(byte **)(pbVar27 + 4) = unaff_r4;
  pbVar27[0] = 0;
  pbVar27[1] = 0;
  pbVar27[2] = 0;
  pbVar27[3] = 0;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    if (pbVar14 == (byte *)0x0) {
      pbVar18 = (byte *)0x1;
      goto LAB_0c8e2ff4;
    }
    iVar28 = *(int *)(unaff_r7 + 0x24);
    pbVar18 = pbRam2013d428;
LAB_0c8e2e6a:
    puVar20 = *(undefined4 **)(pbVar18 + iVar28);
    if (puVar20 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    param_3 = (byte *)*puVar20;
    *(byte **)pbVar27 = param_3;
    *puVar20 = pbVar27;
  }
  else {
    pbVar18 = (byte *)((int)pbVar14 * 2);
    if (pbVar14 < (byte *)0x3) {
      pbVar18 = pbVar18 + 1;
    }
    else if (((uint)(pbVar14 + -1) & (uint)pbVar14) != 0) {
      pbVar18 = pbVar18 + 1;
    }
LAB_0c8e2ff4:
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    pbVar8 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (pbVar8 < pbVar18) {
      pbVar8 = pbVar18;
    }
    if (pbVar8 == (byte *)0x1) {
      if (pbRam2013d42c < (byte *)0x2) {
        pbVar18 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar8 = (byte *)0x2;
          pbVar14 = pbRam2013d428;
          pbRam2013d428 = pbVar18;
LAB_0c8e303e:
          FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar18;
        pbVar18[0] = 0;
        pbVar18[1] = 0;
        pbVar18[2] = 0;
        pbVar18[3] = 0;
        pbVar8 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar28 = 4;
        do {
          pbVar18 = pbRam2013d428 + iVar28;
          pbVar18[0] = 0;
          pbVar14 = pbRam2013d430;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          iVar28 = iVar28 + 4;
        } while ((int)pbVar8 * 4 != iVar28);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar26 = pbVar8 + -1;
          pbVar18 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar26 & (uint)pbVar8) == 0) goto LAB_0c8e3e3a;
          if (pbVar8 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)pbVar8 * ((uint)pbVar18 / (uint)pbVar8));
          }
          pbVar26 = pbRam2013d428 + (int)pbVar18 * 4;
          pbVar26[0] = 0x30;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          pbVar26 = *(byte **)pbVar14;
          do {
            while( true ) {
              uVar5 = pbVar26;
              if ((byte *)uVar5 == (byte *)0x0) goto LAB_0c8e30ee;
              pbVar9 = *(byte **)(uVar5 + 4);
              if (pbVar8 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar8 * ((uint)pbVar9 / (uint)pbVar8));
              }
              if (pbVar9 != pbVar18) break;
LAB_0c8e30e2:
              pbVar26 = *(byte **)uVar5;
              pbVar18 = pbVar9;
              pbVar14 = (byte *)uVar5;
            }
            if (*(int *)((int)pbRam2013d428 + (int)pbVar9 * 4) == 0) {
              *(byte **)((int)pbRam2013d428 + (int)pbVar9 * 4) = pbVar14;
              goto LAB_0c8e30e2;
            }
            *(undefined4 *)pbVar14 = *(undefined4 *)uVar5;
            *(undefined4 *)uVar5 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
            **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = uVar5;
            pbVar26 = *(byte **)pbVar14;
          } while( true );
        }
      }
      else {
        pbVar8 = (byte *)0x2;
        pbVar18 = (byte *)0x1;
LAB_0c8e3720:
        pbVar14 = pbRam2013d42c;
        if (pbVar8 < pbRam2013d42c) {
          fVar31 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar26 = (byte *)((uint)(0.0 < fVar31) * (int)fVar31);
          if ((pbRam2013d42c < (byte *)0x3) ||
             (pbVar18 = pbRam2013d42c + -1, ((uint)pbVar18 & (uint)pbRam2013d42c) != 0)) {
            pbVar26 = (byte *)FUN_0c14b6ec();
            if (pbVar8 < pbVar26) {
LAB_0c8e3842:
              pbVar8 = pbVar26;
              if (pbVar14 <= pbVar26) goto LAB_0c8e30ee;
            }
            else {
LAB_0c8e413a:
              pbVar14 = pbRam2013d428;
              if (pbVar8 == (byte *)0x0) {
                if (pbRam2013d428 == (byte *)0x0) {
                  pbVar18 = (byte *)0x0;
                  pbRam2013d428 = pbVar8;
                }
                else {
                  pbRam2013d428 = pbVar8;
                  FUN_0c688864(pbVar14,(int)pbRam2013d42c << 2);
                  pbVar18 = pbRam2013d428;
                }
                iVar28 = (int)unaff_r4 << 2;
                pbVar14 = (byte *)0x0;
                pbRam2013d42c = pbVar8;
                *(int *)(unaff_r7 + 0x24) = iVar28;
                goto LAB_0c8e2e6a;
              }
            }
LAB_0c8e3770:
            cVar29 = (int)(pbVar8 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar26) {
              pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
              pbVar26 = (byte *)(1 << ((uint)pbVar18 & 0xff));
              if (pbVar8 < pbVar26) goto LAB_0c8e3842;
              goto LAB_0c8e3770;
            }
            if (pbVar26 <= pbVar8) goto LAB_0c8e413a;
            pbVar8 = (byte *)0x1;
          }
          pbVar14 = (byte *)FUN_0c689664((int)pbVar8 * 4);
          pbVar18 = pbRam2013d428;
          bVar30 = pbRam2013d428 != (byte *)0x0;
          pbRam2013d428 = pbVar14;
          if (bVar30) {
            FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
          }
          pbVar18 = pbRam2013d428;
          pbRam2013d42c = pbVar8;
          pbVar18[0] = 0;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          if (pbVar8 == (byte *)0x1) {
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar14 = (byte *)0x0;
              pbVar18 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
              pbVar26 = pbRam2013d430;
              pbVar8 = pbRam2013d428 + ((uint)pbVar18 & (uint)pbVar14) * 4;
              pbVar8[0] = 0x30;
              pbVar8[1] = 0xd4;
              pbVar8[2] = 0x13;
              pbVar8[3] = 0x20;
              uVar24 = (uint)pbVar18 & (uint)pbVar14;
              pbVar18 = *(byte **)pbVar26;
              while (pbVar8 = pbVar18, pbVar8 != (byte *)0x0) {
                uVar25 = (uint)pbVar14 & *(uint *)(pbVar8 + 4);
                if (uVar25 != uVar24) {
                  if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar26;
                  }
                  else {
                    *(undefined4 *)pbVar26 = *(undefined4 *)pbVar8;
                    *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar8;
                    uVar25 = uVar24;
                    pbVar8 = pbVar26;
                  }
                }
                uVar24 = uVar25;
                pbVar26 = pbVar8;
                pbVar18 = *(byte **)pbVar8;
              }
            }
          }
          else {
            iVar28 = 4;
            do {
              pbVar18 = pbRam2013d428 + iVar28;
              pbVar18[0] = 0;
              pbVar26 = pbRam2013d430;
              pbVar18[1] = 0;
              pbVar18[2] = 0;
              pbVar18[3] = 0;
              iVar28 = iVar28 + 4;
            } while ((int)pbVar8 * 4 != iVar28);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar14 = pbVar8 + -1;
              pbVar18 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar14 & (uint)pbVar8) == 0) goto LAB_0c8e5482;
              if (pbVar8 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar8 * ((uint)pbVar18 / (uint)pbVar8));
              }
              pbVar14 = pbRam2013d428 + (int)pbVar18 * 4;
              pbVar14[0] = 0x30;
              pbVar14[1] = 0xd4;
              pbVar14[2] = 0x13;
              pbVar14[3] = 0x20;
              pbVar14 = *(byte **)pbVar26;
              while (pbVar9 = pbVar14, pbVar9 != (byte *)0x0) {
                pbVar10 = *(byte **)(pbVar9 + 4);
                if (pbVar8 <= pbVar10) {
                  pbVar10 = pbVar10 + -((int)pbVar8 * ((uint)pbVar10 / (uint)pbVar8));
                }
                if (pbVar10 != pbVar18) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar10 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar26;
                  }
                  else {
                    *(undefined4 *)pbVar26 = *(undefined4 *)pbVar9;
                    *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4);
                    **(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) = pbVar9;
                    pbVar10 = pbVar18;
                    pbVar9 = pbVar26;
                  }
                }
                pbVar18 = pbVar10;
                pbVar26 = pbVar9;
                pbVar14 = *(byte **)pbVar9;
              }
            }
          }
        }
      }
    }
    else {
      pbVar18 = pbVar8 + -1;
      if (((uint)pbVar18 & (uint)pbVar8) != 0) {
        pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
      }
      if (pbVar8 <= pbRam2013d42c) goto LAB_0c8e3720;
      cVar29 = (int)(pbVar8 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
      pbVar18 = (byte *)FUN_0c689664((int)pbVar8 << 2);
      bVar30 = pbRam2013d428 != (byte *)0x0;
      pbVar14 = pbRam2013d428;
      pbRam2013d428 = pbVar18;
      if (bVar30) goto LAB_0c8e303e;
LAB_0c8e3048:
      pbVar18 = pbRam2013d428;
      pbRam2013d42c = pbVar8;
      pbVar18[0] = 0;
      pbVar18[1] = 0;
      pbVar18[2] = 0;
      pbVar18[3] = 0;
      if (pbVar8 != (byte *)0x1) goto LAB_0c8e3058;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar26 = (byte *)0x0;
        pbVar18 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
        pbVar8 = pbRam2013d430;
        pbVar14 = pbRam2013d428 + ((uint)pbVar18 & (uint)pbVar26) * 4;
        pbVar14[0] = 0x30;
        pbVar14[1] = 0xd4;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        uVar24 = (uint)pbVar18 & (uint)pbVar26;
        pbVar18 = *(byte **)pbVar8;
        while (pbVar14 = pbVar18, pbVar14 != (byte *)0x0) {
          while (uVar25 = (uint)pbVar26 & *(uint *)(pbVar14 + 4), uVar25 != uVar24) {
            if (*(int *)(pbRam2013d428 + uVar25 * 4) == 0) {
              *(byte **)(pbRam2013d428 + uVar25 * 4) = pbVar8;
              break;
            }
            *(undefined4 *)pbVar8 = *(undefined4 *)pbVar14;
            *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d428 + uVar25 * 4);
            **(undefined4 **)(pbRam2013d428 + uVar25 * 4) = pbVar14;
            pbVar14 = *(byte **)pbVar8;
            if (pbVar14 == (byte *)0x0) goto LAB_0c8e30ee;
          }
          uVar24 = uVar25;
          pbVar8 = pbVar14;
          pbVar18 = *(byte **)pbVar14;
        }
      }
    }
LAB_0c8e30ee:
    pbVar14 = pbRam2013d42c;
    pbVar18 = pbRam2013d428;
    if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
      unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
      iVar28 = (int)unaff_r4 << 2;
      *(int *)(unaff_r7 + 0x24) = iVar28;
      goto LAB_0c8e2e6a;
    }
    if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
    iVar28 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar28;
    puVar20 = *(undefined4 **)(pbVar18 + iVar28);
    if (puVar20 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *(byte **)pbVar27 = pbRam2013d430;
    param_3 = *(byte **)(unaff_r7 + 0x24);
    pbVar18 = pbVar18 + (int)param_3;
    pbRam2013d430 = pbVar27;
    pbVar18[0] = 0x30;
    pbVar8 = pbRam2013d428;
    pbVar18[1] = 0xd4;
    pbVar18[2] = 0x13;
    pbVar18[3] = 0x20;
    if (*(int *)pbVar27 != 0) {
      pbVar18 = *(byte **)(*(int *)pbVar27 + 4);
      if (((uint)pbVar14 & (uint)(pbVar14 + -1)) == 0) {
        pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbVar14 + -1));
      }
      else if (pbVar14 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar14 * ((uint)pbVar18 / (uint)pbVar14));
      }
      *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = pbVar27;
      param_3 = pbVar8;
    }
  }
  uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar27 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar18 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar18 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar27;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar24,pbVar27 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar27;
    puVar21[2] = uVar24;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar27 = pbRam2013d420;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar18 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar19 = unaff_r7 + 0x1a5;
    }
    else {
      cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar18 = pbRam2013d420 + 0x10;
      puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar27;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
    }
    func_0x0ca00680(puVar19,uVar24,pbVar27 + 1);
  }
  else {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar27;
    puVar21[2] = uVar24;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar5);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar24 = uRam2013d424;
  pbVar27 = pbRam2013d420;
  pbVar18 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)pbVar18 << 0x1f);
  if (-1 < (int)param_3) {
    puVar21 = *(uint **)(unaff_r7 + 0xc);
    *puVar21 = uRam2013d41c;
    puVar21[1] = (uint)pbVar27;
    puVar21[2] = uVar24;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar19 = unaff_r7 + 0x1a5;
  }
  else {
    cVar29 = (int)(pbRam2013d420 + 0x11) < 0;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar18 = pbRam2013d420 + 0x10;
    puVar19 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar27;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar19;
  }
  func_0x0ca00680(puVar19,uVar24,pbVar27 + 1);
LAB_0c8e2ef0:
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar5);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
joined_r0x0c8e2b1c:
  if (unaff_r10 == unaff_r7 + 0x2a0) goto LAB_0c8e2290;
  goto LAB_0c8e2a4a;
code_r0x0c8e3204:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(pbRam2013d43c + (int)pbVar14 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar14 * 4) = piVar7;
  piVar6 = (int *)*piVar13;
  goto joined_r0x0c8e31f2;
}


