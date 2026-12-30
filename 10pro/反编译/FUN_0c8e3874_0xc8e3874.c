// FUN_0c8e3874 @ 0xc8e3874  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8e3874(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  uint *puVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *unaff_r4;
  byte *unaff_r5;
  byte *pbVar26;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  byte *unaff_r9;
  undefined1 *unaff_r10;
  undefined1 *unaff_r11;
  int *piVar27;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  byte *in_s15;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e3874:
  if ((!(bool)in_CY || (bool)in_ZR) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
    pbVar21 = (byte *)FUN_0c14b6ec();
    if (pbVar21 <= unaff_r9) {
LAB_0c8e41f4:
      if (unaff_r9 == (byte *)0x0) {
        unaff_r4[0] = 0;
        unaff_r4[1] = 0;
        unaff_r4[2] = 0;
        unaff_r4[3] = 0;
        if (*(int *)unaff_r4 == 0) {
          unaff_r4[4] = 0;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
          iVar7 = 0;
        }
        else {
          FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
          iVar7 = *(int *)unaff_r4;
          unaff_r4[4] = 0;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
        }
        unaff_r5 = (byte *)0x0;
        iVar12 = (int)unaff_r6 << 2;
        goto LAB_0c8e2ad0;
      }
LAB_0c8e389a:
      cVar28 = (int)(unaff_r9 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < unaff_r9) {
LAB_0c8e57c2:
        heapcheck();
        iVar12 = iRam0000001f;
        pbVar21 = pbRam0000001b;
        uVar22 = uRam00000017;
        iVar7 = iRam00000013;
        if (cVar28 != '\0') goto LAB_0c8e5854;
        pbStack_c = unaff_r5;
        pbStack_10 = unaff_r4;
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
        iStack_18 = iVar12;
        if (iVar12 != 0) {
          uVar23 = *(uint *)(pbVar21 + 4);
          if ((uVar22 & uVar22 - 1) == 0) {
            uVar23 = uVar23 & uVar22 - 1;
          }
          else if (uVar22 <= uVar23) {
            uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
          }
          *(byte ***)(iVar7 + uVar23 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar22 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar22 = uVar22 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar22) {
              uVar22 = uVar22 - uRam00000017 * (uVar22 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar22 * 4) = 0x1b;
          }
        }
        if (pbVar21 != (byte *)0x0) {
          unaff_r9 = pbVar21 + 8;
          unaff_r5 = *(byte **)pbVar21;
          unaff_r7 = auStack_28;
          puVar17 = auStack_28;
          if ((int)((uint)pbVar21[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar21,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              unaff_r9 = unaff_r5 + 8;
              param_3 = (byte *)(uint)unaff_r5[0x14];
              unaff_r4 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar21 = unaff_r4;
              puVar17 = unaff_r7;
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar17;
              FUN_0c688864(*(undefined4 *)(unaff_r9 + 0x14),*(uint *)(unaff_r9 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar21,0x24);
              if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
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
      goto LAB_0c8e38a2;
    }
LAB_0c8e396e:
    unaff_r9 = pbVar21;
    if (pbVar21 < unaff_r5) goto LAB_0c8e389a;
  }
  else {
    if ((byte *)0x1 < in_s15) {
      param_3 = (byte *)(0x20 - LZCOUNT(in_s15 + -1));
      pbVar21 = (byte *)(1 << ((uint)param_3 & 0xff));
      if (unaff_r9 < pbVar21) goto LAB_0c8e396e;
      goto LAB_0c8e389a;
    }
    if (in_s15 <= unaff_r9) goto LAB_0c8e41f4;
    unaff_r9 = (byte *)0x1;
LAB_0c8e38a2:
    *(byte **)(unaff_r7 + 0x24) = unaff_r9;
    puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
    iVar7 = *(int *)unaff_r4;
    pbVar21 = *(byte **)(unaff_r7 + 0x24);
    *(undefined4 **)unaff_r4 = puVar6;
    if (iVar7 == 0) {
      *(byte **)(unaff_r4 + 4) = pbVar21;
    }
    else {
      iVar12 = *(int *)(unaff_r4 + 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar21;
      FUN_0c688864(iVar7,iVar12 << 2);
      pbVar21 = *(byte **)(unaff_r7 + 0x24);
      puVar6 = *(undefined4 **)unaff_r4;
      *(byte **)(unaff_r4 + 4) = pbVar21;
    }
    param_3 = (byte *)0x0;
    *puVar6 = 0;
    if (pbVar21 == (byte *)0x1) {
      piVar8 = *(int **)(unaff_r4 + 8);
      if (piVar8 != (int *)0x0) {
        pbVar26 = (byte *)piVar8[1];
        goto LAB_0c8e5558;
      }
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)unaff_r9 * 4 - iVar7 != 0);
      piVar8 = *(int **)(unaff_r4 + 8);
      if (piVar8 != (int *)0x0) {
        param_3 = pbVar21 + -1;
        pbVar26 = (byte *)piVar8[1];
        if (((uint)param_3 & (uint)pbVar21) != 0) {
          if (pbVar21 <= pbVar26) {
            pbVar26 = pbVar26 + -((int)pbVar21 * ((uint)pbVar26 / (uint)pbVar21));
          }
          param_3 = *(byte **)unaff_r4;
          pbVar24 = param_3 + (int)pbVar26 * 4;
          pbVar24[0] = 0x58;
          pbVar24[1] = 0xd4;
          pbVar24[2] = 0x13;
          pbVar24[3] = 0x20;
          piVar27 = (int *)*piVar8;
joined_r0x0c8e390e:
          if (piVar27 != (int *)0x0) {
            do {
              param_3 = (byte *)piVar27[1];
              if (pbVar21 <= param_3) {
                param_3 = param_3 + -((int)pbVar21 * ((uint)param_3 / (uint)pbVar21));
              }
              if (param_3 != pbVar26) {
                if (*(int *)(*(int *)unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c8e3926;
                *(int **)(*(int *)unaff_r4 + (int)param_3 * 4) = piVar8;
              }
              piVar13 = (int *)*piVar27;
              piVar8 = piVar27;
              piVar27 = piVar13;
              pbVar26 = param_3;
              if (piVar13 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e34e0;
        }
LAB_0c8e5558:
        *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar26 & (uint)param_3) * 4) = 0x2013d458;
        uVar22 = (uint)pbVar26 & (uint)param_3;
        piVar27 = (int *)*piVar8;
        while (piVar13 = piVar27, piVar13 != (int *)0x0) {
          uVar23 = piVar13[1] & (uint)param_3;
          if (uVar22 != uVar23) {
            if (*(int *)(*(int *)unaff_r4 + uVar23 * 4) == 0) {
              *(int **)(*(int *)unaff_r4 + uVar23 * 4) = piVar8;
            }
            else {
              *piVar8 = *piVar13;
              *piVar13 = **(undefined4 **)(*(int *)unaff_r4 + uVar23 * 4);
              **(int **)(*(int *)unaff_r4 + uVar23 * 4) = (int)piVar13;
              piVar13 = piVar8;
              uVar23 = uVar22;
            }
          }
          uVar22 = uVar23;
          piVar8 = piVar13;
          piVar27 = (int *)*piVar13;
        }
      }
    }
  }
LAB_0c8e34e0:
  unaff_r5 = *(byte **)(unaff_r4 + 4);
LAB_0c8e34e2:
  iVar7 = *(int *)unaff_r4;
  if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
    unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c8e35c4:
    iVar12 = (int)unaff_r6 << 2;
    goto LAB_0c8e2ad0;
  }
  if (unaff_r6 < unaff_r5) goto LAB_0c8e35c4;
  iVar12 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
  puVar6 = *(undefined4 **)(iVar7 + iVar12);
joined_r0x0c8e3500:
  if (puVar6 == (undefined4 *)0x0) {
    iVar19 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *unaff_r8 = iVar19;
    *(undefined4 *)(iVar7 + iVar12) = 0x2013d458;
    if (*unaff_r8 != 0) {
      pbVar21 = *(byte **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
        pbVar21 = (byte *)((uint)pbVar21 & (uint)(unaff_r5 + -1));
      }
      else if (unaff_r5 <= pbVar21) {
        pbVar21 = pbVar21 + -((int)unaff_r5 * ((uint)pbVar21 / (uint)unaff_r5));
      }
      param_3 = *(byte **)unaff_r4;
      *(int **)(param_3 + (int)pbVar21 * 4) = unaff_r8;
    }
  }
  else {
    param_3 = (byte *)*puVar6;
    *unaff_r8 = (int)param_3;
    *puVar6 = unaff_r8;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  bVar29 = unaff_r10 != unaff_r7 + 0x2a0;
  unaff_r10 = unaff_r11;
  if (bVar29) {
LAB_0c8e2a4a:
    unaff_r10 = unaff_r10 + 0x1c;
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = *(byte **)(unaff_r10 + -0x1c);
    if (unaff_r5 == (byte *)0x0) {
      iVar12 = 0;
    }
    else {
      pbVar21 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar21);
      if (param_3 == (byte *)0x0) {
        pbVar26 = (byte *)((uint)unaff_r6 & (uint)pbVar21);
      }
      else {
        pbVar26 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar26 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar12 = (int)pbVar26 << 2;
      piVar8 = *(int **)(*(int *)unaff_r4 + (int)pbVar26 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (unaff_r6 == (byte *)piVar8[1]) {
              param_3 = (byte *)piVar8[2];
              if (unaff_r6 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              param_3 = (byte *)((uint)piVar8[1] & (uint)pbVar21);
              if (pbVar26 != param_3) goto LAB_0c8e2a58;
            }
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c8e2a58;
          } while( true );
        }
        do {
          param_3 = (byte *)piVar8[1];
          if (unaff_r6 == param_3) {
            param_3 = (byte *)piVar8[2];
            if (unaff_r6 == param_3) goto joined_r0x0c8e2b1c;
          }
          else {
            if (unaff_r5 <= param_3) {
              param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (pbVar26 != param_3) break;
          }
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2a58:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    unaff_r9 = (byte *)(unaff_r8 + 2);
    if (unaff_r9 != (byte *)0x0) {
      unaff_r8[2] = *(int *)(unaff_r10 + -0x1c);
      unaff_r8[4] = *(int *)(unaff_r10 + -0x14);
      unaff_r8[3] = *(int *)(unaff_r10 + -0x18);
      if (-1 < (int)((uint)(byte)unaff_r10[-0x10] << 0x1f)) {
        iVar7 = *(int *)(unaff_r10 + -0xc);
        iVar19 = *(int *)(unaff_r10 + -8);
        unaff_r8[5] = *(int *)(unaff_r10 + -0x10);
        unaff_r8[6] = iVar7;
        unaff_r8[7] = iVar19;
LAB_0c8e2a90:
        param_3 = (byte *)(uint)(byte)unaff_r10[-4];
        unaff_r9[0x18] = unaff_r10[-4];
        goto LAB_0c8e2a96;
      }
      param_3 = *(byte **)(unaff_r10 + -0xc);
      *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r10 + -8);
      if (param_3 < (byte *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar7 = (int)unaff_r8 + 0x15;
LAB_0c8e3d3e:
        *(byte **)(unaff_r7 + 0x20) = unaff_r9;
        func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
        unaff_r9 = *(byte **)(unaff_r7 + 0x20);
        goto LAB_0c8e2a90;
      }
      cVar28 = (int)(param_3 + 0x11) < 0;
      *(byte **)(unaff_r7 + 0x18) = unaff_r9;
      if (param_3 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 0x1c) = param_3;
        *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
        iVar7 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
        uVar22 = *(uint *)(unaff_r7 + 0x20);
        unaff_r9 = *(byte **)(unaff_r7 + 0x18);
        param_3 = *(byte **)(unaff_r7 + 0x1c);
        *(byte **)(unaff_r9 + 0x10) = param_3;
        *(int *)(unaff_r9 + 0x14) = iVar7;
        *(uint *)(unaff_r9 + 0xc) = uVar22 | 1;
        goto LAB_0c8e3d3e;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2a96:
    fVar30 = *(float *)(unaff_r4 + 0x10);
    fVar32 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar31 = (float)unaff_r5 * fVar30;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    unaff_r11 = unaff_r10;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (unaff_r5 != (byte *)0x0) goto code_r0x0c8e2ace;
      pbVar21 = (byte *)0x1;
    }
    else {
      pbVar21 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar21 = pbVar21 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar21 = pbVar21 + 1;
      }
    }
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    pbVar26 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (pbVar26 < pbVar21) {
      pbVar26 = pbVar21;
    }
    if (pbVar26 != (byte *)0x1) {
      unaff_r9 = pbVar26 + -1;
      if (((uint)unaff_r9 & (uint)pbVar26) != 0) {
        pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (pbVar26 <= unaff_r5) goto LAB_0c8e3854;
      cVar28 = (int)(pbVar26 + -0x40000000) < 0;
      if (pbVar26 < (byte *)0x40000000) {
        puVar6 = (undefined4 *)FUN_0c689664((int)pbVar26 << 2);
        iVar7 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar6;
        if (iVar7 != 0) goto LAB_0c8e3446;
        goto LAB_0c8e3450;
      }
      goto LAB_0c8e57c2;
    }
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    if ((byte *)0x1 < unaff_r5) {
      pbVar26 = (byte *)0x2;
LAB_0c8e3854:
      if (pbVar26 < unaff_r5) {
        fVar30 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                   0x20,1,0);
        in_s15 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
        in_CY = (byte *)0x1 < unaff_r5;
        in_ZR = unaff_r5 == (byte *)0x2;
        unaff_r9 = pbVar26;
        goto code_r0x0c8e3874;
      }
      goto LAB_0c8e34e2;
    }
    puVar6 = (undefined4 *)FUN_0c689664(8);
    iVar7 = *(int *)unaff_r4;
    *(undefined4 **)unaff_r4 = puVar6;
    if (iVar7 != 0) goto code_r0x0c8e3fe6;
    *puVar6 = 0;
    pbVar26 = (byte *)0x2;
    unaff_r4[4] = 2;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
LAB_0c8e3460:
    iVar7 = 4;
    do {
      param_3 = *(byte **)unaff_r4;
      pbVar21 = param_3 + iVar7;
      pbVar21[0] = 0;
      pbVar21[1] = 0;
      pbVar21[2] = 0;
      pbVar21[3] = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)pbVar26 * 4);
    piVar8 = *(int **)(unaff_r4 + 8);
    if (piVar8 != (int *)0x0) {
      param_3 = pbVar26 + -1;
      pbVar21 = (byte *)piVar8[1];
      if (((uint)param_3 & (uint)pbVar26) != 0) {
        if (pbVar26 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
        }
        param_3 = (byte *)0x0;
        *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar21 * 4) = 0x2013d458;
        piVar27 = (int *)*piVar8;
joined_r0x0c8e3498:
        if (piVar27 != (int *)0x0) {
          do {
            pbVar24 = (byte *)piVar27[1];
            if (pbVar26 <= pbVar24) {
              param_3 = (byte *)((uint)pbVar24 / (uint)pbVar26);
              pbVar24 = pbVar24 + -((int)pbVar26 * (int)param_3);
            }
            if (pbVar24 != pbVar21) {
              param_3 = *(byte **)unaff_r4;
              if (*(int *)(param_3 + (int)pbVar24 * 4) != 0) goto code_r0x0c8e34a8;
              *(int **)(param_3 + (int)pbVar24 * 4) = piVar8;
            }
            piVar13 = (int *)*piVar27;
            pbVar21 = pbVar24;
            piVar8 = piVar27;
            piVar27 = piVar13;
            if (piVar13 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8e34e0;
      }
      goto LAB_0c8e3ee6;
    }
    goto LAB_0c8e34e0;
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
  puVar6 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar6 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar6;
  uVar4 = uRam2cca731c;
  uVar15 = uRam2cca7318;
  uVar5 = uRam2cca7314;
  puVar6[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar6 = uVar5;
  puVar6[1] = uVar15;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
  unaff_r7[0xac] = 2;
  puVar6 = (undefined4 *)FUN_0c689664(0x20);
  unaff_r7[0xc0] = 2;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
  *(undefined1 *)((int)puVar6 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
  *(undefined4 **)(unaff_r7 + 0xb8) = puVar6;
  uVar4 = uRam2cca7330;
  uVar15 = uRam2cca732c;
  uVar5 = uRam2cca7328;
  pbVar21 = pbRam2013d440;
  puVar6[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar6 = uVar5;
  puVar6[1] = uVar15;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  if (pbVar21 == (byte *)0x0) goto LAB_0c8e2b22;
  pbVar26 = (byte *)0x0;
  do {
    pbVar24 = pbRam2013d43c + (int)pbVar26 * 4;
    pbVar24[0] = 0;
    piVar8 = piRam2013d444;
    pbVar24[1] = 0;
    pbVar24[2] = 0;
    pbVar24[3] = 0;
    pbVar26 = pbVar26 + 1;
  } while (pbVar21 != pbVar26);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar8 == (int *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar21 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar21[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar23 = *(uint *)(pbVar21 + 3);
    pbVar21 = *(byte **)(pbVar21 + 7);
    uVar22 = uVar23;
    if (uVar23 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar26 = pbVar21 + (uVar23 - 4 & 0xfffffffc) + 4;
    pbVar24 = pbVar21;
    uVar14 = uVar23;
    do {
      pbVar10 = pbVar24 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar24 = pbVar10;
    } while (pbVar10 != pbVar26);
    uVar22 = uVar23 & 3;
    if (uVar22 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar22 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar26[2] << 0x10 ^ (uint)pbVar26[1] << 8;
    }
    else if (uVar22 != 1) goto LAB_0c8e2b96;
    do {
      uVar14 = (*pbVar26 ^ uVar14) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar26 = pbRam2013d440;
      uVar22 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar22 ^ uVar22 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar24 = pbRam2013d440 + -1;
        uVar22 = (uint)pbRam2013d440 & (uint)pbVar24;
        *(uint *)(unaff_r7 + 0x18) = uVar22;
        if (uVar22 == 0) {
          pbVar10 = (byte *)((uint)unaff_r4 & (uint)pbVar24);
        }
        else {
          pbVar10 = unaff_r4;
          if (pbVar26 <= unaff_r4) {
            pbVar10 = unaff_r4 + -((int)pbVar26 * ((uint)unaff_r4 / (uint)pbVar26));
          }
        }
        piVar8 = *(int **)(pbRam2013d43c + (int)pbVar10 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar10 << 2;
        if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar24;
          *(byte **)(unaff_r7 + 0x14) = pbVar21;
          do {
            pbVar21 = (byte *)piVar8[1];
            if (unaff_r4 != pbVar21) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar10 != (byte *)((uint)pbVar21 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar21 = (byte *)piVar8[1];
                } while (unaff_r4 != pbVar21);
              }
              else {
                do {
                  if (pbVar26 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
                  }
                  if ((pbVar10 != pbVar21) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar21 = (byte *)piVar8[1];
                } while (unaff_r4 != pbVar21);
              }
            }
            bVar1 = *(byte *)(piVar8 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar8[3] == uVar23) &&
                 (iVar7 = FUN_0c130b48(piVar8[4],*(undefined4 *)(unaff_r7 + 0x14),uVar23),
                 iVar7 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar23 == bVar1 >> 1) {
              if (uVar23 == 0) goto LAB_0c8e2cb6;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar27 = piVar8 + 2;
              while( true ) {
                piVar27 = (int *)((int)piVar27 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar27 != *pcVar11) break;
                if ((char *)((int)(piVar8 + 2) + ((uint)(bVar1 >> 1) - (int)piVar27)) == (char *)0x0
                   ) goto LAB_0c8e2cb6;
              }
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar8 = (int *)FUN_0c689664(0x1c);
      unaff_r5 = (byte *)(piVar8 + 2);
      if (unaff_r5 != (byte *)0x0) {
        param_3 = *(byte **)(unaff_r7 + 0x24);
        unaff_r9 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)unaff_r9 < 0) {
          uVar22 = *(uint *)(param_3 + 3);
          uVar5 = *(undefined4 *)(param_3 + 7);
          if (uVar22 < 0xb) {
            *(char *)(piVar8 + 2) = (char)(uVar22 << 1);
            iVar7 = (int)piVar8 + 9;
          }
          else {
            cVar28 = (int)(uVar22 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
            if (0xffffffef < uVar22) goto LAB_0c8e57c2;
            uVar23 = uVar22 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar23;
            iVar7 = FUN_0c689664(uVar23);
            uVar23 = *(uint *)(unaff_r7 + 0x18);
            piVar8[4] = iVar7;
            piVar8[2] = uVar23 | 1;
            uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar8[3] = uVar22;
          }
          func_0x0ca00680(iVar7,uVar5,uVar22 + 1);
        }
        else {
          iVar7 = *(int *)(param_3 + 3);
          iVar12 = *(int *)(param_3 + 7);
          *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
          piVar8[3] = iVar7;
          piVar8[4] = iVar12;
        }
        iVar7 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar8[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar8[6] = iVar7;
      }
      fVar30 = fRam2013d44c;
      fVar32 = (float)(uRam2013d448 + 1);
      fVar31 = (float)pbVar26 * fRam2013d44c;
      param_3 = (byte *)0x0;
      piVar8[1] = (int)unaff_r4;
      *piVar8 = 0;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
        if (pbVar26 == (byte *)0x0) {
          pbVar21 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        pbVar21 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar27 = *(int **)(pbVar21 + iVar7);
        if (piVar27 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar8 = (int)piRam2013d444;
        pbVar21 = pbVar21 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar8;
        pbVar21[0] = 0x44;
        pbVar21[1] = 0xd4;
        pbVar21[2] = 0x13;
        pbVar21[3] = 0x20;
        if (*piVar8 != 0) {
          pbVar21 = *(byte **)(*piVar8 + 4);
          if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
            pbVar21 = (byte *)((uint)pbVar21 & (uint)(pbVar26 + -1));
          }
          else if (pbVar26 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
          }
          *(int **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar8;
        }
      }
      else {
        pbVar21 = (byte *)((int)pbVar26 * 2);
        if (pbVar26 < (byte *)0x3) {
          pbVar21 = pbVar21 + 1;
        }
        else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
          pbVar21 = pbVar21 + 1;
        }
LAB_0c8e314e:
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (unaff_r5 < pbVar21) {
          unaff_r5 = pbVar21;
        }
        if (unaff_r5 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            unaff_r5 = (byte *)0x2;
            unaff_r9 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar21 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            unaff_r5 = (byte *)0x2;
            pbVar26 = pbRam2013d43c;
            pbRam2013d43c = pbVar21;
LAB_0c8e3198:
            FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
            goto LAB_0c8e31a6;
          }
          unaff_r5 = (byte *)0x2;
          pbRam2013d43c = pbVar21;
          pbVar21[0] = 0;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar7 = 4;
          do {
            pbVar21 = pbRam2013d43c + iVar7;
            pbVar21[0] = 0;
            piVar27 = piRam2013d444;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)unaff_r5 * 4 - iVar7 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar26 = unaff_r5 + -1;
            pbVar21 = (byte *)piRam2013d444[1];
            if (((uint)pbVar26 & (uint)unaff_r5) == 0) goto LAB_0c8e3dd4;
            if (unaff_r5 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)unaff_r5 * ((uint)pbVar21 / (uint)unaff_r5));
            }
            pbVar26 = pbRam2013d43c + (int)pbVar21 * 4;
            pbVar26[0] = 0x44;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            piVar13 = (int *)*piVar27;
            while (piVar9 = piVar13, piVar9 != (int *)0x0) {
              pbVar26 = (byte *)piVar9[1];
              if (unaff_r5 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r5 * ((uint)pbVar26 / (uint)unaff_r5));
              }
              if (pbVar26 == pbVar21) {
LAB_0c8e3238:
                piVar13 = (int *)*piVar9;
                pbVar21 = pbVar26;
                piVar27 = piVar9;
              }
              else {
                if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) {
                  *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar27;
                  goto LAB_0c8e3238;
                }
                *piVar27 = *piVar9;
                *piVar9 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar9;
                piVar13 = (int *)*piVar27;
              }
            }
          }
        }
        else {
          unaff_r9 = unaff_r5 + -1;
          if (((uint)unaff_r9 & (uint)unaff_r5) != 0) {
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
          }
          if (pbRam2013d440 < unaff_r5) {
            cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            pbVar21 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
            bVar29 = pbRam2013d43c != (byte *)0x0;
            pbVar26 = pbRam2013d43c;
            pbRam2013d43c = pbVar21;
            if (bVar29) goto LAB_0c8e3198;
LAB_0c8e31a6:
            pbVar26 = (byte *)0x0;
            pbVar21 = pbRam2013d43c;
            pbRam2013d440 = unaff_r5;
            pbVar21[0] = 0;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar21 = (byte *)piRam2013d444[1];
LAB_0c8e3dd4:
              piVar27 = piRam2013d444;
              pbVar24 = pbRam2013d43c + ((uint)pbVar21 & (uint)pbVar26) * 4;
              pbVar24[0] = 0x44;
              pbVar24[1] = 0xd4;
              pbVar24[2] = 0x13;
              pbVar24[3] = 0x20;
              uVar22 = (uint)pbVar21 & (uint)pbVar26;
              piVar13 = (int *)*piVar27;
              while (piVar9 = piVar13, piVar9 != (int *)0x0) {
                uVar23 = piVar9[1] & (uint)pbVar26;
                if (uVar23 != uVar22) {
                  if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
                    *(int **)(pbRam2013d43c + uVar23 * 4) = piVar27;
                  }
                  else {
                    *piVar27 = *piVar9;
                    *piVar9 = **(int **)(pbRam2013d43c + uVar23 * 4);
                    **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar9;
                    piVar9 = piVar27;
                    uVar23 = uVar22;
                  }
                }
                uVar22 = uVar23;
                piVar27 = piVar9;
                piVar13 = (int *)*piVar9;
              }
            }
          }
          else {
LAB_0c8e35ec:
            pbVar21 = pbRam2013d440;
            if (unaff_r5 < pbRam2013d440) {
              fVar30 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar24 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
              pbVar26 = unaff_r5;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (unaff_r9 = pbRam2013d440 + -1, ((uint)unaff_r9 & (uint)pbRam2013d440) != 0)) {
                pbVar24 = (byte *)FUN_0c14b6ec();
                if (unaff_r5 < pbVar24) {
LAB_0c8e370a:
                  pbVar26 = pbVar24;
                  if (pbVar21 <= pbVar24) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar21 = pbRam2013d43c;
                  if (unaff_r5 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar21 = (byte *)0x0;
                      pbRam2013d43c = unaff_r5;
                    }
                    else {
                      pbRam2013d43c = unaff_r5;
                      FUN_0c688864(pbVar21,(int)pbRam2013d440 << 2);
                      pbVar21 = pbRam2013d43c;
                    }
                    iVar7 = (int)unaff_r4 << 2;
                    pbVar26 = (byte *)0x0;
                    pbRam2013d440 = unaff_r5;
                    *(int *)(unaff_r7 + 0x1c) = iVar7;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar28 = (int)(pbVar26 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar24) {
                  unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar24 + -1));
                  pbVar24 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
                  if (unaff_r5 < pbVar24) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar24 <= unaff_r5) goto LAB_0c8e410a;
                pbVar26 = (byte *)0x1;
              }
              pbVar24 = (byte *)FUN_0c689664((int)pbVar26 * 4);
              pbVar21 = pbRam2013d43c;
              bVar29 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar24;
              if (bVar29) {
                FUN_0c688864(pbVar21,(int)pbRam2013d440 << 2);
              }
              pbVar24 = (byte *)0x0;
              pbVar21 = pbRam2013d43c;
              pbRam2013d440 = pbVar26;
              pbVar21[0] = 0;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              if (pbVar26 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar21 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar27 = piRam2013d444;
                  pbVar26 = pbRam2013d43c + ((uint)pbVar21 & (uint)pbVar24) * 4;
                  pbVar26[0] = 0x44;
                  pbVar26[1] = 0xd4;
                  pbVar26[2] = 0x13;
                  pbVar26[3] = 0x20;
                  uVar22 = (uint)pbVar21 & (uint)pbVar24;
                  piVar13 = (int *)*piVar27;
                  while (piVar9 = piVar13, piVar9 != (int *)0x0) {
                    uVar23 = piVar9[1] & (uint)pbVar24;
                    if (uVar23 != uVar22) {
                      if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar23 * 4) = piVar27;
                      }
                      else {
                        *piVar27 = *piVar9;
                        *piVar9 = **(int **)(pbRam2013d43c + uVar23 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar9;
                        piVar9 = piVar27;
                        uVar23 = uVar22;
                      }
                    }
                    uVar22 = uVar23;
                    piVar27 = piVar9;
                    piVar13 = (int *)*piVar9;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar21 = pbRam2013d43c + iVar7;
                  pbVar21[0] = 0;
                  piVar27 = piRam2013d444;
                  pbVar21[1] = 0;
                  pbVar21[2] = 0;
                  pbVar21[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)pbVar26 * 4 != iVar7);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar24 = pbVar26 + -1;
                  pbVar21 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar24 & (uint)pbVar26) == 0) goto LAB_0c8e54f2;
                  if (pbVar26 <= pbVar21) {
                    pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
                  }
                  pbVar24 = pbRam2013d43c + (int)pbVar21 * 4;
                  pbVar24[0] = 0x44;
                  pbVar24[1] = 0xd4;
                  pbVar24[2] = 0x13;
                  pbVar24[3] = 0x20;
LAB_0c8e36b2:
                  pbVar24 = pbVar21;
                  piVar13 = piVar27;
                  piVar27 = (int *)*piVar13;
                  if (piVar27 != (int *)0x0) {
                    while( true ) {
                      pbVar21 = (byte *)piVar27[1];
                      if (pbVar26 <= pbVar21) {
                        pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
                      }
                      if (pbVar21 == pbVar24) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar21 * 4) == 0) break;
                      *piVar13 = *piVar27;
                      *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar21 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar27;
                      piVar27 = (int *)*piVar13;
                      if (piVar27 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar13;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar26 = pbRam2013d440;
        pbVar21 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar7 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar7;
          goto LAB_0c8e2c9a;
        }
        if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
        iVar7 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar7;
        piVar27 = *(int **)(pbVar21 + iVar7);
        if (piVar27 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar8 = *piVar27;
        *piVar27 = (int)piVar8;
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar7 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar7 + 0x14);
      if ((undefined1 *)(iVar7 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar21 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar21[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar23 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar22 = uVar23;
      if (3 < uVar23) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar26 = pbVar21;
      uVar14 = uVar22;
      uVar23 = uVar22;
      if (uVar22 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar14 = uVar14 ^ (uint)pbVar26[1] << 8;
    } while( true );
  }
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar8;
LAB_0c8e23be:
  piVar8 = *(int **)(unaff_r7 + 0x24);
  unaff_r5 = *(byte **)(unaff_r7 + 0x20);
  pbVar21 = (byte *)(piVar8 + 2);
  FUN_0c15daf8(pbVar21,unaff_r5);
  piVar8[5] = *(int *)(unaff_r5 + 0xc);
  *(byte *)(piVar8 + 6) = unaff_r5[0x10];
  unaff_r9 = (byte *)*piVar8;
  if ((int)((uint)*pbVar21 << 0x1f) < 0) {
    uVar22 = piVar8[3];
    pbVar26 = (byte *)piVar8[4];
  }
  else {
    uVar22 = (uint)(*pbVar21 >> 1);
    pbVar26 = (byte *)((int)piVar8 + 9);
  }
  *(byte **)(unaff_r7 + 0x24) = unaff_r9;
  uVar23 = uVar22;
  if (3 < uVar22) {
    pbVar24 = pbVar26;
    uVar14 = uVar22;
    do {
      pbVar10 = pbVar24 + 4;
      unaff_r9 = (byte *)((*(int *)pbVar24 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
      uVar14 = uVar14 * 0x5bd1e995 ^ (uint)unaff_r9;
      pbVar24 = pbVar10;
    } while (pbVar10 != pbVar26 + (uVar22 - 4 & 0xfffffffc) + 4);
    uVar23 = uVar22 & 3;
    pbVar26 = pbVar26 + (uVar22 - 4 & 0xfffffffc) + 4;
    uVar22 = uVar14;
  }
  if (uVar23 == 2) {
LAB_0c8e48d0:
    uVar22 = uVar22 ^ (uint)pbVar26[1] << 8;
LAB_0c8e2432:
    uVar22 = (uVar22 ^ *pbVar26) * 0x5bd1e995;
  }
  else {
    if (uVar23 == 3) {
      uVar22 = uVar22 ^ (uint)pbVar26[2] << 0x10;
      goto LAB_0c8e48d0;
    }
    if (uVar23 == 1) goto LAB_0c8e2432;
  }
  uVar22 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
  pbVar24 = (byte *)(uVar22 ^ uVar22 >> 0xf);
  piVar8[1] = (int)pbVar24;
  pbVar26 = pbRam2013d440;
  if (pbRam2013d440 == (byte *)0x0) {
    fVar30 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
    unaff_r4 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if ((byte *)0x1 < unaff_r4) {
      if (unaff_r4 == (byte *)0x0) {
        unaff_r4 = (byte *)0x1;
      }
      param_3 = unaff_r4 + -1;
      if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
      cVar28 = (int)(unaff_r4 + -0x40000000) < 0;
      if (unaff_r4 < (byte *)0x40000000) {
        pbVar21 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar29 = pbRam2013d43c != (byte *)0x0;
        pbVar26 = pbRam2013d43c;
        pbRam2013d43c = pbVar21;
        if (bVar29) goto LAB_0c8e45c0;
LAB_0c8e45ce:
        pbVar24 = (byte *)0x0;
        pbVar21 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar26 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar21 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar27 = piRam2013d444;
        pbVar26 = pbRam2013d43c + ((uint)pbVar21 & (uint)pbVar24) * 4;
        pbVar26[0] = 0x44;
        pbVar26[1] = 0xd4;
        pbVar26[2] = 0x13;
        pbVar26[3] = 0x20;
        uVar22 = (uint)pbVar21 & (uint)pbVar24;
        piVar13 = (int *)*piVar27;
        while (piVar9 = piVar13, pbVar26 = pbRam2013d440, piVar9 != (int *)0x0) {
          uVar23 = piVar9[1] & (uint)pbVar24;
          if (uVar23 != uVar22) {
            if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar23 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar9;
              *piVar9 = **(int **)(pbRam2013d43c + uVar23 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar9;
              piVar9 = piVar27;
              uVar23 = uVar22;
            }
          }
          uVar22 = uVar23;
          piVar27 = piVar9;
          piVar13 = (int *)*piVar9;
        }
        goto LAB_0c8e4660;
      }
      goto LAB_0c8e57c2;
    }
    pbVar21 = (byte *)FUN_0c689664(8);
    if (pbRam2013d43c != (byte *)0x0) {
      unaff_r4 = (byte *)0x2;
      pbVar26 = pbRam2013d43c;
      pbRam2013d43c = pbVar21;
LAB_0c8e45c0:
      FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
      goto LAB_0c8e45ce;
    }
    unaff_r4 = (byte *)0x2;
    pbRam2013d43c = pbVar21;
    pbVar21[0] = 0;
    pbVar21[1] = 0;
    pbVar21[2] = 0;
    pbVar21[3] = 0;
    pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
    iVar7 = 4;
    do {
      pbVar21 = pbRam2013d43c + iVar7;
      pbVar21[0] = 0;
      piVar27 = piRam2013d444;
      pbVar21[1] = 0;
      pbVar21[2] = 0;
      pbVar21[3] = 0;
      iVar7 = iVar7 + 4;
    } while ((int)unaff_r4 * 4 - iVar7 != 0);
    pbVar26 = pbRam2013d440;
    if (piRam2013d444 != (int *)0x0) {
      pbVar24 = unaff_r4 + -1;
      pbVar21 = (byte *)piRam2013d444[1];
      if (((uint)pbVar24 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
      if (unaff_r4 <= pbVar21) {
        pbVar21 = pbVar21 + -((int)unaff_r4 * ((uint)pbVar21 / (uint)unaff_r4));
      }
      pbVar26 = pbRam2013d43c + (int)pbVar21 * 4;
      pbVar26[0] = 0x44;
      pbVar26[1] = 0xd4;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
LAB_0c8e4616:
      pbVar24 = pbVar21;
      piVar13 = piVar27;
      piVar27 = (int *)*piVar13;
      pbVar26 = pbRam2013d440;
      if (piVar27 != (int *)0x0) {
        while( true ) {
          pbVar21 = (byte *)piVar27[1];
          if (unaff_r4 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)unaff_r4 * ((uint)pbVar21 / (uint)unaff_r4));
          }
          if (pbVar21 == pbVar24) goto LAB_0c8e4616;
          if (*(int *)(pbRam2013d43c + (int)pbVar21 * 4) == 0) break;
          *piVar13 = *piVar27;
          *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar21 * 4);
          **(undefined4 **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar27;
          piVar27 = (int *)*piVar13;
          pbVar26 = pbRam2013d440;
          if (piVar27 == (int *)0x0) goto LAB_0c8e4660;
        }
        *(int **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar13;
        goto LAB_0c8e4616;
      }
    }
LAB_0c8e4660:
    pbVar10 = pbVar26 + -1;
    uVar22 = (uint)pbVar26 & (uint)pbVar10;
    pbVar24 = (byte *)piVar8[1];
    if (uVar22 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
    pbVar24 = (byte *)((uint)pbVar24 & (uint)pbVar10);
    pbVar21 = pbRam2013d43c;
LAB_0c8e467c:
    uVar22 = 0;
    piVar27 = *(int **)(pbVar21 + (int)pbVar24 * 4);
    if (piVar27 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
    *piVar8 = *piVar27;
    *piVar27 = (int)piVar8;
    goto FUN_0c8e2544;
  }
  pbVar10 = pbRam2013d440 + -1;
  uVar22 = (uint)pbRam2013d440 & (uint)pbVar10;
  *(byte **)(unaff_r7 + 0x18) = pbVar10;
  if (uVar22 == 0) {
    pbVar16 = (byte *)((uint)pbVar10 & (uint)pbVar24);
    puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar16 * 4);
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
    unaff_r5 = (byte *)*puVar6;
    if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
    *(int **)(unaff_r7 + 0x14) = piVar8;
    *(uint *)(unaff_r7 + 0x1c) = uVar22;
    do {
      pbVar10 = *(byte **)(unaff_r5 + 4);
      if (pbVar24 != pbVar10) {
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          while ((pbVar16 == (byte *)((uint)pbVar10 & *(uint *)(unaff_r7 + 0x18)) &&
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
            pbVar10 = *(byte **)(unaff_r5 + 4);
            if (pbVar24 == pbVar10) goto LAB_0c8e24ac;
          }
        }
        else {
          while( true ) {
            if (pbVar26 <= pbVar10) {
              pbVar10 = pbVar10 + -((int)pbVar26 * ((uint)pbVar10 / (uint)pbVar26));
            }
            if ((pbVar16 != pbVar10) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
            break;
            pbVar10 = *(byte **)(unaff_r5 + 4);
            if (pbVar24 == pbVar10) goto LAB_0c8e24ac;
          }
        }
LAB_0c8e24e0:
        fVar31 = (float)(byte *)(uRam2013d448 + 1);
        fVar30 = (float)pbVar26 * fRam2013d44c;
        piVar8 = *(int **)(unaff_r7 + 0x14);
        uVar22 = *(uint *)(unaff_r7 + 0x1c);
        param_3 = (byte *)(uRam2013d448 + 1);
        if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) goto LAB_0c8e4ad6;
        pbVar10 = *(byte **)(unaff_r7 + 0x18);
        uVar22 = (uint)pbVar26 & (uint)pbVar10;
        goto LAB_0c8e251c;
      }
LAB_0c8e24ac:
      bVar1 = unaff_r5[8];
      if ((bVar1 & 1) == 0) {
        uVar22 = (uint)(bVar1 >> 1);
        if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c8e450e;
        if (uVar22 != *pbVar21 >> 1) goto LAB_0c8e24da;
        iVar7 = (int)piVar8 + 9;
FUN_0c8e4544:
        if (uVar22 != 0) {
          pbVar25 = (byte *)(iVar7 + -1);
          pbVar10 = unaff_r5 + 8;
          do {
            pbVar10 = pbVar10 + 1;
            pbVar25 = pbVar25 + 1;
            if (*pbVar10 != *pbVar25) goto LAB_0c8e24da;
          } while (unaff_r5 + (uVar22 - (int)pbVar10) + 8 != (byte *)0x0);
        }
        goto LAB_0c8e254e;
      }
      uVar22 = *(uint *)(unaff_r5 + 0xc);
      if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c8e450e:
        if (uVar22 == piVar8[3]) {
          iVar7 = piVar8[4];
          if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
          uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
          goto LAB_0c8e24d2;
        }
      }
      else if (uVar22 == *pbVar21 >> 1) {
        uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
        iVar7 = (int)piVar8 + 9;
LAB_0c8e24d2:
        iVar7 = FUN_0c130b48(uVar5,iVar7);
        if (iVar7 == 0) goto LAB_0c8e254e;
      }
LAB_0c8e24da:
      unaff_r5 = *(byte **)unaff_r5;
      if (unaff_r5 == (byte *)0x0) goto LAB_0c8e24e0;
    } while( true );
  }
  pbVar16 = pbVar24;
  if (pbVar26 <= pbVar24) {
    pbVar16 = pbVar24 + -((int)pbVar26 * ((uint)pbVar24 / (uint)pbVar26));
  }
  puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar16 * 4);
  if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
  fVar31 = (float)(uRam2013d448 + 1);
  fVar30 = (float)pbVar26 * fRam2013d44c;
  param_3 = pbRam2013d43c;
  if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) {
LAB_0c8e4ad6:
    unaff_r4 = (byte *)((int)pbVar26 * 2);
    if (pbVar26 < (byte *)0x3) {
      fVar30 = (float)FPRoundInt(fVar31 / fRam2013d44c,0x20,1,0);
      unaff_r9 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (unaff_r9 < unaff_r4 + 1) {
        unaff_r9 = unaff_r4 + 1;
      }
      param_3 = unaff_r9 + -1;
      unaff_r4 = unaff_r9;
      if (((uint)param_3 & (uint)unaff_r9) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
      unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
      pbVar26 = pbRam2013d440;
LAB_0c8e4b0c:
      if (pbVar26 < unaff_r4) goto LAB_0c8e45a6;
      if (unaff_r4 < pbVar26) goto LAB_0c8e4b16;
      goto LAB_0c8e4660;
    }
    fVar30 = (float)FPRoundInt(fVar31 / fRam2013d44c,0x20,1,0);
    unaff_r9 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (uVar22 != 0) {
      unaff_r4 = unaff_r4 + 1;
    }
    if (unaff_r4 < unaff_r9) {
      unaff_r4 = unaff_r9;
    }
    if (unaff_r4 != (byte *)0x1) {
      param_3 = unaff_r4 + -1;
      if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
      goto LAB_0c8e4b0c;
    }
    unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
    fVar30 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
    pbVar21 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    unaff_r5 = unaff_r4;
    if ((pbVar26 < (byte *)0x3) || (param_3 = pbVar26 + -1, ((uint)param_3 & (uint)pbVar26) != 0)) {
      pbVar21 = (byte *)FUN_0c14b6ec(pbVar21);
      if (unaff_r4 < pbVar21) {
LAB_0c8e4d84:
        bVar29 = pbVar21 < pbVar26;
        unaff_r5 = pbVar21;
        pbVar26 = pbRam2013d440;
        if (bVar29) goto LAB_0c8e4b5c;
        goto LAB_0c8e4660;
      }
LAB_0c8e5052:
      pbVar21 = pbRam2013d43c;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
      if (pbRam2013d43c == (byte *)0x0) {
        pbVar21 = (byte *)0x0;
        pbRam2013d43c = unaff_r4;
      }
      else {
        pbRam2013d43c = unaff_r4;
        FUN_0c688864(pbVar21,(int)pbRam2013d440 << 2);
        pbVar21 = pbRam2013d43c;
      }
      pbVar10 = (byte *)0xffffffff;
      pbVar24 = (byte *)piVar8[1];
      pbVar26 = (byte *)0x0;
      pbRam2013d440 = unaff_r4;
      goto LAB_0c8e467c;
    }
    unaff_r9 = pbVar21;
    if (pbVar21 < (byte *)0x2) {
      if (pbVar21 <= unaff_r4) goto LAB_0c8e5052;
      unaff_r5 = (byte *)0x1;
    }
    else {
      param_3 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
      pbVar21 = (byte *)(1 << ((uint)param_3 & 0xff));
      if (unaff_r4 < pbVar21) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
      cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
    }
    pbVar26 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
    pbVar21 = pbRam2013d43c;
    bVar29 = pbRam2013d43c != (byte *)0x0;
    pbRam2013d43c = pbVar26;
    if (bVar29) {
      FUN_0c688864(pbVar21,(int)pbRam2013d440 << 2);
    }
    pbVar24 = (byte *)0x0;
    pbVar21 = pbRam2013d43c;
    pbRam2013d440 = unaff_r5;
    pbVar21[0] = 0;
    pbVar21[1] = 0;
    pbVar21[2] = 0;
    pbVar21[3] = 0;
    if (unaff_r5 == (byte *)0x1) {
      pbVar26 = pbRam2013d440;
      if (piRam2013d444 != (int *)0x0) {
        pbVar21 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
        piVar27 = piRam2013d444;
        pbVar26 = pbRam2013d43c + ((uint)pbVar21 & (uint)pbVar24) * 4;
        pbVar26[0] = 0x44;
        pbVar26[1] = 0xd4;
        pbVar26[2] = 0x13;
        pbVar26[3] = 0x20;
        uVar22 = (uint)pbVar21 & (uint)pbVar24;
        piVar13 = (int *)*piVar27;
        while (piVar9 = piVar13, pbVar26 = pbRam2013d440, piVar9 != (int *)0x0) {
          uVar23 = piVar9[1] & (uint)pbVar24;
          if (uVar23 != uVar22) {
            if (*(int *)(pbRam2013d43c + uVar23 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar23 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar9;
              *piVar9 = **(int **)(pbRam2013d43c + uVar23 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar23 * 4) = piVar9;
              piVar9 = piVar27;
              uVar23 = uVar22;
            }
          }
          uVar22 = uVar23;
          piVar27 = piVar9;
          piVar13 = (int *)*piVar9;
        }
      }
      goto LAB_0c8e4660;
    }
    iVar7 = 4;
    do {
      pbVar21 = pbRam2013d43c + iVar7;
      pbVar21[0] = 0;
      piVar27 = piRam2013d444;
      pbVar21[1] = 0;
      pbVar21[2] = 0;
      pbVar21[3] = 0;
      iVar7 = iVar7 + 4;
    } while ((int)unaff_r5 * 4 - iVar7 != 0);
    pbVar26 = pbRam2013d440;
    if (piRam2013d444 != (int *)0x0) {
      pbVar24 = unaff_r5 + -1;
      pbVar21 = (byte *)piRam2013d444[1];
      if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
      if (unaff_r5 <= pbVar21) {
        pbVar21 = pbVar21 + -((int)unaff_r5 * ((uint)pbVar21 / (uint)unaff_r5));
      }
      pbVar26 = pbRam2013d43c + (int)pbVar21 * 4;
      pbVar26[0] = 0x44;
      pbVar26[1] = 0xd4;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
LAB_0c8e4bca:
      do {
        pbVar24 = pbVar21;
        piVar13 = piVar27;
        piVar27 = (int *)*piVar13;
        while( true ) {
          pbVar26 = pbRam2013d440;
          if (piVar27 == (int *)0x0) goto LAB_0c8e4660;
          pbVar21 = (byte *)piVar27[1];
          if (unaff_r5 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)unaff_r5 * ((uint)pbVar21 / (uint)unaff_r5));
          }
          if (pbVar21 == pbVar24) goto LAB_0c8e4bca;
          if (*(int *)(pbRam2013d43c + (int)pbVar21 * 4) == 0) break;
          *piVar13 = *piVar27;
          *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar21 * 4);
          **(undefined4 **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar27;
          piVar27 = (int *)*piVar13;
        }
        *(int **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar13;
      } while( true );
    }
    goto LAB_0c8e4660;
  }
LAB_0c8e251c:
  if (uVar22 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
  if (pbVar26 <= pbVar24) {
    pbVar24 = pbVar24 + -((int)pbVar26 * ((uint)pbVar24 / (uint)pbVar26));
  }
  piVar27 = *(int **)(pbRam2013d43c + (int)pbVar24 * 4);
  if (piVar27 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
  *piVar8 = (int)piRam2013d444;
  pbVar21 = pbRam2013d43c + (int)pbVar24 * 4;
  piRam2013d444 = piVar8;
  pbVar21[0] = 0x44;
  pbVar21[1] = 0xd4;
  pbVar21[2] = 0x13;
  pbVar21[3] = 0x20;
  if (*piVar8 != 0) {
    pbVar21 = *(byte **)(*piVar8 + 4);
    if (uVar22 == 0) {
      pbVar21 = (byte *)((uint)pbVar21 & (uint)pbVar10);
    }
    else if (pbVar26 <= pbVar21) {
      pbVar21 = pbVar21 + -((int)pbVar26 * ((uint)pbVar21 / (uint)pbVar26));
    }
    *(int **)(pbRam2013d43c + (int)pbVar21 * 4) = piVar8;
  }
FUN_0c8e2544:
  uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
  puVar17 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
  *(undefined1 **)(unaff_r7 + 0x20) = puVar17;
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    if (puVar17 == unaff_r7 + 0xc4) {
      piVar8 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar8 + 2);
      piVar27 = (int *)*piVar8;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar8[4],piVar8[2] & 0xfffffffe);
          FUN_0c688864(piVar8,0x1c);
        }
        else {
          FUN_0c688864(piVar8,0x1c);
        }
        if (piVar27 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar27 + 2);
        piVar8 = piVar27;
        piVar27 = (int *)*piVar27;
      }
      goto LAB_0c8e25ac;
    }
    goto LAB_0c8e23be;
  }
  if (puVar17 != unaff_r7 + 0xc4) goto LAB_0c8e2b28;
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
  pbVar26 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar5 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar21 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar5;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar21 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar21 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar16 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar10 = unaff_r7 + 0x45;
      pbVar26 = pbVar16;
      pbVar24 = pbVar10;
      if ((byte *)0x3 < pbVar16) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar25 = pbVar16;
      pbVar26 = pbVar16;
      pbVar24 = pbVar10;
      if (pbVar16 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar16 == (byte *)0x3) {
        pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar10[2] << 0x10 ^ (uint)pbVar10[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar16 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar16 = *(byte **)(unaff_r7 + 0x48);
      pbVar10 = *(byte **)(unaff_r7 + 0x4c);
      pbVar26 = pbVar16;
      pbVar24 = pbVar10;
      if (pbVar16 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar10 = pbVar24 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
      pbVar16 = pbVar24;
      pbVar25 = pbVar26;
      do {
        pbVar20 = pbVar16 + 4;
        pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                          (*(int *)pbVar16 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = pbVar20;
      } while (pbVar20 != pbVar10);
      pbVar16 = (byte *)((uint)pbVar26 & 3);
      if (pbVar16 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar25 = (byte *)((uint)pbVar25 ^ (uint)pbVar10[1] << 8);
LAB_0c8e2d5e:
      pbVar25 = (byte *)(((uint)*pbVar10 ^ (uint)pbVar25) * 0x5bd1e995);
    }
    uVar22 = ((uint)pbVar25 ^ (uint)pbVar25 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar22 ^ uVar22 >> 0xf);
    if (pbRam2013d42c != (byte *)0x0) {
      pbVar10 = pbRam2013d42c + -1;
      uVar22 = (uint)pbRam2013d42c & (uint)pbVar10;
      *(uint *)(unaff_r7 + 0x20) = uVar22;
      if (uVar22 == 0) {
        pbVar16 = (byte *)((uint)unaff_r4 & (uint)pbVar10);
      }
      else {
        pbVar16 = unaff_r4;
        if (pbVar21 <= unaff_r4) {
          pbVar16 = unaff_r4 + -((int)pbVar21 * ((uint)unaff_r4 / (uint)pbVar21));
        }
      }
      param_3 = (byte *)((int)pbVar16 << 2);
      piVar8 = *(int **)(pbRam2013d428 + (int)pbVar16 * 4);
      *(byte **)(unaff_r7 + 0x24) = param_3;
      if ((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
      goto LAB_0c8e2dfc;
      *(byte **)(unaff_r7 + 0x1c) = pbVar24;
      do {
        pbVar24 = (byte *)piVar8[1];
        if (unaff_r4 != pbVar24) {
          param_3 = *(byte **)(unaff_r7 + 0x20);
          if (param_3 == (byte *)0x0) {
            while ((pbVar16 == (byte *)((uint)pbVar10 & (uint)pbVar24) &&
                   (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0))) {
              pbVar24 = (byte *)piVar8[1];
              if (unaff_r4 == pbVar24) {
                bVar1 = *(byte *)(piVar8 + 2);
                goto joined_r0x0c8e2f32;
              }
            }
          }
          else {
            while( true ) {
              if (pbVar21 <= pbVar24) {
                param_3 = (byte *)((uint)pbVar24 / (uint)pbVar21);
                pbVar24 = pbVar24 + -((int)pbVar21 * (int)param_3);
              }
              if ((pbVar16 != pbVar24) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) break;
              pbVar24 = (byte *)piVar8[1];
              if (unaff_r4 == pbVar24) goto LAB_0c8e2dd2;
            }
          }
          goto LAB_0c8e2dfc;
        }
LAB_0c8e2dd2:
        bVar1 = *(byte *)(piVar8 + 2);
joined_r0x0c8e2f32:
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (pbVar26 != (byte *)(uint)(bVar1 >> 1)) goto LAB_0c8e2df6;
          if (pbVar26 != (byte *)0x0) {
            pbVar25 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar24 = (byte *)(piVar8 + 2);
            do {
              pbVar24 = pbVar24 + 1;
              pbVar25 = pbVar25 + 1;
              param_3 = (byte *)(uint)*pbVar25;
              if ((byte *)(uint)*pbVar24 != param_3) goto LAB_0c8e2df6;
              param_3 = (byte *)((int)(piVar8 + 2) + -(int)pbVar24);
            } while (param_3 + (bVar1 >> 1) != (byte *)0x0);
          }
          goto LAB_0c8e2e7e;
        }
        if (((byte *)piVar8[3] == pbVar26) &&
           (param_3 = pbVar26, iVar7 = FUN_0c130b48(piVar8[4],*(undefined4 *)(unaff_r7 + 0x1c)),
           iVar7 == 0)) goto LAB_0c8e2e7e;
LAB_0c8e2df6:
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto LAB_0c8e2dfc;
      } while( true );
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
LAB_0c8e2dfc:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      unaff_r9 = (byte *)(uint)(byte)unaff_r7[0x44];
      param_3 = (byte *)((int)unaff_r9 << 0x1f);
      if ((int)param_3 < 0) {
        uVar22 = *(uint *)(unaff_r7 + 0x48);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar22 < 0xb) {
          unaff_r5[8] = (byte)(uVar22 << 1);
          pbVar26 = unaff_r5 + 9;
        }
        else {
          cVar28 = (int)(uVar22 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
          if (0xffffffef < uVar22) goto LAB_0c8e57c2;
          uVar23 = uVar22 + 0x10 & 0xfffffff0;
          pbVar26 = (byte *)FUN_0c689664(uVar23);
          *(byte **)(unaff_r5 + 0x10) = pbVar26;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r5 + 8) = uVar23 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar22;
        }
        func_0x0ca00680(pbVar26,uVar5,uVar22 + 1);
      }
      else {
        uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar15 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar5;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar15;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar5;
    }
    fVar30 = fRam2013d438;
    fVar32 = (float)(uRam2013d434 + 1);
    fVar31 = (float)pbVar21 * fRam2013d438;
    param_3 = (byte *)0x0;
    *(byte **)(unaff_r5 + 4) = unaff_r4;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (pbVar21 == (byte *)0x0) {
        pbVar26 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar7 = *(int *)(unaff_r7 + 0x24);
      pbVar26 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar6 = *(undefined4 **)(pbVar26 + iVar7);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)unaff_r5 = pbRam2013d430;
      param_3 = *(byte **)(unaff_r7 + 0x24);
      pbVar26 = pbVar26 + (int)param_3;
      pbRam2013d430 = unaff_r5;
      pbVar26[0] = 0x30;
      pbVar24 = pbRam2013d428;
      pbVar26[1] = 0xd4;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar26 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar21 + -1));
        }
        else if (pbVar21 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar21 * ((uint)pbVar26 / (uint)pbVar21));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = unaff_r5;
        param_3 = pbVar24;
      }
    }
    else {
      pbVar26 = (byte *)((int)pbVar21 * 2);
      if (pbVar21 < (byte *)0x3) {
        pbVar26 = pbVar26 + 1;
      }
      else if (((uint)(pbVar21 + -1) & (uint)pbVar21) != 0) {
        pbVar26 = pbVar26 + 1;
      }
LAB_0c8e2ff4:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      pbVar24 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (pbVar24 < pbVar26) {
        pbVar24 = pbVar26;
      }
      if (pbVar24 == (byte *)0x1) {
        if (pbRam2013d42c < (byte *)0x2) {
          pbVar21 = (byte *)FUN_0c689664(8);
          if (pbRam2013d428 != (byte *)0x0) {
            pbVar24 = (byte *)0x2;
            pbVar26 = pbRam2013d428;
            pbRam2013d428 = pbVar21;
LAB_0c8e303e:
            FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
            goto LAB_0c8e3048;
          }
          pbRam2013d428 = pbVar21;
          pbVar21[0] = 0;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          pbVar24 = (byte *)0x2;
          pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
          iVar7 = 4;
          do {
            pbVar21 = pbRam2013d428 + iVar7;
            pbVar21[0] = 0;
            pbVar26 = pbRam2013d430;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar24 * 4 != iVar7);
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar10 = pbVar24 + -1;
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar10 & (uint)pbVar24) == 0) goto LAB_0c8e3e3a;
            if (pbVar24 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)pbVar24 * ((uint)pbVar21 / (uint)pbVar24));
            }
            pbVar10 = pbRam2013d428 + (int)pbVar21 * 4;
            pbVar10[0] = 0x30;
            pbVar10[1] = 0xd4;
            pbVar10[2] = 0x13;
            pbVar10[3] = 0x20;
            pbVar10 = *(byte **)pbVar26;
            do {
              while( true ) {
                pbVar16 = pbVar10;
                if (pbVar16 == (byte *)0x0) goto LAB_0c8e30ee;
                pbVar25 = *(byte **)(pbVar16 + 4);
                if (pbVar24 <= pbVar25) {
                  pbVar25 = pbVar25 + -((int)pbVar24 * ((uint)pbVar25 / (uint)pbVar24));
                }
                if (pbVar25 != pbVar21) break;
LAB_0c8e30e2:
                pbVar10 = *(byte **)pbVar16;
                pbVar21 = pbVar25;
                pbVar26 = pbVar16;
              }
              if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) {
                *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar26;
                goto LAB_0c8e30e2;
              }
              *(undefined4 *)pbVar26 = *(undefined4 *)pbVar16;
              *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar16;
              pbVar10 = *(byte **)pbVar26;
            } while( true );
          }
        }
        else {
          pbVar24 = (byte *)0x2;
          unaff_r9 = (byte *)0x1;
LAB_0c8e3720:
          pbVar21 = pbRam2013d42c;
          if (pbVar24 < pbRam2013d42c) {
            fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (unaff_r9 = pbRam2013d42c + -1, ((uint)unaff_r9 & (uint)pbRam2013d42c) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar24 < pbVar26) {
LAB_0c8e3842:
                pbVar24 = pbVar26;
                if (pbVar21 <= pbVar26) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar21 = pbRam2013d428;
                if (pbVar24 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar26 = (byte *)0x0;
                    pbRam2013d428 = pbVar24;
                  }
                  else {
                    pbRam2013d428 = pbVar24;
                    FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
                    pbVar26 = pbRam2013d428;
                  }
                  iVar7 = (int)unaff_r4 << 2;
                  pbVar21 = (byte *)0x0;
                  pbRam2013d42c = pbVar24;
                  *(int *)(unaff_r7 + 0x24) = iVar7;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar28 = (int)(pbVar24 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar26 + -1));
                pbVar26 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
                if (pbVar24 < pbVar26) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar26 <= pbVar24) goto LAB_0c8e413a;
              pbVar24 = (byte *)0x1;
            }
            pbVar26 = (byte *)FUN_0c689664((int)pbVar24 * 4);
            pbVar21 = pbRam2013d428;
            bVar29 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar26;
            if (bVar29) {
              FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
            }
            pbVar21 = pbRam2013d428;
            pbRam2013d42c = pbVar24;
            pbVar21[0] = 0;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            if (pbVar24 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar26 = (byte *)0x0;
                pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar10 = pbRam2013d430;
                pbVar24 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar26) * 4;
                pbVar24[0] = 0x30;
                pbVar24[1] = 0xd4;
                pbVar24[2] = 0x13;
                pbVar24[3] = 0x20;
                uVar22 = (uint)pbVar21 & (uint)pbVar26;
                pbVar21 = *(byte **)pbVar10;
                while (pbVar24 = pbVar21, pbVar24 != (byte *)0x0) {
                  uVar23 = (uint)pbVar26 & *(uint *)(pbVar24 + 4);
                  if (uVar23 != uVar22) {
                    if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar10;
                    }
                    else {
                      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar24;
                      *(undefined4 *)pbVar24 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar24;
                      uVar23 = uVar22;
                      pbVar24 = pbVar10;
                    }
                  }
                  uVar22 = uVar23;
                  pbVar10 = pbVar24;
                  pbVar21 = *(byte **)pbVar24;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar21 = pbRam2013d428 + iVar7;
                pbVar21[0] = 0;
                pbVar10 = pbRam2013d430;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar24 * 4 != iVar7);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar26 = pbVar24 + -1;
                pbVar21 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar26 & (uint)pbVar24) == 0) goto LAB_0c8e5482;
                if (pbVar24 <= pbVar21) {
                  pbVar21 = pbVar21 + -((int)pbVar24 * ((uint)pbVar21 / (uint)pbVar24));
                }
                pbVar26 = pbRam2013d428 + (int)pbVar21 * 4;
                pbVar26[0] = 0x30;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                pbVar26 = *(byte **)pbVar10;
                while (pbVar16 = pbVar26, pbVar16 != (byte *)0x0) {
                  pbVar25 = *(byte **)(pbVar16 + 4);
                  if (pbVar24 <= pbVar25) {
                    pbVar25 = pbVar25 + -((int)pbVar24 * ((uint)pbVar25 / (uint)pbVar24));
                  }
                  if (pbVar25 != pbVar21) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar10;
                    }
                    else {
                      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar16;
                      *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar16;
                      pbVar25 = pbVar21;
                      pbVar16 = pbVar10;
                    }
                  }
                  pbVar21 = pbVar25;
                  pbVar10 = pbVar16;
                  pbVar26 = *(byte **)pbVar16;
                }
              }
            }
          }
        }
      }
      else {
        unaff_r9 = pbVar24 + -1;
        if (((uint)unaff_r9 & (uint)pbVar24) != 0) {
          pbVar24 = (byte *)FUN_0c14b6ec(pbVar24);
        }
        if (pbVar24 <= pbRam2013d42c) goto LAB_0c8e3720;
        cVar28 = (int)(pbVar24 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar24) goto LAB_0c8e57c2;
        pbVar21 = (byte *)FUN_0c689664((int)pbVar24 << 2);
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbVar26 = pbRam2013d428;
        pbRam2013d428 = pbVar21;
        if (bVar29) goto LAB_0c8e303e;
LAB_0c8e3048:
        pbVar21 = pbRam2013d428;
        pbRam2013d42c = pbVar24;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (pbVar24 != (byte *)0x1) goto LAB_0c8e3058;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar10 = (byte *)0x0;
          pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e3e3a:
          pbVar24 = pbRam2013d430;
          pbVar26 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar10) * 4;
          pbVar26[0] = 0x30;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          uVar22 = (uint)pbVar21 & (uint)pbVar10;
          pbVar21 = *(byte **)pbVar24;
          while (pbVar26 = pbVar21, pbVar26 != (byte *)0x0) {
            while (uVar23 = (uint)pbVar10 & *(uint *)(pbVar26 + 4), uVar23 != uVar22) {
              if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar24;
                break;
              }
              *(undefined4 *)pbVar24 = *(undefined4 *)pbVar26;
              *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar26;
              pbVar26 = *(byte **)pbVar24;
              if (pbVar26 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar22 = uVar23;
            pbVar24 = pbVar26;
            pbVar21 = *(byte **)pbVar26;
          }
        }
      }
LAB_0c8e30ee:
      pbVar21 = pbRam2013d42c;
      pbVar26 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar7 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar7;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar7 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar7;
      puVar6 = *(undefined4 **)(pbVar26 + iVar7);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      param_3 = (byte *)*puVar6;
      *(byte **)unaff_r5 = param_3;
      *puVar6 = unaff_r5;
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar24 = pbRam2013d428 + (int)pbVar26 * 4;
      pbVar24[0] = 0;
      pbVar10 = pbRam2013d430;
      pbVar24[1] = 0;
      pbVar24[2] = 0;
      pbVar24[3] = 0;
      pbVar26 = pbVar26 + 1;
    } while (pbVar21 != pbVar26);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar10 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar21 = pbVar10 + 8;
    FUN_0c15daf8(pbVar21,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar10 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar10[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar10[8] << 0x1f) < 0) {
      pbVar24 = *(byte **)(pbVar10 + 0xc);
      pbVar26 = *(byte **)(pbVar10 + 0x10);
    }
    else {
      pbVar24 = (byte *)(uint)(pbVar10[8] >> 1);
      pbVar26 = pbVar10 + 9;
    }
    piVar8 = *(int **)pbVar10;
    param_3 = pbVar26;
    unaff_r5 = pbVar24;
    if ((byte *)0x3 < pbVar24) {
      pbVar16 = pbVar26;
      pbVar25 = pbVar24;
      do {
        param_3 = pbVar16 + 4;
        pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                          (*(int *)pbVar16 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar16 = param_3;
      } while (param_3 != pbVar26 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar24 & 3);
      pbVar26 = pbVar26 + ((uint)(pbVar24 + -4) & 0xfffffffc) + 4;
      pbVar24 = pbVar25;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar26[1] << 8);
LAB_0c8e26ba:
      param_3 = (byte *)0x5bd1e995;
      pbVar24 = (byte *)(((uint)*pbVar26 ^ (uint)pbVar24) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar24 = (byte *)((uint)pbVar24 ^ (uint)pbVar26[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar22 = ((uint)pbVar24 ^ (uint)pbVar24 >> 0xd) * 0x5bd1e995;
    pbVar26 = (byte *)(uVar22 ^ uVar22 >> 0xf);
    *(byte **)(pbVar10 + 4) = pbVar26;
    pbVar24 = pbRam2013d42c;
    if (pbRam2013d42c != (byte *)0x0) {
      param_3 = pbRam2013d42c + -1;
      uVar22 = (uint)pbRam2013d42c & (uint)param_3;
      *(byte **)(unaff_r7 + 0x24) = param_3;
      pbVar16 = pbRam2013d428;
      if (uVar22 == 0) {
        pbVar25 = (byte *)((uint)param_3 & (uint)pbVar26);
      }
      else {
        pbVar25 = pbVar26;
        if (pbVar24 <= pbVar26) {
          pbVar25 = pbVar26 + -((int)pbVar24 * ((uint)pbVar26 / (uint)pbVar24));
        }
      }
      if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) == (undefined4 *)0x0) ||
         (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4),
         unaff_r5 == (byte *)0x0)) {
LAB_0c8e277c:
        fVar30 = (float)(uRam2013d434 + 1);
        fVar31 = (float)pbVar24 * fRam2013d438;
        if (fVar30 != fVar31 && fVar30 < fVar31 == (NAN(fVar30) || NAN(fVar31))) {
          unaff_r4 = (byte *)((int)pbVar24 * 2);
          if (pbVar24 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
          unaff_r9 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar24) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < unaff_r9) {
            unaff_r4 = unaff_r9;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
          goto LAB_0c8e3b7a;
        }
        goto LAB_0c8e289a;
      }
      *(byte **)(unaff_r7 + 0x1c) = pbVar10;
      *(int **)(unaff_r7 + 0x20) = piVar8;
      *(byte **)(unaff_r7 + 0x18) = param_3;
      *(byte **)(unaff_r7 + 0x14) = pbVar16;
      do {
        pbVar16 = *(byte **)(unaff_r5 + 4);
        if (pbVar26 != pbVar16) {
          if (uVar22 == 0) {
            while ((pbVar25 == (byte *)((uint)pbVar16 & *(uint *)(unaff_r7 + 0x24)) &&
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
              pbVar16 = *(byte **)(unaff_r5 + 4);
              if (pbVar26 == pbVar16) goto LAB_0c8e273a;
            }
          }
          else {
            while( true ) {
              if (pbVar24 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbVar24 * ((uint)pbVar16 / (uint)pbVar24));
              }
              if ((pbVar25 != pbVar16) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              break;
              pbVar16 = *(byte **)(unaff_r5 + 4);
              if (pbVar26 == pbVar16) goto LAB_0c8e273a;
            }
          }
LAB_0c8e2770:
          param_3 = *(byte **)(unaff_r7 + 0x18);
          pbVar10 = *(byte **)(unaff_r7 + 0x1c);
          piVar8 = *(int **)(unaff_r7 + 0x20);
          pbVar16 = *(byte **)(unaff_r7 + 0x14);
          goto LAB_0c8e277c;
        }
LAB_0c8e273a:
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          param_3 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar21 << 0x1f) < 0) goto LAB_0c8e3534;
          if (param_3 != (byte *)(uint)(*pbVar21 >> 1)) goto LAB_0c8e276a;
          pbVar16 = pbVar10 + 9;
LAB_0c8e356a:
          if (param_3 != (byte *)0x0) {
            pbVar16 = pbVar16 + -1;
            pbVar20 = unaff_r5 + 8;
            do {
              pbVar20 = pbVar20 + 1;
              pbVar16 = pbVar16 + 1;
              if (*pbVar20 != *pbVar16) goto LAB_0c8e276a;
            } while (unaff_r5 + (int)(param_3 + (8 - (int)pbVar20)) != (byte *)0x0);
          }
LAB_0c8e358c:
          piVar8 = *(int **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        param_3 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar21 << 0x1f) < 0) {
LAB_0c8e3534:
          if (param_3 == *(byte **)(pbVar10 + 0xc)) {
            pbVar16 = *(byte **)(pbVar10 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (param_3 == (byte *)(uint)(*pbVar21 >> 1)) {
          uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar16 = pbVar10 + 9;
LAB_0c8e2760:
          iVar7 = FUN_0c130b48(uVar5,pbVar16);
          if (iVar7 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8e2770;
      } while( true );
    }
    fVar30 = (float)(uRam2013d434 + 1);
    if ((int)((uint)(fRam2013d438 * 0.0 < fVar30) << 0x1f) < 0) {
      unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
      pbVar21 = unaff_r4 + 1;
    }
    else {
      pbVar21 = (byte *)0x1;
    }
    fVar30 = (float)FPRoundInt(fVar30 / fRam2013d438,0x20,1,0);
    unaff_r4 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
    if (unaff_r4 < pbVar21) {
      unaff_r4 = pbVar21;
    }
    if (unaff_r4 == (byte *)0x1) {
      if ((byte *)0x1 < pbVar24) {
        unaff_r4 = (byte *)0x2;
        unaff_r9 = (byte *)0x1;
        goto LAB_0c8e3b74;
      }
      pbVar21 = (byte *)FUN_0c689664(8);
      if (pbRam2013d428 != (byte *)0x0) {
        unaff_r4 = (byte *)0x2;
        pbVar26 = pbRam2013d428;
        pbRam2013d428 = pbVar21;
LAB_0c8e27fa:
        FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
        goto LAB_0c8e2804;
      }
      unaff_r4 = (byte *)0x2;
      pbRam2013d428 = pbVar21;
      pbVar21[0] = 0;
      pbVar21[1] = 0;
      pbVar21[2] = 0;
      pbVar21[3] = 0;
      pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
      iVar7 = 4;
      do {
        pbVar21 = pbRam2013d428 + iVar7;
        pbVar21[0] = 0;
        pbVar16 = pbRam2013d430;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        iVar7 = iVar7 + 4;
      } while ((int)unaff_r4 * 4 - iVar7 != 0);
      pbVar24 = pbRam2013d42c;
      if (pbRam2013d430 != (byte *)0x0) {
        pbVar26 = unaff_r4 + -1;
        pbVar21 = *(byte **)(pbRam2013d430 + 4);
        if (((uint)pbVar26 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
        if (unaff_r4 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)unaff_r4 * ((uint)pbVar21 / (uint)unaff_r4));
        }
        pbVar26 = pbRam2013d428 + (int)pbVar21 * 4;
        pbVar26[0] = 0x30;
        pbVar26[1] = 0xd4;
        pbVar26[2] = 0x13;
        pbVar26[3] = 0x20;
        pbVar26 = *(byte **)pbVar16;
        while (pbVar25 = pbVar26, pbVar24 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
          while( true ) {
            pbVar24 = *(byte **)(pbVar25 + 4);
            if (unaff_r4 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)unaff_r4 * ((uint)pbVar24 / (uint)unaff_r4));
            }
            if (pbVar24 == pbVar21) goto LAB_0c8e2882;
            if (*(int *)(pbRam2013d428 + (int)pbVar24 * 4) == 0) break;
            *(undefined4 *)pbVar16 = *(undefined4 *)pbVar25;
            *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4);
            **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar25;
            pbVar25 = *(byte **)pbVar16;
            pbVar24 = pbRam2013d42c;
            if (pbVar25 == (byte *)0x0) goto LAB_0c8e288c;
          }
          *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar16;
LAB_0c8e2882:
          pbVar21 = pbVar24;
          pbVar16 = pbVar25;
          pbVar26 = *(byte **)pbVar25;
        }
      }
LAB_0c8e288c:
      param_3 = pbVar24 + -1;
      pbVar26 = *(byte **)(pbVar10 + 4);
      uVar22 = (uint)pbVar24 & (uint)param_3;
      pbVar16 = pbRam2013d428;
LAB_0c8e289a:
      if (uVar22 == 0) goto LAB_0c8e3bd2;
      if (pbVar24 <= pbVar26) {
        pbVar26 = pbVar26 + -((int)pbVar24 * ((uint)pbVar26 / (uint)pbVar24));
      }
      puVar6 = *(undefined4 **)(pbVar16 + (int)pbVar26 * 4);
    }
    else {
LAB_0c8e27d6:
      unaff_r9 = unaff_r4 + -1;
      if (((uint)unaff_r9 & (uint)unaff_r4) != 0) {
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar24 = pbRam2013d42c;
      }
      if (pbVar24 < unaff_r4) {
        cVar28 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar21 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbVar26 = pbRam2013d428;
        pbRam2013d428 = pbVar21;
        if (bVar29) goto LAB_0c8e27fa;
LAB_0c8e2804:
        pbVar26 = (byte *)0x0;
        pbVar21 = pbRam2013d428;
        pbRam2013d42c = unaff_r4;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
        pbVar24 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
          pbVar16 = pbRam2013d430;
          pbVar24 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar26) * 4;
          pbVar24[0] = 0x30;
          pbVar24[1] = 0xd4;
          pbVar24[2] = 0x13;
          pbVar24[3] = 0x20;
          uVar22 = (uint)pbVar21 & (uint)pbVar26;
          pbVar21 = *(byte **)pbVar16;
          while (pbVar25 = pbVar21, pbVar24 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
            uVar23 = *(uint *)(pbVar25 + 4) & (uint)pbVar26;
            if (uVar23 != uVar22) {
              if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar16;
              }
              else {
                *(undefined4 *)pbVar16 = *(undefined4 *)pbVar25;
                *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar25;
                pbVar25 = pbVar16;
                uVar23 = uVar22;
              }
            }
            uVar22 = uVar23;
            pbVar16 = pbVar25;
            pbVar21 = *(byte **)pbVar25;
          }
        }
        goto LAB_0c8e288c;
      }
LAB_0c8e3b74:
      if (pbVar24 <= unaff_r4) goto LAB_0c8e288c;
LAB_0c8e3b7a:
      fVar30 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar30) * (int)fVar30);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar24) &&
         (unaff_r9 = pbVar24 + -1, ((uint)unaff_r9 & (uint)pbVar24) == 0)) {
        if ((byte *)0x1 < pbVar21) {
          unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
          pbVar26 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
          if (unaff_r4 < pbVar26) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar21 <= unaff_r4) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar26 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar21 = pbRam2013d428;
        bVar29 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar26;
        if (bVar29) {
          FUN_0c688864(pbVar21,(int)pbRam2013d42c << 2);
        }
        pbVar26 = (byte *)0x0;
        pbVar21 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar24 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar16 = pbRam2013d430;
            pbVar24 = pbRam2013d428 + ((uint)pbVar21 & (uint)pbVar26) * 4;
            pbVar24[0] = 0x30;
            pbVar24[1] = 0xd4;
            pbVar24[2] = 0x13;
            pbVar24[3] = 0x20;
            uVar22 = (uint)pbVar21 & (uint)pbVar26;
            pbVar21 = *(byte **)pbVar16;
            while (pbVar25 = pbVar21, pbVar24 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
              uVar23 = *(uint *)(pbVar25 + 4) & (uint)pbVar26;
              if (uVar23 != uVar22) {
                if (*(int *)(pbRam2013d428 + uVar23 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar23 * 4) = pbVar16;
                }
                else {
                  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar25;
                  *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + uVar23 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar23 * 4) = pbVar25;
                  pbVar25 = pbVar16;
                  uVar23 = uVar22;
                }
              }
              uVar22 = uVar23;
              pbVar16 = pbVar25;
              pbVar21 = *(byte **)pbVar25;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar21 = pbRam2013d428 + iVar7;
            pbVar21[0] = 0;
            pbVar16 = pbRam2013d430;
            pbVar21[1] = 0;
            pbVar21[2] = 0;
            pbVar21[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)unaff_r5 * 4 - iVar7 != 0);
          pbVar24 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar26 = unaff_r5 + -1;
            pbVar21 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar26 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar21) {
              pbVar21 = pbVar21 + -((int)unaff_r5 * ((uint)pbVar21 / (uint)unaff_r5));
            }
            pbVar26 = pbRam2013d428 + (int)pbVar21 * 4;
            pbVar26[0] = 0x30;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            pbVar26 = *(byte **)pbVar16;
            while (pbVar25 = pbVar26, pbVar24 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
              pbVar24 = *(byte **)(pbVar25 + 4);
              if (unaff_r5 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)unaff_r5 * ((uint)pbVar24 / (uint)unaff_r5));
              }
              if (pbVar24 != pbVar21) {
                if (*(int *)(pbRam2013d428 + (int)pbVar24 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar16;
                }
                else {
                  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar25;
                  *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar24 * 4) = pbVar25;
                  pbVar25 = pbVar16;
                  pbVar24 = pbVar21;
                }
              }
              pbVar21 = pbVar24;
              pbVar16 = pbVar25;
              pbVar26 = *(byte **)pbVar25;
            }
          }
        }
        goto LAB_0c8e288c;
      }
      pbVar26 = (byte *)FUN_0c14b6ec(pbVar21);
      pbVar21 = unaff_r9;
      if (unaff_r4 < pbVar26) {
LAB_0c8e4442:
        bVar29 = pbVar24 <= pbVar26;
        unaff_r5 = pbVar26;
        pbVar24 = pbRam2013d42c;
        if (bVar29) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar28 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar26 = pbRam2013d428;
      unaff_r9 = pbVar21;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar16 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar26,(int)pbRam2013d42c << 2);
        pbVar16 = pbRam2013d428;
      }
      pbVar24 = (byte *)0x0;
      param_3 = (byte *)0xffffffff;
      pbVar26 = *(byte **)(pbVar10 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar26 = (byte *)((uint)pbVar26 & (uint)param_3);
      puVar6 = *(undefined4 **)(pbVar16 + (int)pbVar26 * 4);
      uVar22 = 0;
    }
    if (puVar6 == (undefined4 *)0x0) {
      *(byte **)pbVar10 = pbRam2013d430;
      pbVar21 = pbRam2013d428 + (int)pbVar26 * 4;
      pbRam2013d430 = pbVar10;
      pbVar21[0] = 0x30;
      pbVar26 = pbRam2013d428;
      pbVar21[1] = 0xd4;
      pbVar21[2] = 0x13;
      pbVar21[3] = 0x20;
      if (*(int *)pbVar10 != 0) {
        pbVar21 = *(byte **)(*(int *)pbVar10 + 4);
        if (uVar22 == 0) {
          pbVar21 = (byte *)((uint)pbVar21 & (uint)param_3);
        }
        else if (pbVar24 <= pbVar21) {
          pbVar21 = pbVar21 + -((int)pbVar24 * ((uint)pbVar21 / (uint)pbVar24));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar21 * 4) = pbVar10;
        param_3 = pbVar26;
      }
    }
    else {
      param_3 = (byte *)*puVar6;
      *(byte **)pbVar10 = param_3;
      *puVar6 = pbVar10;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (piVar8 != (int *)0x0) {
      param_3 = (byte *)(uint)*(byte *)(piVar8 + 2);
      piVar27 = (int *)*piVar8;
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
      do {
        FUN_0c688864(piVar8,0x1c);
        piVar8 = piVar27;
        while( true ) {
          if (piVar8 == (int *)0x0) goto LAB_0c8e2e7e;
          param_3 = (byte *)(uint)*(byte *)(piVar8 + 2);
          piVar27 = (int *)*piVar8;
          if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(piVar8[4],piVar8[2] & 0xfffffffe);
          FUN_0c688864(piVar8,0x1c);
          piVar8 = piVar27;
        }
      } while( true );
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar22 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  if ((int)unaff_r9 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar17 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar26 = pbRam2013d420 + 0x10;
      puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar26 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar26 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
    }
    func_0x0ca00680(puVar17,uVar22,pbVar21 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar21;
    puVar18[2] = uVar22;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar22 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  if ((int)unaff_r9 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar17 = unaff_r7 + 0x1a5;
    }
    else {
      cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar26 = pbRam2013d420 + 0x10;
      puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar26 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar26 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
    }
    func_0x0ca00680(puVar17,uVar22,pbVar21 + 1);
  }
  else {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar21;
    puVar18[2] = uVar22;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar5);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar22 = uRam2013d424;
  pbVar21 = pbRam2013d420;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)unaff_r9 << 0x1f);
  if (-1 < (int)param_3) {
    puVar18 = *(uint **)(unaff_r7 + 0xc);
    *puVar18 = uRam2013d41c;
    puVar18[1] = (uint)pbVar21;
    puVar18[2] = uVar22;
    goto LAB_0c8e2ef0;
  }
  if (pbRam2013d420 < (byte *)0xb) {
    unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
    puVar17 = unaff_r7 + 0x1a5;
  }
  else {
    cVar28 = (int)(pbRam2013d420 + 0x11) < 0;
    unaff_r5 = pbRam2013d420;
    if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
    pbVar26 = pbRam2013d420 + 0x10;
    puVar17 = (undefined1 *)FUN_0c689664((uint)pbVar26 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar26 & 0xfffffff0 | 1;
    *(byte **)(unaff_r7 + 0x1a8) = pbVar21;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar17;
  }
  func_0x0ca00680(puVar17,uVar22,pbVar21 + 1);
LAB_0c8e2ef0:
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar5);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
code_r0x0c8e3926:
  *piVar8 = *piVar27;
  *piVar27 = **(int **)(*(int *)unaff_r4 + (int)param_3 * 4);
  param_3 = *(byte **)(*(int *)unaff_r4 + (int)param_3 * 4);
  *(int **)param_3 = piVar27;
  piVar27 = (int *)*piVar8;
  goto joined_r0x0c8e390e;
joined_r0x0c8e2b1c:
  if (unaff_r10 == unaff_r7 + 0x2a0) goto LAB_0c8e2290;
  goto LAB_0c8e2a4a;
code_r0x0c8e2ace:
  iVar7 = *(int *)unaff_r4;
LAB_0c8e2ad0:
  puVar6 = *(undefined4 **)(iVar7 + iVar12);
  goto joined_r0x0c8e3500;
code_r0x0c8e3fe6:
  pbVar26 = (byte *)0x2;
LAB_0c8e3446:
  FUN_0c688864(iVar7,*(int *)(unaff_r4 + 4) << 2);
  puVar6 = *(undefined4 **)unaff_r4;
LAB_0c8e3450:
  param_3 = (byte *)0x0;
  *(byte **)(unaff_r4 + 4) = pbVar26;
  *puVar6 = 0;
  if (pbVar26 != (byte *)0x1) goto LAB_0c8e3460;
  piVar8 = *(int **)(unaff_r4 + 8);
  if (piVar8 != (int *)0x0) {
    param_3 = (byte *)0x0;
    pbVar21 = (byte *)piVar8[1];
LAB_0c8e3ee6:
    *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar21 & (uint)param_3) * 4) = 0x2013d458;
    uVar22 = (uint)pbVar21 & (uint)param_3;
    piVar27 = (int *)*piVar8;
    while (piVar13 = piVar27, piVar13 != (int *)0x0) {
      uVar23 = piVar13[1] & (uint)param_3;
      if (uVar23 != uVar22) {
        if (*(int *)(*(int *)unaff_r4 + uVar23 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + uVar23 * 4) = piVar8;
        }
        else {
          *piVar8 = *piVar13;
          *piVar13 = **(undefined4 **)(*(int *)unaff_r4 + uVar23 * 4);
          **(int **)(*(int *)unaff_r4 + uVar23 * 4) = (int)piVar13;
          uVar23 = uVar22;
          piVar13 = piVar8;
        }
      }
      uVar22 = uVar23;
      piVar8 = piVar13;
      piVar27 = (int *)*piVar13;
    }
  }
  goto LAB_0c8e34e0;
code_r0x0c8e34a8:
  *piVar8 = *piVar27;
  *piVar27 = **(int **)(*(int *)unaff_r4 + (int)pbVar24 * 4);
  param_3 = *(byte **)unaff_r4;
  **(undefined4 **)(param_3 + (int)pbVar24 * 4) = piVar27;
  piVar27 = (int *)*piVar8;
  goto joined_r0x0c8e3498;
}


