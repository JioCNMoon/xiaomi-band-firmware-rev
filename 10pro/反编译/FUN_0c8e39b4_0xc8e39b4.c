// FUN_0c8e39b4 @ 0xc8e39b4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e39b4(byte *param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  byte *unaff_r4;
  int *piVar21;
  byte *unaff_r5;
  int *piVar22;
  byte *unaff_r6;
  int *piVar23;
  undefined1 *unaff_r7;
  undefined4 uVar24;
  int *unaff_r8;
  undefined1 *puVar25;
  byte *unaff_r9;
  undefined4 unaff_r10;
  int *piVar26;
  int *unaff_r11;
  uint uVar27;
  byte *pbVar28;
  uint uVar29;
  char cVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e39b4:
  pbVar16 = unaff_r9;
  if (((uint)param_4 & (uint)unaff_r5) != 0) goto LAB_0c8e3a92;
  if (param_1 < (byte *)0x2) {
    if (param_1 <= unaff_r9) goto LAB_0c8e41c8;
    unaff_r9 = (byte *)0x1;
    goto LAB_0c8e39da;
  }
  param_3 = (byte *)(0x20 - LZCOUNT(param_1 + -1));
  pbVar18 = (byte *)(1 << ((uint)param_3 & 0xff));
  if (unaff_r9 < pbVar18) goto LAB_0c8e3a9e;
LAB_0c8e39d2:
  cVar30 = (int)(unaff_r9 + -0x40000000) < 0;
  if (unaff_r9 < (byte *)0x40000000) {
LAB_0c8e39da:
    *(byte **)(unaff_r7 + 0x20) = unaff_r9;
    puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
    iVar6 = *(int *)unaff_r4;
    uVar19 = *(uint *)(unaff_r7 + 0x20);
    *(undefined4 **)unaff_r4 = puVar5;
    if (iVar6 == 0) {
      *(uint *)(unaff_r4 + 4) = uVar19;
    }
    else {
      iVar9 = *(int *)(unaff_r4 + 4);
      *(uint *)(unaff_r7 + 0x20) = uVar19;
      FUN_0c688864(iVar6,iVar9 << 2);
      uVar19 = *(uint *)(unaff_r7 + 0x20);
      puVar5 = *(undefined4 **)unaff_r4;
      *(uint *)(unaff_r4 + 4) = uVar19;
    }
    *puVar5 = 0;
    if (uVar19 == 1) {
      piVar22 = *(int **)(unaff_r4 + 8);
      if (piVar22 == (int *)0x0) goto LAB_0c8e3398;
      uVar29 = 0;
      uVar27 = piVar22[1];
    }
    else {
      iVar6 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r9 * 4 - iVar6 != 0);
      piVar22 = *(int **)(unaff_r4 + 8);
      if (piVar22 == (int *)0x0) goto LAB_0c8e3398;
      uVar29 = uVar19 - 1;
      uVar27 = piVar22[1];
      if ((uVar29 & uVar19) != 0) {
        if (uVar19 <= uVar27) {
          uVar27 = uVar27 - uVar19 * (uVar27 / uVar19);
        }
        *(undefined4 *)(*(int *)unaff_r4 + uVar27 * 4) = 0x2013d46c;
        piVar26 = (int *)*piVar22;
        while (piVar26 != (int *)0x0) {
          uVar29 = piVar26[1];
          if (uVar19 <= uVar29) {
            uVar29 = uVar29 - uVar19 * (uVar29 / uVar19);
          }
          if (uVar29 == uVar27) {
LAB_0c8e3a88:
            piVar22 = piVar26;
            piVar26 = (int *)*piVar26;
            uVar27 = uVar29;
          }
          else {
            if (*(int *)(*(int *)unaff_r4 + uVar29 * 4) == 0) {
              *(int **)(*(int *)unaff_r4 + uVar29 * 4) = piVar22;
              goto LAB_0c8e3a88;
            }
            *piVar22 = *piVar26;
            *piVar26 = **(undefined4 **)(*(int *)unaff_r4 + uVar29 * 4);
            **(int **)(*(int *)unaff_r4 + uVar29 * 4) = (int)piVar26;
            piVar26 = (int *)*piVar22;
          }
        }
        goto LAB_0c8e3398;
      }
    }
    uVar27 = uVar29 & uVar27;
    *(undefined4 *)(*(int *)unaff_r4 + uVar27 * 4) = 0x2013d46c;
    piVar26 = (int *)*piVar22;
    while (piVar21 = piVar26, piVar21 != (int *)0x0) {
      uVar19 = uVar29 & piVar21[1];
      if (uVar19 != uVar27) {
        if (*(int *)(*(int *)unaff_r4 + uVar19 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + uVar19 * 4) = piVar22;
        }
        else {
          *piVar22 = *piVar21;
          *piVar21 = **(int **)(*(int *)unaff_r4 + uVar19 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar19 * 4) = piVar21;
          uVar19 = uVar27;
          piVar21 = piVar22;
        }
      }
      uVar27 = uVar19;
      piVar22 = piVar21;
      piVar26 = (int *)*piVar21;
    }
LAB_0c8e3398:
    unaff_r5 = *(byte **)(unaff_r4 + 4);
LAB_0c8e339a:
    iVar6 = *(int *)unaff_r4;
    if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c8e35ce:
      iVar9 = (int)unaff_r6 << 2;
      goto LAB_0c8e29b4;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c8e35ce;
    iVar9 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
    piVar22 = *(int **)(iVar6 + iVar9);
joined_r0x0c8e33bc:
    if (piVar22 == (int *)0x0) {
      uVar15 = *(undefined4 *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = unaff_r8;
      *unaff_r8 = uVar15;
      *(undefined4 *)(iVar6 + iVar9) = 0x2013d46c;
      if (*unaff_r8 != 0) {
        pbVar16 = *(byte **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar16 = (byte *)((uint)pbVar16 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar16) {
          pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar16 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar22;
      *piVar22 = (int)unaff_r8;
    }
    param_3 = *(byte **)(unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    piVar22 = unaff_r11;
    if (param_3 == unaff_r7 + 0x1a4) {
LAB_0c8e1fc2:
      uVar24 = *(undefined4 *)(unaff_r7 + 0xc);
      uVar15 = *(undefined4 *)(unaff_r7 + 0x10);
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
      FUN_0c688864(uVar15,0x20);
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
      FUN_0c688864(uVar24,0x20);
      *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
      *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
      *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
      pbVar18 = (byte *)0x0;
      *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
      *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
      *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
      *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
      *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
      *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
      *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
      uVar15 = _FUN_0c8e21d8;
      *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
      *(undefined4 *)(unaff_r7 + 0x1c8) = uVar15;
      *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
      *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
      *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
      *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
      *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
      *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
      uVar15 = uRam0c8e21ec;
      *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
      unaff_r7[0x1bc] = 2;
      *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
      uVar24 = _FUN_0c8e21f4;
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
      *(undefined4 *)(unaff_r7 + 0x1ac) = uVar15;
      *(undefined4 *)(unaff_r7 + 0x254) = uVar24;
      *(undefined4 *)(unaff_r7 + 600) = 0;
      *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
      unaff_r4 = (byte *)0x2013d450;
      *(undefined4 *)(unaff_r7 + 0x26c) = uRam0c8e21f8;
      uVar15 = _FUN_0c8e2200;
      unaff_r7[0x264] = 2;
      unaff_r7[0x280] = 2;
      *(undefined4 *)(unaff_r7 + 0x270) = uVar15;
      unaff_r7[0x29c] = 2;
      uVar15 = uRam0c8e2204;
      param_3 = &UNK_0c99e391;
      *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
      pbVar16 = pbRam2013d454;
      *(undefined4 *)(unaff_r7 + 0x274) = 0;
      *(undefined4 *)(unaff_r7 + 0x288) = uVar15;
      *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
      *(undefined4 *)(unaff_r7 + 0x290) = 0;
      if (pbVar16 != (byte *)0x0) goto LAB_0c8e212c;
      goto LAB_0c8e29e2;
    }
LAB_0c8e1f4e:
    unaff_r11 = piVar22 + 7;
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = (byte *)*piVar22;
    *(int **)(unaff_r7 + 0x24) = unaff_r11;
    if (unaff_r5 == (byte *)0x0) {
      iVar9 = 0;
    }
    else {
      pbVar16 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar16);
      if (param_3 == (byte *)0x0) {
        pbVar18 = (byte *)((uint)unaff_r6 & (uint)pbVar16);
      }
      else {
        pbVar18 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar18 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar9 = (int)pbVar18 << 2;
      puVar5 = *(undefined4 **)(*(int *)unaff_r4 + (int)pbVar18 * 4);
      if ((puVar5 != (undefined4 *)0x0) && (piVar26 = (int *)*puVar5, piVar26 != (int *)0x0)) {
        if (param_3 != (byte *)0x0) {
          do {
            param_3 = (byte *)piVar26[1];
            if (unaff_r6 == param_3) {
              param_3 = (byte *)piVar26[2];
              if (unaff_r6 == param_3) goto LAB_0c8e1fb4;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (pbVar18 != param_3) goto LAB_0c8e2942;
            }
            piVar26 = (int *)*piVar26;
            if (piVar26 == (int *)0x0) goto LAB_0c8e2942;
          } while( true );
        }
        do {
          if (unaff_r6 == (byte *)piVar26[1]) {
            param_3 = (byte *)piVar26[2];
            if (unaff_r6 == param_3) goto LAB_0c8e1fb4;
            piVar26 = (int *)*piVar26;
          }
          else {
            param_3 = (byte *)((uint)piVar26[1] & (uint)pbVar16);
            if (pbVar18 != param_3) break;
            piVar26 = (int *)*piVar26;
          }
          if (piVar26 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2942:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    unaff_r9 = (byte *)(unaff_r8 + 2);
    if (unaff_r9 != (byte *)0x0) {
      unaff_r8[2] = *piVar22;
      unaff_r8[4] = piVar22[2];
      unaff_r8[3] = piVar22[1];
      if (-1 < (int)((uint)*(byte *)(piVar22 + 3) << 0x1f)) {
        iVar6 = piVar22[4];
        iVar10 = piVar22[5];
        unaff_r8[5] = piVar22[3];
        unaff_r8[6] = iVar6;
        unaff_r8[7] = iVar10;
LAB_0c8e297a:
        param_3 = (byte *)(uint)*(byte *)(piVar22 + 6);
        unaff_r9[0x18] = *(byte *)(piVar22 + 6);
        goto LAB_0c8e2980;
      }
      param_3 = (byte *)piVar22[4];
      *(int *)(unaff_r7 + 0x20) = piVar22[5];
      if (param_3 < (byte *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar6 = (int)unaff_r8 + 0x15;
LAB_0c8e3d6e:
        *(byte **)(unaff_r7 + 0x14) = unaff_r9;
        func_0x0ca00680(iVar6,*(undefined4 *)(unaff_r7 + 0x20),param_3 + 1);
        unaff_r9 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e297a;
      }
      cVar30 = (int)(param_3 + 0x11) < 0;
      *(byte **)(unaff_r7 + 4) = unaff_r9;
      if (param_3 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 8) = param_3;
        *(uint *)(unaff_r7 + 0x14) = (uint)(param_3 + 0x10) & 0xfffffff0;
        iVar6 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
        uVar19 = *(uint *)(unaff_r7 + 0x14);
        unaff_r9 = *(byte **)(unaff_r7 + 4);
        param_3 = *(byte **)(unaff_r7 + 8);
        *(byte **)(unaff_r9 + 0x10) = param_3;
        *(int *)(unaff_r9 + 0x14) = iVar6;
        *(uint *)(unaff_r9 + 0xc) = uVar19 | 1;
        goto LAB_0c8e3d6e;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2980:
    fVar32 = *(float *)(unaff_r4 + 0x10);
    fVar34 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar33 = (float)unaff_r5 * fVar32;
    *unaff_r8 = unaff_r10;
    unaff_r8[1] = (int)unaff_r6;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar18 = (byte *)0x1;
        goto LAB_0c8e32aa;
      }
      iVar6 = *(int *)unaff_r4;
      goto LAB_0c8e29b4;
    }
    pbVar18 = (byte *)((int)unaff_r5 * 2);
    if (unaff_r5 < (byte *)0x3) {
      pbVar18 = pbVar18 + 1;
    }
    else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      pbVar18 = pbVar18 + 1;
    }
LAB_0c8e32aa:
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    pbVar16 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
    if (pbVar16 < pbVar18) {
      pbVar16 = pbVar18;
    }
    if (pbVar16 == (byte *)0x1) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (unaff_r5 < (byte *)0x2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar5;
        if (iVar6 != 0) {
          pbVar16 = (byte *)0x2;
LAB_0c8e32f2:
          FUN_0c688864(iVar6,*(int *)(unaff_r4 + 4) << 2);
          puVar5 = *(undefined4 **)unaff_r4;
LAB_0c8e32fc:
          *(byte **)(unaff_r4 + 4) = pbVar16;
          *puVar5 = unaff_r10;
          if (pbVar16 != (byte *)0x1) goto LAB_0c8e330c;
          piVar22 = *(int **)(unaff_r4 + 8);
          if (piVar22 == (int *)0x0) goto LAB_0c8e3398;
          pbVar28 = (byte *)0x0;
          pbVar18 = (byte *)piVar22[1];
          goto LAB_0c8e3f50;
        }
        *puVar5 = 0;
        pbVar16 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e330c:
        iVar6 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar6) = unaff_r10;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)pbVar16 * 4);
        piVar22 = *(int **)(unaff_r4 + 8);
        if (piVar22 != (int *)0x0) {
          pbVar28 = pbVar16 + -1;
          pbVar18 = (byte *)piVar22[1];
          if (((uint)pbVar28 & (uint)pbVar16) != 0) {
            if (pbVar16 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)pbVar16 * ((uint)pbVar18 / (uint)pbVar16));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar18 * 4) = 0x2013d46c;
            piVar26 = (int *)*piVar22;
joined_r0x0c8e3344:
            if (piVar26 != (int *)0x0) {
              do {
                piVar21 = piVar26;
                pbVar28 = (byte *)piVar21[1];
                if (pbVar16 <= pbVar28) {
                  pbVar28 = pbVar28 + -((int)pbVar16 * ((uint)pbVar28 / (uint)pbVar16));
                }
                if (pbVar28 != pbVar18) {
                  if (*(int *)(*(int *)unaff_r4 + (int)pbVar28 * 4) != 0) goto code_r0x0c8e3360;
                  *(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4) = piVar22;
                }
                piVar26 = (int *)*piVar21;
                piVar22 = piVar21;
                pbVar18 = pbVar28;
                if ((int *)*piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3398;
          }
LAB_0c8e3f50:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar18 & (uint)pbVar28) * 4) = 0x2013d46c;
          uVar19 = (uint)pbVar18 & (uint)pbVar28;
          piVar26 = (int *)*piVar22;
          while (piVar21 = piVar26, piVar21 != (int *)0x0) {
            uVar27 = piVar21[1] & (uint)pbVar28;
            if (uVar27 != uVar19) {
              if (*(int *)(*(int *)unaff_r4 + uVar27 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar27 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar21;
                *piVar21 = **(undefined4 **)(*(int *)unaff_r4 + uVar27 * 4);
                **(int **)(*(int *)unaff_r4 + uVar27 * 4) = (int)piVar21;
                piVar21 = piVar22;
                uVar27 = uVar19;
              }
            }
            uVar19 = uVar27;
            piVar22 = piVar21;
            piVar26 = (int *)*piVar21;
          }
        }
        goto LAB_0c8e3398;
      }
      pbVar16 = (byte *)0x2;
    }
    else {
      unaff_r9 = pbVar16 + -1;
      if (((uint)unaff_r9 & (uint)pbVar16) != 0) {
        pbVar16 = (byte *)FUN_0c14b6ec(pbVar16);
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (unaff_r5 < pbVar16) {
        cVar30 = (int)(pbVar16 + -0x40000000) < 0;
        if (pbVar16 < (byte *)0x40000000) {
          puVar5 = (undefined4 *)FUN_0c689664((int)pbVar16 << 2);
          iVar6 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar5;
          if (iVar6 != 0) goto LAB_0c8e32f2;
          goto LAB_0c8e32fc;
        }
        goto LAB_0c8e57c2;
      }
    }
    if (unaff_r5 <= pbVar16) goto LAB_0c8e339a;
    fVar32 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1
                               ,0);
    param_1 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
    if ((byte *)0x2 < unaff_r5) {
      param_4 = unaff_r5 + -1;
      unaff_r9 = pbVar16;
      goto code_r0x0c8e39b4;
    }
LAB_0c8e3a92:
    pbVar18 = (byte *)FUN_0c14b6ec();
    unaff_r9 = pbVar16;
    if (pbVar16 < pbVar18) goto LAB_0c8e3a9e;
LAB_0c8e41c8:
    if (unaff_r9 != (byte *)0x0) goto LAB_0c8e39d2;
    unaff_r4[0] = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    if (*(int *)unaff_r4 == 0) {
      unaff_r4[4] = 0;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
      iVar6 = 0;
    }
    else {
      FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
      iVar6 = *(int *)unaff_r4;
      unaff_r4[4] = 0;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
    }
    unaff_r5 = (byte *)0x0;
    iVar9 = (int)unaff_r6 << 2;
LAB_0c8e29b4:
    piVar22 = *(int **)(iVar6 + iVar9);
    goto joined_r0x0c8e33bc;
  }
  goto LAB_0c8e57c2;
LAB_0c8e1fb4:
  param_3 = *(byte **)(unaff_r7 + 0x24);
  piVar22 = unaff_r11;
  if (param_3 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
LAB_0c8e3a9e:
  unaff_r9 = pbVar18;
  if (pbVar18 < unaff_r5) goto LAB_0c8e39d2;
  goto LAB_0c8e3398;
code_r0x0c8e3360:
  *piVar22 = *piVar21;
  *piVar21 = **(int **)(*(int *)unaff_r4 + (int)pbVar28 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar28 * 4) = piVar21;
  piVar26 = (int *)*piVar22;
  goto joined_r0x0c8e3344;
code_r0x0c8e34a8:
  *piVar26 = *piVar21;
  *piVar21 = **(int **)(pbRam2013d450 + (int)pbVar12 * 4);
  param_3 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar12 * 4) = piVar21;
  piVar21 = (int *)*piVar26;
  goto joined_r0x0c8e3498;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar7;
  *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar12 * 4) = pbVar7;
  pbVar7 = *(byte **)pbVar18;
  goto joined_r0x0c8e309a;
LAB_0c8e212c:
  do {
    param_3 = pbRam2013d450;
    pbVar28 = pbRam2013d450 + (int)pbVar18 * 4;
    pbVar28[0] = 0;
    piVar22 = piRam2013d458;
    pbVar28[1] = 0;
    pbVar28[2] = 0;
    pbVar28[3] = 0;
    pbVar18 = pbVar18 + 1;
  } while (pbVar16 != pbVar18);
  piRam2013d458 = (int *)0x0;
  uRam2013d45c = 0;
  if (piVar22 == (int *)0x0) {
LAB_0c8e29e2:
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
    puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
    pbVar16 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
    unaff_r5 = pbRam2013d454;
    do {
      pbVar18 = unaff_r5;
      pbRam2013d454 = unaff_r5;
      if (unaff_r5 != (byte *)0x0) {
        pbVar28 = unaff_r5 + -1;
        param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar28);
        if (param_3 == (byte *)0x0) {
          pbVar7 = (byte *)((uint)pbVar16 & (uint)pbVar28);
        }
        else {
          pbVar7 = pbVar16;
          if (unaff_r5 <= pbVar16) {
            pbVar7 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
          }
        }
        pbVar18 = (byte *)((int)pbVar7 << 2);
        if ((*(int **)(pbRam2013d450 + (int)pbVar7 * 4) != (int *)0x0) &&
           (piVar22 = (int *)**(int **)(pbRam2013d450 + (int)pbVar7 * 4), piVar22 != (int *)0x0)) {
          if (param_3 == (byte *)0x0) {
            do {
              if (pbVar16 == (byte *)piVar22[1]) {
                param_3 = (byte *)piVar22[2];
                if (pbVar16 == param_3) goto joined_r0x0c8e2b1c;
              }
              else {
                param_3 = (byte *)((uint)piVar22[1] & (uint)pbVar28);
                if (pbVar7 != param_3) break;
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
          else {
            do {
              param_3 = (byte *)piVar22[1];
              if (pbVar16 == param_3) {
                param_3 = (byte *)piVar22[2];
                if (pbVar16 == param_3) goto joined_r0x0c8e2b1c;
              }
              else {
                if (unaff_r5 <= param_3) {
                  param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
                }
                if (pbVar7 != param_3) break;
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
        }
      }
      piVar22 = (int *)FUN_0c689664(0x24);
      unaff_r9 = (byte *)(piVar22 + 2);
      if (unaff_r9 != (byte *)0x0) {
        piVar22[2] = puVar5[-7];
        piVar22[4] = puVar5[-5];
        piVar22[3] = puVar5[-6];
        if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
          param_3 = (byte *)puVar5[-3];
          *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
          if (param_3 < (byte *)0xb) {
            *(char *)(piVar22 + 5) = (char)((int)param_3 << 1);
            iVar6 = (int)piVar22 + 0x15;
          }
          else {
            cVar30 = (int)(param_3 + 0x11) < 0;
            *(byte **)(unaff_r7 + 0x18) = unaff_r9;
            if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
            *(byte **)(unaff_r7 + 0x1c) = param_3;
            *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
            iVar6 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
            uVar19 = *(uint *)(unaff_r7 + 0x20);
            unaff_r9 = *(byte **)(unaff_r7 + 0x18);
            param_3 = *(byte **)(unaff_r7 + 0x1c);
            *(byte **)(unaff_r9 + 0x10) = param_3;
            *(int *)(unaff_r9 + 0x14) = iVar6;
            *(uint *)(unaff_r9 + 0xc) = uVar19 | 1;
          }
          *(byte **)(unaff_r7 + 0x20) = unaff_r9;
          func_0x0ca00680(iVar6,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
          unaff_r9 = *(byte **)(unaff_r7 + 0x20);
        }
        else {
          iVar6 = puVar5[-3];
          iVar9 = puVar5[-2];
          piVar22[5] = puVar5[-4];
          piVar22[6] = iVar6;
          piVar22[7] = iVar9;
        }
        param_3 = (byte *)(uint)*(byte *)(puVar5 + -1);
        unaff_r9[0x18] = *(byte *)(puVar5 + -1);
      }
      fVar32 = fRam2013d460;
      fVar34 = (float)(uRam2013d45c + 1);
      fVar33 = (float)unaff_r5 * fRam2013d460;
      piVar22[1] = (int)pbVar16;
      *piVar22 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        pbVar28 = pbRam2013d450;
        if (unaff_r5 == (byte *)0x0) {
          pbVar18 = (byte *)0x1;
          goto LAB_0c8e33fe;
        }
LAB_0c8e2ad0:
        puVar13 = *(undefined4 **)(pbVar28 + (int)pbVar18);
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
        piVar26 = piVar22;
        *piVar22 = (int)piRam2013d458;
        piRam2013d458 = piVar26;
        pbVar28 = pbVar28 + (int)pbVar18;
        pbVar28[0] = 0x58;
        pbVar16 = pbRam2013d450;
        pbVar28[1] = 0xd4;
        pbVar28[2] = 0x13;
        pbVar28[3] = 0x20;
        if (*piVar22 != 0) {
          pbVar18 = *(byte **)(*piVar22 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar18 = (byte *)((uint)pbVar18 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)unaff_r5 * ((uint)pbVar18 / (uint)unaff_r5));
          }
          *(int **)(pbRam2013d450 + (int)pbVar18 * 4) = piVar22;
          param_3 = pbVar16;
        }
      }
      else {
        pbVar18 = (byte *)((int)unaff_r5 * 2);
        if (unaff_r5 < (byte *)0x3) {
          pbVar18 = pbVar18 + 1;
        }
        else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          pbVar18 = pbVar18 + 1;
        }
LAB_0c8e33fe:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        pbVar28 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (pbVar28 < pbVar18) {
          pbVar28 = pbVar18;
        }
        if (pbVar28 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d454) {
            pbVar28 = (byte *)0x2;
            goto LAB_0c8e3854;
          }
          pbVar18 = (byte *)FUN_0c689664(8);
          if (pbRam2013d450 != (byte *)0x0) {
            pbVar28 = (byte *)0x2;
            pbVar7 = pbRam2013d450;
            pbRam2013d450 = pbVar18;
            goto LAB_0c8e3446;
          }
          pbRam2013d450 = pbVar18;
          pbVar18[0] = 0;
          pbVar18[1] = 0;
          pbVar18[2] = 0;
          pbVar18[3] = 0;
          pbVar28 = (byte *)0x2;
          pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
          iVar6 = 4;
          do {
            param_3 = pbRam2013d450;
            pbVar18 = pbRam2013d450 + iVar6;
            pbVar18[0] = 0;
            piVar26 = piRam2013d458;
            pbVar18[1] = 0;
            pbVar18[2] = 0;
            pbVar18[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)pbVar28 * 4);
          if (piRam2013d458 != (int *)0x0) {
            param_3 = pbVar28 + -1;
            pbVar18 = (byte *)piRam2013d458[1];
            if (((uint)param_3 & (uint)pbVar28) != 0) {
              if (pbVar28 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar28 * ((uint)pbVar18 / (uint)pbVar28));
              }
              param_3 = (byte *)0x0;
              pbVar7 = pbRam2013d450 + (int)pbVar18 * 4;
              pbVar7[0] = 0x58;
              pbVar7[1] = 0xd4;
              pbVar7[2] = 0x13;
              pbVar7[3] = 0x20;
              piVar21 = (int *)*piVar26;
joined_r0x0c8e3498:
              if (piVar21 != (int *)0x0) {
                do {
                  pbVar7 = pbRam2013d450;
                  pbVar12 = (byte *)piVar21[1];
                  if (pbVar28 <= pbVar12) {
                    param_3 = (byte *)((uint)pbVar12 / (uint)pbVar28);
                    pbVar12 = pbVar12 + -((int)pbVar28 * (int)param_3);
                  }
                  if (pbVar12 != pbVar18) {
                    if (*(int *)(pbRam2013d450 + (int)pbVar12 * 4) != 0) goto code_r0x0c8e34a8;
                    *(int **)(pbRam2013d450 + (int)pbVar12 * 4) = piVar26;
                    param_3 = pbVar7;
                  }
                  piVar11 = (int *)*piVar21;
                  pbVar18 = pbVar12;
                  piVar26 = piVar21;
                  piVar21 = piVar11;
                  if (piVar11 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e34e2;
            }
LAB_0c8e3ee6:
            piVar26 = piRam2013d458;
            pbVar28 = pbRam2013d450 + ((uint)pbVar18 & (uint)param_3) * 4;
            pbVar28[0] = 0x58;
            pbVar28[1] = 0xd4;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
            uVar19 = (uint)pbVar18 & (uint)param_3;
            piVar21 = (int *)*piVar26;
            while (piVar11 = piVar21, piVar11 != (int *)0x0) {
              uVar27 = piVar11[1] & (uint)param_3;
              if (uVar27 != uVar19) {
                if (*(int *)(pbRam2013d450 + uVar27 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar27 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar11;
                  *piVar11 = **(int **)(pbRam2013d450 + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar27 * 4) = piVar11;
                  uVar27 = uVar19;
                  piVar11 = piVar26;
                }
              }
              uVar19 = uVar27;
              piVar26 = piVar11;
              piVar21 = (int *)*piVar11;
            }
          }
        }
        else {
          unaff_r9 = pbVar28 + -1;
          if (((uint)unaff_r9 & (uint)pbVar28) != 0) {
            pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
          }
          if (pbRam2013d454 < pbVar28) {
            cVar30 = (int)(pbVar28 + -0x40000000) < 0;
            unaff_r5 = pbRam2013d454;
            if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
            pbVar18 = (byte *)FUN_0c689664((int)pbVar28 << 2);
            bVar31 = pbRam2013d450 != (byte *)0x0;
            pbVar7 = pbRam2013d450;
            pbRam2013d450 = pbVar18;
            if (bVar31) {
LAB_0c8e3446:
              FUN_0c688864(pbVar7,(int)pbRam2013d454 << 2);
            }
            param_3 = (byte *)0x0;
            pbVar18 = pbRam2013d450;
            pbRam2013d454 = pbVar28;
            pbVar18[0] = 0;
            pbVar18[1] = 0;
            pbVar18[2] = 0;
            pbVar18[3] = 0;
            if (pbVar28 != (byte *)0x1) goto LAB_0c8e3460;
            if (piRam2013d458 != (int *)0x0) {
              param_3 = (byte *)0x0;
              pbVar18 = (byte *)piRam2013d458[1];
              goto LAB_0c8e3ee6;
            }
          }
          else {
LAB_0c8e3854:
            unaff_r9 = pbVar28;
            unaff_r5 = pbRam2013d454;
            if (unaff_r9 < pbRam2013d454) {
              fVar32 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
              pbVar18 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
              if ((pbRam2013d454 < (byte *)0x3) ||
                 (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
                pbVar18 = (byte *)FUN_0c14b6ec();
                if (unaff_r9 < pbVar18) {
LAB_0c8e396e:
                  unaff_r9 = pbVar18;
                  if (unaff_r5 <= pbVar18) goto LAB_0c8e34e2;
                }
                else {
LAB_0c8e41f4:
                  pbVar18 = pbRam2013d450;
                  if (unaff_r9 == (byte *)0x0) {
                    if (pbRam2013d450 == (byte *)0x0) {
                      pbVar28 = (byte *)0x0;
                      pbRam2013d450 = unaff_r9;
                    }
                    else {
                      pbRam2013d450 = unaff_r9;
                      FUN_0c688864(pbVar18,(int)pbRam2013d454 << 2);
                      pbVar28 = pbRam2013d450;
                    }
                    unaff_r5 = (byte *)0x0;
                    pbVar18 = (byte *)((int)pbVar16 << 2);
                    pbRam2013d454 = (byte *)0x0;
                    goto LAB_0c8e2ad0;
                  }
                }
LAB_0c8e389a:
                cVar30 = (int)(unaff_r9 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < unaff_r9) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar18) {
                  param_3 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
                  pbVar18 = (byte *)(1 << ((uint)param_3 & 0xff));
                  if (unaff_r9 < pbVar18) goto LAB_0c8e396e;
                  goto LAB_0c8e389a;
                }
                if (pbVar18 <= unaff_r9) goto LAB_0c8e41f4;
                unaff_r9 = (byte *)0x1;
              }
              *(byte **)(unaff_r7 + 0x24) = unaff_r9;
              pbVar7 = (byte *)FUN_0c689664((int)unaff_r9 * 4);
              pbVar28 = pbRam2013d454;
              pbVar18 = pbRam2013d450;
              pbVar12 = *(byte **)(unaff_r7 + 0x24);
              bVar31 = pbRam2013d450 != (byte *)0x0;
              pbRam2013d450 = pbVar7;
              if (bVar31) {
                *(byte **)(unaff_r7 + 0x24) = pbVar12;
                FUN_0c688864(pbVar18,(int)pbVar28 << 2);
                pbVar12 = *(byte **)(unaff_r7 + 0x24);
              }
              param_3 = (byte *)0x0;
              pbVar18 = pbRam2013d450;
              pbRam2013d454 = pbVar12;
              pbVar18[0] = 0;
              pbVar18[1] = 0;
              pbVar18[2] = 0;
              pbVar18[3] = 0;
              if (pbVar12 == (byte *)0x1) {
                if (piRam2013d458 != (int *)0x0) {
                  pbVar18 = (byte *)piRam2013d458[1];
LAB_0c8e5558:
                  piVar26 = piRam2013d458;
                  pbVar28 = pbRam2013d450 + ((uint)pbVar18 & (uint)param_3) * 4;
                  pbVar28[0] = 0x58;
                  pbVar28[1] = 0xd4;
                  pbVar28[2] = 0x13;
                  pbVar28[3] = 0x20;
                  uVar19 = (uint)pbVar18 & (uint)param_3;
                  piVar21 = (int *)*piVar26;
                  while (piVar11 = piVar21, piVar11 != (int *)0x0) {
                    uVar27 = piVar11[1] & (uint)param_3;
                    if (uVar19 != uVar27) {
                      if (*(int *)(pbRam2013d450 + uVar27 * 4) == 0) {
                        *(int **)(pbRam2013d450 + uVar27 * 4) = piVar26;
                      }
                      else {
                        *piVar26 = *piVar11;
                        *piVar11 = **(int **)(pbRam2013d450 + uVar27 * 4);
                        **(undefined4 **)(pbRam2013d450 + uVar27 * 4) = piVar11;
                        piVar11 = piVar26;
                        uVar27 = uVar19;
                      }
                    }
                    uVar19 = uVar27;
                    piVar26 = piVar11;
                    piVar21 = (int *)*piVar11;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar18 = pbRam2013d450 + iVar6;
                  pbVar18[0] = 0;
                  piVar26 = piRam2013d458;
                  pbVar28 = pbRam2013d450;
                  pbVar18[1] = 0;
                  pbVar18[2] = 0;
                  pbVar18[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)unaff_r9 * 4 - iVar6 != 0);
                if (piRam2013d458 != (int *)0x0) {
                  param_3 = pbVar12 + -1;
                  pbVar18 = (byte *)piRam2013d458[1];
                  if (((uint)param_3 & (uint)pbVar12) == 0) goto LAB_0c8e5558;
                  if (pbVar12 <= pbVar18) {
                    pbVar18 = pbVar18 + -((int)pbVar12 * ((uint)pbVar18 / (uint)pbVar12));
                  }
                  pbVar7 = pbRam2013d450 + (int)pbVar18 * 4;
                  pbVar7[0] = 0x58;
                  pbVar7[1] = 0xd4;
                  pbVar7[2] = 0x13;
                  pbVar7[3] = 0x20;
                  piVar21 = (int *)*piVar26;
                  param_3 = pbVar28;
                  while (piVar11 = piVar21, piVar11 != (int *)0x0) {
                    param_3 = (byte *)piVar11[1];
                    if (pbVar12 <= param_3) {
                      param_3 = param_3 + -((int)pbVar12 * ((uint)param_3 / (uint)pbVar12));
                    }
                    if (param_3 == pbVar18) {
LAB_0c8e3958:
                      piVar21 = (int *)*piVar11;
                      pbVar18 = param_3;
                      piVar26 = piVar11;
                    }
                    else {
                      if (*(int *)(pbRam2013d450 + (int)param_3 * 4) == 0) {
                        *(int **)(pbRam2013d450 + (int)param_3 * 4) = piVar26;
                        goto LAB_0c8e3958;
                      }
                      *piVar26 = *piVar11;
                      *piVar11 = **(int **)(pbRam2013d450 + (int)param_3 * 4);
                      param_3 = *(byte **)(pbRam2013d450 + (int)param_3 * 4);
                      *(int **)param_3 = piVar11;
                      piVar21 = (int *)*piVar26;
                    }
                  }
                }
              }
            }
          }
        }
LAB_0c8e34e2:
        unaff_r5 = pbRam2013d454;
        pbVar28 = pbRam2013d450;
        if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
          pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
          pbVar18 = (byte *)((int)pbVar16 << 2);
          goto LAB_0c8e2ad0;
        }
        if (pbVar16 < pbRam2013d454) goto LAB_0c8e35c4;
        pbVar18 = (byte *)(((int)pbVar16 -
                           (int)pbRam2013d454 * ((uint)pbVar16 / (uint)pbRam2013d454)) * 4);
        puVar13 = *(undefined4 **)(pbRam2013d450 + (int)pbVar18);
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
        param_3 = (byte *)*puVar13;
        *piVar22 = (int)param_3;
        *puVar13 = piVar22;
      }
      uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
      if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
      puVar5 = puVar5 + 7;
      pbVar16 = (byte *)puVar5[-7];
      unaff_r5 = pbRam2013d454;
    } while( true );
  }
  puVar25 = unaff_r7 + 0x1c0;
  do {
    piVar21 = piVar22 + 2;
    piVar22[2] = *(int *)(puVar25 + -0x1c);
    piVar22[3] = *(int *)(puVar25 + -0x18);
    piVar22[4] = *(int *)(puVar25 + -0x14);
    *(undefined1 **)(unaff_r7 + 0x24) = puVar25;
    FUN_0c15daf8(piVar22 + 5,puVar25 + -0x10);
    param_3 = (byte *)*piVar21;
    *(undefined1 *)(piVar22 + 8) = puVar25[-4];
    piVar26 = (int *)*piVar22;
    piVar22[1] = (int)param_3;
    pbVar16 = pbRam2013d454;
    if (pbRam2013d454 == (byte *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
      unaff_r5 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r5 < (byte *)0x2) {
        pbVar16 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          unaff_r5 = (byte *)0x2;
          pbVar18 = pbRam2013d450;
          pbRam2013d450 = pbVar16;
          goto LAB_0c8e4708;
        }
        unaff_r5 = (byte *)0x2;
        pbRam2013d450 = pbVar16;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
        iVar6 = 4;
        do {
          pbVar16 = pbRam2013d450 + iVar6;
          pbVar16[0] = 0;
          piVar21 = piRam2013d458;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r5 * 4 - iVar6 != 0);
        pbVar16 = pbRam2013d454;
        if (piRam2013d458 != (int *)0x0) {
          pbVar28 = unaff_r5 + -1;
          pbVar18 = (byte *)piRam2013d458[1];
          if (((uint)pbVar28 & (uint)unaff_r5) == 0) goto LAB_0c8e4ee2;
          if (unaff_r5 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)unaff_r5 * ((uint)pbVar18 / (uint)unaff_r5));
          }
          pbVar16 = pbRam2013d450 + (int)pbVar18 * 4;
          pbVar16[0] = 0x58;
          pbVar16[1] = 0xd4;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
          piVar11 = (int *)*piVar21;
          while (piVar23 = piVar11, pbVar16 = pbRam2013d454, piVar23 != (int *)0x0) {
            while( true ) {
              pbVar16 = (byte *)piVar23[1];
              if (unaff_r5 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
              }
              if (pbVar16 == pbVar18) goto LAB_0c8e47a4;
              if (*(int *)(pbRam2013d450 + (int)pbVar16 * 4) == 0) break;
              *piVar21 = *piVar23;
              *piVar23 = **(int **)(pbRam2013d450 + (int)pbVar16 * 4);
              **(undefined4 **)(pbRam2013d450 + (int)pbVar16 * 4) = piVar23;
              piVar23 = (int *)*piVar21;
              pbVar16 = pbRam2013d454;
              if (piVar23 == (int *)0x0) goto LAB_0c8e47ac;
            }
            *(int **)(pbRam2013d450 + (int)pbVar16 * 4) = piVar21;
LAB_0c8e47a4:
            pbVar18 = pbVar16;
            piVar21 = piVar23;
            piVar11 = (int *)*piVar23;
          }
        }
      }
      else {
        if (unaff_r5 == (byte *)0x0) {
          unaff_r5 = (byte *)0x1;
        }
        unaff_r9 = unaff_r5 + -1;
        if (((uint)unaff_r9 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
        cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        pbVar16 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
        bVar31 = pbRam2013d450 != (byte *)0x0;
        pbVar18 = pbRam2013d450;
        pbRam2013d450 = pbVar16;
        if (bVar31) {
LAB_0c8e4708:
          FUN_0c688864(pbVar18,(int)pbRam2013d454 << 2);
        }
        pbVar16 = pbRam2013d450;
        pbRam2013d454 = unaff_r5;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (unaff_r5 != (byte *)0x1) goto LAB_0c8e471e;
        pbVar16 = pbRam2013d454;
        if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
        pbVar28 = (byte *)0x0;
        pbVar18 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
        piVar21 = piRam2013d458;
        pbVar16 = pbRam2013d450 + ((uint)pbVar18 & (uint)pbVar28) * 4;
        pbVar16[0] = 0x58;
        pbVar16[1] = 0xd4;
        pbVar16[2] = 0x13;
        pbVar16[3] = 0x20;
        uVar19 = (uint)pbVar18 & (uint)pbVar28;
        piVar11 = (int *)*piVar21;
        while (piVar23 = piVar11, pbVar16 = pbRam2013d454, piVar23 != (int *)0x0) {
          uVar27 = piVar23[1] & (uint)pbVar28;
          if (uVar27 != uVar19) {
            if (*(int *)(pbRam2013d450 + uVar27 * 4) == 0) {
              *(int **)(pbRam2013d450 + uVar27 * 4) = piVar21;
            }
            else {
              *piVar21 = *piVar23;
              *piVar23 = **(int **)(pbRam2013d450 + uVar27 * 4);
              **(undefined4 **)(pbRam2013d450 + uVar27 * 4) = piVar23;
              piVar23 = piVar21;
              uVar27 = uVar19;
            }
          }
          uVar19 = uVar27;
          piVar21 = piVar23;
          piVar11 = (int *)*piVar23;
        }
      }
LAB_0c8e47ac:
      pbVar18 = pbVar16 + -1;
      param_3 = (byte *)piVar22[1];
      uVar19 = (uint)pbVar16 & (uint)pbVar18;
LAB_0c8e47ba:
      pbVar28 = pbRam2013d450;
      if (uVar19 == 0) goto LAB_0c8e49ac;
      if (pbVar16 <= param_3) {
        param_3 = param_3 + -((int)pbVar16 * ((uint)param_3 / (uint)pbVar16));
      }
      piVar21 = *(int **)(pbRam2013d450 + (int)param_3 * 4);
      if (piVar21 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
      *piVar22 = (int)piRam2013d458;
      pbVar28 = pbRam2013d450 + (int)param_3 * 4;
      piRam2013d458 = piVar22;
      pbVar28[0] = 0x58;
      pbVar28[1] = 0xd4;
      pbVar28[2] = 0x13;
      pbVar28[3] = 0x20;
      if (*piVar22 != 0) {
        pbVar28 = *(byte **)(*piVar22 + 4);
        if (uVar19 == 0) {
          pbVar28 = (byte *)((uint)pbVar28 & (uint)pbVar18);
        }
        else if (pbVar16 <= pbVar28) {
          pbVar28 = pbVar28 + -((int)pbVar16 * ((uint)pbVar28 / (uint)pbVar16));
        }
        *(int **)(pbRam2013d450 + (int)pbVar28 * 4) = piVar22;
      }
    }
    else {
      pbVar18 = pbRam2013d454 + -1;
      uVar19 = (uint)pbRam2013d454 & (uint)pbVar18;
      if (uVar19 == 0) {
        pbVar28 = (byte *)((uint)param_3 & (uint)pbVar18);
        piVar11 = *(int **)(pbRam2013d450 + (int)pbVar28 * 4);
        if (piVar11 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) goto LAB_0c8e4c7a;
        if (uVar19 == 0) {
          do {
            while (param_3 != (byte *)piVar11[1]) {
              if ((pbVar28 != (byte *)((uint)pbVar18 & (uint)piVar11[1])) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8e48e2;
            }
            if (piVar11[2] == *piVar21) goto LAB_0c8e2236;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          *(uint *)(unaff_r7 + 0x20) = uVar19;
          do {
            pbVar7 = (byte *)piVar11[1];
            if (param_3 == pbVar7) {
              if (*piVar21 == piVar11[2]) goto LAB_0c8e2236;
            }
            else {
              if (pbVar16 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar16 * ((uint)pbVar7 / (uint)pbVar16));
              }
              if (pbVar28 != pbVar7) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
          uVar19 = *(uint *)(unaff_r7 + 0x20);
        }
LAB_0c8e48e2:
        fVar33 = (float)(uRam2013d45c + 1);
        fVar32 = (float)pbVar16 * fRam2013d460;
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e490a;
        uVar19 = (uint)pbVar16 & (uint)pbVar18;
        goto LAB_0c8e47ba;
      }
      pbVar28 = param_3;
      if (pbRam2013d454 <= param_3) {
        pbVar28 = param_3 + -((int)pbRam2013d454 * ((uint)param_3 / (uint)pbRam2013d454));
      }
      piVar11 = *(int **)(pbRam2013d450 + (int)pbVar28 * 4);
      if (piVar11 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
      fVar33 = (float)(uRam2013d45c + 1);
      fVar32 = (float)pbRam2013d454 * fRam2013d460;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e47ba;
LAB_0c8e490a:
      pbVar18 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) {
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d460,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r5 < pbVar18 + 1) {
          unaff_r5 = pbVar18 + 1;
        }
        unaff_r9 = unaff_r5 + -1;
        if (((uint)unaff_r9 & (uint)unaff_r5) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
        unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
        pbVar16 = pbRam2013d454;
LAB_0c8e493e:
        if (pbVar16 < unaff_r5) goto LAB_0c8e46f2;
        if (unaff_r5 < pbVar16) goto LAB_0c8e4948;
        goto LAB_0c8e47ac;
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d460,0x20,1,0);
      unaff_r9 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (uVar19 != 0) {
        pbVar18 = pbVar18 + 1;
      }
      unaff_r5 = pbVar18;
      if (pbVar18 < unaff_r9) {
        unaff_r5 = unaff_r9;
      }
      if (unaff_r5 != (byte *)0x1) {
        unaff_r9 = unaff_r5 + -1;
        if (((uint)unaff_r9 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
        goto LAB_0c8e493e;
      }
      unaff_r5 = (byte *)0x2;
LAB_0c8e4948:
      fVar32 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      pbVar18 = unaff_r5;
      if (((byte *)0x2 < pbVar16) &&
         (unaff_r9 = pbVar16 + -1, ((uint)unaff_r9 & (uint)pbVar16) == 0)) {
        if ((byte *)0x1 < pbVar28) {
          unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
          pbVar28 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
          if (unaff_r5 < pbVar28) goto LAB_0c8e4d9c;
          goto LAB_0c8e4da2;
        }
        unaff_r9 = pbVar28;
        if (pbVar28 <= unaff_r5) goto LAB_0c8e497e;
        pbVar18 = (byte *)0x1;
LAB_0c8e4daa:
        pbVar28 = (byte *)FUN_0c689664((int)pbVar18 * 4);
        pbVar16 = pbRam2013d450;
        bVar31 = pbRam2013d450 != (byte *)0x0;
        pbRam2013d450 = pbVar28;
        if (bVar31) {
          FUN_0c688864(pbVar16,(int)pbRam2013d454 << 2);
        }
        pbVar28 = (byte *)0x0;
        pbVar16 = pbRam2013d450;
        pbRam2013d454 = pbVar18;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (pbVar18 == (byte *)0x1) {
          pbVar16 = pbRam2013d454;
          if (piRam2013d458 != (int *)0x0) {
            pbVar16 = (byte *)piRam2013d458[1];
            goto LAB_0c8e56ae;
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar16 = pbRam2013d450 + iVar6;
            pbVar16[0] = 0;
            piVar21 = piRam2013d458;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar18 * 4 != iVar6);
          pbVar16 = pbRam2013d454;
          if (piRam2013d458 != (int *)0x0) {
            pbVar28 = pbVar18 + -1;
            pbVar16 = (byte *)piRam2013d458[1];
            if (((uint)pbVar28 & (uint)pbVar18) != 0) {
              if (pbVar18 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
              }
              pbVar28 = pbRam2013d450 + (int)pbVar16 * 4;
              pbVar28[0] = 0x58;
              pbVar28[1] = 0xd4;
              pbVar28[2] = 0x13;
              pbVar28[3] = 0x20;
LAB_0c8e4e0a:
              do {
                piVar11 = piVar21;
                pbVar28 = pbVar16;
                piVar21 = (int *)*piVar11;
                while( true ) {
                  pbVar16 = pbRam2013d454;
                  if (piVar21 == (int *)0x0) goto LAB_0c8e47ac;
                  pbVar16 = (byte *)piVar21[1];
                  if (pbVar18 <= pbVar16) {
                    pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
                  }
                  if (pbVar16 == pbVar28) goto LAB_0c8e4e0a;
                  if (*(int *)(pbRam2013d450 + (int)pbVar16 * 4) == 0) break;
                  *piVar11 = *piVar21;
                  *piVar21 = **(int **)(pbRam2013d450 + (int)pbVar16 * 4);
                  **(undefined4 **)(pbRam2013d450 + (int)pbVar16 * 4) = piVar21;
                  piVar21 = (int *)*piVar11;
                }
                *(int **)(pbRam2013d450 + (int)pbVar16 * 4) = piVar11;
              } while( true );
            }
LAB_0c8e56ae:
            piVar21 = piRam2013d458;
            pbVar18 = pbRam2013d450 + ((uint)pbVar28 & (uint)pbVar16) * 4;
            pbVar18[0] = 0x58;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar19 = (uint)pbVar28 & (uint)pbVar16;
            piVar11 = (int *)*piVar21;
            while (piVar23 = piVar11, pbVar16 = pbRam2013d454, piVar23 != (int *)0x0) {
              uVar27 = piVar23[1] & (uint)pbVar28;
              if (uVar27 != uVar19) {
                if (*(int *)(pbRam2013d450 + uVar27 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar27 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar23;
                  *piVar23 = **(int **)(pbRam2013d450 + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar27 * 4) = piVar23;
                  piVar23 = piVar21;
                  uVar27 = uVar19;
                }
              }
              uVar19 = uVar27;
              piVar21 = piVar23;
              piVar11 = (int *)*piVar23;
            }
          }
        }
        goto LAB_0c8e47ac;
      }
      pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
      if (unaff_r5 < pbVar28) {
LAB_0c8e4d9c:
        bVar31 = pbVar16 <= pbVar28;
        pbVar16 = pbRam2013d454;
        pbVar18 = pbVar28;
        if (bVar31) goto LAB_0c8e47ac;
LAB_0c8e4da2:
        cVar30 = (int)(pbVar18 + -0x40000000) < 0;
        if (pbVar18 < (byte *)0x40000000) goto LAB_0c8e4daa;
        goto LAB_0c8e57c2;
      }
LAB_0c8e497e:
      pbVar16 = pbRam2013d450;
      if (unaff_r5 != (byte *)0x0) goto LAB_0c8e4da2;
      if (pbRam2013d450 == (byte *)0x0) {
        pbVar28 = (byte *)0x0;
        pbRam2013d450 = unaff_r5;
      }
      else {
        pbRam2013d450 = unaff_r5;
        FUN_0c688864(pbVar16,(int)pbRam2013d454 << 2);
        pbVar28 = pbRam2013d450;
      }
      pbVar16 = (byte *)0x0;
      pbVar18 = (byte *)0xffffffff;
      param_3 = (byte *)piVar22[1];
      pbRam2013d454 = unaff_r5;
LAB_0c8e49ac:
      param_3 = (byte *)((uint)param_3 & (uint)pbVar18);
      piVar21 = *(int **)(pbVar28 + (int)param_3 * 4);
      uVar19 = 0;
      if (piVar21 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
      *piVar22 = *piVar21;
      *piVar21 = (int)piVar22;
    }
    uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
    if (piVar26 == (int *)0x0) goto LAB_0c8e2284;
    puVar25 = puVar25 + 0x1c;
    piVar22 = piVar26;
  } while (puVar25 != unaff_r7 + 700);
  bVar1 = *(byte *)(piVar26 + 5);
  piVar22 = (int *)*piVar26;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar26[7],piVar26[5] & 0xfffffffe);
      FUN_0c688864(piVar26,0x24);
    }
    else {
      FUN_0c688864(piVar26,0x24);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 5);
    piVar26 = piVar22;
    piVar22 = (int *)*piVar22;
  }
LAB_0c8e2284:
  param_3 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != param_3) goto LAB_0c8e29e6;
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
  puVar5 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puVar5 + 0x11) = 0;
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
  *(undefined4 **)(unaff_r7 + 0xa4) = puVar5;
  uVar4 = uRam2cca731c;
  uVar24 = uRam2cca7318;
  uVar15 = uRam2cca7314;
  puVar5[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar5 = uVar15;
  puVar5[1] = uVar24;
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
  uVar24 = uRam2cca732c;
  uVar15 = uRam2cca7328;
  pbVar16 = pbRam2013d440;
  puVar5[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar5 = uVar15;
  puVar5[1] = uVar24;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  if (pbVar16 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar16 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar16[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar27 = *(uint *)(pbVar16 + 3);
    pbVar16 = *(byte **)(pbVar16 + 7);
    uVar19 = uVar27;
    if (uVar27 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar18 = pbVar16 + (uVar27 - 4 & 0xfffffffc) + 4;
    pbVar28 = pbVar16;
    uVar29 = uVar27;
    do {
      pbVar7 = pbVar28 + 4;
      uVar29 = uVar29 * 0x5bd1e995 ^
               (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar28 = pbVar7;
    } while (pbVar7 != pbVar18);
    uVar19 = uVar27 & 3;
    if (uVar19 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar19 == 3) {
      uVar29 = uVar29 ^ (uint)pbVar18[2] << 0x10 ^ (uint)pbVar18[1] << 8;
    }
    else if (uVar19 != 1) goto LAB_0c8e2b96;
    do {
      uVar29 = (*pbVar18 ^ uVar29) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar18 = pbRam2013d440;
      uVar19 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar19 ^ uVar19 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar28 = pbRam2013d440 + -1;
        uVar19 = (uint)pbRam2013d440 & (uint)pbVar28;
        *(uint *)(unaff_r7 + 0x18) = uVar19;
        if (uVar19 == 0) {
          pbVar7 = (byte *)((uint)unaff_r4 & (uint)pbVar28);
        }
        else {
          pbVar7 = unaff_r4;
          if (pbVar18 <= unaff_r4) {
            pbVar7 = unaff_r4 + -((int)pbVar18 * ((uint)unaff_r4 / (uint)pbVar18));
          }
        }
        piVar22 = *(int **)(pbRam2013d43c + (int)pbVar7 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar7 << 2;
        if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar28;
          *(byte **)(unaff_r7 + 0x14) = pbVar16;
          do {
            pbVar16 = (byte *)piVar22[1];
            if (unaff_r4 != pbVar16) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar7 != (byte *)((uint)pbVar16 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar16 = (byte *)piVar22[1];
                } while (unaff_r4 != pbVar16);
              }
              else {
                do {
                  if (pbVar18 <= pbVar16) {
                    pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
                  }
                  if ((pbVar7 != pbVar16) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar16 = (byte *)piVar22[1];
                } while (unaff_r4 != pbVar16);
              }
            }
            bVar1 = *(byte *)(piVar22 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar22[3] == uVar27) &&
                 (iVar6 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x14),uVar27),
                 iVar6 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar27 == bVar1 >> 1) {
              if (uVar27 == 0) goto LAB_0c8e2cb6;
              pcVar8 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar26 = piVar22 + 2;
              while( true ) {
                piVar26 = (int *)((int)piVar26 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar26 != *pcVar8) break;
                if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar26)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar22 = (int *)FUN_0c689664(0x1c);
      unaff_r5 = (byte *)(piVar22 + 2);
      if (unaff_r5 != (byte *)0x0) {
        param_3 = *(byte **)(unaff_r7 + 0x24);
        unaff_r9 = (byte *)((uint)param_3[-1] << 0x1f);
        if ((int)unaff_r9 < 0) {
          uVar19 = *(uint *)(param_3 + 3);
          uVar15 = *(undefined4 *)(param_3 + 7);
          if (uVar19 < 0xb) {
            *(char *)(piVar22 + 2) = (char)(uVar19 << 1);
            iVar6 = (int)piVar22 + 9;
          }
          else {
            cVar30 = (int)(uVar19 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar15;
            if (0xffffffef < uVar19) goto LAB_0c8e57c2;
            uVar27 = uVar19 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar27;
            iVar6 = FUN_0c689664(uVar27);
            uVar27 = *(uint *)(unaff_r7 + 0x18);
            piVar22[4] = iVar6;
            piVar22[2] = uVar27 | 1;
            uVar15 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar22[3] = uVar19;
          }
          func_0x0ca00680(iVar6,uVar15,uVar19 + 1);
        }
        else {
          iVar6 = *(int *)(param_3 + 3);
          iVar9 = *(int *)(param_3 + 7);
          *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
          piVar22[3] = iVar6;
          piVar22[4] = iVar9;
        }
        iVar6 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar22[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar22[6] = iVar6;
      }
      fVar32 = fRam2013d44c;
      fVar34 = (float)(uRam2013d448 + 1);
      fVar33 = (float)pbVar18 * fRam2013d44c;
      param_3 = (byte *)0x0;
      piVar22[1] = (int)unaff_r4;
      *piVar22 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        if (pbVar18 == (byte *)0x0) {
          pbVar16 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar6 = *(int *)(unaff_r7 + 0x1c);
        pbVar16 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar26 = *(int **)(pbVar16 + iVar6);
        if (piVar26 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar22 = (int)piRam2013d444;
        pbVar16 = pbVar16 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar22;
        pbVar16[0] = 0x44;
        pbVar16[1] = 0xd4;
        pbVar16[2] = 0x13;
        pbVar16[3] = 0x20;
        if (*piVar22 != 0) {
          pbVar16 = *(byte **)(*piVar22 + 4);
          if (((uint)pbVar18 & (uint)(pbVar18 + -1)) == 0) {
            pbVar16 = (byte *)((uint)pbVar16 & (uint)(pbVar18 + -1));
          }
          else if (pbVar18 <= pbVar16) {
            pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
          }
          *(int **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar22;
        }
      }
      else {
        pbVar16 = (byte *)((int)pbVar18 * 2);
        if (pbVar18 < (byte *)0x3) {
          pbVar16 = pbVar16 + 1;
        }
        else if (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0) {
          pbVar16 = pbVar16 + 1;
        }
LAB_0c8e314e:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r5 < pbVar16) {
          unaff_r5 = pbVar16;
        }
        if (unaff_r5 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            unaff_r5 = (byte *)0x2;
            unaff_r9 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar16 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            unaff_r5 = (byte *)0x2;
            pbVar18 = pbRam2013d43c;
            pbRam2013d43c = pbVar16;
            goto LAB_0c8e3198;
          }
          unaff_r5 = (byte *)0x2;
          pbRam2013d43c = pbVar16;
          pbVar16[0] = 0;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar6 = 4;
          do {
            pbVar16 = pbRam2013d43c + iVar6;
            pbVar16[0] = 0;
            piVar26 = piRam2013d444;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar18 = unaff_r5 + -1;
            pbVar16 = (byte *)piRam2013d444[1];
            if (((uint)pbVar18 & (uint)unaff_r5) == 0) goto LAB_0c8e3dd4;
            if (unaff_r5 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
            }
            pbVar18 = pbRam2013d43c + (int)pbVar16 * 4;
            pbVar18[0] = 0x44;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            piVar21 = (int *)*piVar26;
            while (piVar11 = piVar21, piVar11 != (int *)0x0) {
              pbVar18 = (byte *)piVar11[1];
              if (unaff_r5 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)unaff_r5 * ((uint)pbVar18 / (uint)unaff_r5));
              }
              if (pbVar18 == pbVar16) {
LAB_0c8e3238:
                piVar21 = (int *)*piVar11;
                pbVar16 = pbVar18;
                piVar26 = piVar11;
              }
              else {
                if (*(int *)(pbRam2013d43c + (int)pbVar18 * 4) == 0) {
                  *(int **)(pbRam2013d43c + (int)pbVar18 * 4) = piVar26;
                  goto LAB_0c8e3238;
                }
                *piVar26 = *piVar11;
                *piVar11 = **(int **)(pbRam2013d43c + (int)pbVar18 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar18 * 4) = piVar11;
                piVar21 = (int *)*piVar26;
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
            cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            pbVar16 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
            bVar31 = pbRam2013d43c != (byte *)0x0;
            pbVar18 = pbRam2013d43c;
            pbRam2013d43c = pbVar16;
            if (bVar31) {
LAB_0c8e3198:
              FUN_0c688864(pbVar18,(int)pbRam2013d440 << 2);
            }
            pbVar18 = (byte *)0x0;
            pbVar16 = pbRam2013d43c;
            pbRam2013d440 = unaff_r5;
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar16 = (byte *)piRam2013d444[1];
LAB_0c8e3dd4:
              piVar26 = piRam2013d444;
              pbVar28 = pbRam2013d43c + ((uint)pbVar16 & (uint)pbVar18) * 4;
              pbVar28[0] = 0x44;
              pbVar28[1] = 0xd4;
              pbVar28[2] = 0x13;
              pbVar28[3] = 0x20;
              uVar19 = (uint)pbVar16 & (uint)pbVar18;
              piVar21 = (int *)*piVar26;
              while (piVar11 = piVar21, piVar11 != (int *)0x0) {
                uVar27 = piVar11[1] & (uint)pbVar18;
                if (uVar27 != uVar19) {
                  if (*(int *)(pbRam2013d43c + uVar27 * 4) == 0) {
                    *(int **)(pbRam2013d43c + uVar27 * 4) = piVar26;
                  }
                  else {
                    *piVar26 = *piVar11;
                    *piVar11 = **(int **)(pbRam2013d43c + uVar27 * 4);
                    **(undefined4 **)(pbRam2013d43c + uVar27 * 4) = piVar11;
                    piVar11 = piVar26;
                    uVar27 = uVar19;
                  }
                }
                uVar19 = uVar27;
                piVar26 = piVar11;
                piVar21 = (int *)*piVar11;
              }
            }
          }
          else {
LAB_0c8e35ec:
            pbVar16 = pbRam2013d440;
            if (unaff_r5 < pbRam2013d440) {
              fVar32 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar28 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
              pbVar18 = unaff_r5;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (unaff_r9 = pbRam2013d440 + -1, ((uint)unaff_r9 & (uint)pbRam2013d440) != 0)) {
                pbVar28 = (byte *)FUN_0c14b6ec();
                if (unaff_r5 < pbVar28) {
LAB_0c8e370a:
                  pbVar18 = pbVar28;
                  if (pbVar16 <= pbVar28) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar16 = pbRam2013d43c;
                  if (unaff_r5 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar16 = (byte *)0x0;
                      pbRam2013d43c = unaff_r5;
                    }
                    else {
                      pbRam2013d43c = unaff_r5;
                      FUN_0c688864(pbVar16,(int)pbRam2013d440 << 2);
                      pbVar16 = pbRam2013d43c;
                    }
                    iVar6 = (int)unaff_r4 << 2;
                    pbVar18 = (byte *)0x0;
                    pbRam2013d440 = unaff_r5;
                    *(int *)(unaff_r7 + 0x1c) = iVar6;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar30 = (int)(pbVar18 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar18) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar28) {
                  unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar28 + -1));
                  pbVar28 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
                  if (unaff_r5 < pbVar28) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar28 <= unaff_r5) goto LAB_0c8e410a;
                pbVar18 = (byte *)0x1;
              }
              pbVar28 = (byte *)FUN_0c689664((int)pbVar18 * 4);
              pbVar16 = pbRam2013d43c;
              bVar31 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar28;
              if (bVar31) {
                FUN_0c688864(pbVar16,(int)pbRam2013d440 << 2);
              }
              pbVar28 = (byte *)0x0;
              pbVar16 = pbRam2013d43c;
              pbRam2013d440 = pbVar18;
              pbVar16[0] = 0;
              pbVar16[1] = 0;
              pbVar16[2] = 0;
              pbVar16[3] = 0;
              if (pbVar18 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar16 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar26 = piRam2013d444;
                  pbVar18 = pbRam2013d43c + ((uint)pbVar16 & (uint)pbVar28) * 4;
                  pbVar18[0] = 0x44;
                  pbVar18[1] = 0xd4;
                  pbVar18[2] = 0x13;
                  pbVar18[3] = 0x20;
                  uVar19 = (uint)pbVar16 & (uint)pbVar28;
                  piVar21 = (int *)*piVar26;
                  while (piVar11 = piVar21, piVar11 != (int *)0x0) {
                    uVar27 = piVar11[1] & (uint)pbVar28;
                    if (uVar27 != uVar19) {
                      if (*(int *)(pbRam2013d43c + uVar27 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar27 * 4) = piVar26;
                      }
                      else {
                        *piVar26 = *piVar11;
                        *piVar11 = **(int **)(pbRam2013d43c + uVar27 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar27 * 4) = piVar11;
                        piVar11 = piVar26;
                        uVar27 = uVar19;
                      }
                    }
                    uVar19 = uVar27;
                    piVar26 = piVar11;
                    piVar21 = (int *)*piVar11;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar16 = pbRam2013d43c + iVar6;
                  pbVar16[0] = 0;
                  piVar26 = piRam2013d444;
                  pbVar16[1] = 0;
                  pbVar16[2] = 0;
                  pbVar16[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)pbVar18 * 4 != iVar6);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar28 = pbVar18 + -1;
                  pbVar16 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar28 & (uint)pbVar18) == 0) goto LAB_0c8e54f2;
                  if (pbVar18 <= pbVar16) {
                    pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
                  }
                  pbVar28 = pbRam2013d43c + (int)pbVar16 * 4;
                  pbVar28[0] = 0x44;
                  pbVar28[1] = 0xd4;
                  pbVar28[2] = 0x13;
                  pbVar28[3] = 0x20;
LAB_0c8e36b2:
                  pbVar28 = pbVar16;
                  piVar21 = piVar26;
                  piVar26 = (int *)*piVar21;
                  if (piVar26 != (int *)0x0) {
                    while( true ) {
                      pbVar16 = (byte *)piVar26[1];
                      if (pbVar18 <= pbVar16) {
                        pbVar16 = pbVar16 + -((int)pbVar18 * ((uint)pbVar16 / (uint)pbVar18));
                      }
                      if (pbVar16 == pbVar28) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar16 * 4) == 0) break;
                      *piVar21 = *piVar26;
                      *piVar26 = **(int **)(pbRam2013d43c + (int)pbVar16 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar26;
                      piVar26 = (int *)*piVar21;
                      if (piVar26 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar21;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar18 = pbRam2013d440;
        pbVar16 = pbRam2013d43c;
        if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
          unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
          iVar6 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar6;
          goto LAB_0c8e2c9a;
        }
        if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
        iVar6 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar6;
        piVar26 = *(int **)(pbVar16 + iVar6);
        if (piVar26 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar22 = *piVar26;
        *piVar26 = (int)piVar22;
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar6 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar6 + 0x14);
      if ((undefined1 *)(iVar6 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar16 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar16[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar27 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar19 = uVar27;
      if (3 < uVar27) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar18 = pbVar16;
      uVar29 = uVar19;
      uVar27 = uVar19;
      if (uVar19 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar29 = uVar29 ^ (uint)pbVar18[1] << 8;
    } while( true );
  }
  pbVar18 = (byte *)0x0;
  do {
    pbVar28 = pbRam2013d43c + (int)pbVar18 * 4;
    pbVar28[0] = 0;
    piVar22 = piRam2013d444;
    pbVar28[1] = 0;
    pbVar28[2] = 0;
    pbVar28[3] = 0;
    pbVar18 = pbVar18 + 1;
  } while (pbVar16 != pbVar18);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar22 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar22;
  do {
    piVar22 = *(int **)(unaff_r7 + 0x24);
    unaff_r5 = *(byte **)(unaff_r7 + 0x20);
    pbVar16 = (byte *)(piVar22 + 2);
    FUN_0c15daf8(pbVar16,unaff_r5);
    piVar22[5] = *(int *)(unaff_r5 + 0xc);
    *(byte *)(piVar22 + 6) = unaff_r5[0x10];
    unaff_r9 = (byte *)*piVar22;
    if ((int)((uint)*pbVar16 << 0x1f) < 0) {
      uVar19 = piVar22[3];
      pbVar18 = (byte *)piVar22[4];
    }
    else {
      uVar19 = (uint)(*pbVar16 >> 1);
      pbVar18 = (byte *)((int)piVar22 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = unaff_r9;
    uVar27 = uVar19;
    if (3 < uVar19) {
      pbVar28 = pbVar18;
      uVar29 = uVar19;
      do {
        pbVar7 = pbVar28 + 4;
        unaff_r9 = (byte *)((*(int *)pbVar28 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar29 = uVar29 * 0x5bd1e995 ^ (uint)unaff_r9;
        pbVar28 = pbVar7;
      } while (pbVar7 != pbVar18 + (uVar19 - 4 & 0xfffffffc) + 4);
      uVar27 = uVar19 & 3;
      pbVar18 = pbVar18 + (uVar19 - 4 & 0xfffffffc) + 4;
      uVar19 = uVar29;
    }
    if (uVar27 == 2) {
LAB_0c8e48d0:
      uVar19 = uVar19 ^ (uint)pbVar18[1] << 8;
LAB_0c8e2432:
      uVar19 = (uVar19 ^ *pbVar18) * 0x5bd1e995;
    }
    else {
      if (uVar27 == 3) {
        uVar19 = uVar19 ^ (uint)pbVar18[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar27 == 1) goto LAB_0c8e2432;
    }
    uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    piVar22[1] = (int)pbVar18;
    pbVar28 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar32 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < (byte *)0x2) {
        pbVar16 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar18 = pbRam2013d43c;
          pbRam2013d43c = pbVar16;
          goto LAB_0c8e45c0;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar16;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar6 = 4;
        do {
          pbVar16 = pbRam2013d43c + iVar6;
          pbVar16[0] = 0;
          piVar26 = piRam2013d444;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r4 * 4 - iVar6 != 0);
        pbVar28 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar18 = unaff_r4 + -1;
          pbVar16 = (byte *)piRam2013d444[1];
          if (((uint)pbVar18 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar16) {
            pbVar16 = pbVar16 + -((int)unaff_r4 * ((uint)pbVar16 / (uint)unaff_r4));
          }
          pbVar18 = pbRam2013d43c + (int)pbVar16 * 4;
          pbVar18[0] = 0x44;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
LAB_0c8e4616:
          pbVar18 = pbVar16;
          piVar21 = piVar26;
          piVar26 = (int *)*piVar21;
          pbVar28 = pbRam2013d440;
          if (piVar26 != (int *)0x0) {
            while( true ) {
              pbVar16 = (byte *)piVar26[1];
              if (unaff_r4 <= pbVar16) {
                pbVar16 = pbVar16 + -((int)unaff_r4 * ((uint)pbVar16 / (uint)unaff_r4));
              }
              if (pbVar16 == pbVar18) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar16 * 4) == 0) break;
              *piVar21 = *piVar26;
              *piVar26 = **(int **)(pbRam2013d43c + (int)pbVar16 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar26;
              piVar26 = (int *)*piVar21;
              pbVar28 = pbRam2013d440;
              if (piVar26 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar21;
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
        cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar16 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar31 = pbRam2013d43c != (byte *)0x0;
        pbVar18 = pbRam2013d43c;
        pbRam2013d43c = pbVar16;
        if (bVar31) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar18,(int)pbRam2013d440 << 2);
        }
        pbVar18 = (byte *)0x0;
        pbVar16 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar28 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar16 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar26 = piRam2013d444;
        pbVar28 = pbRam2013d43c + ((uint)pbVar16 & (uint)pbVar18) * 4;
        pbVar28[0] = 0x44;
        pbVar28[1] = 0xd4;
        pbVar28[2] = 0x13;
        pbVar28[3] = 0x20;
        uVar19 = (uint)pbVar16 & (uint)pbVar18;
        piVar21 = (int *)*piVar26;
        while (piVar11 = piVar21, pbVar28 = pbRam2013d440, piVar11 != (int *)0x0) {
          uVar27 = piVar11[1] & (uint)pbVar18;
          if (uVar27 != uVar19) {
            if (*(int *)(pbRam2013d43c + uVar27 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar27 * 4) = piVar26;
            }
            else {
              *piVar26 = *piVar11;
              *piVar11 = **(int **)(pbRam2013d43c + uVar27 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar27 * 4) = piVar11;
              piVar11 = piVar26;
              uVar27 = uVar19;
            }
          }
          uVar19 = uVar27;
          piVar26 = piVar11;
          piVar21 = (int *)*piVar11;
        }
      }
LAB_0c8e4660:
      pbVar7 = pbVar28 + -1;
      uVar19 = (uint)pbVar28 & (uint)pbVar7;
      pbVar18 = (byte *)piVar22[1];
      pbVar16 = pbRam2013d43c;
joined_r0x0c8e2520:
      pbRam2013d43c = pbVar16;
      if (uVar19 == 0) {
        pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar7);
        goto LAB_0c8e467c;
      }
      if (pbVar28 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar28 * ((uint)pbVar18 / (uint)pbVar28));
      }
      piVar26 = *(int **)(pbVar16 + (int)pbVar18 * 4);
      if (piVar26 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar22 = (int)piRam2013d444;
      pbVar16 = pbRam2013d43c + (int)pbVar18 * 4;
      piRam2013d444 = piVar22;
      pbVar16[0] = 0x44;
      pbVar16[1] = 0xd4;
      pbVar16[2] = 0x13;
      pbVar16[3] = 0x20;
      if (*piVar22 != 0) {
        pbVar16 = *(byte **)(*piVar22 + 4);
        if (uVar19 == 0) {
          pbVar16 = (byte *)((uint)pbVar16 & (uint)pbVar7);
        }
        else if (pbVar28 <= pbVar16) {
          pbVar16 = pbVar16 + -((int)pbVar28 * ((uint)pbVar16 / (uint)pbVar28));
        }
        *(int **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar22;
      }
    }
    else {
      pbVar7 = pbRam2013d440 + -1;
      uVar19 = (uint)pbRam2013d440 & (uint)pbVar7;
      *(byte **)(unaff_r7 + 0x18) = pbVar7;
      if (uVar19 == 0) {
        pbVar12 = (byte *)((uint)pbVar7 & (uint)pbVar18);
        puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar12 * 4);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
        unaff_r5 = (byte *)*puVar5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
        *(int **)(unaff_r7 + 0x14) = piVar22;
        *(uint *)(unaff_r7 + 0x1c) = uVar19;
        do {
          pbVar7 = *(byte **)(unaff_r5 + 4);
          if (pbVar18 != pbVar7) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              do {
                if ((pbVar12 != (byte *)((uint)pbVar7 & *(uint *)(unaff_r7 + 0x18))) ||
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                pbVar7 = *(byte **)(unaff_r5 + 4);
              } while (pbVar18 != pbVar7);
            }
            else {
              do {
                if (pbVar28 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar28 * ((uint)pbVar7 / (uint)pbVar28));
                }
                if ((pbVar12 != pbVar7) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
                goto LAB_0c8e24e0;
                pbVar7 = *(byte **)(unaff_r5 + 4);
              } while (pbVar18 != pbVar7);
            }
          }
          bVar1 = unaff_r5[8];
          if ((bVar1 & 1) == 0) {
            uVar19 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8e450e;
            if (uVar19 != *pbVar16 >> 1) goto LAB_0c8e24da;
            iVar6 = (int)piVar22 + 9;
FUN_0c8e4544:
            if (uVar19 == 0) goto LAB_0c8e254e;
            pbVar20 = (byte *)(iVar6 + -1);
            pbVar7 = unaff_r5 + 8;
            while( true ) {
              pbVar7 = pbVar7 + 1;
              pbVar20 = pbVar20 + 1;
              if (*pbVar7 != *pbVar20) break;
              if (unaff_r5 + (uVar19 - (int)pbVar7) + 8 == (byte *)0x0) goto LAB_0c8e254e;
            }
          }
          else {
            uVar19 = *(uint *)(unaff_r5 + 0xc);
            if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8e450e:
              if (uVar19 == piVar22[3]) {
                iVar6 = piVar22[4];
                if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                uVar15 = *(undefined4 *)(unaff_r5 + 0x10);
                goto LAB_0c8e24d2;
              }
            }
            else if (uVar19 == *pbVar16 >> 1) {
              uVar15 = *(undefined4 *)(unaff_r5 + 0x10);
              iVar6 = (int)piVar22 + 9;
LAB_0c8e24d2:
              iVar6 = FUN_0c130b48(uVar15,iVar6);
              if (iVar6 == 0) goto LAB_0c8e254e;
            }
          }
LAB_0c8e24da:
          unaff_r5 = *(byte **)unaff_r5;
        } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
        fVar33 = (float)(byte *)(uRam2013d448 + 1);
        fVar32 = (float)pbVar28 * fRam2013d44c;
        piVar22 = *(int **)(unaff_r7 + 0x14);
        uVar19 = *(uint *)(unaff_r7 + 0x1c);
        param_3 = (byte *)(uRam2013d448 + 1);
        if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e4ad6;
        pbVar7 = *(byte **)(unaff_r7 + 0x18);
        uVar19 = (uint)pbVar28 & (uint)pbVar7;
        pbVar16 = pbRam2013d43c;
        goto joined_r0x0c8e2520;
      }
      pbVar12 = pbVar18;
      if (pbVar28 <= pbVar18) {
        pbVar12 = pbVar18 + -((int)pbVar28 * ((uint)pbVar18 / (uint)pbVar28));
      }
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar12 * 4);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
      fVar33 = (float)(uRam2013d448 + 1);
      fVar32 = (float)pbVar28 * fRam2013d44c;
      param_3 = pbRam2013d43c;
      pbVar16 = pbRam2013d43c;
      if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32)))
      goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar28 * 2);
      if (pbVar28 < (byte *)0x3) {
        fVar32 = (float)FPRoundInt(fVar33 / fRam2013d44c,0x20,1,0);
        unaff_r9 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (unaff_r9 < unaff_r4 + 1) {
          unaff_r9 = unaff_r4 + 1;
        }
        param_3 = unaff_r9 + -1;
        unaff_r4 = unaff_r9;
        if (((uint)param_3 & (uint)unaff_r9) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar28 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar28 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar28) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar32 = (float)FPRoundInt(fVar33 / fRam2013d44c,0x20,1,0);
      unaff_r9 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (uVar19 != 0) {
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
      fVar32 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar16 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar28) && (param_3 = pbVar28 + -1, ((uint)param_3 & (uint)pbVar28) == 0))
      {
        unaff_r9 = pbVar16;
        if ((byte *)0x1 < pbVar16) {
          param_3 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
          pbVar16 = (byte *)(1 << ((uint)param_3 & 0xff));
          if (unaff_r4 < pbVar16) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar16 <= unaff_r4) goto LAB_0c8e5052;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4b64:
        pbVar18 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar16 = pbRam2013d43c;
        bVar31 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar18;
        if (bVar31) {
          FUN_0c688864(pbVar16,(int)pbRam2013d440 << 2);
        }
        pbVar18 = (byte *)0x0;
        pbVar16 = pbRam2013d43c;
        pbRam2013d440 = unaff_r5;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar28 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar16 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar26 = piRam2013d444;
            pbVar28 = pbRam2013d43c + ((uint)pbVar16 & (uint)pbVar18) * 4;
            pbVar28[0] = 0x44;
            pbVar28[1] = 0xd4;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
            uVar19 = (uint)pbVar16 & (uint)pbVar18;
            piVar21 = (int *)*piVar26;
            while (piVar11 = piVar21, pbVar28 = pbRam2013d440, piVar11 != (int *)0x0) {
              uVar27 = piVar11[1] & (uint)pbVar18;
              if (uVar27 != uVar19) {
                if (*(int *)(pbRam2013d43c + uVar27 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar27 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar11;
                  *piVar11 = **(int **)(pbRam2013d43c + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar27 * 4) = piVar11;
                  piVar11 = piVar26;
                  uVar27 = uVar19;
                }
              }
              uVar19 = uVar27;
              piVar26 = piVar11;
              piVar21 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar16 = pbRam2013d43c + iVar6;
            pbVar16[0] = 0;
            piVar26 = piRam2013d444;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          pbVar28 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar18 = unaff_r5 + -1;
            pbVar16 = (byte *)piRam2013d444[1];
            if (((uint)pbVar18 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
            if (unaff_r5 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
            }
            pbVar18 = pbRam2013d43c + (int)pbVar16 * 4;
            pbVar18[0] = 0x44;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
LAB_0c8e4bca:
            pbVar18 = pbVar16;
            piVar21 = piVar26;
            piVar26 = (int *)*piVar21;
            pbVar28 = pbRam2013d440;
            if (piVar26 != (int *)0x0) {
              while( true ) {
                pbVar16 = (byte *)piVar26[1];
                if (unaff_r5 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
                }
                if (pbVar16 == pbVar18) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar16 * 4) == 0) break;
                *piVar21 = *piVar26;
                *piVar26 = **(int **)(pbRam2013d43c + (int)pbVar16 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar26;
                piVar26 = (int *)*piVar21;
                pbVar28 = pbRam2013d440;
                if (piVar26 == (int *)0x0) goto LAB_0c8e4660;
              }
              *(int **)(pbRam2013d43c + (int)pbVar16 * 4) = piVar21;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar16 = (byte *)FUN_0c14b6ec(pbVar16);
      if (unaff_r4 < pbVar16) {
LAB_0c8e4d84:
        bVar31 = pbVar28 <= pbVar16;
        unaff_r5 = pbVar16;
        pbVar28 = pbRam2013d440;
        if (bVar31) goto LAB_0c8e4660;
LAB_0c8e4b5c:
        cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
        if (unaff_r5 < (byte *)0x40000000) goto LAB_0c8e4b64;
        goto LAB_0c8e57c2;
      }
LAB_0c8e5052:
      pbVar16 = pbRam2013d43c;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
      if (pbRam2013d43c == (byte *)0x0) {
        pbVar16 = (byte *)0x0;
        pbRam2013d43c = unaff_r4;
      }
      else {
        pbRam2013d43c = unaff_r4;
        FUN_0c688864(pbVar16,(int)pbRam2013d440 << 2);
        pbVar16 = pbRam2013d43c;
      }
      pbVar7 = (byte *)0xffffffff;
      pbVar18 = (byte *)piVar22[1];
      pbVar28 = (byte *)0x0;
      pbRam2013d440 = unaff_r4;
LAB_0c8e467c:
      uVar19 = 0;
      piVar26 = *(int **)(pbVar16 + (int)pbVar18 * 4);
      if (piVar26 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar22 = *piVar26;
      *piVar26 = (int)piVar22;
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar25 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar25;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar25 != unaff_r7 + 0xc4) goto LAB_0c8e2b28;
      goto LAB_0c8e25ac;
    }
  } while (puVar25 != unaff_r7 + 0xc4);
  piVar22 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar22 + 2);
  piVar26 = (int *)*piVar22;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar22[4],piVar22[2] & 0xfffffffe);
      FUN_0c688864(piVar22,0x1c);
    }
    else {
      FUN_0c688864(piVar22,0x1c);
    }
    if (piVar26 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar26 + 2);
    piVar22 = piVar26;
    piVar26 = (int *)*piVar26;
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
  uVar15 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar16 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar15;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar16 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar16 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar12 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar7 = unaff_r7 + 0x45;
      pbVar18 = pbVar12;
      pbVar28 = pbVar7;
      if ((byte *)0x3 < pbVar12) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar20 = pbVar12;
      pbVar18 = pbVar12;
      pbVar28 = pbVar7;
      if (pbVar12 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar12 == (byte *)0x3) {
        pbVar20 = (byte *)((uint)pbVar20 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar12 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar12 = *(byte **)(unaff_r7 + 0x48);
      pbVar7 = *(byte **)(unaff_r7 + 0x4c);
      pbVar18 = pbVar12;
      pbVar28 = pbVar7;
      if (pbVar12 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar7 = pbVar28 + ((uint)(pbVar18 + -4) & 0xfffffffc) + 4;
      pbVar12 = pbVar28;
      pbVar20 = pbVar18;
      do {
        pbVar17 = pbVar12 + 4;
        pbVar20 = (byte *)((int)pbVar20 * 0x5bd1e995 ^
                          (*(int *)pbVar12 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar12 = pbVar17;
      } while (pbVar17 != pbVar7);
      pbVar12 = (byte *)((uint)pbVar18 & 3);
      if (pbVar12 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar20 = (byte *)((uint)pbVar20 ^ (uint)pbVar7[1] << 8);
LAB_0c8e2d5e:
      pbVar20 = (byte *)(((uint)*pbVar7 ^ (uint)pbVar20) * 0x5bd1e995);
    }
    uVar19 = ((uint)pbVar20 ^ (uint)pbVar20 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar7 = pbRam2013d42c + -1;
      uVar19 = (uint)pbRam2013d42c & (uint)pbVar7;
      *(uint *)(unaff_r7 + 0x20) = uVar19;
      if (uVar19 == 0) {
        pbVar12 = (byte *)((uint)unaff_r4 & (uint)pbVar7);
      }
      else {
        pbVar12 = unaff_r4;
        if (pbVar16 <= unaff_r4) {
          pbVar12 = unaff_r4 + -((int)pbVar16 * ((uint)unaff_r4 / (uint)pbVar16));
        }
      }
      param_3 = (byte *)((int)pbVar12 << 2);
      piVar22 = *(int **)(pbRam2013d428 + (int)pbVar12 * 4);
      *(byte **)(unaff_r7 + 0x24) = param_3;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar28;
        do {
          pbVar28 = (byte *)piVar22[1];
          if (unaff_r4 == pbVar28) {
LAB_0c8e2dd2:
            bVar1 = *(byte *)(piVar22 + 2);
          }
          else {
            param_3 = *(byte **)(unaff_r7 + 0x20);
            if (param_3 != (byte *)0x0) {
              do {
                if (pbVar16 <= pbVar28) {
                  param_3 = (byte *)((uint)pbVar28 / (uint)pbVar16);
                  pbVar28 = pbVar28 + -((int)pbVar16 * (int)param_3);
                }
                if ((pbVar12 != pbVar28) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar28 = (byte *)piVar22[1];
              } while (unaff_r4 != pbVar28);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar12 != (byte *)((uint)pbVar7 & (uint)pbVar28)) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar28 = (byte *)piVar22[1];
            } while (unaff_r4 != pbVar28);
            bVar1 = *(byte *)(piVar22 + 2);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((byte *)piVar22[3] == pbVar18) &&
               (param_3 = pbVar18, iVar6 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x1c))
               , iVar6 == 0)) goto LAB_0c8e2e7e;
          }
          else if (pbVar18 == (byte *)(uint)(bVar1 >> 1)) {
            if (pbVar18 == (byte *)0x0) goto LAB_0c8e2e7e;
            pbVar20 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar28 = (byte *)(piVar22 + 2);
            while( true ) {
              pbVar28 = pbVar28 + 1;
              pbVar20 = pbVar20 + 1;
              param_3 = (byte *)(uint)*pbVar20;
              if ((byte *)(uint)*pbVar28 != param_3) break;
              param_3 = (byte *)((int)(piVar22 + 2) + -(int)pbVar28);
              if (param_3 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
            }
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      unaff_r9 = (byte *)(uint)(byte)unaff_r7[0x44];
      param_3 = (byte *)((int)unaff_r9 << 0x1f);
      if ((int)param_3 < 0) {
        uVar19 = *(uint *)(unaff_r7 + 0x48);
        uVar15 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar19 < 0xb) {
          unaff_r5[8] = (byte)(uVar19 << 1);
          pbVar18 = unaff_r5 + 9;
        }
        else {
          cVar30 = (int)(uVar19 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar15;
          if (0xffffffef < uVar19) goto LAB_0c8e57c2;
          uVar27 = uVar19 + 0x10 & 0xfffffff0;
          pbVar18 = (byte *)FUN_0c689664(uVar27);
          *(byte **)(unaff_r5 + 0x10) = pbVar18;
          uVar15 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r5 + 8) = uVar27 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar19;
        }
        func_0x0ca00680(pbVar18,uVar15,uVar19 + 1);
      }
      else {
        uVar15 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar24 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar15;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar24;
      }
      uVar15 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar15;
    }
    fVar32 = fRam2013d438;
    fVar34 = (float)(uRam2013d434 + 1);
    fVar33 = (float)pbVar16 * fRam2013d438;
    param_3 = (byte *)0x0;
    *(byte **)(unaff_r5 + 4) = unaff_r4;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (pbVar16 == (byte *)0x0) {
        pbVar18 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar6 = *(int *)(unaff_r7 + 0x24);
      pbVar18 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar18 + iVar6);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      param_3 = (byte *)*puVar5;
      *(byte **)unaff_r5 = param_3;
      *puVar5 = unaff_r5;
    }
    else {
      pbVar18 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) {
        pbVar18 = pbVar18 + 1;
      }
      else if (((uint)(pbVar16 + -1) & (uint)pbVar16) != 0) {
        pbVar18 = pbVar18 + 1;
      }
LAB_0c8e2ff4:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      pbVar28 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (pbVar28 < pbVar18) {
        pbVar28 = pbVar18;
      }
      if (pbVar28 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar28 = (byte *)0x2;
          unaff_r9 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar16 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar28 = (byte *)0x2;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar16;
LAB_0c8e303e:
          FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar16;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        pbVar28 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar6 = 4;
        do {
          pbVar16 = pbRam2013d428 + iVar6;
          pbVar16[0] = 0;
          pbVar18 = pbRam2013d430;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar28 * 4 != iVar6);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar7 = pbVar28 + -1;
          pbVar16 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar7 & (uint)pbVar28) != 0) {
            if (pbVar28 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar28 * ((uint)pbVar16 / (uint)pbVar28));
            }
            pbVar7 = pbRam2013d428 + (int)pbVar16 * 4;
            pbVar7[0] = 0x30;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            pbVar7 = *(byte **)pbVar18;
joined_r0x0c8e309a:
            if (pbVar7 != (byte *)0x0) {
              do {
                pbVar12 = *(byte **)(pbVar7 + 4);
                if (pbVar28 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)pbVar28 * ((uint)pbVar12 / (uint)pbVar28));
                }
                if (pbVar12 != pbVar16) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar12 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar12 * 4) = pbVar18;
                }
                pbVar20 = *(byte **)pbVar7;
                pbVar16 = pbVar12;
                pbVar18 = pbVar7;
                pbVar7 = pbVar20;
                if (pbVar20 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar28 = pbRam2013d430;
          pbVar18 = pbRam2013d428 + ((uint)pbVar16 & (uint)pbVar7) * 4;
          pbVar18[0] = 0x30;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
          uVar19 = (uint)pbVar16 & (uint)pbVar7;
          pbVar16 = *(byte **)pbVar28;
          while (pbVar18 = pbVar16, pbVar18 != (byte *)0x0) {
            while (uVar27 = (uint)pbVar7 & *(uint *)(pbVar18 + 4), uVar27 != uVar19) {
              if (*(int *)(pbRam2013d428 + uVar27 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar27 * 4) = pbVar28;
                break;
              }
              *(undefined4 *)pbVar28 = *(undefined4 *)pbVar18;
              *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d428 + uVar27 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar27 * 4) = pbVar18;
              pbVar18 = *(byte **)pbVar28;
              if (pbVar18 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar19 = uVar27;
            pbVar28 = pbVar18;
            pbVar16 = *(byte **)pbVar18;
          }
        }
      }
      else {
        unaff_r9 = pbVar28 + -1;
        if (((uint)unaff_r9 & (uint)pbVar28) != 0) {
          pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
        }
        if (pbRam2013d42c < pbVar28) {
          cVar30 = (int)(pbVar28 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
          pbVar16 = (byte *)FUN_0c689664((int)pbVar28 << 2);
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar16;
          if (bVar31) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar16 = pbRam2013d428;
          pbRam2013d42c = pbVar28;
          pbVar16[0] = 0;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          if (pbVar28 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar7 = (byte *)0x0;
            pbVar16 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar16 = pbRam2013d42c;
          if (pbVar28 < pbRam2013d42c) {
            fVar32 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar18 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (unaff_r9 = pbRam2013d42c + -1, ((uint)unaff_r9 & (uint)pbRam2013d42c) != 0)) {
              pbVar18 = (byte *)FUN_0c14b6ec();
              if (pbVar28 < pbVar18) {
LAB_0c8e3842:
                pbVar28 = pbVar18;
                if (pbVar16 <= pbVar18) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar16 = pbRam2013d428;
                if (pbVar28 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar18 = (byte *)0x0;
                    pbRam2013d428 = pbVar28;
                  }
                  else {
                    pbRam2013d428 = pbVar28;
                    FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
                    pbVar18 = pbRam2013d428;
                  }
                  iVar6 = (int)unaff_r4 << 2;
                  pbVar16 = (byte *)0x0;
                  pbRam2013d42c = pbVar28;
                  *(int *)(unaff_r7 + 0x24) = iVar6;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar30 = (int)(pbVar28 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar28) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar18) {
                unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar18 + -1));
                pbVar18 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
                if (pbVar28 < pbVar18) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar18 <= pbVar28) goto LAB_0c8e413a;
              pbVar28 = (byte *)0x1;
            }
            pbVar18 = (byte *)FUN_0c689664((int)pbVar28 * 4);
            pbVar16 = pbRam2013d428;
            bVar31 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar18;
            if (bVar31) {
              FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
            }
            pbVar16 = pbRam2013d428;
            pbRam2013d42c = pbVar28;
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            if (pbVar28 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar18 = (byte *)0x0;
                pbVar16 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar7 = pbRam2013d430;
                pbVar28 = pbRam2013d428 + ((uint)pbVar16 & (uint)pbVar18) * 4;
                pbVar28[0] = 0x30;
                pbVar28[1] = 0xd4;
                pbVar28[2] = 0x13;
                pbVar28[3] = 0x20;
                uVar19 = (uint)pbVar16 & (uint)pbVar18;
                pbVar16 = *(byte **)pbVar7;
                while (pbVar28 = pbVar16, pbVar28 != (byte *)0x0) {
                  uVar27 = (uint)pbVar18 & *(uint *)(pbVar28 + 4);
                  if (uVar27 != uVar19) {
                    if (*(int *)(pbRam2013d428 + uVar27 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar27 * 4) = pbVar7;
                    }
                    else {
                      *(undefined4 *)pbVar7 = *(undefined4 *)pbVar28;
                      *(undefined4 *)pbVar28 = **(undefined4 **)(pbRam2013d428 + uVar27 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar27 * 4) = pbVar28;
                      uVar27 = uVar19;
                      pbVar28 = pbVar7;
                    }
                  }
                  uVar19 = uVar27;
                  pbVar7 = pbVar28;
                  pbVar16 = *(byte **)pbVar28;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar16 = pbRam2013d428 + iVar6;
                pbVar16[0] = 0;
                pbVar7 = pbRam2013d430;
                pbVar16[1] = 0;
                pbVar16[2] = 0;
                pbVar16[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)pbVar28 * 4 != iVar6);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar18 = pbVar28 + -1;
                pbVar16 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar18 & (uint)pbVar28) == 0) goto LAB_0c8e5482;
                if (pbVar28 <= pbVar16) {
                  pbVar16 = pbVar16 + -((int)pbVar28 * ((uint)pbVar16 / (uint)pbVar28));
                }
                pbVar18 = pbRam2013d428 + (int)pbVar16 * 4;
                pbVar18[0] = 0x30;
                pbVar18[1] = 0xd4;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
                pbVar18 = *(byte **)pbVar7;
                while (pbVar12 = pbVar18, pbVar12 != (byte *)0x0) {
                  pbVar20 = *(byte **)(pbVar12 + 4);
                  if (pbVar28 <= pbVar20) {
                    pbVar20 = pbVar20 + -((int)pbVar28 * ((uint)pbVar20 / (uint)pbVar28));
                  }
                  if (pbVar20 != pbVar16) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar20 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar7;
                    }
                    else {
                      *(undefined4 *)pbVar7 = *(undefined4 *)pbVar12;
                      *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar12;
                      pbVar20 = pbVar16;
                      pbVar12 = pbVar7;
                    }
                  }
                  pbVar16 = pbVar20;
                  pbVar7 = pbVar12;
                  pbVar18 = *(byte **)pbVar12;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar16 = pbRam2013d42c;
      pbVar18 = pbRam2013d428;
      if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
        iVar6 = (int)unaff_r4 << 2;
        *(int *)(unaff_r7 + 0x24) = iVar6;
        goto LAB_0c8e2e6a;
      }
      if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
      iVar6 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4;
      *(int *)(unaff_r7 + 0x24) = iVar6;
      puVar5 = *(undefined4 **)(pbVar18 + iVar6);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)unaff_r5 = pbRam2013d430;
      param_3 = *(byte **)(unaff_r7 + 0x24);
      pbVar18 = pbVar18 + (int)param_3;
      pbRam2013d430 = unaff_r5;
      pbVar18[0] = 0x30;
      pbVar28 = pbRam2013d428;
      pbVar18[1] = 0xd4;
      pbVar18[2] = 0x13;
      pbVar18[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar18 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar16 & (uint)(pbVar16 + -1)) == 0) {
          pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbVar16 + -1));
        }
        else if (pbVar16 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)pbVar16 * ((uint)pbVar18 / (uint)pbVar16));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar18 * 4) = unaff_r5;
        param_3 = pbVar28;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar28 = pbRam2013d428 + (int)pbVar18 * 4;
      pbVar28[0] = 0;
      pbVar7 = pbRam2013d430;
      pbVar28[1] = 0;
      pbVar28[2] = 0;
      pbVar28[3] = 0;
      pbVar18 = pbVar18 + 1;
    } while (pbVar16 != pbVar18);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar7 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar16 = pbVar7 + 8;
    FUN_0c15daf8(pbVar16,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar7[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar7[8] << 0x1f) < 0) {
      pbVar28 = *(byte **)(pbVar7 + 0xc);
      pbVar18 = *(byte **)(pbVar7 + 0x10);
    }
    else {
      pbVar28 = (byte *)(uint)(pbVar7[8] >> 1);
      pbVar18 = pbVar7 + 9;
    }
    puVar5 = *(undefined4 **)pbVar7;
    param_3 = pbVar18;
    unaff_r5 = pbVar28;
    if ((byte *)0x3 < pbVar28) {
      pbVar12 = pbVar18;
      pbVar20 = pbVar28;
      do {
        param_3 = pbVar12 + 4;
        pbVar20 = (byte *)((int)pbVar20 * 0x5bd1e995 ^
                          (*(int *)pbVar12 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        pbVar12 = param_3;
      } while (param_3 != pbVar18 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar28 & 3);
      pbVar18 = pbVar18 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4;
      pbVar28 = pbVar20;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar28 = (byte *)((uint)pbVar28 ^ (uint)pbVar18[1] << 8);
LAB_0c8e26ba:
      param_3 = (byte *)0x5bd1e995;
      pbVar28 = (byte *)(((uint)*pbVar18 ^ (uint)pbVar28) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar28 = (byte *)((uint)pbVar28 ^ (uint)pbVar18[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar19 = ((uint)pbVar28 ^ (uint)pbVar28 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)(uVar19 ^ uVar19 >> 0xf);
    *(byte **)(pbVar7 + 4) = pbVar18;
    pbVar28 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar32 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar32) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar16 = unaff_r4 + 1;
      }
      else {
        pbVar16 = (byte *)0x1;
      }
      fVar32 = (float)FPRoundInt(fVar32 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (unaff_r4 < pbVar16) {
        unaff_r4 = pbVar16;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar28) {
          unaff_r4 = (byte *)0x2;
          unaff_r9 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar16 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar16;
LAB_0c8e27fa:
          FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar16;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar6 = 4;
        do {
          pbVar16 = pbRam2013d428 + iVar6;
          pbVar16[0] = 0;
          pbVar12 = pbRam2013d430;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r4 * 4 - iVar6 != 0);
        pbVar28 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar18 = unaff_r4 + -1;
          pbVar16 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar18 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
          if (unaff_r4 <= pbVar16) {
            pbVar16 = pbVar16 + -((int)unaff_r4 * ((uint)pbVar16 / (uint)unaff_r4));
          }
          pbVar18 = pbRam2013d428 + (int)pbVar16 * 4;
          pbVar18[0] = 0x30;
          pbVar18[1] = 0xd4;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
          pbVar18 = *(byte **)pbVar12;
          while (pbVar20 = pbVar18, pbVar28 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
            while( true ) {
              pbVar28 = *(byte **)(pbVar20 + 4);
              if (unaff_r4 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)unaff_r4 * ((uint)pbVar28 / (uint)unaff_r4));
              }
              if (pbVar28 == pbVar16) goto LAB_0c8e2882;
              if (*(int *)(pbRam2013d428 + (int)pbVar28 * 4) == 0) break;
              *(undefined4 *)pbVar12 = *(undefined4 *)pbVar20;
              *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar20;
              pbVar20 = *(byte **)pbVar12;
              pbVar28 = pbRam2013d42c;
              if (pbVar20 == (byte *)0x0) goto LAB_0c8e288c;
            }
            *(byte **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar12;
LAB_0c8e2882:
            pbVar16 = pbVar28;
            pbVar12 = pbVar20;
            pbVar18 = *(byte **)pbVar20;
          }
        }
      }
      else {
LAB_0c8e27d6:
        unaff_r9 = unaff_r4 + -1;
        if (((uint)unaff_r9 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar28 = pbRam2013d42c;
        }
        if (pbVar28 < unaff_r4) {
          cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar16 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar31 = pbRam2013d428 != (byte *)0x0;
          pbVar18 = pbRam2013d428;
          pbRam2013d428 = pbVar16;
          if (bVar31) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar18 = (byte *)0x0;
          pbVar16 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar16[0] = 0;
          pbVar16[1] = 0;
          pbVar16[2] = 0;
          pbVar16[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar28 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar16 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
            pbVar12 = pbRam2013d430;
            pbVar28 = pbRam2013d428 + ((uint)pbVar16 & (uint)pbVar18) * 4;
            pbVar28[0] = 0x30;
            pbVar28[1] = 0xd4;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
            uVar19 = (uint)pbVar16 & (uint)pbVar18;
            pbVar16 = *(byte **)pbVar12;
            while (pbVar20 = pbVar16, pbVar28 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar20 + 4) & (uint)pbVar18;
              if (uVar27 != uVar19) {
                if (*(int *)(pbRam2013d428 + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar27 * 4) = pbVar12;
                }
                else {
                  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar20;
                  *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar27 * 4) = pbVar20;
                  pbVar20 = pbVar12;
                  uVar27 = uVar19;
                }
              }
              uVar19 = uVar27;
              pbVar12 = pbVar20;
              pbVar16 = *(byte **)pbVar20;
            }
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar28) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    param_3 = pbRam2013d42c + -1;
    uVar19 = (uint)pbRam2013d42c & (uint)param_3;
    *(byte **)(unaff_r7 + 0x24) = param_3;
    pbVar12 = pbRam2013d428;
    if (uVar19 == 0) {
      pbVar20 = (byte *)((uint)param_3 & (uint)pbVar18);
    }
    else {
      pbVar20 = pbVar18;
      if (pbVar28 <= pbVar18) {
        pbVar20 = pbVar18 + -((int)pbVar28 * ((uint)pbVar18 / (uint)pbVar28));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) != (undefined4 *)0x0) &&
       (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4),
       unaff_r5 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar7;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
      *(byte **)(unaff_r7 + 0x18) = param_3;
      *(byte **)(unaff_r7 + 0x14) = pbVar12;
      do {
        pbVar12 = *(byte **)(unaff_r5 + 4);
        if (pbVar18 != pbVar12) {
          if (uVar19 == 0) {
            do {
              if ((pbVar20 != (byte *)((uint)pbVar12 & *(uint *)(unaff_r7 + 0x24))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar12 = *(byte **)(unaff_r5 + 4);
            } while (pbVar18 != pbVar12);
          }
          else {
            do {
              if (pbVar28 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)pbVar28 * ((uint)pbVar12 / (uint)pbVar28));
              }
              if ((pbVar20 != pbVar12) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar12 = *(byte **)(unaff_r5 + 4);
            } while (pbVar18 != pbVar12);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          param_3 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar16 << 0x1f) < 0) goto LAB_0c8e3534;
          if (param_3 != (byte *)(uint)(*pbVar16 >> 1)) goto LAB_0c8e276a;
          pbVar12 = pbVar7 + 9;
LAB_0c8e356a:
          if (param_3 != (byte *)0x0) {
            pbVar12 = pbVar12 + -1;
            pbVar17 = unaff_r5 + 8;
            while( true ) {
              pbVar17 = pbVar17 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar17 != *pbVar12) break;
              if (unaff_r5 + (int)(param_3 + (8 - (int)pbVar17)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        param_3 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar16 << 0x1f) < 0) {
LAB_0c8e3534:
          if (param_3 == *(byte **)(pbVar7 + 0xc)) {
            pbVar12 = *(byte **)(pbVar7 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar15 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (param_3 == (byte *)(uint)(*pbVar16 >> 1)) {
          uVar15 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar12 = pbVar7 + 9;
LAB_0c8e2760:
          iVar6 = FUN_0c130b48(uVar15,pbVar12);
          if (iVar6 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
      param_3 = *(byte **)(unaff_r7 + 0x18);
      pbVar7 = *(byte **)(unaff_r7 + 0x1c);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar12 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar32 = (float)(uRam2013d434 + 1);
    fVar33 = (float)pbVar28 * fRam2013d438;
    if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
LAB_0c8e289a:
      if (uVar19 == 0) goto LAB_0c8e3bd2;
      if (pbVar28 <= pbVar18) {
        pbVar18 = pbVar18 + -((int)pbVar28 * ((uint)pbVar18 / (uint)pbVar28));
      }
      puVar13 = *(undefined4 **)(pbVar12 + (int)pbVar18 * 4);
    }
    else {
      unaff_r4 = (byte *)((int)pbVar28 * 2);
      if (pbVar28 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar32 = (float)FPRoundInt(fVar32 / fRam2013d438,0x20,1,0);
      unaff_r9 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar28) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < unaff_r9) {
        unaff_r4 = unaff_r9;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar32 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar16 = (byte *)((uint)(0.0 < fVar32) * (int)fVar32);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar28) &&
         (unaff_r9 = pbVar28 + -1, ((uint)unaff_r9 & (uint)pbVar28) == 0)) {
        if ((byte *)0x1 < pbVar16) {
          unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar16 + -1));
          pbVar18 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
          if (unaff_r4 < pbVar18) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar16 <= unaff_r4) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar18 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar16 = pbRam2013d428;
        bVar31 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar18;
        if (bVar31) {
          FUN_0c688864(pbVar16,(int)pbRam2013d42c << 2);
        }
        pbVar18 = (byte *)0x0;
        pbVar16 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar16[0] = 0;
        pbVar16[1] = 0;
        pbVar16[2] = 0;
        pbVar16[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar28 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar16 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar12 = pbRam2013d430;
            pbVar28 = pbRam2013d428 + ((uint)pbVar16 & (uint)pbVar18) * 4;
            pbVar28[0] = 0x30;
            pbVar28[1] = 0xd4;
            pbVar28[2] = 0x13;
            pbVar28[3] = 0x20;
            uVar19 = (uint)pbVar16 & (uint)pbVar18;
            pbVar16 = *(byte **)pbVar12;
            while (pbVar20 = pbVar16, pbVar28 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
              uVar27 = *(uint *)(pbVar20 + 4) & (uint)pbVar18;
              if (uVar27 != uVar19) {
                if (*(int *)(pbRam2013d428 + uVar27 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar27 * 4) = pbVar12;
                }
                else {
                  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar20;
                  *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + uVar27 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar27 * 4) = pbVar20;
                  pbVar20 = pbVar12;
                  uVar27 = uVar19;
                }
              }
              uVar19 = uVar27;
              pbVar12 = pbVar20;
              pbVar16 = *(byte **)pbVar20;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar16 = pbRam2013d428 + iVar6;
            pbVar16[0] = 0;
            pbVar12 = pbRam2013d430;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          pbVar28 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar18 = unaff_r5 + -1;
            pbVar16 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar18 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
            }
            pbVar18 = pbRam2013d428 + (int)pbVar16 * 4;
            pbVar18[0] = 0x30;
            pbVar18[1] = 0xd4;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            pbVar18 = *(byte **)pbVar12;
            while (pbVar20 = pbVar18, pbVar28 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
              pbVar28 = *(byte **)(pbVar20 + 4);
              if (unaff_r5 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)unaff_r5 * ((uint)pbVar28 / (uint)unaff_r5));
              }
              if (pbVar28 != pbVar16) {
                if (*(int *)(pbRam2013d428 + (int)pbVar28 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar12;
                }
                else {
                  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar20;
                  *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar28 * 4) = pbVar20;
                  pbVar20 = pbVar12;
                  pbVar28 = pbVar16;
                }
              }
              pbVar16 = pbVar28;
              pbVar12 = pbVar20;
              pbVar18 = *(byte **)pbVar20;
            }
          }
        }
LAB_0c8e288c:
        param_3 = pbVar28 + -1;
        pbVar18 = *(byte **)(pbVar7 + 4);
        uVar19 = (uint)pbVar28 & (uint)param_3;
        pbVar12 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar18 = (byte *)FUN_0c14b6ec(pbVar16);
      pbVar16 = unaff_r9;
      if (unaff_r4 < pbVar18) {
LAB_0c8e4442:
        bVar31 = pbVar28 <= pbVar18;
        unaff_r5 = pbVar18;
        pbVar28 = pbRam2013d42c;
        if (bVar31) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar18 = pbRam2013d428;
      unaff_r9 = pbVar16;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar12 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar18,(int)pbRam2013d42c << 2);
        pbVar12 = pbRam2013d428;
      }
      pbVar28 = (byte *)0x0;
      param_3 = (byte *)0xffffffff;
      pbVar18 = *(byte **)(pbVar7 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar18 = (byte *)((uint)pbVar18 & (uint)param_3);
      puVar13 = *(undefined4 **)(pbVar12 + (int)pbVar18 * 4);
      uVar19 = 0;
    }
    if (puVar13 == (undefined4 *)0x0) {
      *(byte **)pbVar7 = pbRam2013d430;
      pbVar16 = pbRam2013d428 + (int)pbVar18 * 4;
      pbRam2013d430 = pbVar7;
      pbVar16[0] = 0x30;
      pbVar18 = pbRam2013d428;
      pbVar16[1] = 0xd4;
      pbVar16[2] = 0x13;
      pbVar16[3] = 0x20;
      if (*(int *)pbVar7 != 0) {
        pbVar16 = *(byte **)(*(int *)pbVar7 + 4);
        if (uVar19 == 0) {
          pbVar16 = (byte *)((uint)pbVar16 & (uint)param_3);
        }
        else if (pbVar28 <= pbVar16) {
          pbVar16 = pbVar16 + -((int)pbVar28 * ((uint)pbVar16 / (uint)pbVar28));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar16 * 4) = pbVar7;
        param_3 = pbVar18;
      }
    }
    else {
      param_3 = (byte *)*puVar13;
      *(byte **)pbVar7 = param_3;
      *puVar13 = pbVar7;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar5 != (undefined4 *)0x0) {
      param_3 = (byte *)(uint)*(byte *)(puVar5 + 2);
      puVar13 = (undefined4 *)*puVar5;
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar13, puVar13 != (undefined4 *)0x0) {
        while( true ) {
          param_3 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar13 = (undefined4 *)*puVar5;
          if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
          FUN_0c688864(puVar5,0x1c);
          puVar5 = puVar13;
          if (puVar13 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar16 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  if ((int)unaff_r9 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar25 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar18 = pbRam2013d420 + 0x10;
      puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar16;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
    }
    func_0x0ca00680(puVar25,uVar19,pbVar16 + 1);
  }
  else {
    puVar14 = *(uint **)(unaff_r7 + 0xc);
    *puVar14 = uRam2013d41c;
    puVar14[1] = (uint)pbVar16;
    puVar14[2] = uVar19;
  }
  param_3 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar16 = pbRam2013d420;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  if ((int)unaff_r9 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar25 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar18 = pbRam2013d420 + 0x10;
      puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar16;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
    }
    func_0x0ca00680(puVar25,uVar19,pbVar16 + 1);
  }
  else {
    puVar14 = *(uint **)(unaff_r7 + 0xc);
    *puVar14 = uRam2013d41c;
    puVar14[1] = (uint)pbVar16;
    puVar14[2] = uVar19;
  }
  uVar15 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar15);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar19 = uRam2013d424;
  pbVar16 = pbRam2013d420;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  param_3 = (byte *)((int)unaff_r9 << 0x1f);
  if ((int)param_3 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar25 = unaff_r7 + 0x1a5;
    }
    else {
      cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar9 = iRam0000001f;
        pbVar16 = pbRam0000001b;
        uVar19 = uRam00000017;
        iVar6 = iRam00000013;
        if (cVar30 != '\0') goto LAB_0c8e5854;
        pbStack_c = unaff_r5;
        pbStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar6;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        pbStack_1c = pbRam0000001b;
        pbRam0000001b = (byte *)0x0;
        iStack_18 = iVar9;
        if (iVar9 != 0) {
          uVar27 = *(uint *)(pbVar16 + 4);
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar27 = uVar27 & uVar19 - 1;
          }
          else if (uVar19 <= uVar27) {
            uVar27 = uVar27 - uVar19 * (uVar27 / uVar19);
          }
          *(byte ***)(iVar6 + uVar27 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar19 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar19 = uVar19 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar19) {
              uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
          }
        }
        if (pbVar16 != (byte *)0x0) {
          unaff_r9 = pbVar16 + 8;
          unaff_r5 = *(byte **)pbVar16;
          unaff_r7 = auStack_28;
          puVar25 = auStack_28;
          if ((int)((uint)pbVar16[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar16,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              unaff_r9 = unaff_r5 + 8;
              param_3 = (byte *)(uint)unaff_r5[0x14];
              unaff_r4 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar16 = unaff_r4;
              puVar25 = unaff_r7;
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar25;
              FUN_0c688864(*(undefined4 *)(unaff_r9 + 0x14),*(uint *)(unaff_r9 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar16,0x24);
              if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar6 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar6 != 0) {
          FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      pbVar18 = pbRam2013d420 + 0x10;
      puVar25 = (undefined1 *)FUN_0c689664((uint)pbVar18 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar18 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar16;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar25;
    }
    func_0x0ca00680(puVar25,uVar19,pbVar16 + 1);
  }
  else {
    puVar14 = *(uint **)(unaff_r7 + 0xc);
    *puVar14 = uRam2013d41c;
    puVar14[1] = (uint)pbVar16;
    puVar14[2] = uVar19;
  }
  uVar15 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar15);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


