// FUN_0c8e4230 @ 0xc8e4230  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e4230(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int *piVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  byte *unaff_r4;
  byte *pbVar23;
  int *piVar24;
  byte *unaff_r5;
  undefined4 uVar25;
  byte *unaff_r6;
  int *piVar26;
  undefined1 *unaff_r7;
  undefined4 uVar27;
  int *unaff_r8;
  undefined1 *puVar28;
  int iVar29;
  byte *unaff_r9;
  undefined4 unaff_r10;
  int *piVar30;
  int *unaff_r11;
  byte *pbVar31;
  char cVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e4230:
  unaff_r5 = unaff_r5 + -((int)unaff_r9 * param_4);
LAB_0c8e3338:
  *(undefined4 *)(*(int *)unaff_r4 + (int)unaff_r5 * 4) = 0x2013d46c;
  piVar17 = (int *)*param_3;
  while (piVar30 = piVar17, piVar30 != (int *)0x0) {
    pbVar23 = (byte *)piVar30[1];
    if (unaff_r9 <= pbVar23) {
      pbVar23 = pbVar23 + -((int)unaff_r9 * ((uint)pbVar23 / (uint)unaff_r9));
    }
    if (pbVar23 == unaff_r5) {
LAB_0c8e3390:
      piVar17 = (int *)*piVar30;
      param_3 = piVar30;
      unaff_r5 = pbVar23;
    }
    else {
      if (*(int *)(*(int *)unaff_r4 + (int)pbVar23 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + (int)pbVar23 * 4) = param_3;
        goto LAB_0c8e3390;
      }
      *param_3 = *piVar30;
      *piVar30 = **(int **)(*(int *)unaff_r4 + (int)pbVar23 * 4);
      **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar23 * 4) = piVar30;
      piVar17 = (int *)*param_3;
    }
  }
LAB_0c8e3398:
  pbVar23 = *(byte **)(unaff_r4 + 4);
LAB_0c8e339a:
  iVar7 = *(int *)unaff_r4;
  if (((uint)(pbVar23 + -1) & (uint)pbVar23) == 0) {
    unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbVar23 + -1));
  }
  else if (pbVar23 <= unaff_r6) {
    iVar29 = ((int)unaff_r6 - (int)pbVar23 * ((uint)unaff_r6 / (uint)pbVar23)) * 4;
    piVar17 = *(int **)(iVar7 + iVar29);
    if (piVar17 != (int *)0x0) goto LAB_0c8e29be;
    goto LAB_0c8e33c0;
  }
  iVar29 = (int)unaff_r6 << 2;
LAB_0c8e29b4:
  piVar17 = *(int **)(iVar7 + iVar29);
  if (piVar17 == (int *)0x0) {
LAB_0c8e33c0:
    iVar18 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *unaff_r8 = iVar18;
    *(undefined4 *)(iVar7 + iVar29) = 0x2013d46c;
    if (*unaff_r8 != 0) {
      pbVar19 = *(byte **)(*unaff_r8 + 4);
      if (((uint)pbVar23 & (uint)(pbVar23 + -1)) == 0) {
        pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar23 + -1));
      }
      else if (pbVar23 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar19 * 4) = unaff_r8;
    }
  }
  else {
LAB_0c8e29be:
    *unaff_r8 = *piVar17;
    *piVar17 = (int)unaff_r8;
  }
  pbVar19 = *(byte **)(unaff_r7 + 0x24);
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  piVar17 = unaff_r11;
  if (pbVar19 != unaff_r7 + 0x1a4) {
LAB_0c8e1f4e:
    unaff_r11 = piVar17 + 7;
    pbVar23 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = (byte *)*piVar17;
    *(int **)(unaff_r7 + 0x24) = unaff_r11;
    if (pbVar23 == (byte *)0x0) {
      iVar29 = 0;
    }
    else {
      pbVar13 = pbVar23 + -1;
      pbVar19 = (byte *)((uint)pbVar23 & (uint)pbVar13);
      if (pbVar19 == (byte *)0x0) {
        pbVar31 = (byte *)((uint)unaff_r6 & (uint)pbVar13);
      }
      else {
        pbVar31 = unaff_r6;
        if (pbVar23 <= unaff_r6) {
          pbVar31 = unaff_r6 + -((int)pbVar23 * ((uint)unaff_r6 / (uint)pbVar23));
        }
      }
      iVar29 = (int)pbVar31 << 2;
      puVar6 = *(undefined4 **)(*(int *)unaff_r4 + (int)pbVar31 * 4);
      if ((puVar6 != (undefined4 *)0x0) && (piVar30 = (int *)*puVar6, piVar30 != (int *)0x0)) {
        if (pbVar19 != (byte *)0x0) {
          do {
            pbVar19 = (byte *)piVar30[1];
            if (unaff_r6 == pbVar19) {
              pbVar19 = (byte *)piVar30[2];
              if (unaff_r6 == pbVar19) goto LAB_0c8e1fb4;
            }
            else {
              if (pbVar23 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
              }
              if (pbVar31 != pbVar19) goto LAB_0c8e2942;
            }
            piVar30 = (int *)*piVar30;
            if (piVar30 == (int *)0x0) goto LAB_0c8e2942;
          } while( true );
        }
        do {
          if (unaff_r6 == (byte *)piVar30[1]) {
            pbVar19 = (byte *)piVar30[2];
            if (unaff_r6 == pbVar19) goto LAB_0c8e1fb4;
            piVar30 = (int *)*piVar30;
          }
          else {
            pbVar19 = (byte *)((uint)piVar30[1] & (uint)pbVar13);
            if (pbVar31 != pbVar19) break;
            piVar30 = (int *)*piVar30;
          }
          if (piVar30 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2942:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    pbVar31 = (byte *)(unaff_r8 + 2);
    if (pbVar31 != (byte *)0x0) {
      unaff_r8[2] = *piVar17;
      unaff_r8[4] = piVar17[2];
      unaff_r8[3] = piVar17[1];
      if (-1 < (int)((uint)*(byte *)(piVar17 + 3) << 0x1f)) {
        iVar7 = piVar17[4];
        iVar18 = piVar17[5];
        unaff_r8[5] = piVar17[3];
        unaff_r8[6] = iVar7;
        unaff_r8[7] = iVar18;
LAB_0c8e297a:
        pbVar19 = (byte *)(uint)*(byte *)(piVar17 + 6);
        pbVar31[0x18] = *(byte *)(piVar17 + 6);
        goto LAB_0c8e2980;
      }
      pbVar19 = (byte *)piVar17[4];
      *(int *)(unaff_r7 + 0x20) = piVar17[5];
      if (pbVar19 < (byte *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)pbVar19 << 1);
        iVar7 = (int)unaff_r8 + 0x15;
LAB_0c8e3d6e:
        *(byte **)(unaff_r7 + 0x14) = pbVar31;
        func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x20),pbVar19 + 1);
        pbVar31 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e297a;
      }
      cVar32 = (int)(pbVar19 + 0x11) < 0;
      *(byte **)(unaff_r7 + 4) = pbVar31;
      if (pbVar19 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 8) = pbVar19;
        *(uint *)(unaff_r7 + 0x14) = (uint)(pbVar19 + 0x10) & 0xfffffff0;
        iVar7 = FUN_0c689664((uint)(pbVar19 + 0x10) & 0xfffffff0);
        uVar5 = *(uint *)(unaff_r7 + 0x14);
        pbVar31 = *(byte **)(unaff_r7 + 4);
        pbVar19 = *(byte **)(unaff_r7 + 8);
        *(byte **)(pbVar31 + 0x10) = pbVar19;
        *(int *)(pbVar31 + 0x14) = iVar7;
        *(uint *)(pbVar31 + 0xc) = uVar5 | 1;
        goto LAB_0c8e3d6e;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2980:
    fVar34 = *(float *)(unaff_r4 + 0x10);
    fVar36 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar35 = (float)pbVar23 * fVar34;
    *unaff_r8 = unaff_r10;
    unaff_r8[1] = (int)unaff_r6;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (pbVar23 == (byte *)0x0) {
        pbVar13 = (byte *)0x1;
        goto LAB_0c8e32aa;
      }
      iVar7 = *(int *)unaff_r4;
      goto LAB_0c8e29b4;
    }
    pbVar13 = (byte *)((int)pbVar23 * 2);
    if (pbVar23 < (byte *)0x3) {
      pbVar13 = pbVar13 + 1;
    }
    else if (((uint)(pbVar23 + -1) & (uint)pbVar23) != 0) {
      pbVar13 = pbVar13 + 1;
    }
LAB_0c8e32aa:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    unaff_r9 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (unaff_r9 < pbVar13) {
      unaff_r9 = pbVar13;
    }
    if (unaff_r9 != (byte *)0x1) {
      pbVar31 = unaff_r9 + -1;
      if (((uint)pbVar31 & (uint)unaff_r9) != 0) {
        unaff_r9 = (byte *)FUN_0c14b6ec(unaff_r9);
      }
      pbVar23 = *(byte **)(unaff_r4 + 4);
      if (unaff_r9 <= pbVar23) goto LAB_0c8e398c;
      cVar32 = (int)(unaff_r9 + -0x40000000) < 0;
      if (unaff_r9 < (byte *)0x40000000) {
        puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar7 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar6;
        if (iVar7 != 0) goto LAB_0c8e32f2;
        goto LAB_0c8e32fc;
      }
      goto LAB_0c8e57c2;
    }
    pbVar23 = *(byte **)(unaff_r4 + 4);
    if ((byte *)0x1 < pbVar23) goto code_r0x0c8e3988;
    puVar6 = (undefined4 *)FUN_0c689664(8);
    iVar7 = *(int *)unaff_r4;
    *(undefined4 **)unaff_r4 = puVar6;
    if (iVar7 != 0) {
      unaff_r9 = (byte *)0x2;
LAB_0c8e32f2:
      FUN_0c688864(iVar7,*(int *)(unaff_r4 + 4) << 2);
      puVar6 = *(undefined4 **)unaff_r4;
LAB_0c8e32fc:
      *(byte **)(unaff_r4 + 4) = unaff_r9;
      *puVar6 = unaff_r10;
      if (unaff_r9 != (byte *)0x1) goto LAB_0c8e330c;
      param_3 = *(int **)(unaff_r4 + 8);
      if (param_3 == (int *)0x0) goto LAB_0c8e3398;
      pbVar23 = (byte *)0x0;
      unaff_r5 = (byte *)param_3[1];
      goto LAB_0c8e3f50;
    }
    *puVar6 = 0;
    unaff_r9 = (byte *)0x2;
    unaff_r4[4] = 2;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
LAB_0c8e330c:
    iVar7 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar7) = unaff_r10;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)unaff_r9 * 4);
    param_3 = *(int **)(unaff_r4 + 8);
    if (param_3 == (int *)0x0) goto LAB_0c8e3398;
    pbVar23 = unaff_r9 + -1;
    unaff_r5 = (byte *)param_3[1];
    if (((uint)pbVar23 & (uint)unaff_r9) == 0) {
LAB_0c8e3f50:
      *(undefined4 *)(*(int *)unaff_r4 + ((uint)unaff_r5 & (uint)pbVar23) * 4) = 0x2013d46c;
      uVar5 = (uint)unaff_r5 & (uint)pbVar23;
      piVar17 = (int *)*param_3;
      while (piVar30 = piVar17, piVar30 != (int *)0x0) {
        uVar21 = piVar30[1] & (uint)pbVar23;
        if (uVar21 != uVar5) {
          if (*(int *)(*(int *)unaff_r4 + uVar21 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + uVar21 * 4) = param_3;
          }
          else {
            *param_3 = *piVar30;
            *piVar30 = **(undefined4 **)(*(int *)unaff_r4 + uVar21 * 4);
            **(int **)(*(int *)unaff_r4 + uVar21 * 4) = (int)piVar30;
            piVar30 = param_3;
            uVar21 = uVar5;
          }
        }
        uVar5 = uVar21;
        param_3 = piVar30;
        piVar17 = (int *)*piVar30;
      }
      goto LAB_0c8e3398;
    }
    if (unaff_r9 <= unaff_r5) goto LAB_0c8e422c;
    goto LAB_0c8e3338;
  }
LAB_0c8e1fc2:
  uVar27 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar25 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if ((int)((uint)(byte)unaff_r7[0x194] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x19c),*(uint *)(unaff_r7 + 0x194) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x178] << 0x1f) < 0) goto LAB_0c8e1e90;
LAB_0c8e1fdc:
    if (-1 < (int)((uint)(byte)unaff_r7[0x15c] << 0x1f)) goto LAB_0c8e1fe6;
LAB_0c8e1eaa:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x164),*(uint *)(unaff_r7 + 0x15c) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x140] << 0x1f) < 0) goto LAB_0c8e1ec4;
LAB_0c8e1ff0:
    if (-1 < (int)((uint)(byte)unaff_r7[0x124] << 0x1f)) goto LAB_0c8e1ffa;
LAB_0c8e1ede:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x108] << 0x1f) < 0) goto LAB_0c8e1ef8;
LAB_0c8e2004:
    if (-1 < (int)((uint)(byte)unaff_r7[0xec] << 0x1f)) goto LAB_0c8e200c;
LAB_0c8e1f10:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
    bVar1 = unaff_r7[0xd0];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0x178] << 0x1f)) goto LAB_0c8e1fdc;
LAB_0c8e1e90:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x180),*(uint *)(unaff_r7 + 0x178) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x15c] << 0x1f) < 0) goto LAB_0c8e1eaa;
LAB_0c8e1fe6:
    if (-1 < (int)((uint)(byte)unaff_r7[0x140] << 0x1f)) goto LAB_0c8e1ff0;
LAB_0c8e1ec4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x148),*(uint *)(unaff_r7 + 0x140) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0x124] << 0x1f) < 0) goto LAB_0c8e1ede;
LAB_0c8e1ffa:
    if (-1 < (int)((uint)(byte)unaff_r7[0x108] << 0x1f)) goto LAB_0c8e2004;
LAB_0c8e1ef8:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x110),*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
    if ((int)((uint)(byte)unaff_r7[0xec] << 0x1f) < 0) goto LAB_0c8e1f10;
LAB_0c8e200c:
    bVar1 = unaff_r7[0xd0];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),0x20);
  FUN_0c688864(uVar25,0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864(uVar27,0x20);
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  pbVar13 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
  *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
  *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
  *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
  *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
  *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
  *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
  uVar25 = _FUN_0c8e21d8;
  *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
  *(undefined4 *)(unaff_r7 + 0x1c8) = uVar25;
  *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
  *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
  *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
  *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
  *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
  *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
  *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
  unaff_r7[0x1bc] = 2;
  *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
  uVar25 = _FUN_0c8e21f4;
  unaff_r7[0x1d8] = 2;
  unaff_r7[500] = 2;
  unaff_r7[0x210] = 2;
  unaff_r7[0x22c] = 2;
  unaff_r7[0x248] = 2;
  *(undefined4 *)(unaff_r7 + 0x1b0) = 0;
  *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
  *(undefined4 *)(unaff_r7 + 0x204) = 0;
  *(undefined4 *)(unaff_r7 + 0x220) = 0;
  *(undefined4 *)(unaff_r7 + 0x23c) = 0;
  *(undefined **)(unaff_r7 + 0x1ac) = &UNK_0c99dad9;
  *(undefined4 *)(unaff_r7 + 0x254) = uVar25;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  unaff_r4 = (byte *)0x2013d450;
  *(undefined **)(unaff_r7 + 0x26c) = &UNK_0c99e511;
  uVar25 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar25;
  unaff_r7[0x29c] = 2;
  pbVar19 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  pbVar23 = pbRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (pbVar23 == (byte *)0x0) goto LAB_0c8e29e2;
  do {
    pbVar19 = pbRam2013d450;
    pbVar31 = pbRam2013d450 + (int)pbVar13 * 4;
    pbVar31[0] = 0;
    piVar17 = piRam2013d458;
    pbVar31[1] = 0;
    pbVar31[2] = 0;
    pbVar31[3] = 0;
    pbVar13 = pbVar13 + 1;
  } while (pbVar23 != pbVar13);
  piRam2013d458 = (int *)0x0;
  uRam2013d45c = 0;
  if (piVar17 == (int *)0x0) goto LAB_0c8e29e2;
  puVar28 = unaff_r7 + 0x1c0;
  do {
    piVar24 = piVar17 + 2;
    piVar17[2] = *(int *)(puVar28 + -0x1c);
    piVar17[3] = *(int *)(puVar28 + -0x18);
    piVar17[4] = *(int *)(puVar28 + -0x14);
    *(undefined1 **)(unaff_r7 + 0x24) = puVar28;
    FUN_0c15daf8(piVar17 + 5,puVar28 + -0x10);
    pbVar19 = (byte *)*piVar24;
    *(undefined1 *)(piVar17 + 8) = puVar28[-4];
    piVar30 = (int *)*piVar17;
    piVar17[1] = (int)pbVar19;
    pbVar13 = pbRam2013d454;
    if (pbRam2013d454 == (byte *)0x0) {
      fVar34 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if ((byte *)0x1 < pbVar23) {
        if (pbVar23 == (byte *)0x0) {
          pbVar23 = (byte *)0x1;
        }
        pbVar31 = pbVar23 + -1;
        if (((uint)pbVar31 & (uint)pbVar23) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
        cVar32 = (int)(pbVar23 + -0x40000000) < 0;
        if (pbVar23 < (byte *)0x40000000) {
          pbVar19 = (byte *)FUN_0c689664((int)pbVar23 << 2);
          bVar33 = pbRam2013d450 != (byte *)0x0;
          pbVar13 = pbRam2013d450;
          pbRam2013d450 = pbVar19;
          if (bVar33) goto LAB_0c8e4708;
LAB_0c8e4712:
          pbVar19 = pbRam2013d450;
          pbRam2013d454 = pbVar23;
          pbVar19[0] = 0;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
          if (pbVar23 != (byte *)0x1) goto LAB_0c8e471e;
          pbVar13 = pbRam2013d454;
          if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
          pbVar31 = (byte *)0x0;
          pbVar19 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
          piVar24 = piRam2013d458;
          pbVar23 = pbRam2013d450 + ((uint)pbVar19 & (uint)pbVar31) * 4;
          pbVar23[0] = 0x58;
          pbVar23[1] = 0xd4;
          pbVar23[2] = 0x13;
          pbVar23[3] = 0x20;
          uVar5 = (uint)pbVar19 & (uint)pbVar31;
          piVar14 = (int *)*piVar24;
          while (piVar26 = piVar14, pbVar13 = pbRam2013d454, piVar26 != (int *)0x0) {
            uVar21 = piVar26[1] & (uint)pbVar31;
            if (uVar21 != uVar5) {
              if (*(int *)(pbRam2013d450 + uVar21 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar21 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar26;
                *piVar26 = **(int **)(pbRam2013d450 + uVar21 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar21 * 4) = piVar26;
                piVar26 = piVar24;
                uVar21 = uVar5;
              }
            }
            uVar5 = uVar21;
            piVar24 = piVar26;
            piVar14 = (int *)*piVar26;
          }
          goto LAB_0c8e47ac;
        }
        goto LAB_0c8e57c2;
      }
      pbVar19 = (byte *)FUN_0c689664(8);
      if (pbRam2013d450 != (byte *)0x0) {
        pbVar23 = (byte *)0x2;
        pbVar13 = pbRam2013d450;
        pbRam2013d450 = pbVar19;
LAB_0c8e4708:
        FUN_0c688864(pbVar13,(int)pbRam2013d454 << 2);
        goto LAB_0c8e4712;
      }
      pbVar23 = (byte *)0x2;
      pbRam2013d450 = pbVar19;
      pbVar19[0] = 0;
      pbVar19[1] = 0;
      pbVar19[2] = 0;
      pbVar19[3] = 0;
      pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
      iVar7 = 4;
      do {
        pbVar19 = pbRam2013d450 + iVar7;
        pbVar19[0] = 0;
        piVar24 = piRam2013d458;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        iVar7 = iVar7 + 4;
      } while ((int)pbVar23 * 4 - iVar7 != 0);
      pbVar13 = pbRam2013d454;
      if (piRam2013d458 != (int *)0x0) {
        pbVar31 = pbVar23 + -1;
        pbVar19 = (byte *)piRam2013d458[1];
        if (((uint)pbVar31 & (uint)pbVar23) == 0) goto LAB_0c8e4ee2;
        if (pbVar23 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
        }
        pbVar13 = pbRam2013d450 + (int)pbVar19 * 4;
        pbVar13[0] = 0x58;
        pbVar13[1] = 0xd4;
        pbVar13[2] = 0x13;
        pbVar13[3] = 0x20;
        piVar14 = (int *)*piVar24;
        while (piVar26 = piVar14, pbVar13 = pbRam2013d454, piVar26 != (int *)0x0) {
          while( true ) {
            pbVar13 = (byte *)piVar26[1];
            if (pbVar23 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar23 * ((uint)pbVar13 / (uint)pbVar23));
            }
            if (pbVar13 == pbVar19) goto LAB_0c8e47a4;
            if (*(int *)(pbRam2013d450 + (int)pbVar13 * 4) == 0) break;
            *piVar24 = *piVar26;
            *piVar26 = **(int **)(pbRam2013d450 + (int)pbVar13 * 4);
            **(undefined4 **)(pbRam2013d450 + (int)pbVar13 * 4) = piVar26;
            piVar26 = (int *)*piVar24;
            pbVar13 = pbRam2013d454;
            if (piVar26 == (int *)0x0) goto LAB_0c8e47ac;
          }
          *(int **)(pbRam2013d450 + (int)pbVar13 * 4) = piVar24;
LAB_0c8e47a4:
          pbVar19 = pbVar13;
          piVar24 = piVar26;
          piVar14 = (int *)*piVar26;
        }
      }
LAB_0c8e47ac:
      pbVar31 = pbVar13 + -1;
      pbVar19 = (byte *)piVar17[1];
      uVar5 = (uint)pbVar13 & (uint)pbVar31;
LAB_0c8e47ba:
      pbVar8 = pbRam2013d450;
      if (uVar5 == 0) goto LAB_0c8e49ac;
      if (pbVar13 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar13 * ((uint)pbVar19 / (uint)pbVar13));
      }
      piVar24 = *(int **)(pbRam2013d450 + (int)pbVar19 * 4);
      if (piVar24 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
      *piVar17 = (int)piRam2013d458;
      pbVar23 = pbRam2013d450 + (int)pbVar19 * 4;
      piRam2013d458 = piVar17;
      pbVar23[0] = 0x58;
      pbVar23[1] = 0xd4;
      pbVar23[2] = 0x13;
      pbVar23[3] = 0x20;
      if (*piVar17 != 0) {
        pbVar23 = *(byte **)(*piVar17 + 4);
        if (uVar5 == 0) {
          pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar31);
        }
        else if (pbVar13 <= pbVar23) {
          pbVar23 = pbVar23 + -((int)pbVar13 * ((uint)pbVar23 / (uint)pbVar13));
        }
        *(int **)(pbRam2013d450 + (int)pbVar23 * 4) = piVar17;
      }
      goto LAB_0c8e47e0;
    }
    pbVar31 = pbRam2013d454 + -1;
    uVar5 = (uint)pbRam2013d454 & (uint)pbVar31;
    if (uVar5 == 0) {
      pbVar23 = (byte *)((uint)pbVar19 & (uint)pbVar31);
      piVar14 = *(int **)(pbRam2013d450 + (int)pbVar23 * 4);
      if (piVar14 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
      piVar14 = (int *)*piVar14;
      if (piVar14 == (int *)0x0) goto LAB_0c8e4c7a;
      if (uVar5 == 0) {
        do {
          while (pbVar19 != (byte *)piVar14[1]) {
            if ((pbVar23 != (byte *)((uint)pbVar31 & (uint)piVar14[1])) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e48e2;
          }
          if (piVar14[2] == *piVar24) goto LAB_0c8e2236;
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
LAB_0c8e48e2:
        fVar35 = (float)(uRam2013d45c + 1);
        fVar34 = (float)pbVar13 * fRam2013d460;
        if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e490a;
        uVar5 = (uint)pbVar13 & (uint)pbVar31;
        goto LAB_0c8e47ba;
      }
      *(uint *)(unaff_r7 + 0x20) = uVar5;
      do {
        pbVar8 = (byte *)piVar14[1];
        if (pbVar19 == pbVar8) {
          if (*piVar24 != piVar14[2]) goto LAB_0c8e2220;
          goto LAB_0c8e2236;
        }
        if (pbVar13 <= pbVar8) {
          pbVar8 = pbVar8 + -((int)pbVar13 * ((uint)pbVar8 / (uint)pbVar13));
        }
        if (pbVar23 != pbVar8) break;
LAB_0c8e2220:
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
      uVar5 = *(uint *)(unaff_r7 + 0x20);
      goto LAB_0c8e48e2;
    }
    pbVar23 = pbVar19;
    if (pbRam2013d454 <= pbVar19) {
      pbVar23 = pbVar19 + -((int)pbRam2013d454 * ((uint)pbVar19 / (uint)pbRam2013d454));
    }
    piVar14 = *(int **)(pbRam2013d450 + (int)pbVar23 * 4);
    if (piVar14 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
    fVar35 = (float)(uRam2013d45c + 1);
    fVar34 = (float)pbRam2013d454 * fRam2013d460;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e47ba;
LAB_0c8e490a:
    pbVar8 = (byte *)((int)pbVar13 * 2);
    if (pbVar13 < (byte *)0x3) {
      fVar34 = (float)FPRoundInt(fVar35 / fRam2013d460,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar23 < pbVar8 + 1) {
        pbVar23 = pbVar8 + 1;
      }
      pbVar31 = pbVar23 + -1;
      if (((uint)pbVar31 & (uint)pbVar23) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
      pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
      pbVar13 = pbRam2013d454;
LAB_0c8e493e:
      if (pbVar13 < pbVar23) goto LAB_0c8e46f2;
      if (pbVar23 < pbVar13) goto LAB_0c8e4948;
      goto LAB_0c8e47ac;
    }
    fVar34 = (float)FPRoundInt(fVar35 / fRam2013d460,0x20,1,0);
    pbVar31 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (uVar5 != 0) {
      pbVar8 = pbVar8 + 1;
    }
    pbVar23 = pbVar8;
    if (pbVar8 < pbVar31) {
      pbVar23 = pbVar31;
    }
    if (pbVar23 != (byte *)0x1) {
      pbVar31 = pbVar23 + -1;
      if (((uint)pbVar31 & (uint)pbVar23) != 0) goto LAB_0c8e4d3e;
      goto LAB_0c8e493e;
    }
    pbVar23 = (byte *)0x2;
LAB_0c8e4948:
    fVar34 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
    pbVar9 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
    pbVar8 = pbVar23;
    if (((byte *)0x2 < pbVar13) && (pbVar31 = pbVar13 + -1, ((uint)pbVar31 & (uint)pbVar13) == 0)) {
      if ((byte *)0x1 < pbVar9) {
        pbVar31 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
        pbVar9 = (byte *)(1 << ((uint)pbVar31 & 0xff));
        if (pbVar23 < pbVar9) goto LAB_0c8e4d9c;
        goto LAB_0c8e4da2;
      }
      pbVar31 = pbVar9;
      if (pbVar9 <= pbVar23) goto LAB_0c8e497e;
      pbVar8 = (byte *)0x1;
LAB_0c8e4daa:
      pbVar19 = (byte *)FUN_0c689664((int)pbVar8 * 4);
      pbVar23 = pbRam2013d450;
      bVar33 = pbRam2013d450 != (byte *)0x0;
      pbRam2013d450 = pbVar19;
      if (bVar33) {
        FUN_0c688864(pbVar23,(int)pbRam2013d454 << 2);
      }
      pbVar19 = (byte *)0x0;
      pbVar23 = pbRam2013d450;
      pbRam2013d454 = pbVar8;
      pbVar23[0] = 0;
      pbVar23[1] = 0;
      pbVar23[2] = 0;
      pbVar23[3] = 0;
      if (pbVar8 == (byte *)0x1) {
        pbVar13 = pbRam2013d454;
        if (piRam2013d458 != (int *)0x0) {
          pbVar23 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
          piVar24 = piRam2013d458;
          pbVar13 = pbRam2013d450 + ((uint)pbVar19 & (uint)pbVar23) * 4;
          pbVar13[0] = 0x58;
          pbVar13[1] = 0xd4;
          pbVar13[2] = 0x13;
          pbVar13[3] = 0x20;
          uVar5 = (uint)pbVar19 & (uint)pbVar23;
          piVar14 = (int *)*piVar24;
          while (piVar26 = piVar14, pbVar13 = pbRam2013d454, piVar26 != (int *)0x0) {
            uVar21 = piVar26[1] & (uint)pbVar19;
            if (uVar21 != uVar5) {
              if (*(int *)(pbRam2013d450 + uVar21 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar21 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar26;
                *piVar26 = **(int **)(pbRam2013d450 + uVar21 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar21 * 4) = piVar26;
                piVar26 = piVar24;
                uVar21 = uVar5;
              }
            }
            uVar5 = uVar21;
            piVar24 = piVar26;
            piVar14 = (int *)*piVar26;
          }
        }
        goto LAB_0c8e47ac;
      }
      iVar7 = 4;
      do {
        pbVar23 = pbRam2013d450 + iVar7;
        pbVar23[0] = 0;
        piVar24 = piRam2013d458;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        iVar7 = iVar7 + 4;
      } while ((int)pbVar8 * 4 != iVar7);
      pbVar13 = pbRam2013d454;
      if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
      pbVar19 = pbVar8 + -1;
      pbVar23 = (byte *)piRam2013d458[1];
      if (((uint)pbVar19 & (uint)pbVar8) == 0) goto LAB_0c8e56ae;
      if (pbVar8 <= pbVar23) {
        pbVar23 = pbVar23 + -((int)pbVar8 * ((uint)pbVar23 / (uint)pbVar8));
      }
      pbVar19 = pbRam2013d450 + (int)pbVar23 * 4;
      pbVar19[0] = 0x58;
      pbVar19[1] = 0xd4;
      pbVar19[2] = 0x13;
      pbVar19[3] = 0x20;
LAB_0c8e4e0a:
      do {
        piVar14 = piVar24;
        pbVar19 = pbVar23;
        piVar24 = (int *)*piVar14;
        while( true ) {
          pbVar13 = pbRam2013d454;
          if (piVar24 == (int *)0x0) goto LAB_0c8e47ac;
          pbVar23 = (byte *)piVar24[1];
          if (pbVar8 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar8 * ((uint)pbVar23 / (uint)pbVar8));
          }
          if (pbVar23 == pbVar19) goto LAB_0c8e4e0a;
          if (*(int *)(pbRam2013d450 + (int)pbVar23 * 4) == 0) break;
          *piVar14 = *piVar24;
          *piVar24 = **(int **)(pbRam2013d450 + (int)pbVar23 * 4);
          **(undefined4 **)(pbRam2013d450 + (int)pbVar23 * 4) = piVar24;
          piVar24 = (int *)*piVar14;
        }
        *(int **)(pbRam2013d450 + (int)pbVar23 * 4) = piVar14;
      } while( true );
    }
    pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
    if (pbVar23 < pbVar9) {
LAB_0c8e4d9c:
      bVar33 = pbVar13 <= pbVar9;
      pbVar13 = pbRam2013d454;
      pbVar8 = pbVar9;
      if (bVar33) goto LAB_0c8e47ac;
LAB_0c8e4da2:
      cVar32 = (int)(pbVar8 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
      goto LAB_0c8e4daa;
    }
LAB_0c8e497e:
    pbVar13 = pbRam2013d450;
    if (pbVar23 != (byte *)0x0) goto LAB_0c8e4da2;
    if (pbRam2013d450 == (byte *)0x0) {
      pbVar8 = (byte *)0x0;
      pbRam2013d450 = pbVar23;
    }
    else {
      pbRam2013d450 = pbVar23;
      FUN_0c688864(pbVar13,(int)pbRam2013d454 << 2);
      pbVar8 = pbRam2013d450;
    }
    pbVar13 = (byte *)0x0;
    pbVar31 = (byte *)0xffffffff;
    pbVar19 = (byte *)piVar17[1];
    pbRam2013d454 = pbVar23;
LAB_0c8e49ac:
    pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar31);
    piVar24 = *(int **)(pbVar8 + (int)pbVar19 * 4);
    uVar5 = 0;
    if (piVar24 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
    *piVar17 = *piVar24;
    *piVar24 = (int)piVar17;
LAB_0c8e47e0:
    uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
    if (piVar30 == (int *)0x0) goto LAB_0c8e2284;
    puVar28 = puVar28 + 0x1c;
    piVar17 = piVar30;
  } while (puVar28 != unaff_r7 + 700);
  bVar1 = *(byte *)(piVar30 + 5);
  piVar17 = (int *)*piVar30;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
      FUN_0c688864(piVar30,0x24);
    }
    else {
      FUN_0c688864(piVar30,0x24);
    }
    if (piVar17 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar17 + 5);
    piVar30 = piVar17;
    piVar17 = (int *)*piVar17;
  }
LAB_0c8e2284:
  pbVar19 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != pbVar19) goto LAB_0c8e29e6;
  goto LAB_0c8e2290;
LAB_0c8e1fb4:
  pbVar19 = *(byte **)(unaff_r7 + 0x24);
  piVar17 = unaff_r11;
  if (pbVar19 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
LAB_0c8e29e2:
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
  puVar6 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
  pbVar13 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
  pbVar23 = pbRam2013d454;
  do {
    pbVar8 = pbVar23;
    pbRam2013d454 = pbVar23;
    if (pbVar23 != (byte *)0x0) {
      pbVar31 = pbVar23 + -1;
      pbVar19 = (byte *)((uint)pbVar23 & (uint)pbVar31);
      if (pbVar19 == (byte *)0x0) {
        pbVar9 = (byte *)((uint)pbVar13 & (uint)pbVar31);
      }
      else {
        pbVar9 = pbVar13;
        if (pbVar23 <= pbVar13) {
          pbVar9 = pbVar13 + -((int)pbVar23 * ((uint)pbVar13 / (uint)pbVar23));
        }
      }
      pbVar8 = (byte *)((int)pbVar9 << 2);
      if ((*(int **)(pbRam2013d450 + (int)pbVar9 * 4) != (int *)0x0) &&
         (piVar17 = (int *)**(int **)(pbRam2013d450 + (int)pbVar9 * 4), piVar17 != (int *)0x0)) {
        if (pbVar19 == (byte *)0x0) {
          do {
            if (pbVar13 == (byte *)piVar17[1]) {
              pbVar19 = (byte *)piVar17[2];
              if (pbVar13 == pbVar19) goto joined_r0x0c8e2b1c;
            }
            else {
              pbVar19 = (byte *)((uint)piVar17[1] & (uint)pbVar31);
              if (pbVar9 != pbVar19) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            pbVar19 = (byte *)piVar17[1];
            if (pbVar13 == pbVar19) {
              pbVar19 = (byte *)piVar17[2];
              if (pbVar13 == pbVar19) goto joined_r0x0c8e2b1c;
            }
            else {
              if (pbVar23 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
              }
              if (pbVar9 != pbVar19) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    piVar17 = (int *)FUN_0c689664(0x24);
    pbVar31 = (byte *)(piVar17 + 2);
    if (pbVar31 != (byte *)0x0) {
      piVar17[2] = puVar6[-7];
      piVar17[4] = puVar6[-5];
      piVar17[3] = puVar6[-6];
      if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
        pbVar19 = (byte *)puVar6[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar6[-2];
        if (pbVar19 < (byte *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)pbVar19 << 1);
          iVar7 = (int)piVar17 + 0x15;
        }
        else {
          cVar32 = (int)(pbVar19 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = pbVar31;
          if ((byte *)0xffffffef < pbVar19) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = pbVar19;
          *(uint *)(unaff_r7 + 0x20) = (uint)(pbVar19 + 0x10) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(pbVar19 + 0x10) & 0xfffffff0);
          uVar5 = *(uint *)(unaff_r7 + 0x20);
          pbVar31 = *(byte **)(unaff_r7 + 0x18);
          pbVar19 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(pbVar31 + 0x10) = pbVar19;
          *(int *)(pbVar31 + 0x14) = iVar7;
          *(uint *)(pbVar31 + 0xc) = uVar5 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar31;
        func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x24),pbVar19 + 1);
        pbVar31 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar7 = puVar6[-3];
        iVar29 = puVar6[-2];
        piVar17[5] = puVar6[-4];
        piVar17[6] = iVar7;
        piVar17[7] = iVar29;
      }
      pbVar19 = (byte *)(uint)*(byte *)(puVar6 + -1);
      pbVar31[0x18] = *(byte *)(puVar6 + -1);
    }
    fVar34 = fRam2013d460;
    fVar36 = (float)(uRam2013d45c + 1);
    fVar35 = (float)pbVar23 * fRam2013d460;
    piVar17[1] = (int)pbVar13;
    *piVar17 = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      pbVar9 = pbRam2013d450;
      if (pbVar23 == (byte *)0x0) {
        pbVar31 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
LAB_0c8e2ad0:
      puVar15 = *(undefined4 **)(pbVar9 + (int)pbVar8);
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      piVar30 = piVar17;
      *piVar17 = (int)piRam2013d458;
      piRam2013d458 = piVar30;
      pbVar9 = pbVar9 + (int)pbVar8;
      pbVar9[0] = 0x58;
      pbVar13 = pbRam2013d450;
      pbVar9[1] = 0xd4;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      if (*piVar17 != 0) {
        pbVar19 = *(byte **)(*piVar17 + 4);
        if (((uint)pbVar23 & (uint)(pbVar23 + -1)) == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar23 + -1));
        }
        else if (pbVar23 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
        }
        *(int **)(pbRam2013d450 + (int)pbVar19 * 4) = piVar17;
        pbVar19 = pbVar13;
      }
    }
    else {
      pbVar31 = (byte *)((int)pbVar23 * 2);
      if (pbVar23 < (byte *)0x3) {
        pbVar31 = pbVar31 + 1;
      }
      else if (((uint)(pbVar23 + -1) & (uint)pbVar23) != 0) {
        pbVar31 = pbVar31 + 1;
      }
LAB_0c8e33fe:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar8 < pbVar31) {
        pbVar8 = pbVar31;
      }
      if (pbVar8 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d454) {
          pbVar8 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        pbVar23 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          pbVar8 = (byte *)0x2;
          pbVar19 = pbRam2013d450;
          pbRam2013d450 = pbVar23;
          goto LAB_0c8e3446;
        }
        pbRam2013d450 = pbVar23;
        pbVar23[0] = 0;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        pbVar8 = (byte *)0x2;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
        iVar7 = 4;
        do {
          pbVar19 = pbRam2013d450;
          pbVar23 = pbRam2013d450 + iVar7;
          pbVar23[0] = 0;
          piVar30 = piRam2013d458;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)pbVar8 * 4);
        if (piRam2013d458 != (int *)0x0) {
          pbVar19 = pbVar8 + -1;
          pbVar23 = (byte *)piRam2013d458[1];
          if (((uint)pbVar19 & (uint)pbVar8) != 0) {
            if (pbVar8 <= pbVar23) {
              pbVar23 = pbVar23 + -((int)pbVar8 * ((uint)pbVar23 / (uint)pbVar8));
            }
            pbVar19 = (byte *)0x0;
            pbVar31 = pbRam2013d450 + (int)pbVar23 * 4;
            pbVar31[0] = 0x58;
            pbVar31[1] = 0xd4;
            pbVar31[2] = 0x13;
            pbVar31[3] = 0x20;
            piVar24 = (int *)*piVar30;
joined_r0x0c8e3498:
            if (piVar24 != (int *)0x0) {
              do {
                pbVar31 = pbRam2013d450;
                pbVar9 = (byte *)piVar24[1];
                if (pbVar8 <= pbVar9) {
                  pbVar19 = (byte *)((uint)pbVar9 / (uint)pbVar8);
                  pbVar9 = pbVar9 + -((int)pbVar8 * (int)pbVar19);
                }
                if (pbVar9 != pbVar23) {
                  if (*(int *)(pbRam2013d450 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(pbRam2013d450 + (int)pbVar9 * 4) = piVar30;
                  pbVar19 = pbVar31;
                }
                piVar14 = (int *)*piVar24;
                pbVar23 = pbVar9;
                piVar30 = piVar24;
                piVar24 = piVar14;
                if (piVar14 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e2;
          }
LAB_0c8e3ee6:
          piVar30 = piRam2013d458;
          pbVar31 = pbRam2013d450 + ((uint)pbVar23 & (uint)pbVar19) * 4;
          pbVar31[0] = 0x58;
          pbVar31[1] = 0xd4;
          pbVar31[2] = 0x13;
          pbVar31[3] = 0x20;
          uVar5 = (uint)pbVar23 & (uint)pbVar19;
          piVar24 = (int *)*piVar30;
          while (piVar14 = piVar24, piVar14 != (int *)0x0) {
            uVar21 = piVar14[1] & (uint)pbVar19;
            if (uVar21 != uVar5) {
              if (*(int *)(pbRam2013d450 + uVar21 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar21 * 4) = piVar30;
              }
              else {
                *piVar30 = *piVar14;
                *piVar14 = **(int **)(pbRam2013d450 + uVar21 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar21 * 4) = piVar14;
                uVar21 = uVar5;
                piVar14 = piVar30;
              }
            }
            uVar5 = uVar21;
            piVar30 = piVar14;
            piVar24 = (int *)*piVar14;
          }
        }
      }
      else {
        pbVar31 = pbVar8 + -1;
        if (((uint)pbVar31 & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        if (pbRam2013d454 < pbVar8) {
          cVar32 = (int)(pbVar8 + -0x40000000) < 0;
          pbVar23 = pbRam2013d454;
          if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
          pbVar23 = (byte *)FUN_0c689664((int)pbVar8 << 2);
          bVar33 = pbRam2013d450 != (byte *)0x0;
          pbVar19 = pbRam2013d450;
          pbRam2013d450 = pbVar23;
          if (bVar33) {
LAB_0c8e3446:
            FUN_0c688864(pbVar19,(int)pbRam2013d454 << 2);
          }
          pbVar19 = (byte *)0x0;
          pbVar23 = pbRam2013d450;
          pbRam2013d454 = pbVar8;
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          if (pbVar8 != (byte *)0x1) goto LAB_0c8e3460;
          if (piRam2013d458 != (int *)0x0) {
            pbVar19 = (byte *)0x0;
            pbVar23 = (byte *)piRam2013d458[1];
            goto LAB_0c8e3ee6;
          }
        }
        else {
LAB_0c8e3854:
          pbVar31 = pbVar8;
          pbVar23 = pbRam2013d454;
          if (pbVar31 < pbRam2013d454) {
            fVar34 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
            pbVar8 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((pbRam2013d454 < (byte *)0x3) ||
               (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
              pbVar8 = (byte *)FUN_0c14b6ec();
              if (pbVar31 < pbVar8) {
LAB_0c8e396e:
                pbVar31 = pbVar8;
                if (pbVar23 <= pbVar8) goto LAB_0c8e34e2;
              }
              else {
LAB_0c8e41f4:
                pbVar8 = pbRam2013d450;
                if (pbVar31 == (byte *)0x0) {
                  if (pbRam2013d450 == (byte *)0x0) {
                    pbVar9 = (byte *)0x0;
                    pbRam2013d450 = pbVar31;
                  }
                  else {
                    pbRam2013d450 = pbVar31;
                    FUN_0c688864(pbVar8,(int)pbRam2013d454 << 2);
                    pbVar9 = pbRam2013d450;
                  }
                  pbVar23 = (byte *)0x0;
                  pbVar8 = (byte *)((int)pbVar13 << 2);
                  pbRam2013d454 = (byte *)0x0;
                  goto LAB_0c8e2ad0;
                }
              }
LAB_0c8e389a:
              cVar32 = (int)(pbVar31 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar31) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar8) {
                pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
                pbVar8 = (byte *)(1 << ((uint)pbVar19 & 0xff));
                if (pbVar31 < pbVar8) goto LAB_0c8e396e;
                goto LAB_0c8e389a;
              }
              if (pbVar8 <= pbVar31) goto LAB_0c8e41f4;
              pbVar31 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x24) = pbVar31;
            pbVar8 = (byte *)FUN_0c689664((int)pbVar31 * 4);
            pbVar19 = pbRam2013d454;
            pbVar23 = pbRam2013d450;
            pbVar9 = *(byte **)(unaff_r7 + 0x24);
            bVar33 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar8;
            if (bVar33) {
              *(byte **)(unaff_r7 + 0x24) = pbVar9;
              FUN_0c688864(pbVar23,(int)pbVar19 << 2);
              pbVar9 = *(byte **)(unaff_r7 + 0x24);
            }
            pbVar19 = (byte *)0x0;
            pbVar23 = pbRam2013d450;
            pbRam2013d454 = pbVar9;
            pbVar23[0] = 0;
            pbVar23[1] = 0;
            pbVar23[2] = 0;
            pbVar23[3] = 0;
            if (pbVar9 == (byte *)0x1) {
              if (piRam2013d458 != (int *)0x0) {
                pbVar23 = (byte *)piRam2013d458[1];
LAB_0c8e5558:
                piVar30 = piRam2013d458;
                pbVar31 = pbRam2013d450 + ((uint)pbVar23 & (uint)pbVar19) * 4;
                pbVar31[0] = 0x58;
                pbVar31[1] = 0xd4;
                pbVar31[2] = 0x13;
                pbVar31[3] = 0x20;
                uVar5 = (uint)pbVar23 & (uint)pbVar19;
                piVar24 = (int *)*piVar30;
                while (piVar14 = piVar24, piVar14 != (int *)0x0) {
                  uVar21 = piVar14[1] & (uint)pbVar19;
                  if (uVar5 != uVar21) {
                    if (*(int *)(pbRam2013d450 + uVar21 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar21 * 4) = piVar30;
                    }
                    else {
                      *piVar30 = *piVar14;
                      *piVar14 = **(int **)(pbRam2013d450 + uVar21 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar21 * 4) = piVar14;
                      piVar14 = piVar30;
                      uVar21 = uVar5;
                    }
                  }
                  uVar5 = uVar21;
                  piVar30 = piVar14;
                  piVar24 = (int *)*piVar14;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar23 = pbRam2013d450 + iVar7;
                pbVar23[0] = 0;
                piVar30 = piRam2013d458;
                pbVar8 = pbRam2013d450;
                pbVar23[1] = 0;
                pbVar23[2] = 0;
                pbVar23[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar31 * 4 - iVar7 != 0);
              if (piRam2013d458 != (int *)0x0) {
                pbVar19 = pbVar9 + -1;
                pbVar23 = (byte *)piRam2013d458[1];
                if (((uint)pbVar19 & (uint)pbVar9) == 0) goto LAB_0c8e5558;
                if (pbVar9 <= pbVar23) {
                  pbVar23 = pbVar23 + -((int)pbVar9 * ((uint)pbVar23 / (uint)pbVar9));
                }
                pbVar19 = pbRam2013d450 + (int)pbVar23 * 4;
                pbVar19[0] = 0x58;
                pbVar19[1] = 0xd4;
                pbVar19[2] = 0x13;
                pbVar19[3] = 0x20;
                piVar24 = (int *)*piVar30;
                pbVar19 = pbVar8;
                while (piVar14 = piVar24, piVar14 != (int *)0x0) {
                  pbVar19 = (byte *)piVar14[1];
                  if (pbVar9 <= pbVar19) {
                    pbVar19 = pbVar19 + -((int)pbVar9 * ((uint)pbVar19 / (uint)pbVar9));
                  }
                  if (pbVar19 == pbVar23) {
LAB_0c8e3958:
                    piVar24 = (int *)*piVar14;
                    pbVar23 = pbVar19;
                    piVar30 = piVar14;
                  }
                  else {
                    if (*(int *)(pbRam2013d450 + (int)pbVar19 * 4) == 0) {
                      *(int **)(pbRam2013d450 + (int)pbVar19 * 4) = piVar30;
                      goto LAB_0c8e3958;
                    }
                    *piVar30 = *piVar14;
                    *piVar14 = **(int **)(pbRam2013d450 + (int)pbVar19 * 4);
                    pbVar19 = *(byte **)(pbRam2013d450 + (int)pbVar19 * 4);
                    *(int **)pbVar19 = piVar14;
                    piVar24 = (int *)*piVar30;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8e34e2:
      pbVar23 = pbRam2013d454;
      pbVar9 = pbRam2013d450;
      if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
        pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
        pbVar8 = (byte *)((int)pbVar13 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar13 < pbRam2013d454) goto LAB_0c8e35c4;
      pbVar8 = (byte *)(((int)pbVar13 - (int)pbRam2013d454 * ((uint)pbVar13 / (uint)pbRam2013d454))
                       * 4);
      puVar15 = *(undefined4 **)(pbRam2013d450 + (int)pbVar8);
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      pbVar19 = (byte *)*puVar15;
      *piVar17 = (int)pbVar19;
      *puVar15 = piVar17;
    }
    uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
    if (puVar6 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
    puVar6 = puVar6 + 7;
    pbVar13 = (byte *)puVar6[-7];
    pbVar23 = pbRam2013d454;
  } while( true );
code_r0x0c8e34a8:
  *piVar30 = *piVar24;
  *piVar24 = **(int **)(pbRam2013d450 + (int)pbVar9 * 4);
  pbVar19 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar9 * 4) = piVar24;
  piVar24 = (int *)*piVar30;
  goto joined_r0x0c8e3498;
code_r0x0c8e2852:
  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar19;
  *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + (int)pbVar31 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar31 * 4) = pbVar19;
  pbVar19 = *(byte **)pbVar13;
  goto joined_r0x0c8e2842;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar31;
  *(undefined4 *)pbVar31 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar31;
  pbVar31 = *(byte **)pbVar13;
  goto joined_r0x0c8e309a;
code_r0x0c8e3988:
  unaff_r9 = (byte *)0x2;
LAB_0c8e398c:
  pbVar31 = unaff_r9;
  if (pbVar23 <= pbVar31) goto LAB_0c8e339a;
  fVar34 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar13 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
  if ((pbVar23 < (byte *)0x3) || (((uint)(pbVar23 + -1) & (uint)pbVar23) != 0)) {
    pbVar13 = (byte *)FUN_0c14b6ec();
    if (pbVar31 < pbVar13) {
LAB_0c8e3a9e:
      pbVar31 = pbVar13;
      if (pbVar23 <= pbVar13) goto LAB_0c8e3398;
    }
    else {
LAB_0c8e41c8:
      if (pbVar31 == (byte *)0x0) {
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
        pbVar23 = (byte *)0x0;
        iVar29 = (int)unaff_r6 << 2;
        goto LAB_0c8e29b4;
      }
    }
LAB_0c8e39d2:
    cVar32 = (int)(pbVar31 + -0x40000000) < 0;
    if ((byte *)0x3fffffff < pbVar31) goto LAB_0c8e57c2;
  }
  else {
    if ((byte *)0x1 < pbVar13) {
      pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar13 + -1));
      pbVar13 = (byte *)(1 << ((uint)pbVar19 & 0xff));
      if (pbVar31 < pbVar13) goto LAB_0c8e3a9e;
      goto LAB_0c8e39d2;
    }
    if (pbVar13 <= pbVar31) goto LAB_0c8e41c8;
    pbVar31 = (byte *)0x1;
  }
  *(byte **)(unaff_r7 + 0x20) = pbVar31;
  puVar6 = (undefined4 *)FUN_0c689664((int)pbVar31 * 4);
  iVar7 = *(int *)unaff_r4;
  uVar5 = *(uint *)(unaff_r7 + 0x20);
  *(undefined4 **)unaff_r4 = puVar6;
  if (iVar7 == 0) {
    *(uint *)(unaff_r4 + 4) = uVar5;
  }
  else {
    iVar29 = *(int *)(unaff_r4 + 4);
    *(uint *)(unaff_r7 + 0x20) = uVar5;
    FUN_0c688864(iVar7,iVar29 << 2);
    uVar5 = *(uint *)(unaff_r7 + 0x20);
    puVar6 = *(undefined4 **)unaff_r4;
    *(uint *)(unaff_r4 + 4) = uVar5;
  }
  *puVar6 = 0;
  if (uVar5 == 1) {
    piVar17 = *(int **)(unaff_r4 + 8);
    if (piVar17 == (int *)0x0) goto LAB_0c8e3398;
    uVar12 = 0;
    uVar21 = piVar17[1];
    goto LAB_0c8e5420;
  }
  iVar7 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r4 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while ((int)pbVar31 * 4 - iVar7 != 0);
  piVar17 = *(int **)(unaff_r4 + 8);
  if (piVar17 == (int *)0x0) goto LAB_0c8e3398;
  uVar12 = uVar5 - 1;
  uVar21 = piVar17[1];
  if ((uVar12 & uVar5) == 0) {
LAB_0c8e5420:
    *(undefined4 *)(*(int *)unaff_r4 + (uVar12 & uVar21) * 4) = 0x2013d46c;
    uVar5 = uVar12 & uVar21;
    piVar30 = (int *)*piVar17;
    while (piVar24 = piVar30, piVar24 != (int *)0x0) {
      uVar21 = uVar12 & piVar24[1];
      if (uVar21 != uVar5) {
        if (*(int *)(*(int *)unaff_r4 + uVar21 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + uVar21 * 4) = piVar17;
        }
        else {
          *piVar17 = *piVar24;
          *piVar24 = **(undefined4 **)(*(int *)unaff_r4 + uVar21 * 4);
          **(int **)(*(int *)unaff_r4 + uVar21 * 4) = (int)piVar24;
          uVar21 = uVar5;
          piVar24 = piVar17;
        }
      }
      uVar5 = uVar21;
      piVar17 = piVar24;
      piVar30 = (int *)*piVar24;
    }
  }
  else {
    if (uVar5 <= uVar21) {
      uVar21 = uVar21 - uVar5 * (uVar21 / uVar5);
    }
    *(undefined4 *)(*(int *)unaff_r4 + uVar21 * 4) = 0x2013d46c;
    piVar30 = (int *)*piVar17;
    while (piVar30 != (int *)0x0) {
      uVar12 = piVar30[1];
      if (uVar5 <= uVar12) {
        uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
      }
      if (uVar12 == uVar21) {
LAB_0c8e3a88:
        piVar17 = piVar30;
        piVar30 = (int *)*piVar30;
        uVar21 = uVar12;
      }
      else {
        if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + uVar12 * 4) = piVar17;
          goto LAB_0c8e3a88;
        }
        *piVar17 = *piVar30;
        *piVar30 = **(int **)(*(int *)unaff_r4 + uVar12 * 4);
        **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4) = piVar30;
        piVar30 = (int *)*piVar17;
      }
    }
  }
  goto LAB_0c8e3398;
LAB_0c8e422c:
  param_4 = (uint)unaff_r5 / (uint)unaff_r9;
  goto code_r0x0c8e4230;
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
    bVar1 = unaff_r7[0x1cc];
  }
  else {
    if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
    bVar1 = unaff_r7[0x1cc];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
    bVar1 = unaff_r7[0x1b0];
  }
  else {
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
  uVar27 = uRam2cca7318;
  uVar25 = uRam2cca7314;
  puVar6[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar6 = uVar25;
  puVar6[1] = uVar27;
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
  uVar27 = uRam2cca732c;
  uVar25 = uRam2cca7328;
  pbVar23 = pbRam2013d440;
  puVar6[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar6 = uVar25;
  puVar6[1] = uVar27;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  if (pbVar23 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar23 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar23[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar21 = *(uint *)(pbVar23 + 3);
    pbVar23 = *(byte **)(pbVar23 + 7);
    uVar5 = uVar21;
    if (uVar21 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar19 = pbVar23 + (uVar21 - 4 & 0xfffffffc) + 4;
    pbVar13 = pbVar23;
    uVar12 = uVar21;
    do {
      pbVar31 = pbVar13 + 4;
      uVar12 = uVar12 * 0x5bd1e995 ^
               (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar13 = pbVar31;
    } while (pbVar31 != pbVar19);
    uVar5 = uVar21 & 3;
    if (uVar5 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar5 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8;
    }
    else if (uVar5 != 1) goto LAB_0c8e2b96;
    do {
      uVar12 = (*pbVar19 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar13 = pbRam2013d440;
      uVar5 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar5 ^ uVar5 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar19 = pbRam2013d440 + -1;
        uVar5 = (uint)pbRam2013d440 & (uint)pbVar19;
        *(uint *)(unaff_r7 + 0x18) = uVar5;
        if (uVar5 == 0) {
          pbVar31 = (byte *)((uint)unaff_r4 & (uint)pbVar19);
        }
        else {
          pbVar31 = unaff_r4;
          if (pbVar13 <= unaff_r4) {
            pbVar31 = unaff_r4 + -((int)pbVar13 * ((uint)unaff_r4 / (uint)pbVar13));
          }
        }
        piVar17 = *(int **)(pbRam2013d43c + (int)pbVar31 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar31 << 2;
        if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar19;
          *(byte **)(unaff_r7 + 0x14) = pbVar23;
          do {
            pbVar23 = (byte *)piVar17[1];
            if (unaff_r4 != pbVar23) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar31 != (byte *)((uint)pbVar23 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar23 = (byte *)piVar17[1];
                } while (unaff_r4 != pbVar23);
              }
              else {
                do {
                  if (pbVar13 <= pbVar23) {
                    pbVar23 = pbVar23 + -((int)pbVar13 * ((uint)pbVar23 / (uint)pbVar13));
                  }
                  if ((pbVar31 != pbVar23) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar23 = (byte *)piVar17[1];
                } while (unaff_r4 != pbVar23);
              }
            }
            bVar1 = *(byte *)(piVar17 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar17[3] == uVar21) &&
                 (iVar7 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x14),uVar21),
                 iVar7 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar21 == bVar1 >> 1) {
              if (uVar21 == 0) goto LAB_0c8e2cb6;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar30 = piVar17 + 2;
              while( true ) {
                piVar30 = (int *)((int)piVar30 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar30 != *pcVar11) break;
                if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar30)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar17 = (int *)FUN_0c689664(0x1c);
      pbVar23 = (byte *)(piVar17 + 2);
      if (pbVar23 != (byte *)0x0) {
        pbVar19 = *(byte **)(unaff_r7 + 0x24);
        pbVar31 = (byte *)((uint)pbVar19[-1] << 0x1f);
        if ((int)pbVar31 < 0) {
          uVar5 = *(uint *)(pbVar19 + 3);
          uVar25 = *(undefined4 *)(pbVar19 + 7);
          if (uVar5 < 0xb) {
            *(char *)(piVar17 + 2) = (char)(uVar5 << 1);
            iVar7 = (int)piVar17 + 9;
          }
          else {
            cVar32 = (int)(uVar5 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar25;
            if (0xffffffef < uVar5) goto LAB_0c8e57c2;
            uVar21 = uVar5 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar21;
            iVar7 = FUN_0c689664(uVar21);
            uVar21 = *(uint *)(unaff_r7 + 0x18);
            piVar17[4] = iVar7;
            piVar17[2] = uVar21 | 1;
            uVar25 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar17[3] = uVar5;
          }
          func_0x0ca00680(iVar7,uVar25,uVar5 + 1);
        }
        else {
          iVar7 = *(int *)(pbVar19 + 3);
          iVar29 = *(int *)(pbVar19 + 7);
          *(undefined4 *)pbVar23 = *(undefined4 *)(pbVar19 + -1);
          piVar17[3] = iVar7;
          piVar17[4] = iVar29;
        }
        iVar7 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar17[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar17[6] = iVar7;
      }
      fVar34 = fRam2013d44c;
      fVar36 = (float)(uRam2013d448 + 1);
      fVar35 = (float)pbVar13 * fRam2013d44c;
      pbVar19 = (byte *)0x0;
      piVar17[1] = (int)unaff_r4;
      *piVar17 = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        if (pbVar13 == (byte *)0x0) {
          pbVar31 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        pbVar19 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar30 = *(int **)(pbVar19 + iVar7);
        if (piVar30 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar17 = (int)piRam2013d444;
        pbVar19 = pbVar19 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar17;
        pbVar19[0] = 0x44;
        pbVar19[1] = 0xd4;
        pbVar19[2] = 0x13;
        pbVar19[3] = 0x20;
        if (*piVar17 != 0) {
          pbVar23 = *(byte **)(*piVar17 + 4);
          if (((uint)pbVar13 & (uint)(pbVar13 + -1)) == 0) {
            pbVar23 = (byte *)((uint)pbVar23 & (uint)(pbVar13 + -1));
          }
          else if (pbVar13 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)pbVar13 * ((uint)pbVar23 / (uint)pbVar13));
          }
          *(int **)(pbRam2013d43c + (int)pbVar23 * 4) = piVar17;
        }
      }
      else {
        pbVar31 = (byte *)((int)pbVar13 * 2);
        if (pbVar13 < (byte *)0x3) {
          pbVar31 = pbVar31 + 1;
        }
        else if (((uint)(pbVar13 + -1) & (uint)pbVar13) != 0) {
          pbVar31 = pbVar31 + 1;
        }
LAB_0c8e314e:
        fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
        pbVar23 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (pbVar23 < pbVar31) {
          pbVar23 = pbVar31;
        }
        if (pbVar23 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            pbVar23 = (byte *)0x2;
            pbVar31 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar19 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            pbVar23 = (byte *)0x2;
            pbVar13 = pbRam2013d43c;
            pbRam2013d43c = pbVar19;
            goto LAB_0c8e3198;
          }
          pbVar23 = (byte *)0x2;
          pbRam2013d43c = pbVar19;
          pbVar19[0] = 0;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar7 = 4;
          do {
            pbVar19 = pbRam2013d43c + iVar7;
            pbVar19[0] = 0;
            piVar30 = piRam2013d444;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar23 * 4 - iVar7 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar13 = pbVar23 + -1;
            pbVar19 = (byte *)piRam2013d444[1];
            if (((uint)pbVar13 & (uint)pbVar23) == 0) goto LAB_0c8e3dd4;
            if (pbVar23 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
            }
            pbVar13 = pbRam2013d43c + (int)pbVar19 * 4;
            pbVar13[0] = 0x44;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            piVar24 = (int *)*piVar30;
            while (piVar14 = piVar24, piVar14 != (int *)0x0) {
              pbVar13 = (byte *)piVar14[1];
              if (pbVar23 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar23 * ((uint)pbVar13 / (uint)pbVar23));
              }
              if (pbVar13 == pbVar19) {
LAB_0c8e3238:
                piVar24 = (int *)*piVar14;
                pbVar19 = pbVar13;
                piVar30 = piVar14;
              }
              else {
                if (*(int *)(pbRam2013d43c + (int)pbVar13 * 4) == 0) {
                  *(int **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar30;
                  goto LAB_0c8e3238;
                }
                *piVar30 = *piVar14;
                *piVar14 = **(int **)(pbRam2013d43c + (int)pbVar13 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar14;
                piVar24 = (int *)*piVar30;
              }
            }
          }
        }
        else {
          pbVar31 = pbVar23 + -1;
          if (((uint)pbVar31 & (uint)pbVar23) != 0) {
            pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
          }
          if (pbRam2013d440 < pbVar23) {
            cVar32 = (int)(pbVar23 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
            pbVar19 = (byte *)FUN_0c689664((int)pbVar23 << 2);
            bVar33 = pbRam2013d43c != (byte *)0x0;
            pbVar13 = pbRam2013d43c;
            pbRam2013d43c = pbVar19;
            if (bVar33) {
LAB_0c8e3198:
              FUN_0c688864(pbVar13,(int)pbRam2013d440 << 2);
            }
            pbVar13 = (byte *)0x0;
            pbVar19 = pbRam2013d43c;
            pbRam2013d440 = pbVar23;
            pbVar19[0] = 0;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            if (pbVar23 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar19 = (byte *)piRam2013d444[1];
LAB_0c8e3dd4:
              piVar30 = piRam2013d444;
              pbVar23 = pbRam2013d43c + ((uint)pbVar19 & (uint)pbVar13) * 4;
              pbVar23[0] = 0x44;
              pbVar23[1] = 0xd4;
              pbVar23[2] = 0x13;
              pbVar23[3] = 0x20;
              uVar5 = (uint)pbVar19 & (uint)pbVar13;
              piVar24 = (int *)*piVar30;
              while (piVar14 = piVar24, piVar14 != (int *)0x0) {
                uVar21 = piVar14[1] & (uint)pbVar13;
                if (uVar21 != uVar5) {
                  if (*(int *)(pbRam2013d43c + uVar21 * 4) == 0) {
                    *(int **)(pbRam2013d43c + uVar21 * 4) = piVar30;
                  }
                  else {
                    *piVar30 = *piVar14;
                    *piVar14 = **(int **)(pbRam2013d43c + uVar21 * 4);
                    **(undefined4 **)(pbRam2013d43c + uVar21 * 4) = piVar14;
                    piVar14 = piVar30;
                    uVar21 = uVar5;
                  }
                }
                uVar5 = uVar21;
                piVar30 = piVar14;
                piVar24 = (int *)*piVar14;
              }
            }
          }
          else {
LAB_0c8e35ec:
            pbVar13 = pbRam2013d440;
            if (pbVar23 < pbRam2013d440) {
              fVar34 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar9 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
              pbVar8 = pbVar23;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (pbVar31 = pbRam2013d440 + -1, ((uint)pbVar31 & (uint)pbRam2013d440) != 0)) {
                pbVar9 = (byte *)FUN_0c14b6ec();
                if (pbVar23 < pbVar9) {
LAB_0c8e370a:
                  pbVar8 = pbVar9;
                  if (pbVar13 <= pbVar9) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar13 = pbRam2013d43c;
                  if (pbVar23 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar19 = (byte *)0x0;
                      pbRam2013d43c = pbVar23;
                    }
                    else {
                      pbRam2013d43c = pbVar23;
                      FUN_0c688864(pbVar13,(int)pbRam2013d440 << 2);
                      pbVar19 = pbRam2013d43c;
                    }
                    iVar7 = (int)unaff_r4 << 2;
                    pbVar13 = (byte *)0x0;
                    pbRam2013d440 = pbVar23;
                    *(int *)(unaff_r7 + 0x1c) = iVar7;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar32 = (int)(pbVar8 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar9) {
                  pbVar31 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
                  pbVar9 = (byte *)(1 << ((uint)pbVar31 & 0xff));
                  if (pbVar23 < pbVar9) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar9 <= pbVar23) goto LAB_0c8e410a;
                pbVar8 = (byte *)0x1;
              }
              pbVar19 = (byte *)FUN_0c689664((int)pbVar8 * 4);
              pbVar23 = pbRam2013d43c;
              bVar33 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar19;
              if (bVar33) {
                FUN_0c688864(pbVar23,(int)pbRam2013d440 << 2);
              }
              pbVar19 = (byte *)0x0;
              pbVar23 = pbRam2013d43c;
              pbRam2013d440 = pbVar8;
              pbVar23[0] = 0;
              pbVar23[1] = 0;
              pbVar23[2] = 0;
              pbVar23[3] = 0;
              if (pbVar8 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar23 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar30 = piRam2013d444;
                  pbVar13 = pbRam2013d43c + ((uint)pbVar23 & (uint)pbVar19) * 4;
                  pbVar13[0] = 0x44;
                  pbVar13[1] = 0xd4;
                  pbVar13[2] = 0x13;
                  pbVar13[3] = 0x20;
                  uVar5 = (uint)pbVar23 & (uint)pbVar19;
                  piVar24 = (int *)*piVar30;
                  while (piVar14 = piVar24, piVar14 != (int *)0x0) {
                    uVar21 = piVar14[1] & (uint)pbVar19;
                    if (uVar21 != uVar5) {
                      if (*(int *)(pbRam2013d43c + uVar21 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar21 * 4) = piVar30;
                      }
                      else {
                        *piVar30 = *piVar14;
                        *piVar14 = **(int **)(pbRam2013d43c + uVar21 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar21 * 4) = piVar14;
                        piVar14 = piVar30;
                        uVar21 = uVar5;
                      }
                    }
                    uVar5 = uVar21;
                    piVar30 = piVar14;
                    piVar24 = (int *)*piVar14;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar23 = pbRam2013d43c + iVar7;
                  pbVar23[0] = 0;
                  piVar30 = piRam2013d444;
                  pbVar23[1] = 0;
                  pbVar23[2] = 0;
                  pbVar23[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)pbVar8 * 4 != iVar7);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar19 = pbVar8 + -1;
                  pbVar23 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar19 & (uint)pbVar8) == 0) goto LAB_0c8e54f2;
                  if (pbVar8 <= pbVar23) {
                    pbVar23 = pbVar23 + -((int)pbVar8 * ((uint)pbVar23 / (uint)pbVar8));
                  }
                  pbVar19 = pbRam2013d43c + (int)pbVar23 * 4;
                  pbVar19[0] = 0x44;
                  pbVar19[1] = 0xd4;
                  pbVar19[2] = 0x13;
                  pbVar19[3] = 0x20;
LAB_0c8e36b2:
                  pbVar19 = pbVar23;
                  piVar24 = piVar30;
                  piVar30 = (int *)*piVar24;
                  if (piVar30 != (int *)0x0) {
                    while( true ) {
                      pbVar23 = (byte *)piVar30[1];
                      if (pbVar8 <= pbVar23) {
                        pbVar23 = pbVar23 + -((int)pbVar8 * ((uint)pbVar23 / (uint)pbVar8));
                      }
                      if (pbVar23 == pbVar19) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar23 * 4) == 0) break;
                      *piVar24 = *piVar30;
                      *piVar30 = **(int **)(pbRam2013d43c + (int)pbVar23 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar23 * 4) = piVar30;
                      piVar30 = (int *)*piVar24;
                      if (piVar30 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar23 * 4) = piVar24;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar13 = pbRam2013d440;
        pbVar19 = pbRam2013d43c;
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
        piVar30 = *(int **)(pbVar19 + iVar7);
        if (piVar30 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar17 = *piVar30;
        *piVar30 = (int)piVar17;
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar7 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar7 + 0x14);
      if ((undefined1 *)(iVar7 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar23 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar23[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar21 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar5 = uVar21;
      if (3 < uVar21) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar19 = pbVar23;
      uVar12 = uVar5;
      uVar21 = uVar5;
      if (uVar5 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar12 = uVar12 ^ (uint)pbVar19[1] << 8;
    } while( true );
  }
  pbVar19 = (byte *)0x0;
  do {
    pbVar13 = pbRam2013d43c + (int)pbVar19 * 4;
    pbVar13[0] = 0;
    piVar17 = piRam2013d444;
    pbVar13[1] = 0;
    pbVar13[2] = 0;
    pbVar13[3] = 0;
    pbVar19 = pbVar19 + 1;
  } while (pbVar23 != pbVar19);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar17 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar17;
  do {
    piVar17 = *(int **)(unaff_r7 + 0x24);
    pbVar23 = *(byte **)(unaff_r7 + 0x20);
    pbVar19 = (byte *)(piVar17 + 2);
    FUN_0c15daf8(pbVar19,pbVar23);
    piVar17[5] = *(int *)(pbVar23 + 0xc);
    *(byte *)(piVar17 + 6) = pbVar23[0x10];
    pbVar31 = (byte *)*piVar17;
    if ((int)((uint)*pbVar19 << 0x1f) < 0) {
      uVar5 = piVar17[3];
      pbVar13 = (byte *)piVar17[4];
    }
    else {
      uVar5 = (uint)(*pbVar19 >> 1);
      pbVar13 = (byte *)((int)piVar17 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = pbVar31;
    uVar21 = uVar5;
    if (3 < uVar5) {
      pbVar8 = pbVar13;
      uVar12 = uVar5;
      do {
        pbVar9 = pbVar8 + 4;
        pbVar31 = (byte *)((*(int *)pbVar8 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar12 = uVar12 * 0x5bd1e995 ^ (uint)pbVar31;
        pbVar8 = pbVar9;
      } while (pbVar9 != pbVar13 + (uVar5 - 4 & 0xfffffffc) + 4);
      uVar21 = uVar5 & 3;
      pbVar13 = pbVar13 + (uVar5 - 4 & 0xfffffffc) + 4;
      uVar5 = uVar12;
    }
    if (uVar21 == 2) {
LAB_0c8e48d0:
      uVar5 = uVar5 ^ (uint)pbVar13[1] << 8;
LAB_0c8e2432:
      uVar5 = (uVar5 ^ *pbVar13) * 0x5bd1e995;
    }
    else {
      if (uVar21 == 3) {
        uVar5 = uVar5 ^ (uint)pbVar13[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar21 == 1) goto LAB_0c8e2432;
    }
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    pbVar13 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    piVar17[1] = (int)pbVar13;
    pbVar8 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar34 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (unaff_r4 < (byte *)0x2) {
        pbVar23 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar19 = pbRam2013d43c;
          pbRam2013d43c = pbVar23;
          goto LAB_0c8e45c0;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar23;
        pbVar23[0] = 0;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar7 = 4;
        do {
          pbVar23 = pbRam2013d43c + iVar7;
          pbVar23[0] = 0;
          piVar30 = piRam2013d444;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r4 * 4 - iVar7 != 0);
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar19 = unaff_r4 + -1;
          pbVar23 = (byte *)piRam2013d444[1];
          if (((uint)pbVar19 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar23) {
            pbVar23 = pbVar23 + -((int)unaff_r4 * ((uint)pbVar23 / (uint)unaff_r4));
          }
          pbVar19 = pbRam2013d43c + (int)pbVar23 * 4;
          pbVar19[0] = 0x44;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
LAB_0c8e4616:
          pbVar19 = pbVar23;
          piVar24 = piVar30;
          piVar30 = (int *)*piVar24;
          pbVar8 = pbRam2013d440;
          if (piVar30 != (int *)0x0) {
            while( true ) {
              pbVar23 = (byte *)piVar30[1];
              if (unaff_r4 <= pbVar23) {
                pbVar23 = pbVar23 + -((int)unaff_r4 * ((uint)pbVar23 / (uint)unaff_r4));
              }
              if (pbVar23 == pbVar19) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar23 * 4) == 0) break;
              *piVar24 = *piVar30;
              *piVar30 = **(int **)(pbRam2013d43c + (int)pbVar23 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar23 * 4) = piVar30;
              piVar30 = (int *)*piVar24;
              pbVar8 = pbRam2013d440;
              if (piVar30 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar23 * 4) = piVar24;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (unaff_r4 == (byte *)0x0) {
          unaff_r4 = (byte *)0x1;
        }
        pbVar19 = unaff_r4 + -1;
        if (((uint)pbVar19 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar32 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar23 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar33 = pbRam2013d43c != (byte *)0x0;
        pbVar19 = pbRam2013d43c;
        pbRam2013d43c = pbVar23;
        if (bVar33) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar19,(int)pbRam2013d440 << 2);
        }
        pbVar19 = (byte *)0x0;
        pbVar23 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar23[0] = 0;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar8 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar23 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar30 = piRam2013d444;
        pbVar13 = pbRam2013d43c + ((uint)pbVar23 & (uint)pbVar19) * 4;
        pbVar13[0] = 0x44;
        pbVar13[1] = 0xd4;
        pbVar13[2] = 0x13;
        pbVar13[3] = 0x20;
        uVar5 = (uint)pbVar23 & (uint)pbVar19;
        piVar24 = (int *)*piVar30;
        while (piVar14 = piVar24, pbVar8 = pbRam2013d440, piVar14 != (int *)0x0) {
          uVar21 = piVar14[1] & (uint)pbVar19;
          if (uVar21 != uVar5) {
            if (*(int *)(pbRam2013d43c + uVar21 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar21 * 4) = piVar30;
            }
            else {
              *piVar30 = *piVar14;
              *piVar14 = **(int **)(pbRam2013d43c + uVar21 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar21 * 4) = piVar14;
              piVar14 = piVar30;
              uVar21 = uVar5;
            }
          }
          uVar5 = uVar21;
          piVar30 = piVar14;
          piVar24 = (int *)*piVar14;
        }
      }
LAB_0c8e4660:
      pbVar31 = pbVar8 + -1;
      uVar5 = (uint)pbVar8 & (uint)pbVar31;
      pbVar13 = (byte *)piVar17[1];
      pbVar19 = pbRam2013d43c;
joined_r0x0c8e2520:
      pbRam2013d43c = pbVar19;
      if (uVar5 == 0) {
        pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar31);
        goto LAB_0c8e467c;
      }
      if (pbVar8 <= pbVar13) {
        pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
      }
      piVar30 = *(int **)(pbVar19 + (int)pbVar13 * 4);
      if (piVar30 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar17 = *piVar30;
      *piVar30 = (int)piVar17;
    }
    else {
      pbVar31 = pbRam2013d440 + -1;
      uVar5 = (uint)pbRam2013d440 & (uint)pbVar31;
      *(byte **)(unaff_r7 + 0x18) = pbVar31;
      if (uVar5 != 0) {
        pbVar9 = pbVar13;
        if (pbVar8 <= pbVar13) {
          pbVar9 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
        }
        puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
        pbVar23 = (byte *)*puVar6;
        if (pbVar23 == (byte *)0x0) goto LAB_0c8e4aac;
        *(int **)(unaff_r7 + 0x14) = piVar17;
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
        do {
          pbVar31 = *(byte **)(pbVar23 + 4);
          if (pbVar13 != pbVar31) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              do {
                if ((pbVar9 != (byte *)((uint)pbVar31 & *(uint *)(unaff_r7 + 0x18))) ||
                   (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0)) goto LAB_0c8e24e0;
                pbVar31 = *(byte **)(pbVar23 + 4);
              } while (pbVar13 != pbVar31);
            }
            else {
              do {
                if (pbVar8 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar8 * ((uint)pbVar31 / (uint)pbVar8));
                }
                if ((pbVar9 != pbVar31) || (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0))
                goto LAB_0c8e24e0;
                pbVar31 = *(byte **)(pbVar23 + 4);
              } while (pbVar13 != pbVar31);
            }
          }
          bVar1 = pbVar23[8];
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c8e450e;
            if (uVar5 != *pbVar19 >> 1) goto LAB_0c8e24da;
            iVar7 = (int)piVar17 + 9;
FUN_0c8e4544:
            if (uVar5 == 0) goto LAB_0c8e254e;
            pbVar22 = (byte *)(iVar7 + -1);
            pbVar31 = pbVar23 + 8;
            while( true ) {
              pbVar31 = pbVar31 + 1;
              pbVar22 = pbVar22 + 1;
              if (*pbVar31 != *pbVar22) break;
              if (pbVar23 + (uVar5 - (int)pbVar31) + 8 == (byte *)0x0) goto LAB_0c8e254e;
            }
          }
          else {
            uVar5 = *(uint *)(pbVar23 + 0xc);
            if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c8e450e:
              if (uVar5 == piVar17[3]) {
                iVar7 = piVar17[4];
                if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                uVar25 = *(undefined4 *)(pbVar23 + 0x10);
                goto LAB_0c8e24d2;
              }
            }
            else if (uVar5 == *pbVar19 >> 1) {
              uVar25 = *(undefined4 *)(pbVar23 + 0x10);
              iVar7 = (int)piVar17 + 9;
LAB_0c8e24d2:
              iVar7 = FUN_0c130b48(uVar25,iVar7);
              if (iVar7 == 0) goto LAB_0c8e254e;
            }
          }
LAB_0c8e24da:
          pbVar23 = *(byte **)pbVar23;
        } while (pbVar23 != (byte *)0x0);
LAB_0c8e24e0:
        fVar35 = (float)(byte *)(uRam2013d448 + 1);
        fVar34 = (float)pbVar8 * fRam2013d44c;
        piVar17 = *(int **)(unaff_r7 + 0x14);
        uVar5 = *(uint *)(unaff_r7 + 0x1c);
        pbVar19 = (byte *)(uRam2013d448 + 1);
        if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e4ad6;
        pbVar31 = *(byte **)(unaff_r7 + 0x18);
        uVar5 = (uint)pbVar8 & (uint)pbVar31;
        pbVar19 = pbRam2013d43c;
        goto joined_r0x0c8e2520;
      }
      pbVar9 = (byte *)((uint)pbVar31 & (uint)pbVar13);
      puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
      fVar35 = (float)(uRam2013d448 + 1);
      fVar34 = (float)pbVar8 * fRam2013d44c;
      pbVar19 = pbRam2013d43c;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34)))
      goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar8 * 2);
      if (pbVar8 < (byte *)0x3) {
        fVar34 = (float)FPRoundInt(fVar35 / fRam2013d44c,0x20,1,0);
        pbVar31 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (pbVar31 < unaff_r4 + 1) {
          pbVar31 = unaff_r4 + 1;
        }
        pbVar19 = pbVar31 + -1;
        unaff_r4 = pbVar31;
        if (((uint)pbVar19 & (uint)pbVar31) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar8 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar8 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar8) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar34 = (float)FPRoundInt(fVar35 / fRam2013d44c,0x20,1,0);
      pbVar31 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (uVar5 != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar31) {
        unaff_r4 = pbVar31;
      }
      if (unaff_r4 != (byte *)0x1) {
        pbVar19 = unaff_r4 + -1;
        if (((uint)pbVar19 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
        goto LAB_0c8e4b0c;
      }
      unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
      fVar34 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar13 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      pbVar23 = unaff_r4;
      if (((byte *)0x2 < pbVar8) && (pbVar19 = pbVar8 + -1, ((uint)pbVar19 & (uint)pbVar8) == 0)) {
        pbVar31 = pbVar13;
        if ((byte *)0x1 < pbVar13) {
          pbVar19 = (byte *)(0x20 - LZCOUNT(pbVar13 + -1));
          pbVar13 = (byte *)(1 << ((uint)pbVar19 & 0xff));
          if (unaff_r4 < pbVar13) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar13 <= unaff_r4) goto LAB_0c8e5052;
        pbVar23 = (byte *)0x1;
LAB_0c8e4b64:
        pbVar13 = (byte *)FUN_0c689664((int)pbVar23 * 4);
        pbVar19 = pbRam2013d43c;
        bVar33 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar13;
        if (bVar33) {
          FUN_0c688864(pbVar19,(int)pbRam2013d440 << 2);
        }
        pbVar13 = (byte *)0x0;
        pbVar19 = pbRam2013d43c;
        pbRam2013d440 = pbVar23;
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        if (pbVar23 == (byte *)0x1) {
          pbVar8 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar19 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar30 = piRam2013d444;
            pbVar23 = pbRam2013d43c + ((uint)pbVar19 & (uint)pbVar13) * 4;
            pbVar23[0] = 0x44;
            pbVar23[1] = 0xd4;
            pbVar23[2] = 0x13;
            pbVar23[3] = 0x20;
            uVar5 = (uint)pbVar19 & (uint)pbVar13;
            piVar24 = (int *)*piVar30;
            while (piVar14 = piVar24, pbVar8 = pbRam2013d440, piVar14 != (int *)0x0) {
              uVar21 = piVar14[1] & (uint)pbVar13;
              if (uVar21 != uVar5) {
                if (*(int *)(pbRam2013d43c + uVar21 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar21 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar14;
                  *piVar14 = **(int **)(pbRam2013d43c + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar21 * 4) = piVar14;
                  piVar14 = piVar30;
                  uVar21 = uVar5;
                }
              }
              uVar5 = uVar21;
              piVar30 = piVar14;
              piVar24 = (int *)*piVar14;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar19 = pbRam2013d43c + iVar7;
            pbVar19[0] = 0;
            piVar30 = piRam2013d444;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar23 * 4 - iVar7 != 0);
          pbVar8 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar13 = pbVar23 + -1;
            pbVar19 = (byte *)piRam2013d444[1];
            if (((uint)pbVar13 & (uint)pbVar23) == 0) goto LAB_0c8e5720;
            if (pbVar23 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
            }
            pbVar13 = pbRam2013d43c + (int)pbVar19 * 4;
            pbVar13[0] = 0x44;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
LAB_0c8e4bca:
            pbVar13 = pbVar19;
            piVar24 = piVar30;
            piVar30 = (int *)*piVar24;
            pbVar8 = pbRam2013d440;
            if (piVar30 != (int *)0x0) {
              while( true ) {
                pbVar19 = (byte *)piVar30[1];
                if (pbVar23 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
                }
                if (pbVar19 == pbVar13) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar19 * 4) == 0) break;
                *piVar24 = *piVar30;
                *piVar30 = **(int **)(pbRam2013d43c + (int)pbVar19 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar19 * 4) = piVar30;
                piVar30 = (int *)*piVar24;
                pbVar8 = pbRam2013d440;
                if (piVar30 == (int *)0x0) goto LAB_0c8e4660;
              }
              *(int **)(pbRam2013d43c + (int)pbVar19 * 4) = piVar24;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar13 = (byte *)FUN_0c14b6ec(pbVar13);
      if (unaff_r4 < pbVar13) {
LAB_0c8e4d84:
        bVar33 = pbVar8 <= pbVar13;
        pbVar23 = pbVar13;
        pbVar8 = pbRam2013d440;
        if (bVar33) goto LAB_0c8e4660;
LAB_0c8e4b5c:
        cVar32 = (int)(pbVar23 + -0x40000000) < 0;
        if (pbVar23 < (byte *)0x40000000) goto LAB_0c8e4b64;
        goto LAB_0c8e57c2;
      }
LAB_0c8e5052:
      pbVar13 = pbRam2013d43c;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
      if (pbRam2013d43c == (byte *)0x0) {
        pbVar19 = (byte *)0x0;
        pbRam2013d43c = unaff_r4;
      }
      else {
        pbRam2013d43c = unaff_r4;
        FUN_0c688864(pbVar13,(int)pbRam2013d440 << 2);
        pbVar19 = pbRam2013d43c;
      }
      pbVar31 = (byte *)0xffffffff;
      pbVar13 = (byte *)piVar17[1];
      pbVar8 = (byte *)0x0;
      pbRam2013d440 = unaff_r4;
LAB_0c8e467c:
      uVar5 = 0;
      piVar30 = *(int **)(pbVar19 + (int)pbVar13 * 4);
      if (piVar30 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar17 = (int)piRam2013d444;
      pbVar23 = pbRam2013d43c + (int)pbVar13 * 4;
      piRam2013d444 = piVar17;
      pbVar23[0] = 0x44;
      pbVar23[1] = 0xd4;
      pbVar23[2] = 0x13;
      pbVar23[3] = 0x20;
      if (*piVar17 != 0) {
        pbVar23 = *(byte **)(*piVar17 + 4);
        if (uVar5 == 0) {
          pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar31);
        }
        else if (pbVar8 <= pbVar23) {
          pbVar23 = pbVar23 + -((int)pbVar8 * ((uint)pbVar23 / (uint)pbVar8));
        }
        *(int **)(pbRam2013d43c + (int)pbVar23 * 4) = piVar17;
      }
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar28 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar28;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar28 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      goto LAB_0c8e2b28;
    }
  } while (puVar28 != unaff_r7 + 0xc4);
  piVar17 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar17 + 2);
  piVar30 = (int *)*piVar17;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar17[4],piVar17[2] & 0xfffffffe);
      FUN_0c688864(piVar17,0x1c);
    }
    else {
      FUN_0c688864(piVar17,0x1c);
    }
    if (piVar30 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar30 + 2);
    piVar17 = piVar30;
    piVar30 = (int *)*piVar30;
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
  pbVar19 = (byte *)0x0;
  unaff_r7[0x54] = 2;
  uVar2 = uRam2cb9ec50;
  uVar25 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar23 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar25;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar23 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar13 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar8 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar19 = unaff_r7 + 0x45;
      pbVar23 = pbVar8;
      pbVar31 = pbVar19;
      if ((byte *)0x3 < pbVar8) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar9 = pbVar8;
      pbVar23 = pbVar8;
      pbVar31 = pbVar19;
      if (pbVar8 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar8 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar8 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar8 = *(byte **)(unaff_r7 + 0x48);
      pbVar19 = *(byte **)(unaff_r7 + 0x4c);
      pbVar23 = pbVar8;
      pbVar31 = pbVar19;
      if (pbVar8 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar19 = pbVar31 + ((uint)(pbVar23 + -4) & 0xfffffffc) + 4;
      pbVar8 = pbVar31;
      pbVar9 = pbVar23;
      do {
        pbVar22 = pbVar8 + 4;
        pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                         (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar8 = pbVar22;
      } while (pbVar22 != pbVar19);
      pbVar8 = (byte *)((uint)pbVar23 & 3);
      if (pbVar8 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar19[1] << 8);
LAB_0c8e2d5e:
      pbVar9 = (byte *)(((uint)*pbVar19 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    uVar5 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar8 = pbRam2013d42c + -1;
      uVar5 = (uint)pbRam2013d42c & (uint)pbVar8;
      *(uint *)(unaff_r7 + 0x20) = uVar5;
      if (uVar5 == 0) {
        pbVar9 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
      }
      else {
        pbVar9 = unaff_r4;
        if (pbVar13 <= unaff_r4) {
          pbVar9 = unaff_r4 + -((int)pbVar13 * ((uint)unaff_r4 / (uint)pbVar13));
        }
      }
      pbVar19 = (byte *)((int)pbVar9 << 2);
      piVar17 = *(int **)(pbRam2013d428 + (int)pbVar9 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar19;
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar31;
        do {
          pbVar31 = (byte *)piVar17[1];
          if (unaff_r4 == pbVar31) {
LAB_0c8e2dd2:
            bVar1 = *(byte *)(piVar17 + 2);
          }
          else {
            pbVar19 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar19 != (byte *)0x0) {
              do {
                if (pbVar13 <= pbVar31) {
                  pbVar19 = (byte *)((uint)pbVar31 / (uint)pbVar13);
                  pbVar31 = pbVar31 + -((int)pbVar13 * (int)pbVar19);
                }
                if ((pbVar9 != pbVar31) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar31 = (byte *)piVar17[1];
              } while (unaff_r4 != pbVar31);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar9 != (byte *)((uint)pbVar8 & (uint)pbVar31)) ||
                 (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar31 = (byte *)piVar17[1];
            } while (unaff_r4 != pbVar31);
            bVar1 = *(byte *)(piVar17 + 2);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((byte *)piVar17[3] == pbVar23) &&
               (pbVar19 = pbVar23, iVar7 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x1c))
               , iVar7 == 0)) goto LAB_0c8e2e7e;
          }
          else if (pbVar23 == (byte *)(uint)(bVar1 >> 1)) {
            if (pbVar23 == (byte *)0x0) goto LAB_0c8e2e7e;
            pbVar22 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar31 = (byte *)(piVar17 + 2);
            while( true ) {
              pbVar31 = pbVar31 + 1;
              pbVar22 = pbVar22 + 1;
              pbVar19 = (byte *)(uint)*pbVar22;
              if ((byte *)(uint)*pbVar31 != pbVar19) break;
              pbVar19 = (byte *)((int)(piVar17 + 2) + -(int)pbVar31);
              if (pbVar19 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
            }
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    pbVar23 = (byte *)FUN_0c689664(0x1c);
    if (pbVar23 + 8 != (byte *)0x0) {
      pbVar31 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar19 = (byte *)((int)pbVar31 << 0x1f);
      if ((int)pbVar19 < 0) {
        uVar5 = *(uint *)(unaff_r7 + 0x48);
        uVar25 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar5 < 0xb) {
          pbVar23[8] = (byte)(uVar5 << 1);
          pbVar19 = pbVar23 + 9;
        }
        else {
          cVar32 = (int)(uVar5 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar25;
          if (0xffffffef < uVar5) goto LAB_0c8e57c2;
          uVar21 = uVar5 + 0x10 & 0xfffffff0;
          pbVar19 = (byte *)FUN_0c689664(uVar21);
          *(byte **)(pbVar23 + 0x10) = pbVar19;
          uVar25 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(pbVar23 + 8) = uVar21 | 1;
          *(uint *)(pbVar23 + 0xc) = uVar5;
        }
        func_0x0ca00680(pbVar19,uVar25,uVar5 + 1);
      }
      else {
        uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar27 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(pbVar23 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(pbVar23 + 0xc) = uVar25;
        *(undefined4 *)(pbVar23 + 0x10) = uVar27;
      }
      uVar25 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(pbVar23 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(pbVar23 + 0x18) = uVar25;
    }
    fVar34 = fRam2013d438;
    fVar36 = (float)(uRam2013d434 + 1);
    fVar35 = (float)pbVar13 * fRam2013d438;
    pbVar19 = (byte *)0x0;
    *(byte **)(pbVar23 + 4) = unaff_r4;
    pbVar23[0] = 0;
    pbVar23[1] = 0;
    pbVar23[2] = 0;
    pbVar23[3] = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (pbVar13 == (byte *)0x0) {
        pbVar31 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar7 = *(int *)(unaff_r7 + 0x24);
      pbVar31 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar6 = *(undefined4 **)(pbVar31 + iVar7);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar19 = (byte *)*puVar6;
      *(byte **)pbVar23 = pbVar19;
      *puVar6 = pbVar23;
    }
    else {
      pbVar31 = (byte *)((int)pbVar13 * 2);
      if (pbVar13 < (byte *)0x3) {
        pbVar31 = pbVar31 + 1;
      }
      else if (((uint)(pbVar13 + -1) & (uint)pbVar13) != 0) {
        pbVar31 = pbVar31 + 1;
      }
LAB_0c8e2ff4:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar8 < pbVar31) {
        pbVar8 = pbVar31;
      }
      if (pbVar8 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar8 = (byte *)0x2;
          pbVar31 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar19 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar8 = (byte *)0x2;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar19;
LAB_0c8e303e:
          FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar19;
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        pbVar8 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar7 = 4;
        do {
          pbVar19 = pbRam2013d428 + iVar7;
          pbVar19[0] = 0;
          pbVar13 = pbRam2013d430;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)pbVar8 * 4 != iVar7);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar31 = pbVar8 + -1;
          pbVar19 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar31 & (uint)pbVar8) != 0) {
            if (pbVar8 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)pbVar8 * ((uint)pbVar19 / (uint)pbVar8));
            }
            pbVar31 = pbRam2013d428 + (int)pbVar19 * 4;
            pbVar31[0] = 0x30;
            pbVar31[1] = 0xd4;
            pbVar31[2] = 0x13;
            pbVar31[3] = 0x20;
            pbVar31 = *(byte **)pbVar13;
joined_r0x0c8e309a:
            if (pbVar31 != (byte *)0x0) {
              do {
                pbVar9 = *(byte **)(pbVar31 + 4);
                if (pbVar8 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar8 * ((uint)pbVar9 / (uint)pbVar8));
                }
                if (pbVar9 != pbVar19) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar13;
                }
                pbVar22 = *(byte **)pbVar31;
                pbVar19 = pbVar9;
                pbVar13 = pbVar31;
                pbVar31 = pbVar22;
                if (pbVar22 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar8 = pbRam2013d430;
          pbVar13 = pbRam2013d428 + ((uint)pbVar19 & (uint)pbVar31) * 4;
          pbVar13[0] = 0x30;
          pbVar13[1] = 0xd4;
          pbVar13[2] = 0x13;
          pbVar13[3] = 0x20;
          uVar5 = (uint)pbVar19 & (uint)pbVar31;
          pbVar19 = *(byte **)pbVar8;
          while (pbVar13 = pbVar19, pbVar13 != (byte *)0x0) {
            while (uVar21 = (uint)pbVar31 & *(uint *)(pbVar13 + 4), uVar21 != uVar5) {
              if (*(int *)(pbRam2013d428 + uVar21 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar21 * 4) = pbVar8;
                break;
              }
              *(undefined4 *)pbVar8 = *(undefined4 *)pbVar13;
              *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar21 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar21 * 4) = pbVar13;
              pbVar13 = *(byte **)pbVar8;
              if (pbVar13 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar5 = uVar21;
            pbVar8 = pbVar13;
            pbVar19 = *(byte **)pbVar13;
          }
        }
      }
      else {
        pbVar31 = pbVar8 + -1;
        if (((uint)pbVar31 & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        if (pbRam2013d42c < pbVar8) {
          cVar32 = (int)(pbVar8 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
          pbVar19 = (byte *)FUN_0c689664((int)pbVar8 << 2);
          bVar33 = pbRam2013d428 != (byte *)0x0;
          pbVar13 = pbRam2013d428;
          pbRam2013d428 = pbVar19;
          if (bVar33) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar19 = pbRam2013d428;
          pbRam2013d42c = pbVar8;
          pbVar19[0] = 0;
          pbVar19[1] = 0;
          pbVar19[2] = 0;
          pbVar19[3] = 0;
          if (pbVar8 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar31 = (byte *)0x0;
            pbVar19 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar13 = pbRam2013d42c;
          if (pbVar8 < pbRam2013d42c) {
            fVar34 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar9 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (pbVar31 = pbRam2013d42c + -1, ((uint)pbVar31 & (uint)pbRam2013d42c) != 0)) {
              pbVar9 = (byte *)FUN_0c14b6ec();
              if (pbVar8 < pbVar9) {
LAB_0c8e3842:
                pbVar8 = pbVar9;
                if (pbVar13 <= pbVar9) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar13 = pbRam2013d428;
                if (pbVar8 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar31 = (byte *)0x0;
                    pbRam2013d428 = pbVar8;
                  }
                  else {
                    pbRam2013d428 = pbVar8;
                    FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
                    pbVar31 = pbRam2013d428;
                  }
                  iVar7 = (int)unaff_r4 << 2;
                  pbVar13 = (byte *)0x0;
                  pbRam2013d42c = pbVar8;
                  *(int *)(unaff_r7 + 0x24) = iVar7;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar32 = (int)(pbVar8 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar9) {
                pbVar31 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
                pbVar9 = (byte *)(1 << ((uint)pbVar31 & 0xff));
                if (pbVar8 < pbVar9) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar9 <= pbVar8) goto LAB_0c8e413a;
              pbVar8 = (byte *)0x1;
            }
            pbVar13 = (byte *)FUN_0c689664((int)pbVar8 * 4);
            pbVar19 = pbRam2013d428;
            bVar33 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar13;
            if (bVar33) {
              FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
            }
            pbVar19 = pbRam2013d428;
            pbRam2013d42c = pbVar8;
            pbVar19[0] = 0;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            if (pbVar8 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar13 = (byte *)0x0;
                pbVar19 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar8 = pbRam2013d430;
                pbVar31 = pbRam2013d428 + ((uint)pbVar19 & (uint)pbVar13) * 4;
                pbVar31[0] = 0x30;
                pbVar31[1] = 0xd4;
                pbVar31[2] = 0x13;
                pbVar31[3] = 0x20;
                uVar5 = (uint)pbVar19 & (uint)pbVar13;
                pbVar19 = *(byte **)pbVar8;
                while (pbVar31 = pbVar19, pbVar31 != (byte *)0x0) {
                  uVar21 = (uint)pbVar13 & *(uint *)(pbVar31 + 4);
                  if (uVar21 != uVar5) {
                    if (*(int *)(pbRam2013d428 + uVar21 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar21 * 4) = pbVar8;
                    }
                    else {
                      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar31;
                      *(undefined4 *)pbVar31 = **(undefined4 **)(pbRam2013d428 + uVar21 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar21 * 4) = pbVar31;
                      uVar21 = uVar5;
                      pbVar31 = pbVar8;
                    }
                  }
                  uVar5 = uVar21;
                  pbVar8 = pbVar31;
                  pbVar19 = *(byte **)pbVar31;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar19 = pbRam2013d428 + iVar7;
                pbVar19[0] = 0;
                pbVar31 = pbRam2013d430;
                pbVar19[1] = 0;
                pbVar19[2] = 0;
                pbVar19[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar8 * 4 != iVar7);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar13 = pbVar8 + -1;
                pbVar19 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar13 & (uint)pbVar8) == 0) goto LAB_0c8e5482;
                if (pbVar8 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar8 * ((uint)pbVar19 / (uint)pbVar8));
                }
                pbVar13 = pbRam2013d428 + (int)pbVar19 * 4;
                pbVar13[0] = 0x30;
                pbVar13[1] = 0xd4;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
                pbVar13 = *(byte **)pbVar31;
                while (pbVar9 = pbVar13, pbVar9 != (byte *)0x0) {
                  pbVar22 = *(byte **)(pbVar9 + 4);
                  if (pbVar8 <= pbVar22) {
                    pbVar22 = pbVar22 + -((int)pbVar8 * ((uint)pbVar22 / (uint)pbVar8));
                  }
                  if (pbVar22 != pbVar19) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar22 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar31;
                    }
                    else {
                      *(undefined4 *)pbVar31 = *(undefined4 *)pbVar9;
                      *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar22 * 4) = pbVar9;
                      pbVar22 = pbVar19;
                      pbVar9 = pbVar31;
                    }
                  }
                  pbVar19 = pbVar22;
                  pbVar31 = pbVar9;
                  pbVar13 = *(byte **)pbVar9;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar13 = pbRam2013d42c;
      pbVar31 = pbRam2013d428;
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
      puVar6 = *(undefined4 **)(pbVar31 + iVar7);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)pbVar23 = pbRam2013d430;
      pbVar19 = *(byte **)(unaff_r7 + 0x24);
      pbVar31 = pbVar31 + (int)pbVar19;
      pbRam2013d430 = pbVar23;
      pbVar31[0] = 0x30;
      pbVar8 = pbRam2013d428;
      pbVar31[1] = 0xd4;
      pbVar31[2] = 0x13;
      pbVar31[3] = 0x20;
      if (*(int *)pbVar23 != 0) {
        pbVar19 = *(byte **)(*(int *)pbVar23 + 4);
        if (((uint)pbVar13 & (uint)(pbVar13 + -1)) == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbVar13 + -1));
        }
        else if (pbVar13 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar13 * ((uint)pbVar19 / (uint)pbVar13));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar23;
        pbVar19 = pbVar8;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar13 = pbRam2013d428 + (int)pbVar19 * 4;
      pbVar13[0] = 0;
      pbVar8 = pbRam2013d430;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
      pbVar19 = pbVar19 + 1;
    } while (pbVar23 != pbVar19);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar13 = pbVar8 + 8;
    FUN_0c15daf8(pbVar13,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar8[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
      pbVar9 = *(byte **)(pbVar8 + 0xc);
      pbVar31 = *(byte **)(pbVar8 + 0x10);
    }
    else {
      pbVar9 = (byte *)(uint)(pbVar8[8] >> 1);
      pbVar31 = pbVar8 + 9;
    }
    puVar6 = *(undefined4 **)pbVar8;
    pbVar19 = pbVar31;
    pbVar23 = pbVar9;
    if ((byte *)0x3 < pbVar9) {
      pbVar23 = pbVar31;
      pbVar22 = pbVar9;
      do {
        pbVar19 = pbVar23 + 4;
        pbVar22 = (byte *)((int)pbVar22 * 0x5bd1e995 ^
                          (*(int *)pbVar23 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar23 = pbVar19;
      } while (pbVar19 != pbVar31 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4);
      pbVar23 = (byte *)((uint)pbVar9 & 3);
      pbVar31 = pbVar31 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4;
      pbVar9 = pbVar22;
    }
    if (pbVar23 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar31[1] << 8);
LAB_0c8e26ba:
      pbVar19 = (byte *)0x5bd1e995;
      pbVar9 = (byte *)(((uint)*pbVar31 ^ (uint)pbVar9) * 0x5bd1e995);
    }
    else {
      if (pbVar23 == (byte *)0x3) {
        pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar31[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (pbVar23 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar5 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    pbVar31 = (byte *)(uVar5 ^ uVar5 >> 0xf);
    *(byte **)(pbVar8 + 4) = pbVar31;
    pbVar9 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar34 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar34) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar13 = unaff_r4 + 1;
      }
      else {
        pbVar13 = (byte *)0x1;
      }
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (unaff_r4 < pbVar13) {
        unaff_r4 = pbVar13;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar9) {
          unaff_r4 = (byte *)0x2;
          pbVar31 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar23 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar19 = pbRam2013d428;
          pbRam2013d428 = pbVar23;
LAB_0c8e27fa:
          FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar23;
        pbVar23[0] = 0;
        pbVar23[1] = 0;
        pbVar23[2] = 0;
        pbVar23[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar7 = 4;
        do {
          pbVar23 = pbRam2013d428 + iVar7;
          pbVar23[0] = 0;
          pbVar13 = pbRam2013d430;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r4 * 4 - iVar7 != 0);
        pbVar9 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar19 = unaff_r4 + -1;
          pbVar23 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar19 & (uint)unaff_r4) != 0) {
            if (unaff_r4 <= pbVar23) {
              pbVar23 = pbVar23 + -((int)unaff_r4 * ((uint)pbVar23 / (uint)unaff_r4));
            }
            pbVar19 = pbRam2013d428 + (int)pbVar23 * 4;
            pbVar19[0] = 0x30;
            pbVar19[1] = 0xd4;
            pbVar19[2] = 0x13;
            pbVar19[3] = 0x20;
            pbVar19 = *(byte **)pbVar13;
joined_r0x0c8e2842:
            pbVar9 = pbRam2013d42c;
            if (pbVar19 != (byte *)0x0) {
              do {
                pbVar31 = *(byte **)(pbVar19 + 4);
                if (unaff_r4 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)unaff_r4 * ((uint)pbVar31 / (uint)unaff_r4));
                }
                if (pbVar31 != pbVar23) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar31 * 4) != 0) goto code_r0x0c8e2852;
                  *(byte **)(pbRam2013d428 + (int)pbVar31 * 4) = pbVar13;
                }
                pbVar22 = *(byte **)pbVar19;
                pbVar13 = pbVar19;
                pbVar19 = pbVar22;
                pbVar9 = pbRam2013d42c;
                pbVar23 = pbVar31;
                if (pbVar22 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e288c;
          }
LAB_0c8e4172:
          pbVar31 = pbRam2013d430;
          pbVar13 = pbRam2013d428 + ((uint)pbVar23 & (uint)pbVar19) * 4;
          pbVar13[0] = 0x30;
          pbVar13[1] = 0xd4;
          pbVar13[2] = 0x13;
          pbVar13[3] = 0x20;
          uVar5 = (uint)pbVar23 & (uint)pbVar19;
          pbVar23 = *(byte **)pbVar31;
          while (pbVar13 = pbVar23, pbVar9 = pbRam2013d42c, pbVar13 != (byte *)0x0) {
            uVar21 = *(uint *)(pbVar13 + 4) & (uint)pbVar19;
            if (uVar21 != uVar5) {
              if (*(int *)(pbRam2013d428 + uVar21 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar21 * 4) = pbVar31;
              }
              else {
                *(undefined4 *)pbVar31 = *(undefined4 *)pbVar13;
                *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar21 * 4);
                **(undefined4 **)(pbRam2013d428 + uVar21 * 4) = pbVar13;
                pbVar13 = pbVar31;
                uVar21 = uVar5;
              }
            }
            uVar5 = uVar21;
            pbVar31 = pbVar13;
            pbVar23 = *(byte **)pbVar13;
          }
        }
      }
      else {
LAB_0c8e27d6:
        pbVar31 = unaff_r4 + -1;
        if (((uint)pbVar31 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar9 = pbRam2013d42c;
        }
        if (pbVar9 < unaff_r4) {
          cVar32 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar23 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar33 = pbRam2013d428 != (byte *)0x0;
          pbVar19 = pbRam2013d428;
          pbRam2013d428 = pbVar23;
          if (bVar33) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar19 = (byte *)0x0;
          pbVar23 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar23[0] = 0;
          pbVar23[1] = 0;
          pbVar23[2] = 0;
          pbVar23[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar23 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e4172;
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar9) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar19 = pbRam2013d42c + -1;
    uVar5 = (uint)pbRam2013d42c & (uint)pbVar19;
    *(byte **)(unaff_r7 + 0x24) = pbVar19;
    pbVar22 = pbRam2013d428;
    if (uVar5 == 0) {
      pbVar10 = (byte *)((uint)pbVar19 & (uint)pbVar31);
    }
    else {
      pbVar10 = pbVar31;
      if (pbVar9 <= pbVar31) {
        pbVar10 = pbVar31 + -((int)pbVar9 * ((uint)pbVar31 / (uint)pbVar9));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4) != (undefined4 *)0x0) &&
       (pbVar23 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar10 * 4),
       pbVar23 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar8;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar6;
      *(byte **)(unaff_r7 + 0x18) = pbVar19;
      *(byte **)(unaff_r7 + 0x14) = pbVar22;
      do {
        pbVar19 = *(byte **)(pbVar23 + 4);
        if (pbVar31 != pbVar19) {
          if (uVar5 == 0) {
            do {
              if ((pbVar10 != (byte *)((uint)pbVar19 & *(uint *)(unaff_r7 + 0x24))) ||
                 (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar19 = *(byte **)(pbVar23 + 4);
            } while (pbVar31 != pbVar19);
          }
          else {
            do {
              if (pbVar9 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)pbVar9 * ((uint)pbVar19 / (uint)pbVar9));
              }
              if ((pbVar10 != pbVar19) || (pbVar23 = *(byte **)pbVar23, pbVar23 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar19 = *(byte **)(pbVar23 + 4);
            } while (pbVar31 != pbVar19);
          }
        }
        bVar1 = pbVar23[8];
        if ((bVar1 & 1) == 0) {
          pbVar19 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar19 != (byte *)(uint)(*pbVar13 >> 1)) goto LAB_0c8e276a;
          pbVar22 = pbVar8 + 9;
LAB_0c8e356a:
          if (pbVar19 != (byte *)0x0) {
            pbVar22 = pbVar22 + -1;
            pbVar20 = pbVar23 + 8;
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar22 = pbVar22 + 1;
              if (*pbVar20 != *pbVar22) break;
              if (pbVar23 + (int)(pbVar19 + (8 - (int)pbVar20)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar19 = *(byte **)(pbVar23 + 0xc);
        if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar19 == *(byte **)(pbVar8 + 0xc)) {
            pbVar22 = *(byte **)(pbVar8 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar25 = *(undefined4 *)(pbVar23 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar19 == (byte *)(uint)(*pbVar13 >> 1)) {
          uVar25 = *(undefined4 *)(pbVar23 + 0x10);
          pbVar22 = pbVar8 + 9;
LAB_0c8e2760:
          iVar7 = FUN_0c130b48(uVar25,pbVar22);
          if (iVar7 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        pbVar23 = *(byte **)pbVar23;
      } while (pbVar23 != (byte *)0x0);
LAB_0c8e2770:
      pbVar19 = *(byte **)(unaff_r7 + 0x18);
      pbVar8 = *(byte **)(unaff_r7 + 0x1c);
      puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar22 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar34 = (float)(uRam2013d434 + 1);
    fVar35 = (float)pbVar9 * fRam2013d438;
    if (fVar34 == fVar35 || fVar34 < fVar35 != (NAN(fVar34) || NAN(fVar35))) {
LAB_0c8e289a:
      if (uVar5 == 0) goto LAB_0c8e3bd2;
      if (pbVar9 <= pbVar31) {
        pbVar31 = pbVar31 + -((int)pbVar9 * ((uint)pbVar31 / (uint)pbVar9));
      }
      puVar15 = *(undefined4 **)(pbVar22 + (int)pbVar31 * 4);
    }
    else {
      unaff_r4 = (byte *)((int)pbVar9 * 2);
      if (pbVar9 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar34 = (float)FPRoundInt(fVar34 / fRam2013d438,0x20,1,0);
      pbVar31 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar9) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < pbVar31) {
        unaff_r4 = pbVar31;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar34 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar13 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      pbVar23 = unaff_r4;
      if (((byte *)0x2 < pbVar9) && (pbVar31 = pbVar9 + -1, ((uint)pbVar31 & (uint)pbVar9) == 0)) {
        if ((byte *)0x1 < pbVar13) {
          pbVar31 = (byte *)(0x20 - LZCOUNT(pbVar13 + -1));
          pbVar22 = (byte *)(1 << ((uint)pbVar31 & 0xff));
          if (unaff_r4 < pbVar22) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar13 <= unaff_r4) goto LAB_0c8e3baa;
        pbVar23 = (byte *)0x1;
LAB_0c8e4450:
        pbVar13 = (byte *)FUN_0c689664((int)pbVar23 * 4);
        pbVar19 = pbRam2013d428;
        bVar33 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar13;
        if (bVar33) {
          FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
        }
        pbVar13 = (byte *)0x0;
        pbVar19 = pbRam2013d428;
        pbRam2013d42c = pbVar23;
        pbVar19[0] = 0;
        pbVar19[1] = 0;
        pbVar19[2] = 0;
        pbVar19[3] = 0;
        if (pbVar23 == (byte *)0x1) {
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar19 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar31 = pbRam2013d430;
            pbVar23 = pbRam2013d428 + ((uint)pbVar19 & (uint)pbVar13) * 4;
            pbVar23[0] = 0x30;
            pbVar23[1] = 0xd4;
            pbVar23[2] = 0x13;
            pbVar23[3] = 0x20;
            uVar5 = (uint)pbVar19 & (uint)pbVar13;
            pbVar23 = *(byte **)pbVar31;
            while (pbVar19 = pbVar23, pbVar9 = pbRam2013d42c, pbVar19 != (byte *)0x0) {
              uVar21 = *(uint *)(pbVar19 + 4) & (uint)pbVar13;
              if (uVar21 != uVar5) {
                if (*(int *)(pbRam2013d428 + uVar21 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar21 * 4) = pbVar31;
                }
                else {
                  *(undefined4 *)pbVar31 = *(undefined4 *)pbVar19;
                  *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + uVar21 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar21 * 4) = pbVar19;
                  pbVar19 = pbVar31;
                  uVar21 = uVar5;
                }
              }
              uVar5 = uVar21;
              pbVar31 = pbVar19;
              pbVar23 = *(byte **)pbVar19;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar19 = pbRam2013d428 + iVar7;
            pbVar19[0] = 0;
            pbVar31 = pbRam2013d430;
            pbVar19[1] = 0;
            pbVar19[2] = 0;
            pbVar19[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)pbVar23 * 4 - iVar7 != 0);
          pbVar9 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar13 = pbVar23 + -1;
            pbVar19 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar13 & (uint)pbVar23) == 0) goto LAB_0c8e564e;
            if (pbVar23 <= pbVar19) {
              pbVar19 = pbVar19 + -((int)pbVar23 * ((uint)pbVar19 / (uint)pbVar23));
            }
            pbVar13 = pbRam2013d428 + (int)pbVar19 * 4;
            pbVar13[0] = 0x30;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            pbVar13 = *(byte **)pbVar31;
            while (pbVar22 = pbVar13, pbVar9 = pbRam2013d42c, pbVar22 != (byte *)0x0) {
              pbVar9 = *(byte **)(pbVar22 + 4);
              if (pbVar23 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar23 * ((uint)pbVar9 / (uint)pbVar23));
              }
              if (pbVar9 != pbVar19) {
                if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar31;
                }
                else {
                  *(undefined4 *)pbVar31 = *(undefined4 *)pbVar22;
                  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar22;
                  pbVar22 = pbVar31;
                  pbVar9 = pbVar19;
                }
              }
              pbVar19 = pbVar9;
              pbVar31 = pbVar22;
              pbVar13 = *(byte **)pbVar22;
            }
          }
        }
LAB_0c8e288c:
        pbVar19 = pbVar9 + -1;
        pbVar31 = *(byte **)(pbVar8 + 4);
        uVar5 = (uint)pbVar9 & (uint)pbVar19;
        pbVar22 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar22 = (byte *)FUN_0c14b6ec(pbVar13);
      pbVar13 = pbVar31;
      if (unaff_r4 < pbVar22) {
LAB_0c8e4442:
        bVar33 = pbVar9 <= pbVar22;
        pbVar23 = pbVar22;
        pbVar9 = pbRam2013d42c;
        if (bVar33) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar32 = (int)(pbVar23 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < pbVar23) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar9 = pbRam2013d428;
      pbVar31 = pbVar13;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar22 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar9,(int)pbRam2013d42c << 2);
        pbVar22 = pbRam2013d428;
      }
      pbVar9 = (byte *)0x0;
      pbVar19 = (byte *)0xffffffff;
      pbVar31 = *(byte **)(pbVar8 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar31 = (byte *)((uint)pbVar31 & (uint)pbVar19);
      puVar15 = *(undefined4 **)(pbVar22 + (int)pbVar31 * 4);
      uVar5 = 0;
    }
    if (puVar15 == (undefined4 *)0x0) {
      *(byte **)pbVar8 = pbRam2013d430;
      pbVar23 = pbRam2013d428 + (int)pbVar31 * 4;
      pbRam2013d430 = pbVar8;
      pbVar23[0] = 0x30;
      pbVar13 = pbRam2013d428;
      pbVar23[1] = 0xd4;
      pbVar23[2] = 0x13;
      pbVar23[3] = 0x20;
      if (*(int *)pbVar8 != 0) {
        pbVar23 = *(byte **)(*(int *)pbVar8 + 4);
        if (uVar5 == 0) {
          pbVar23 = (byte *)((uint)pbVar23 & (uint)pbVar19);
        }
        else if (pbVar9 <= pbVar23) {
          pbVar23 = pbVar23 + -((int)pbVar9 * ((uint)pbVar23 / (uint)pbVar9));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar8;
        pbVar19 = pbVar13;
      }
    }
    else {
      pbVar19 = (byte *)*puVar15;
      *(byte **)pbVar8 = pbVar19;
      *puVar15 = pbVar8;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar6 != (undefined4 *)0x0) {
      pbVar19 = (byte *)(uint)*(byte *)(puVar6 + 2);
      puVar15 = (undefined4 *)*puVar6;
      if ((int)pbVar19 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar6,0x1c), puVar6 = puVar15, puVar15 != (undefined4 *)0x0) {
        while( true ) {
          pbVar19 = (byte *)(uint)*(byte *)(puVar6 + 2);
          puVar15 = (undefined4 *)*puVar6;
          if (-1 < (int)pbVar19 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar6[4],puVar6[2] & 0xfffffffe);
          FUN_0c688864(puVar6,0x1c);
          puVar6 = puVar15;
          if (puVar15 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar23 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  pbVar31 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar31 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar28 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar19 = pbRam2013d420 + 0x10;
      puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar19 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar19 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar23;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
    }
    func_0x0ca00680(puVar28,uVar5,pbVar23 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar23;
    puVar16[2] = uVar5;
  }
  pbVar19 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar23 = pbRam2013d420;
  pbVar31 = (byte *)(uRam2013d41c & 0xff);
  if ((int)pbVar31 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar28 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar19 = pbRam2013d420 + 0x10;
      puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar19 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar19 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar23;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
    }
    func_0x0ca00680(puVar28,uVar5,pbVar23 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar23;
    puVar16[2] = uVar5;
  }
  uVar25 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar25);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar5 = uRam2013d424;
  pbVar23 = pbRam2013d420;
  pbVar31 = (byte *)(uRam2013d41c & 0xff);
  pbVar19 = (byte *)((int)pbVar31 << 0x1f);
  if ((int)pbVar19 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar28 = unaff_r7 + 0x1a5;
    }
    else {
      cVar32 = (int)(pbRam2013d420 + 0x11) < 0;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar29 = iRam0000001f;
        pbVar13 = pbRam0000001b;
        uVar5 = uRam00000017;
        iVar7 = iRam00000013;
        if (cVar32 != '\0') goto LAB_0c8e5854;
        pbStack_c = pbVar23;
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
        iStack_18 = iVar29;
        if (iVar29 != 0) {
          uVar21 = *(uint *)(pbVar13 + 4);
          if ((uVar5 & uVar5 - 1) == 0) {
            uVar21 = uVar21 & uVar5 - 1;
          }
          else if (uVar5 <= uVar21) {
            uVar21 = uVar21 - uVar5 * (uVar21 / uVar5);
          }
          *(byte ***)(iVar7 + uVar21 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar5 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar5 = uVar5 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar5) {
              uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
          }
        }
        if (pbVar13 != (byte *)0x0) {
          pbVar31 = pbVar13 + 8;
          pbVar23 = *(byte **)pbVar13;
          unaff_r7 = auStack_28;
          puVar28 = auStack_28;
          if ((int)((uint)pbVar13[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar13,0x24), pbVar23 != (byte *)0x0) {
            while( true ) {
              pbVar31 = pbVar23 + 8;
              pbVar19 = (byte *)(uint)pbVar23[0x14];
              unaff_r4 = pbVar23;
              pbVar23 = *(byte **)pbVar23;
LAB_0c8e5854:
              pbVar13 = unaff_r4;
              puVar28 = unaff_r7;
              if (-1 < (int)pbVar19 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar28;
              FUN_0c688864(*(undefined4 *)(pbVar31 + 0x14),*(uint *)(pbVar31 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar13,0x24);
              if (pbVar23 == (byte *)0x0) goto LAB_0c8e5870;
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
      pbVar19 = pbRam2013d420 + 0x10;
      puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar19 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar19 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar23;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
    }
    func_0x0ca00680(puVar28,uVar5,pbVar23 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar23;
    puVar16[2] = uVar5;
  }
  uVar25 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar25);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


