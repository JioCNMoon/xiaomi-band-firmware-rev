// FUN_0c8e39c4 @ 0xc8e39c4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e39c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  byte *unaff_r4;
  int *piVar22;
  byte *unaff_r5;
  int *piVar23;
  byte *unaff_r6;
  int *piVar24;
  undefined1 *unaff_r7;
  undefined4 uVar25;
  int *unaff_r8;
  undefined1 *puVar26;
  byte *unaff_r9;
  undefined4 unaff_r10;
  int *piVar27;
  int *unaff_r11;
  uint uVar28;
  byte *pbVar29;
  uint uVar30;
  char cVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e39c4:
  pbVar12 = (byte *)(0x20 - param_3);
  pbVar19 = (byte *)(1 << ((uint)pbVar12 & 0xff));
  if (unaff_r9 < pbVar19) goto LAB_0c8e3a9e;
LAB_0c8e39d2:
  cVar31 = (int)(unaff_r9 + -0x40000000) < 0;
  if (unaff_r9 < (byte *)0x40000000) {
LAB_0c8e39da:
    *(byte **)(unaff_r7 + 0x20) = unaff_r9;
    puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
    iVar6 = *(int *)unaff_r4;
    uVar20 = *(uint *)(unaff_r7 + 0x20);
    *(undefined4 **)unaff_r4 = puVar5;
    if (iVar6 == 0) {
      *(uint *)(unaff_r4 + 4) = uVar20;
    }
    else {
      iVar10 = *(int *)(unaff_r4 + 4);
      *(uint *)(unaff_r7 + 0x20) = uVar20;
      FUN_0c688864(iVar6,iVar10 << 2);
      uVar20 = *(uint *)(unaff_r7 + 0x20);
      puVar5 = *(undefined4 **)unaff_r4;
      *(uint *)(unaff_r4 + 4) = uVar20;
    }
    *puVar5 = 0;
    if (uVar20 == 1) {
      piVar23 = *(int **)(unaff_r4 + 8);
      if (piVar23 == (int *)0x0) goto LAB_0c8e3398;
      uVar30 = 0;
      uVar28 = piVar23[1];
    }
    else {
      iVar6 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r9 * 4 - iVar6 != 0);
      piVar23 = *(int **)(unaff_r4 + 8);
      if (piVar23 == (int *)0x0) goto LAB_0c8e3398;
      uVar30 = uVar20 - 1;
      uVar28 = piVar23[1];
      if ((uVar30 & uVar20) != 0) {
        if (uVar20 <= uVar28) {
          uVar28 = uVar28 - uVar20 * (uVar28 / uVar20);
        }
        *(undefined4 *)(*(int *)unaff_r4 + uVar28 * 4) = 0x2013d46c;
        piVar27 = (int *)*piVar23;
        while (piVar27 != (int *)0x0) {
          uVar30 = piVar27[1];
          if (uVar20 <= uVar30) {
            uVar30 = uVar30 - uVar20 * (uVar30 / uVar20);
          }
          if (uVar30 == uVar28) {
LAB_0c8e3a88:
            piVar23 = piVar27;
            piVar27 = (int *)*piVar27;
            uVar28 = uVar30;
          }
          else {
            if (*(int *)(*(int *)unaff_r4 + uVar30 * 4) == 0) {
              *(int **)(*(int *)unaff_r4 + uVar30 * 4) = piVar23;
              goto LAB_0c8e3a88;
            }
            *piVar23 = *piVar27;
            *piVar27 = **(undefined4 **)(*(int *)unaff_r4 + uVar30 * 4);
            **(int **)(*(int *)unaff_r4 + uVar30 * 4) = (int)piVar27;
            piVar27 = (int *)*piVar23;
          }
        }
        goto LAB_0c8e3398;
      }
    }
    uVar28 = uVar30 & uVar28;
    *(undefined4 *)(*(int *)unaff_r4 + uVar28 * 4) = 0x2013d46c;
    piVar27 = (int *)*piVar23;
    while (piVar22 = piVar27, piVar22 != (int *)0x0) {
      uVar20 = uVar30 & piVar22[1];
      if (uVar20 != uVar28) {
        if (*(int *)(*(int *)unaff_r4 + uVar20 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + uVar20 * 4) = piVar23;
        }
        else {
          *piVar23 = *piVar22;
          *piVar22 = **(int **)(*(int *)unaff_r4 + uVar20 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar20 * 4) = piVar22;
          uVar20 = uVar28;
          piVar22 = piVar23;
        }
      }
      uVar28 = uVar20;
      piVar23 = piVar22;
      piVar27 = (int *)*piVar22;
    }
LAB_0c8e3398:
    unaff_r5 = *(byte **)(unaff_r4 + 4);
LAB_0c8e339a:
    iVar6 = *(int *)unaff_r4;
    if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
      unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(unaff_r5 + -1));
LAB_0c8e35ce:
      iVar10 = (int)unaff_r6 << 2;
      goto LAB_0c8e29b4;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c8e35ce;
    iVar10 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
    piVar23 = *(int **)(iVar6 + iVar10);
joined_r0x0c8e33bc:
    if (piVar23 == (int *)0x0) {
      uVar17 = *(undefined4 *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = unaff_r8;
      *unaff_r8 = uVar17;
      *(undefined4 *)(iVar6 + iVar10) = 0x2013d46c;
      if (*unaff_r8 != 0) {
        pbVar12 = *(byte **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar12 = (byte *)((uint)pbVar12 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar12 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar23;
      *piVar23 = (int)unaff_r8;
    }
    pbVar12 = *(byte **)(unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    piVar23 = unaff_r11;
    if (pbVar12 == unaff_r7 + 0x1a4) {
LAB_0c8e1fc2:
      uVar25 = *(undefined4 *)(unaff_r7 + 0xc);
      uVar17 = *(undefined4 *)(unaff_r7 + 0x10);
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
      FUN_0c688864(uVar17,0x20);
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
      FUN_0c688864(uVar25,0x20);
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
      uVar17 = _FUN_0c8e21d8;
      *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
      *(undefined4 *)(unaff_r7 + 0x1c8) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
      *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
      *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
      *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
      *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
      *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
      uVar17 = uRam0c8e21ec;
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
      *(undefined4 *)(unaff_r7 + 0x1ac) = uVar17;
      *(undefined4 *)(unaff_r7 + 0x254) = uVar25;
      *(undefined4 *)(unaff_r7 + 600) = 0;
      *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
      unaff_r4 = (byte *)0x2013d450;
      *(undefined4 *)(unaff_r7 + 0x26c) = uRam0c8e21f8;
      uVar17 = _FUN_0c8e2200;
      unaff_r7[0x264] = 2;
      unaff_r7[0x280] = 2;
      *(undefined4 *)(unaff_r7 + 0x270) = uVar17;
      unaff_r7[0x29c] = 2;
      uVar17 = uRam0c8e2204;
      pbVar12 = &UNK_0c99e391;
      *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
      pbVar19 = pbRam2013d454;
      *(undefined4 *)(unaff_r7 + 0x274) = 0;
      *(undefined4 *)(unaff_r7 + 0x288) = uVar17;
      *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
      *(undefined4 *)(unaff_r7 + 0x290) = 0;
      if (pbVar19 != (byte *)0x0) goto LAB_0c8e212c;
      goto LAB_0c8e29e2;
    }
LAB_0c8e1f4e:
    unaff_r11 = piVar23 + 7;
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    unaff_r6 = (byte *)*piVar23;
    *(int **)(unaff_r7 + 0x24) = unaff_r11;
    if (unaff_r5 == (byte *)0x0) {
      iVar10 = 0;
    }
    else {
      pbVar19 = unaff_r5 + -1;
      pbVar12 = (byte *)((uint)unaff_r5 & (uint)pbVar19);
      if (pbVar12 == (byte *)0x0) {
        pbVar13 = (byte *)((uint)unaff_r6 & (uint)pbVar19);
      }
      else {
        pbVar13 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar13 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar10 = (int)pbVar13 << 2;
      puVar5 = *(undefined4 **)(*(int *)unaff_r4 + (int)pbVar13 * 4);
      if ((puVar5 != (undefined4 *)0x0) && (piVar27 = (int *)*puVar5, piVar27 != (int *)0x0)) {
        if (pbVar12 != (byte *)0x0) {
          do {
            pbVar12 = (byte *)piVar27[1];
            if (unaff_r6 == pbVar12) {
              pbVar12 = (byte *)piVar27[2];
              if (unaff_r6 == pbVar12) goto LAB_0c8e1fb4;
            }
            else {
              if (unaff_r5 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
              }
              if (pbVar13 != pbVar12) goto LAB_0c8e2942;
            }
            piVar27 = (int *)*piVar27;
            if (piVar27 == (int *)0x0) goto LAB_0c8e2942;
          } while( true );
        }
        do {
          if (unaff_r6 == (byte *)piVar27[1]) {
            pbVar12 = (byte *)piVar27[2];
            if (unaff_r6 == pbVar12) goto LAB_0c8e1fb4;
            piVar27 = (int *)*piVar27;
          }
          else {
            pbVar12 = (byte *)((uint)piVar27[1] & (uint)pbVar19);
            if (pbVar13 != pbVar12) break;
            piVar27 = (int *)*piVar27;
          }
          if (piVar27 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8e2942:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    unaff_r9 = (byte *)(unaff_r8 + 2);
    if (unaff_r9 != (byte *)0x0) {
      unaff_r8[2] = *piVar23;
      unaff_r8[4] = piVar23[2];
      unaff_r8[3] = piVar23[1];
      if (-1 < (int)((uint)*(byte *)(piVar23 + 3) << 0x1f)) {
        iVar6 = piVar23[4];
        iVar11 = piVar23[5];
        unaff_r8[5] = piVar23[3];
        unaff_r8[6] = iVar6;
        unaff_r8[7] = iVar11;
LAB_0c8e297a:
        pbVar12 = (byte *)(uint)*(byte *)(piVar23 + 6);
        unaff_r9[0x18] = *(byte *)(piVar23 + 6);
        goto LAB_0c8e2980;
      }
      pbVar12 = (byte *)piVar23[4];
      *(int *)(unaff_r7 + 0x20) = piVar23[5];
      if (pbVar12 < (byte *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)pbVar12 << 1);
        iVar6 = (int)unaff_r8 + 0x15;
LAB_0c8e3d6e:
        *(byte **)(unaff_r7 + 0x14) = unaff_r9;
        func_0x0ca00680(iVar6,*(undefined4 *)(unaff_r7 + 0x20),pbVar12 + 1);
        unaff_r9 = *(byte **)(unaff_r7 + 0x14);
        goto LAB_0c8e297a;
      }
      cVar31 = (int)(pbVar12 + 0x11) < 0;
      *(byte **)(unaff_r7 + 4) = unaff_r9;
      if (pbVar12 < (byte *)0xfffffff0) {
        *(byte **)(unaff_r7 + 8) = pbVar12;
        *(uint *)(unaff_r7 + 0x14) = (uint)(pbVar12 + 0x10) & 0xfffffff0;
        iVar6 = FUN_0c689664((uint)(pbVar12 + 0x10) & 0xfffffff0);
        uVar20 = *(uint *)(unaff_r7 + 0x14);
        unaff_r9 = *(byte **)(unaff_r7 + 4);
        pbVar12 = *(byte **)(unaff_r7 + 8);
        *(byte **)(unaff_r9 + 0x10) = pbVar12;
        *(int *)(unaff_r9 + 0x14) = iVar6;
        *(uint *)(unaff_r9 + 0xc) = uVar20 | 1;
        goto LAB_0c8e3d6e;
      }
      goto LAB_0c8e57c2;
    }
LAB_0c8e2980:
    fVar33 = *(float *)(unaff_r4 + 0x10);
    fVar35 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar34 = (float)unaff_r5 * fVar33;
    *unaff_r8 = unaff_r10;
    unaff_r8[1] = (int)unaff_r6;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar19 = (byte *)0x1;
        goto LAB_0c8e32aa;
      }
      iVar6 = *(int *)unaff_r4;
      goto LAB_0c8e29b4;
    }
    pbVar19 = (byte *)((int)unaff_r5 * 2);
    if (unaff_r5 < (byte *)0x3) {
      pbVar19 = pbVar19 + 1;
    }
    else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
      pbVar19 = pbVar19 + 1;
    }
LAB_0c8e32aa:
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    pbVar13 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (pbVar13 < pbVar19) {
      pbVar13 = pbVar19;
    }
    if (pbVar13 == (byte *)0x1) {
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (unaff_r5 < (byte *)0x2) {
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar5;
        if (iVar6 != 0) {
          pbVar13 = (byte *)0x2;
LAB_0c8e32f2:
          FUN_0c688864(iVar6,*(int *)(unaff_r4 + 4) << 2);
          puVar5 = *(undefined4 **)unaff_r4;
LAB_0c8e32fc:
          *(byte **)(unaff_r4 + 4) = pbVar13;
          *puVar5 = unaff_r10;
          if (pbVar13 != (byte *)0x1) goto LAB_0c8e330c;
          piVar23 = *(int **)(unaff_r4 + 8);
          if (piVar23 == (int *)0x0) goto LAB_0c8e3398;
          pbVar19 = (byte *)0x0;
          pbVar12 = (byte *)piVar23[1];
          goto LAB_0c8e3f50;
        }
        *puVar5 = 0;
        pbVar13 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e330c:
        iVar6 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar6) = unaff_r10;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)pbVar13 * 4);
        piVar23 = *(int **)(unaff_r4 + 8);
        if (piVar23 != (int *)0x0) {
          pbVar19 = pbVar13 + -1;
          pbVar12 = (byte *)piVar23[1];
          if (((uint)pbVar19 & (uint)pbVar13) != 0) {
            if (pbVar13 <= pbVar12) {
              pbVar12 = pbVar12 + -((int)pbVar13 * ((uint)pbVar12 / (uint)pbVar13));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar12 * 4) = 0x2013d46c;
            piVar27 = (int *)*piVar23;
joined_r0x0c8e3344:
            if (piVar27 != (int *)0x0) {
              do {
                piVar22 = piVar27;
                pbVar19 = (byte *)piVar22[1];
                if (pbVar13 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)pbVar13 * ((uint)pbVar19 / (uint)pbVar13));
                }
                if (pbVar19 != pbVar12) {
                  if (*(int *)(*(int *)unaff_r4 + (int)pbVar19 * 4) != 0) goto code_r0x0c8e3360;
                  *(int **)(*(int *)unaff_r4 + (int)pbVar19 * 4) = piVar23;
                }
                piVar27 = (int *)*piVar22;
                piVar23 = piVar22;
                pbVar12 = pbVar19;
                if ((int *)*piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3398;
          }
LAB_0c8e3f50:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar12 & (uint)pbVar19) * 4) = 0x2013d46c;
          uVar20 = (uint)pbVar12 & (uint)pbVar19;
          piVar27 = (int *)*piVar23;
          while (piVar22 = piVar27, piVar22 != (int *)0x0) {
            uVar28 = piVar22[1] & (uint)pbVar19;
            if (uVar28 != uVar20) {
              if (*(int *)(*(int *)unaff_r4 + uVar28 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar28 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar22;
                *piVar22 = **(undefined4 **)(*(int *)unaff_r4 + uVar28 * 4);
                **(int **)(*(int *)unaff_r4 + uVar28 * 4) = (int)piVar22;
                piVar22 = piVar23;
                uVar28 = uVar20;
              }
            }
            uVar20 = uVar28;
            piVar23 = piVar22;
            piVar27 = (int *)*piVar22;
          }
        }
        goto LAB_0c8e3398;
      }
      pbVar13 = (byte *)0x2;
    }
    else {
      unaff_r9 = pbVar13 + -1;
      if (((uint)unaff_r9 & (uint)pbVar13) != 0) {
        pbVar13 = (byte *)FUN_0c14b6ec(pbVar13);
      }
      unaff_r5 = *(byte **)(unaff_r4 + 4);
      if (unaff_r5 < pbVar13) {
        cVar31 = (int)(pbVar13 + -0x40000000) < 0;
        if (pbVar13 < (byte *)0x40000000) {
          puVar5 = (undefined4 *)FUN_0c689664((int)pbVar13 << 2);
          iVar6 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar5;
          if (iVar6 != 0) goto LAB_0c8e32f2;
          goto LAB_0c8e32fc;
        }
        goto LAB_0c8e57c2;
      }
    }
    unaff_r9 = pbVar13;
    if (unaff_r5 <= unaff_r9) goto LAB_0c8e339a;
    fVar33 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1
                               ,0);
    pbVar19 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
    if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
      pbVar19 = (byte *)FUN_0c14b6ec();
      if (unaff_r9 < pbVar19) goto LAB_0c8e3a9e;
    }
    else {
      if ((byte *)0x1 < pbVar19) {
        param_3 = LZCOUNT(pbVar19 + -1);
        goto code_r0x0c8e39c4;
      }
      if (unaff_r9 < pbVar19) {
        unaff_r9 = (byte *)0x1;
        goto LAB_0c8e39da;
      }
    }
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
    iVar10 = (int)unaff_r6 << 2;
LAB_0c8e29b4:
    piVar23 = *(int **)(iVar6 + iVar10);
    goto joined_r0x0c8e33bc;
  }
  goto LAB_0c8e57c2;
LAB_0c8e1fb4:
  pbVar12 = *(byte **)(unaff_r7 + 0x24);
  piVar23 = unaff_r11;
  if (pbVar12 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
LAB_0c8e3a9e:
  unaff_r9 = pbVar19;
  if (pbVar19 < unaff_r5) goto LAB_0c8e39d2;
  goto LAB_0c8e3398;
code_r0x0c8e3360:
  *piVar23 = *piVar22;
  *piVar22 = **(int **)(*(int *)unaff_r4 + (int)pbVar19 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar19 * 4) = piVar22;
  piVar27 = (int *)*piVar23;
  goto joined_r0x0c8e3344;
code_r0x0c8e34a8:
  *piVar27 = *piVar22;
  *piVar22 = **(int **)(pbRam2013d450 + (int)pbVar8 * 4);
  pbVar12 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar8 * 4) = piVar22;
  piVar22 = (int *)*piVar27;
  goto joined_r0x0c8e3498;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar19 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar13;
  pbVar13 = *(byte **)pbVar19;
  goto joined_r0x0c8e309a;
LAB_0c8e212c:
  do {
    pbVar12 = pbRam2013d450;
    pbVar29 = pbRam2013d450 + (int)pbVar13 * 4;
    pbVar29[0] = 0;
    piVar23 = piRam2013d458;
    pbVar29[1] = 0;
    pbVar29[2] = 0;
    pbVar29[3] = 0;
    pbVar13 = pbVar13 + 1;
  } while (pbVar19 != pbVar13);
  piRam2013d458 = (int *)0x0;
  uRam2013d45c = 0;
  if (piVar23 == (int *)0x0) {
LAB_0c8e29e2:
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
    puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
    pbVar19 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
    unaff_r5 = pbRam2013d454;
    do {
      pbVar13 = unaff_r5;
      pbRam2013d454 = unaff_r5;
      if (unaff_r5 != (byte *)0x0) {
        pbVar29 = unaff_r5 + -1;
        pbVar12 = (byte *)((uint)unaff_r5 & (uint)pbVar29);
        if (pbVar12 == (byte *)0x0) {
          pbVar7 = (byte *)((uint)pbVar19 & (uint)pbVar29);
        }
        else {
          pbVar7 = pbVar19;
          if (unaff_r5 <= pbVar19) {
            pbVar7 = pbVar19 + -((int)unaff_r5 * ((uint)pbVar19 / (uint)unaff_r5));
          }
        }
        pbVar13 = (byte *)((int)pbVar7 << 2);
        if ((*(int **)(pbRam2013d450 + (int)pbVar7 * 4) != (int *)0x0) &&
           (piVar23 = (int *)**(int **)(pbRam2013d450 + (int)pbVar7 * 4), piVar23 != (int *)0x0)) {
          if (pbVar12 == (byte *)0x0) {
            do {
              if (pbVar19 == (byte *)piVar23[1]) {
                pbVar12 = (byte *)piVar23[2];
                if (pbVar19 == pbVar12) goto joined_r0x0c8e2b1c;
              }
              else {
                pbVar12 = (byte *)((uint)piVar23[1] & (uint)pbVar29);
                if (pbVar7 != pbVar12) break;
              }
              piVar23 = (int *)*piVar23;
            } while (piVar23 != (int *)0x0);
          }
          else {
            do {
              pbVar12 = (byte *)piVar23[1];
              if (pbVar19 == pbVar12) {
                pbVar12 = (byte *)piVar23[2];
                if (pbVar19 == pbVar12) goto joined_r0x0c8e2b1c;
              }
              else {
                if (unaff_r5 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
                }
                if (pbVar7 != pbVar12) break;
              }
              piVar23 = (int *)*piVar23;
            } while (piVar23 != (int *)0x0);
          }
        }
      }
      piVar23 = (int *)FUN_0c689664(0x24);
      unaff_r9 = (byte *)(piVar23 + 2);
      if (unaff_r9 != (byte *)0x0) {
        piVar23[2] = puVar5[-7];
        piVar23[4] = puVar5[-5];
        piVar23[3] = puVar5[-6];
        if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
          pbVar12 = (byte *)puVar5[-3];
          *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
          if (pbVar12 < (byte *)0xb) {
            *(char *)(piVar23 + 5) = (char)((int)pbVar12 << 1);
            iVar6 = (int)piVar23 + 0x15;
          }
          else {
            cVar31 = (int)(pbVar12 + 0x11) < 0;
            *(byte **)(unaff_r7 + 0x18) = unaff_r9;
            if ((byte *)0xffffffef < pbVar12) goto LAB_0c8e57c2;
            *(byte **)(unaff_r7 + 0x1c) = pbVar12;
            *(uint *)(unaff_r7 + 0x20) = (uint)(pbVar12 + 0x10) & 0xfffffff0;
            iVar6 = FUN_0c689664((uint)(pbVar12 + 0x10) & 0xfffffff0);
            uVar20 = *(uint *)(unaff_r7 + 0x20);
            unaff_r9 = *(byte **)(unaff_r7 + 0x18);
            pbVar12 = *(byte **)(unaff_r7 + 0x1c);
            *(byte **)(unaff_r9 + 0x10) = pbVar12;
            *(int *)(unaff_r9 + 0x14) = iVar6;
            *(uint *)(unaff_r9 + 0xc) = uVar20 | 1;
          }
          *(byte **)(unaff_r7 + 0x20) = unaff_r9;
          func_0x0ca00680(iVar6,*(undefined4 *)(unaff_r7 + 0x24),pbVar12 + 1);
          unaff_r9 = *(byte **)(unaff_r7 + 0x20);
        }
        else {
          iVar6 = puVar5[-3];
          iVar10 = puVar5[-2];
          piVar23[5] = puVar5[-4];
          piVar23[6] = iVar6;
          piVar23[7] = iVar10;
        }
        pbVar12 = (byte *)(uint)*(byte *)(puVar5 + -1);
        unaff_r9[0x18] = *(byte *)(puVar5 + -1);
      }
      fVar33 = fRam2013d460;
      fVar35 = (float)(uRam2013d45c + 1);
      fVar34 = (float)unaff_r5 * fRam2013d460;
      piVar23[1] = (int)pbVar19;
      *piVar23 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        pbVar29 = pbRam2013d450;
        if (unaff_r5 == (byte *)0x0) {
          pbVar13 = (byte *)0x1;
          goto LAB_0c8e33fe;
        }
LAB_0c8e2ad0:
        puVar15 = *(undefined4 **)(pbVar29 + (int)pbVar13);
        if (puVar15 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
        piVar27 = piVar23;
        *piVar23 = (int)piRam2013d458;
        piRam2013d458 = piVar27;
        pbVar29 = pbVar29 + (int)pbVar13;
        pbVar29[0] = 0x58;
        pbVar19 = pbRam2013d450;
        pbVar29[1] = 0xd4;
        pbVar29[2] = 0x13;
        pbVar29[3] = 0x20;
        if (*piVar23 != 0) {
          pbVar12 = *(byte **)(*piVar23 + 4);
          if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
            pbVar12 = (byte *)((uint)pbVar12 & (uint)(unaff_r5 + -1));
          }
          else if (unaff_r5 <= pbVar12) {
            pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
          }
          *(int **)(pbRam2013d450 + (int)pbVar12 * 4) = piVar23;
          pbVar12 = pbVar19;
        }
      }
      else {
        pbVar13 = (byte *)((int)unaff_r5 * 2);
        if (unaff_r5 < (byte *)0x3) {
          pbVar13 = pbVar13 + 1;
        }
        else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
          pbVar13 = pbVar13 + 1;
        }
LAB_0c8e33fe:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        pbVar29 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (pbVar29 < pbVar13) {
          pbVar29 = pbVar13;
        }
        if (pbVar29 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d454) {
            pbVar29 = (byte *)0x2;
            goto LAB_0c8e3854;
          }
          pbVar12 = (byte *)FUN_0c689664(8);
          if (pbRam2013d450 != (byte *)0x0) {
            pbVar29 = (byte *)0x2;
            pbVar13 = pbRam2013d450;
            pbRam2013d450 = pbVar12;
            goto LAB_0c8e3446;
          }
          pbRam2013d450 = pbVar12;
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          pbVar29 = (byte *)0x2;
          pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
          iVar6 = 4;
          do {
            pbVar12 = pbRam2013d450;
            pbVar13 = pbRam2013d450 + iVar6;
            pbVar13[0] = 0;
            piVar27 = piRam2013d458;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)pbVar29 * 4);
          if (piRam2013d458 != (int *)0x0) {
            pbVar12 = pbVar29 + -1;
            pbVar13 = (byte *)piRam2013d458[1];
            if (((uint)pbVar12 & (uint)pbVar29) != 0) {
              if (pbVar29 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar29 * ((uint)pbVar13 / (uint)pbVar29));
              }
              pbVar12 = (byte *)0x0;
              pbVar7 = pbRam2013d450 + (int)pbVar13 * 4;
              pbVar7[0] = 0x58;
              pbVar7[1] = 0xd4;
              pbVar7[2] = 0x13;
              pbVar7[3] = 0x20;
              piVar22 = (int *)*piVar27;
joined_r0x0c8e3498:
              if (piVar22 != (int *)0x0) {
                do {
                  pbVar7 = pbRam2013d450;
                  pbVar8 = (byte *)piVar22[1];
                  if (pbVar29 <= pbVar8) {
                    pbVar12 = (byte *)((uint)pbVar8 / (uint)pbVar29);
                    pbVar8 = pbVar8 + -((int)pbVar29 * (int)pbVar12);
                  }
                  if (pbVar8 != pbVar13) {
                    if (*(int *)(pbRam2013d450 + (int)pbVar8 * 4) != 0) goto code_r0x0c8e34a8;
                    *(int **)(pbRam2013d450 + (int)pbVar8 * 4) = piVar27;
                    pbVar12 = pbVar7;
                  }
                  piVar14 = (int *)*piVar22;
                  pbVar13 = pbVar8;
                  piVar27 = piVar22;
                  piVar22 = piVar14;
                  if (piVar14 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8e34e2;
            }
LAB_0c8e3ee6:
            piVar27 = piRam2013d458;
            pbVar29 = pbRam2013d450 + ((uint)pbVar13 & (uint)pbVar12) * 4;
            pbVar29[0] = 0x58;
            pbVar29[1] = 0xd4;
            pbVar29[2] = 0x13;
            pbVar29[3] = 0x20;
            uVar20 = (uint)pbVar13 & (uint)pbVar12;
            piVar22 = (int *)*piVar27;
            while (piVar14 = piVar22, piVar14 != (int *)0x0) {
              uVar28 = piVar14[1] & (uint)pbVar12;
              if (uVar28 != uVar20) {
                if (*(int *)(pbRam2013d450 + uVar28 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar28 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar14;
                  *piVar14 = **(int **)(pbRam2013d450 + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar28 * 4) = piVar14;
                  uVar28 = uVar20;
                  piVar14 = piVar27;
                }
              }
              uVar20 = uVar28;
              piVar27 = piVar14;
              piVar22 = (int *)*piVar14;
            }
          }
        }
        else {
          unaff_r9 = pbVar29 + -1;
          if (((uint)unaff_r9 & (uint)pbVar29) != 0) {
            pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
          }
          if (pbRam2013d454 < pbVar29) {
            cVar31 = (int)(pbVar29 + -0x40000000) < 0;
            unaff_r5 = pbRam2013d454;
            if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
            pbVar12 = (byte *)FUN_0c689664((int)pbVar29 << 2);
            bVar32 = pbRam2013d450 != (byte *)0x0;
            pbVar13 = pbRam2013d450;
            pbRam2013d450 = pbVar12;
            if (bVar32) {
LAB_0c8e3446:
              FUN_0c688864(pbVar13,(int)pbRam2013d454 << 2);
            }
            pbVar12 = (byte *)0x0;
            pbVar13 = pbRam2013d450;
            pbRam2013d454 = pbVar29;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            if (pbVar29 != (byte *)0x1) goto LAB_0c8e3460;
            if (piRam2013d458 != (int *)0x0) {
              pbVar12 = (byte *)0x0;
              pbVar13 = (byte *)piRam2013d458[1];
              goto LAB_0c8e3ee6;
            }
          }
          else {
LAB_0c8e3854:
            unaff_r9 = pbVar29;
            unaff_r5 = pbRam2013d454;
            if (unaff_r9 < pbRam2013d454) {
              fVar33 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
              pbVar13 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((pbRam2013d454 < (byte *)0x3) ||
                 (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
                pbVar13 = (byte *)FUN_0c14b6ec();
                if (unaff_r9 < pbVar13) {
LAB_0c8e396e:
                  unaff_r9 = pbVar13;
                  if (unaff_r5 <= pbVar13) goto LAB_0c8e34e2;
                }
                else {
LAB_0c8e41f4:
                  pbVar13 = pbRam2013d450;
                  if (unaff_r9 == (byte *)0x0) {
                    if (pbRam2013d450 == (byte *)0x0) {
                      pbVar29 = (byte *)0x0;
                      pbRam2013d450 = unaff_r9;
                    }
                    else {
                      pbRam2013d450 = unaff_r9;
                      FUN_0c688864(pbVar13,(int)pbRam2013d454 << 2);
                      pbVar29 = pbRam2013d450;
                    }
                    unaff_r5 = (byte *)0x0;
                    pbVar13 = (byte *)((int)pbVar19 << 2);
                    pbRam2013d454 = (byte *)0x0;
                    goto LAB_0c8e2ad0;
                  }
                }
LAB_0c8e389a:
                cVar31 = (int)(unaff_r9 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < unaff_r9) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar13) {
                  pbVar12 = (byte *)(0x20 - LZCOUNT(pbVar13 + -1));
                  pbVar13 = (byte *)(1 << ((uint)pbVar12 & 0xff));
                  if (unaff_r9 < pbVar13) goto LAB_0c8e396e;
                  goto LAB_0c8e389a;
                }
                if (pbVar13 <= unaff_r9) goto LAB_0c8e41f4;
                unaff_r9 = (byte *)0x1;
              }
              *(byte **)(unaff_r7 + 0x24) = unaff_r9;
              pbVar29 = (byte *)FUN_0c689664((int)unaff_r9 * 4);
              pbVar13 = pbRam2013d454;
              pbVar12 = pbRam2013d450;
              pbVar7 = *(byte **)(unaff_r7 + 0x24);
              bVar32 = pbRam2013d450 != (byte *)0x0;
              pbRam2013d450 = pbVar29;
              if (bVar32) {
                *(byte **)(unaff_r7 + 0x24) = pbVar7;
                FUN_0c688864(pbVar12,(int)pbVar13 << 2);
                pbVar7 = *(byte **)(unaff_r7 + 0x24);
              }
              pbVar12 = (byte *)0x0;
              pbVar13 = pbRam2013d450;
              pbRam2013d454 = pbVar7;
              pbVar13[0] = 0;
              pbVar13[1] = 0;
              pbVar13[2] = 0;
              pbVar13[3] = 0;
              if (pbVar7 == (byte *)0x1) {
                if (piRam2013d458 != (int *)0x0) {
                  pbVar13 = (byte *)piRam2013d458[1];
LAB_0c8e5558:
                  piVar27 = piRam2013d458;
                  pbVar29 = pbRam2013d450 + ((uint)pbVar13 & (uint)pbVar12) * 4;
                  pbVar29[0] = 0x58;
                  pbVar29[1] = 0xd4;
                  pbVar29[2] = 0x13;
                  pbVar29[3] = 0x20;
                  uVar20 = (uint)pbVar13 & (uint)pbVar12;
                  piVar22 = (int *)*piVar27;
                  while (piVar14 = piVar22, piVar14 != (int *)0x0) {
                    uVar28 = piVar14[1] & (uint)pbVar12;
                    if (uVar20 != uVar28) {
                      if (*(int *)(pbRam2013d450 + uVar28 * 4) == 0) {
                        *(int **)(pbRam2013d450 + uVar28 * 4) = piVar27;
                      }
                      else {
                        *piVar27 = *piVar14;
                        *piVar14 = **(int **)(pbRam2013d450 + uVar28 * 4);
                        **(undefined4 **)(pbRam2013d450 + uVar28 * 4) = piVar14;
                        piVar14 = piVar27;
                        uVar28 = uVar20;
                      }
                    }
                    uVar20 = uVar28;
                    piVar27 = piVar14;
                    piVar22 = (int *)*piVar14;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar13 = pbRam2013d450 + iVar6;
                  pbVar13[0] = 0;
                  piVar27 = piRam2013d458;
                  pbVar29 = pbRam2013d450;
                  pbVar13[1] = 0;
                  pbVar13[2] = 0;
                  pbVar13[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)unaff_r9 * 4 - iVar6 != 0);
                if (piRam2013d458 != (int *)0x0) {
                  pbVar12 = pbVar7 + -1;
                  pbVar13 = (byte *)piRam2013d458[1];
                  if (((uint)pbVar12 & (uint)pbVar7) == 0) goto LAB_0c8e5558;
                  if (pbVar7 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
                  }
                  pbVar12 = pbRam2013d450 + (int)pbVar13 * 4;
                  pbVar12[0] = 0x58;
                  pbVar12[1] = 0xd4;
                  pbVar12[2] = 0x13;
                  pbVar12[3] = 0x20;
                  piVar22 = (int *)*piVar27;
                  pbVar12 = pbVar29;
                  while (piVar14 = piVar22, piVar14 != (int *)0x0) {
                    pbVar12 = (byte *)piVar14[1];
                    if (pbVar7 <= pbVar12) {
                      pbVar12 = pbVar12 + -((int)pbVar7 * ((uint)pbVar12 / (uint)pbVar7));
                    }
                    if (pbVar12 == pbVar13) {
LAB_0c8e3958:
                      piVar22 = (int *)*piVar14;
                      pbVar13 = pbVar12;
                      piVar27 = piVar14;
                    }
                    else {
                      if (*(int *)(pbRam2013d450 + (int)pbVar12 * 4) == 0) {
                        *(int **)(pbRam2013d450 + (int)pbVar12 * 4) = piVar27;
                        goto LAB_0c8e3958;
                      }
                      *piVar27 = *piVar14;
                      *piVar14 = **(int **)(pbRam2013d450 + (int)pbVar12 * 4);
                      pbVar12 = *(byte **)(pbRam2013d450 + (int)pbVar12 * 4);
                      *(int **)pbVar12 = piVar14;
                      piVar22 = (int *)*piVar27;
                    }
                  }
                }
              }
            }
          }
        }
LAB_0c8e34e2:
        unaff_r5 = pbRam2013d454;
        pbVar29 = pbRam2013d450;
        if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
          pbVar13 = (byte *)((int)pbVar19 << 2);
          goto LAB_0c8e2ad0;
        }
        if (pbVar19 < pbRam2013d454) goto LAB_0c8e35c4;
        pbVar13 = (byte *)(((int)pbVar19 -
                           (int)pbRam2013d454 * ((uint)pbVar19 / (uint)pbRam2013d454)) * 4);
        puVar15 = *(undefined4 **)(pbRam2013d450 + (int)pbVar13);
        if (puVar15 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
        pbVar12 = (byte *)*puVar15;
        *piVar23 = (int)pbVar12;
        *puVar15 = piVar23;
      }
      uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
      if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
      puVar5 = puVar5 + 7;
      pbVar19 = (byte *)puVar5[-7];
      unaff_r5 = pbRam2013d454;
    } while( true );
  }
  puVar26 = unaff_r7 + 0x1c0;
  do {
    piVar22 = piVar23 + 2;
    piVar23[2] = *(int *)(puVar26 + -0x1c);
    piVar23[3] = *(int *)(puVar26 + -0x18);
    piVar23[4] = *(int *)(puVar26 + -0x14);
    *(undefined1 **)(unaff_r7 + 0x24) = puVar26;
    FUN_0c15daf8(piVar23 + 5,puVar26 + -0x10);
    pbVar12 = (byte *)*piVar22;
    *(undefined1 *)(piVar23 + 8) = puVar26[-4];
    piVar27 = (int *)*piVar23;
    piVar23[1] = (int)pbVar12;
    pbVar19 = pbRam2013d454;
    if (pbRam2013d454 == (byte *)0x0) {
      fVar33 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
      unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (unaff_r5 < (byte *)0x2) {
        pbVar12 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          unaff_r5 = (byte *)0x2;
          pbVar19 = pbRam2013d450;
          pbRam2013d450 = pbVar12;
          goto LAB_0c8e4708;
        }
        unaff_r5 = (byte *)0x2;
        pbRam2013d450 = pbVar12;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
        iVar6 = 4;
        do {
          pbVar12 = pbRam2013d450 + iVar6;
          pbVar12[0] = 0;
          piVar22 = piRam2013d458;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r5 * 4 - iVar6 != 0);
        pbVar19 = pbRam2013d454;
        if (piRam2013d458 != (int *)0x0) {
          pbVar13 = unaff_r5 + -1;
          pbVar12 = (byte *)piRam2013d458[1];
          if (((uint)pbVar13 & (uint)unaff_r5) == 0) goto LAB_0c8e4ee2;
          if (unaff_r5 <= pbVar12) {
            pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
          }
          pbVar19 = pbRam2013d450 + (int)pbVar12 * 4;
          pbVar19[0] = 0x58;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
          piVar14 = (int *)*piVar22;
          while (piVar24 = piVar14, pbVar19 = pbRam2013d454, piVar24 != (int *)0x0) {
            while( true ) {
              pbVar19 = (byte *)piVar24[1];
              if (unaff_r5 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)unaff_r5 * ((uint)pbVar19 / (uint)unaff_r5));
              }
              if (pbVar19 == pbVar12) goto LAB_0c8e47a4;
              if (*(int *)(pbRam2013d450 + (int)pbVar19 * 4) == 0) break;
              *piVar22 = *piVar24;
              *piVar24 = **(int **)(pbRam2013d450 + (int)pbVar19 * 4);
              **(undefined4 **)(pbRam2013d450 + (int)pbVar19 * 4) = piVar24;
              piVar24 = (int *)*piVar22;
              pbVar19 = pbRam2013d454;
              if (piVar24 == (int *)0x0) goto LAB_0c8e47ac;
            }
            *(int **)(pbRam2013d450 + (int)pbVar19 * 4) = piVar22;
LAB_0c8e47a4:
            pbVar12 = pbVar19;
            piVar22 = piVar24;
            piVar14 = (int *)*piVar24;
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
        cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        pbVar12 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
        bVar32 = pbRam2013d450 != (byte *)0x0;
        pbVar19 = pbRam2013d450;
        pbRam2013d450 = pbVar12;
        if (bVar32) {
LAB_0c8e4708:
          FUN_0c688864(pbVar19,(int)pbRam2013d454 << 2);
        }
        pbVar12 = pbRam2013d450;
        pbRam2013d454 = unaff_r5;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        if (unaff_r5 != (byte *)0x1) goto LAB_0c8e471e;
        pbVar19 = pbRam2013d454;
        if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
        pbVar13 = (byte *)0x0;
        pbVar12 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
        piVar22 = piRam2013d458;
        pbVar19 = pbRam2013d450 + ((uint)pbVar12 & (uint)pbVar13) * 4;
        pbVar19[0] = 0x58;
        pbVar19[1] = 0xd4;
        pbVar19[2] = 0x13;
        pbVar19[3] = 0x20;
        uVar20 = (uint)pbVar12 & (uint)pbVar13;
        piVar14 = (int *)*piVar22;
        while (piVar24 = piVar14, pbVar19 = pbRam2013d454, piVar24 != (int *)0x0) {
          uVar28 = piVar24[1] & (uint)pbVar13;
          if (uVar28 != uVar20) {
            if (*(int *)(pbRam2013d450 + uVar28 * 4) == 0) {
              *(int **)(pbRam2013d450 + uVar28 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar24;
              *piVar24 = **(int **)(pbRam2013d450 + uVar28 * 4);
              **(undefined4 **)(pbRam2013d450 + uVar28 * 4) = piVar24;
              piVar24 = piVar22;
              uVar28 = uVar20;
            }
          }
          uVar20 = uVar28;
          piVar22 = piVar24;
          piVar14 = (int *)*piVar24;
        }
      }
LAB_0c8e47ac:
      pbVar13 = pbVar19 + -1;
      pbVar12 = (byte *)piVar23[1];
      uVar20 = (uint)pbVar19 & (uint)pbVar13;
LAB_0c8e47ba:
      pbVar29 = pbRam2013d450;
      if (uVar20 == 0) goto LAB_0c8e49ac;
      if (pbVar19 <= pbVar12) {
        pbVar12 = pbVar12 + -((int)pbVar19 * ((uint)pbVar12 / (uint)pbVar19));
      }
      piVar22 = *(int **)(pbRam2013d450 + (int)pbVar12 * 4);
      if (piVar22 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
      *piVar23 = (int)piRam2013d458;
      pbVar12 = pbRam2013d450 + (int)pbVar12 * 4;
      piRam2013d458 = piVar23;
      pbVar12[0] = 0x58;
      pbVar12[1] = 0xd4;
      pbVar12[2] = 0x13;
      pbVar12[3] = 0x20;
      if (*piVar23 != 0) {
        pbVar12 = *(byte **)(*piVar23 + 4);
        if (uVar20 == 0) {
          pbVar12 = (byte *)((uint)pbVar12 & (uint)pbVar13);
        }
        else if (pbVar19 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)pbVar19 * ((uint)pbVar12 / (uint)pbVar19));
        }
        *(int **)(pbRam2013d450 + (int)pbVar12 * 4) = piVar23;
      }
    }
    else {
      pbVar13 = pbRam2013d454 + -1;
      uVar20 = (uint)pbRam2013d454 & (uint)pbVar13;
      if (uVar20 == 0) {
        pbVar29 = (byte *)((uint)pbVar12 & (uint)pbVar13);
        piVar14 = *(int **)(pbRam2013d450 + (int)pbVar29 * 4);
        if (piVar14 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0c8e4c7a;
        if (uVar20 == 0) {
          do {
            while (pbVar12 != (byte *)piVar14[1]) {
              if ((pbVar29 != (byte *)((uint)pbVar13 & (uint)piVar14[1])) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8e48e2;
            }
            if (piVar14[2] == *piVar22) goto LAB_0c8e2236;
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          *(uint *)(unaff_r7 + 0x20) = uVar20;
          do {
            pbVar7 = (byte *)piVar14[1];
            if (pbVar12 == pbVar7) {
              if (*piVar22 == piVar14[2]) goto LAB_0c8e2236;
            }
            else {
              if (pbVar19 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar19 * ((uint)pbVar7 / (uint)pbVar19));
              }
              if (pbVar29 != pbVar7) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
          uVar20 = *(uint *)(unaff_r7 + 0x20);
        }
LAB_0c8e48e2:
        fVar34 = (float)(uRam2013d45c + 1);
        fVar33 = (float)pbVar19 * fRam2013d460;
        if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8e490a;
        uVar20 = (uint)pbVar19 & (uint)pbVar13;
        goto LAB_0c8e47ba;
      }
      pbVar29 = pbVar12;
      if (pbRam2013d454 <= pbVar12) {
        pbVar29 = pbVar12 + -((int)pbRam2013d454 * ((uint)pbVar12 / (uint)pbRam2013d454));
      }
      piVar14 = *(int **)(pbRam2013d450 + (int)pbVar29 * 4);
      if (piVar14 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
      fVar34 = (float)(uRam2013d45c + 1);
      fVar33 = (float)pbRam2013d454 * fRam2013d460;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8e47ba;
LAB_0c8e490a:
      pbVar13 = (byte *)((int)pbVar19 * 2);
      if (pbVar19 < (byte *)0x3) {
        fVar33 = (float)FPRoundInt(fVar34 / fRam2013d460,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (unaff_r5 < pbVar13 + 1) {
          unaff_r5 = pbVar13 + 1;
        }
        unaff_r9 = unaff_r5 + -1;
        if (((uint)unaff_r9 & (uint)unaff_r5) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
        unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
        pbVar19 = pbRam2013d454;
LAB_0c8e493e:
        if (pbVar19 < unaff_r5) goto LAB_0c8e46f2;
        if (unaff_r5 < pbVar19) goto LAB_0c8e4948;
        goto LAB_0c8e47ac;
      }
      fVar33 = (float)FPRoundInt(fVar34 / fRam2013d460,0x20,1,0);
      unaff_r9 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (uVar20 != 0) {
        pbVar13 = pbVar13 + 1;
      }
      unaff_r5 = pbVar13;
      if (pbVar13 < unaff_r9) {
        unaff_r5 = unaff_r9;
      }
      if (unaff_r5 != (byte *)0x1) {
        unaff_r9 = unaff_r5 + -1;
        if (((uint)unaff_r9 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
        goto LAB_0c8e493e;
      }
      unaff_r5 = (byte *)0x2;
LAB_0c8e4948:
      fVar33 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      pbVar13 = unaff_r5;
      if (((byte *)0x2 < pbVar19) &&
         (unaff_r9 = pbVar19 + -1, ((uint)unaff_r9 & (uint)pbVar19) == 0)) {
        if ((byte *)0x1 < pbVar29) {
          unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
          pbVar29 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
          if (unaff_r5 < pbVar29) goto LAB_0c8e4d9c;
          goto LAB_0c8e4da2;
        }
        unaff_r9 = pbVar29;
        if (pbVar29 <= unaff_r5) goto LAB_0c8e497e;
        pbVar13 = (byte *)0x1;
LAB_0c8e4daa:
        pbVar19 = (byte *)FUN_0c689664((int)pbVar13 * 4);
        pbVar12 = pbRam2013d450;
        bVar32 = pbRam2013d450 != (byte *)0x0;
        pbRam2013d450 = pbVar19;
        if (bVar32) {
          FUN_0c688864(pbVar12,(int)pbRam2013d454 << 2);
        }
        pbVar29 = (byte *)0x0;
        pbVar12 = pbRam2013d450;
        pbRam2013d454 = pbVar13;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        if (pbVar13 == (byte *)0x1) {
          pbVar19 = pbRam2013d454;
          if (piRam2013d458 != (int *)0x0) {
            pbVar12 = (byte *)piRam2013d458[1];
            goto LAB_0c8e56ae;
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar12 = pbRam2013d450 + iVar6;
            pbVar12[0] = 0;
            piVar22 = piRam2013d458;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar13 * 4 != iVar6);
          pbVar19 = pbRam2013d454;
          if (piRam2013d458 != (int *)0x0) {
            pbVar29 = pbVar13 + -1;
            pbVar12 = (byte *)piRam2013d458[1];
            if (((uint)pbVar29 & (uint)pbVar13) != 0) {
              if (pbVar13 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)pbVar13 * ((uint)pbVar12 / (uint)pbVar13));
              }
              pbVar19 = pbRam2013d450 + (int)pbVar12 * 4;
              pbVar19[0] = 0x58;
              pbVar19[1] = 0xd4;
              pbVar19[2] = 0x13;
              pbVar19[3] = 0x20;
LAB_0c8e4e0a:
              do {
                piVar14 = piVar22;
                pbVar29 = pbVar12;
                piVar22 = (int *)*piVar14;
                while( true ) {
                  pbVar19 = pbRam2013d454;
                  if (piVar22 == (int *)0x0) goto LAB_0c8e47ac;
                  pbVar12 = (byte *)piVar22[1];
                  if (pbVar13 <= pbVar12) {
                    pbVar12 = pbVar12 + -((int)pbVar13 * ((uint)pbVar12 / (uint)pbVar13));
                  }
                  if (pbVar12 == pbVar29) goto LAB_0c8e4e0a;
                  if (*(int *)(pbRam2013d450 + (int)pbVar12 * 4) == 0) break;
                  *piVar14 = *piVar22;
                  *piVar22 = **(int **)(pbRam2013d450 + (int)pbVar12 * 4);
                  **(undefined4 **)(pbRam2013d450 + (int)pbVar12 * 4) = piVar22;
                  piVar22 = (int *)*piVar14;
                }
                *(int **)(pbRam2013d450 + (int)pbVar12 * 4) = piVar14;
              } while( true );
            }
LAB_0c8e56ae:
            piVar22 = piRam2013d458;
            pbVar19 = pbRam2013d450 + ((uint)pbVar29 & (uint)pbVar12) * 4;
            pbVar19[0] = 0x58;
            pbVar19[1] = 0xd4;
            pbVar19[2] = 0x13;
            pbVar19[3] = 0x20;
            uVar20 = (uint)pbVar29 & (uint)pbVar12;
            piVar14 = (int *)*piVar22;
            while (piVar24 = piVar14, pbVar19 = pbRam2013d454, piVar24 != (int *)0x0) {
              uVar28 = piVar24[1] & (uint)pbVar29;
              if (uVar28 != uVar20) {
                if (*(int *)(pbRam2013d450 + uVar28 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar28 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar24;
                  *piVar24 = **(int **)(pbRam2013d450 + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar28 * 4) = piVar24;
                  piVar24 = piVar22;
                  uVar28 = uVar20;
                }
              }
              uVar20 = uVar28;
              piVar22 = piVar24;
              piVar14 = (int *)*piVar24;
            }
          }
        }
        goto LAB_0c8e47ac;
      }
      pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
      if (unaff_r5 < pbVar29) {
LAB_0c8e4d9c:
        bVar32 = pbVar19 <= pbVar29;
        pbVar19 = pbRam2013d454;
        pbVar13 = pbVar29;
        if (bVar32) goto LAB_0c8e47ac;
LAB_0c8e4da2:
        cVar31 = (int)(pbVar13 + -0x40000000) < 0;
        if (pbVar13 < (byte *)0x40000000) goto LAB_0c8e4daa;
        goto LAB_0c8e57c2;
      }
LAB_0c8e497e:
      pbVar19 = pbRam2013d450;
      if (unaff_r5 != (byte *)0x0) goto LAB_0c8e4da2;
      if (pbRam2013d450 == (byte *)0x0) {
        pbVar29 = (byte *)0x0;
        pbRam2013d450 = unaff_r5;
      }
      else {
        pbRam2013d450 = unaff_r5;
        FUN_0c688864(pbVar19,(int)pbRam2013d454 << 2);
        pbVar29 = pbRam2013d450;
      }
      pbVar19 = (byte *)0x0;
      pbVar13 = (byte *)0xffffffff;
      pbVar12 = (byte *)piVar23[1];
      pbRam2013d454 = unaff_r5;
LAB_0c8e49ac:
      pbVar12 = (byte *)((uint)pbVar12 & (uint)pbVar13);
      piVar22 = *(int **)(pbVar29 + (int)pbVar12 * 4);
      uVar20 = 0;
      if (piVar22 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
      *piVar23 = *piVar22;
      *piVar22 = (int)piVar23;
    }
    uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
    if (piVar27 == (int *)0x0) goto LAB_0c8e2284;
    puVar26 = puVar26 + 0x1c;
    piVar23 = piVar27;
  } while (puVar26 != unaff_r7 + 700);
  bVar1 = *(byte *)(piVar27 + 5);
  piVar23 = (int *)*piVar27;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar27[7],piVar27[5] & 0xfffffffe);
      FUN_0c688864(piVar27,0x24);
    }
    else {
      FUN_0c688864(piVar27,0x24);
    }
    if (piVar23 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar23 + 5);
    piVar27 = piVar23;
    piVar23 = (int *)*piVar23;
  }
LAB_0c8e2284:
  pbVar12 = unaff_r7 + 0x2a0;
  if (*(byte **)(unaff_r7 + 0x24) != pbVar12) goto LAB_0c8e29e6;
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
  uVar25 = uRam2cca7318;
  uVar17 = uRam2cca7314;
  puVar5[3] = uRam2cca7320;
  uVar2 = uRam2cca7324;
  *puVar5 = uVar17;
  puVar5[1] = uVar25;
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
  uVar25 = uRam2cca732c;
  uVar17 = uRam2cca7328;
  pbVar12 = pbRam2013d440;
  puVar5[3] = uRam2cca7334;
  uVar2 = uRam2cca7338;
  *puVar5 = uVar17;
  puVar5[1] = uVar25;
  puVar5[2] = uVar4;
  *(undefined1 *)(puVar5 + 4) = uVar2;
  if (pbVar12 == (byte *)0x0) {
LAB_0c8e2b22:
    *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
    pbVar12 = *(byte **)(unaff_r7 + 0x24);
    if (-1 < (int)((uint)pbVar12[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
    uVar28 = *(uint *)(pbVar12 + 3);
    pbVar12 = *(byte **)(pbVar12 + 7);
    uVar20 = uVar28;
    if (uVar28 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
    pbVar19 = pbVar12 + (uVar28 - 4 & 0xfffffffc) + 4;
    pbVar13 = pbVar12;
    uVar30 = uVar28;
    do {
      pbVar29 = pbVar13 + 4;
      uVar30 = uVar30 * 0x5bd1e995 ^
               (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar13 = pbVar29;
    } while (pbVar29 != pbVar19);
    uVar20 = uVar28 & 3;
    if (uVar20 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
    if (uVar20 == 3) {
      uVar30 = uVar30 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8;
    }
    else if (uVar20 != 1) goto LAB_0c8e2b96;
    do {
      uVar30 = (*pbVar19 ^ uVar30) * 0x5bd1e995;
LAB_0c8e2b96:
      pbVar19 = pbRam2013d440;
      uVar20 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
      unaff_r4 = (byte *)(uVar20 ^ uVar20 >> 0xf);
      if (pbRam2013d440 == (byte *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      }
      else {
        pbVar13 = pbRam2013d440 + -1;
        uVar20 = (uint)pbRam2013d440 & (uint)pbVar13;
        *(uint *)(unaff_r7 + 0x18) = uVar20;
        if (uVar20 == 0) {
          pbVar29 = (byte *)((uint)unaff_r4 & (uint)pbVar13);
        }
        else {
          pbVar29 = unaff_r4;
          if (pbVar19 <= unaff_r4) {
            pbVar29 = unaff_r4 + -((int)pbVar19 * ((uint)unaff_r4 / (uint)pbVar19));
          }
        }
        piVar23 = *(int **)(pbRam2013d43c + (int)pbVar29 * 4);
        *(int *)(unaff_r7 + 0x1c) = (int)pbVar29 << 2;
        if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
          *(byte **)(unaff_r7 + 0x10) = pbVar13;
          *(byte **)(unaff_r7 + 0x14) = pbVar12;
          do {
            pbVar12 = (byte *)piVar23[1];
            if (unaff_r4 != pbVar12) {
              if (*(int *)(unaff_r7 + 0x18) == 0) {
                do {
                  if ((pbVar29 != (byte *)((uint)pbVar12 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8e2c28;
                  pbVar12 = (byte *)piVar23[1];
                } while (unaff_r4 != pbVar12);
              }
              else {
                do {
                  if (pbVar19 <= pbVar12) {
                    pbVar12 = pbVar12 + -((int)pbVar19 * ((uint)pbVar12 / (uint)pbVar19));
                  }
                  if ((pbVar29 != pbVar12) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                  goto LAB_0c8e2c28;
                  pbVar12 = (byte *)piVar23[1];
                } while (unaff_r4 != pbVar12);
              }
            }
            bVar1 = *(byte *)(piVar23 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar23[3] == uVar28) &&
                 (iVar6 = FUN_0c130b48(piVar23[4],*(undefined4 *)(unaff_r7 + 0x14),uVar28),
                 iVar6 == 0)) goto LAB_0c8e2cb6;
            }
            else if (uVar28 == bVar1 >> 1) {
              if (uVar28 == 0) goto LAB_0c8e2cb6;
              pcVar9 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar27 = piVar23 + 2;
              while( true ) {
                piVar27 = (int *)((int)piVar27 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar27 != *pcVar9) break;
                if ((char *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)piVar27)) ==
                    (char *)0x0) goto LAB_0c8e2cb6;
              }
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
      }
LAB_0c8e2c28:
      piVar23 = (int *)FUN_0c689664(0x1c);
      unaff_r5 = (byte *)(piVar23 + 2);
      if (unaff_r5 != (byte *)0x0) {
        pbVar12 = *(byte **)(unaff_r7 + 0x24);
        unaff_r9 = (byte *)((uint)pbVar12[-1] << 0x1f);
        if ((int)unaff_r9 < 0) {
          uVar20 = *(uint *)(pbVar12 + 3);
          uVar17 = *(undefined4 *)(pbVar12 + 7);
          if (uVar20 < 0xb) {
            *(char *)(piVar23 + 2) = (char)(uVar20 << 1);
            iVar6 = (int)piVar23 + 9;
          }
          else {
            cVar31 = (int)(uVar20 + 0x11) < 0;
            *(undefined4 *)(unaff_r7 + 0x14) = uVar17;
            if (0xffffffef < uVar20) goto LAB_0c8e57c2;
            uVar28 = uVar20 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar28;
            iVar6 = FUN_0c689664(uVar28);
            uVar28 = *(uint *)(unaff_r7 + 0x18);
            piVar23[4] = iVar6;
            piVar23[2] = uVar28 | 1;
            uVar17 = *(undefined4 *)(unaff_r7 + 0x14);
            piVar23[3] = uVar20;
          }
          func_0x0ca00680(iVar6,uVar17,uVar20 + 1);
        }
        else {
          iVar6 = *(int *)(pbVar12 + 3);
          iVar10 = *(int *)(pbVar12 + 7);
          *(undefined4 *)unaff_r5 = *(undefined4 *)(pbVar12 + -1);
          piVar23[3] = iVar6;
          piVar23[4] = iVar10;
        }
        iVar6 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
        piVar23[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
        piVar23[6] = iVar6;
      }
      fVar33 = fRam2013d44c;
      fVar35 = (float)(uRam2013d448 + 1);
      fVar34 = (float)pbVar19 * fRam2013d44c;
      pbVar12 = (byte *)0x0;
      piVar23[1] = (int)unaff_r4;
      *piVar23 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        if (pbVar19 == (byte *)0x0) {
          pbVar13 = (byte *)0x1;
          goto LAB_0c8e314e;
        }
        iVar6 = *(int *)(unaff_r7 + 0x1c);
        pbVar12 = pbRam2013d43c;
LAB_0c8e2c9a:
        piVar27 = *(int **)(pbVar12 + iVar6);
        if (piVar27 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
        *piVar23 = (int)piRam2013d444;
        pbVar12 = pbVar12 + *(int *)(unaff_r7 + 0x1c);
        piRam2013d444 = piVar23;
        pbVar12[0] = 0x44;
        pbVar12[1] = 0xd4;
        pbVar12[2] = 0x13;
        pbVar12[3] = 0x20;
        if (*piVar23 != 0) {
          pbVar12 = *(byte **)(*piVar23 + 4);
          if (((uint)pbVar19 & (uint)(pbVar19 + -1)) == 0) {
            pbVar12 = (byte *)((uint)pbVar12 & (uint)(pbVar19 + -1));
          }
          else if (pbVar19 <= pbVar12) {
            pbVar12 = pbVar12 + -((int)pbVar19 * ((uint)pbVar12 / (uint)pbVar19));
          }
          *(int **)(pbRam2013d43c + (int)pbVar12 * 4) = piVar23;
        }
      }
      else {
        pbVar13 = (byte *)((int)pbVar19 * 2);
        if (pbVar19 < (byte *)0x3) {
          pbVar13 = pbVar13 + 1;
        }
        else if (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0) {
          pbVar13 = pbVar13 + 1;
        }
LAB_0c8e314e:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (unaff_r5 < pbVar13) {
          unaff_r5 = pbVar13;
        }
        if (unaff_r5 == (byte *)0x1) {
          if ((byte *)0x1 < pbRam2013d440) {
            unaff_r5 = (byte *)0x2;
            unaff_r9 = (byte *)0x1;
            goto LAB_0c8e35ec;
          }
          pbVar12 = (byte *)FUN_0c689664(8);
          if (pbRam2013d43c != (byte *)0x0) {
            unaff_r5 = (byte *)0x2;
            pbVar19 = pbRam2013d43c;
            pbRam2013d43c = pbVar12;
            goto LAB_0c8e3198;
          }
          unaff_r5 = (byte *)0x2;
          pbRam2013d43c = pbVar12;
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
          iVar6 = 4;
          do {
            pbVar12 = pbRam2013d43c + iVar6;
            pbVar12[0] = 0;
            piVar27 = piRam2013d444;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          if (piRam2013d444 != (int *)0x0) {
            pbVar19 = unaff_r5 + -1;
            pbVar12 = (byte *)piRam2013d444[1];
            if (((uint)pbVar19 & (uint)unaff_r5) == 0) goto LAB_0c8e3dd4;
            if (unaff_r5 <= pbVar12) {
              pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
            }
            pbVar19 = pbRam2013d43c + (int)pbVar12 * 4;
            pbVar19[0] = 0x44;
            pbVar19[1] = 0xd4;
            pbVar19[2] = 0x13;
            pbVar19[3] = 0x20;
            piVar22 = (int *)*piVar27;
            while (piVar14 = piVar22, piVar14 != (int *)0x0) {
              pbVar19 = (byte *)piVar14[1];
              if (unaff_r5 <= pbVar19) {
                pbVar19 = pbVar19 + -((int)unaff_r5 * ((uint)pbVar19 / (uint)unaff_r5));
              }
              if (pbVar19 == pbVar12) {
LAB_0c8e3238:
                piVar22 = (int *)*piVar14;
                pbVar12 = pbVar19;
                piVar27 = piVar14;
              }
              else {
                if (*(int *)(pbRam2013d43c + (int)pbVar19 * 4) == 0) {
                  *(int **)(pbRam2013d43c + (int)pbVar19 * 4) = piVar27;
                  goto LAB_0c8e3238;
                }
                *piVar27 = *piVar14;
                *piVar14 = **(int **)(pbRam2013d43c + (int)pbVar19 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar19 * 4) = piVar14;
                piVar22 = (int *)*piVar27;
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
            cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            pbVar12 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
            bVar32 = pbRam2013d43c != (byte *)0x0;
            pbVar19 = pbRam2013d43c;
            pbRam2013d43c = pbVar12;
            if (bVar32) {
LAB_0c8e3198:
              FUN_0c688864(pbVar19,(int)pbRam2013d440 << 2);
            }
            pbVar19 = (byte *)0x0;
            pbVar12 = pbRam2013d43c;
            pbRam2013d440 = unaff_r5;
            pbVar12[0] = 0;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
            if (piRam2013d444 != (int *)0x0) {
              pbVar12 = (byte *)piRam2013d444[1];
LAB_0c8e3dd4:
              piVar27 = piRam2013d444;
              pbVar13 = pbRam2013d43c + ((uint)pbVar12 & (uint)pbVar19) * 4;
              pbVar13[0] = 0x44;
              pbVar13[1] = 0xd4;
              pbVar13[2] = 0x13;
              pbVar13[3] = 0x20;
              uVar20 = (uint)pbVar12 & (uint)pbVar19;
              piVar22 = (int *)*piVar27;
              while (piVar14 = piVar22, piVar14 != (int *)0x0) {
                uVar28 = piVar14[1] & (uint)pbVar19;
                if (uVar28 != uVar20) {
                  if (*(int *)(pbRam2013d43c + uVar28 * 4) == 0) {
                    *(int **)(pbRam2013d43c + uVar28 * 4) = piVar27;
                  }
                  else {
                    *piVar27 = *piVar14;
                    *piVar14 = **(int **)(pbRam2013d43c + uVar28 * 4);
                    **(undefined4 **)(pbRam2013d43c + uVar28 * 4) = piVar14;
                    piVar14 = piVar27;
                    uVar28 = uVar20;
                  }
                }
                uVar20 = uVar28;
                piVar27 = piVar14;
                piVar22 = (int *)*piVar14;
              }
            }
          }
          else {
LAB_0c8e35ec:
            pbVar19 = pbRam2013d440;
            if (unaff_r5 < pbRam2013d440) {
              fVar33 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
              pbVar29 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
              pbVar13 = unaff_r5;
              if ((pbRam2013d440 < (byte *)0x3) ||
                 (unaff_r9 = pbRam2013d440 + -1, ((uint)unaff_r9 & (uint)pbRam2013d440) != 0)) {
                pbVar29 = (byte *)FUN_0c14b6ec();
                if (unaff_r5 < pbVar29) {
LAB_0c8e370a:
                  pbVar13 = pbVar29;
                  if (pbVar19 <= pbVar29) goto LAB_0c8e3244;
                }
                else {
LAB_0c8e410a:
                  pbVar19 = pbRam2013d43c;
                  if (unaff_r5 == (byte *)0x0) {
                    if (pbRam2013d43c == (byte *)0x0) {
                      pbVar12 = (byte *)0x0;
                      pbRam2013d43c = unaff_r5;
                    }
                    else {
                      pbRam2013d43c = unaff_r5;
                      FUN_0c688864(pbVar19,(int)pbRam2013d440 << 2);
                      pbVar12 = pbRam2013d43c;
                    }
                    iVar6 = (int)unaff_r4 << 2;
                    pbVar19 = (byte *)0x0;
                    pbRam2013d440 = unaff_r5;
                    *(int *)(unaff_r7 + 0x1c) = iVar6;
                    goto LAB_0c8e2c9a;
                  }
                }
LAB_0c8e3636:
                cVar31 = (int)(pbVar13 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar13) goto LAB_0c8e57c2;
              }
              else {
                if ((byte *)0x1 < pbVar29) {
                  unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
                  pbVar29 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
                  if (unaff_r5 < pbVar29) goto LAB_0c8e370a;
                  goto LAB_0c8e3636;
                }
                if (pbVar29 <= unaff_r5) goto LAB_0c8e410a;
                pbVar13 = (byte *)0x1;
              }
              pbVar19 = (byte *)FUN_0c689664((int)pbVar13 * 4);
              pbVar12 = pbRam2013d43c;
              bVar32 = pbRam2013d43c != (byte *)0x0;
              pbRam2013d43c = pbVar19;
              if (bVar32) {
                FUN_0c688864(pbVar12,(int)pbRam2013d440 << 2);
              }
              pbVar19 = (byte *)0x0;
              pbVar12 = pbRam2013d43c;
              pbRam2013d440 = pbVar13;
              pbVar12[0] = 0;
              pbVar12[1] = 0;
              pbVar12[2] = 0;
              pbVar12[3] = 0;
              if (pbVar13 == (byte *)0x1) {
                if (piRam2013d444 != (int *)0x0) {
                  pbVar12 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                  piVar27 = piRam2013d444;
                  pbVar13 = pbRam2013d43c + ((uint)pbVar12 & (uint)pbVar19) * 4;
                  pbVar13[0] = 0x44;
                  pbVar13[1] = 0xd4;
                  pbVar13[2] = 0x13;
                  pbVar13[3] = 0x20;
                  uVar20 = (uint)pbVar12 & (uint)pbVar19;
                  piVar22 = (int *)*piVar27;
                  while (piVar14 = piVar22, piVar14 != (int *)0x0) {
                    uVar28 = piVar14[1] & (uint)pbVar19;
                    if (uVar28 != uVar20) {
                      if (*(int *)(pbRam2013d43c + uVar28 * 4) == 0) {
                        *(int **)(pbRam2013d43c + uVar28 * 4) = piVar27;
                      }
                      else {
                        *piVar27 = *piVar14;
                        *piVar14 = **(int **)(pbRam2013d43c + uVar28 * 4);
                        **(undefined4 **)(pbRam2013d43c + uVar28 * 4) = piVar14;
                        piVar14 = piVar27;
                        uVar28 = uVar20;
                      }
                    }
                    uVar20 = uVar28;
                    piVar27 = piVar14;
                    piVar22 = (int *)*piVar14;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar12 = pbRam2013d43c + iVar6;
                  pbVar12[0] = 0;
                  piVar27 = piRam2013d444;
                  pbVar12[1] = 0;
                  pbVar12[2] = 0;
                  pbVar12[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)pbVar13 * 4 != iVar6);
                if (piRam2013d444 != (int *)0x0) {
                  pbVar19 = pbVar13 + -1;
                  pbVar12 = (byte *)piRam2013d444[1];
                  if (((uint)pbVar19 & (uint)pbVar13) == 0) goto LAB_0c8e54f2;
                  if (pbVar13 <= pbVar12) {
                    pbVar12 = pbVar12 + -((int)pbVar13 * ((uint)pbVar12 / (uint)pbVar13));
                  }
                  pbVar19 = pbRam2013d43c + (int)pbVar12 * 4;
                  pbVar19[0] = 0x44;
                  pbVar19[1] = 0xd4;
                  pbVar19[2] = 0x13;
                  pbVar19[3] = 0x20;
LAB_0c8e36b2:
                  pbVar19 = pbVar12;
                  piVar22 = piVar27;
                  piVar27 = (int *)*piVar22;
                  if (piVar27 != (int *)0x0) {
                    while( true ) {
                      pbVar12 = (byte *)piVar27[1];
                      if (pbVar13 <= pbVar12) {
                        pbVar12 = pbVar12 + -((int)pbVar13 * ((uint)pbVar12 / (uint)pbVar13));
                      }
                      if (pbVar12 == pbVar19) goto LAB_0c8e36b2;
                      if (*(int *)(pbRam2013d43c + (int)pbVar12 * 4) == 0) break;
                      *piVar22 = *piVar27;
                      *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar12 * 4);
                      **(undefined4 **)(pbRam2013d43c + (int)pbVar12 * 4) = piVar27;
                      piVar27 = (int *)*piVar22;
                      if (piVar27 == (int *)0x0) goto LAB_0c8e3244;
                    }
                    *(int **)(pbRam2013d43c + (int)pbVar12 * 4) = piVar22;
                    goto LAB_0c8e36b2;
                  }
                }
              }
            }
          }
        }
LAB_0c8e3244:
        pbVar19 = pbRam2013d440;
        pbVar12 = pbRam2013d43c;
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
        piVar27 = *(int **)(pbVar12 + iVar6);
        if (piVar27 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
        *piVar23 = *piVar27;
        *piVar27 = (int)piVar23;
      }
      uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
      iVar6 = *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
      *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar6 + 0x14);
      if ((undefined1 *)(iVar6 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
      pbVar12 = *(byte **)(unaff_r7 + 0x24);
      if ((int)((uint)pbVar12[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
      uVar28 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
      uVar20 = uVar28;
      if (3 < uVar28) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
      pbVar19 = pbVar12;
      uVar30 = uVar20;
      uVar28 = uVar20;
      if (uVar20 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
      uVar30 = uVar30 ^ (uint)pbVar19[1] << 8;
    } while( true );
  }
  pbVar19 = (byte *)0x0;
  do {
    pbVar13 = pbRam2013d43c + (int)pbVar19 * 4;
    pbVar13[0] = 0;
    piVar23 = piRam2013d444;
    pbVar13[1] = 0;
    pbVar13[2] = 0;
    pbVar13[3] = 0;
    pbVar19 = pbVar19 + 1;
  } while (pbVar12 != pbVar19);
  piRam2013d444 = (int *)0x0;
  uRam2013d448 = 0;
  if (piVar23 == (int *)0x0) goto LAB_0c8e2b22;
  *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
  *(int **)(unaff_r7 + 0x24) = piVar23;
  do {
    piVar23 = *(int **)(unaff_r7 + 0x24);
    unaff_r5 = *(byte **)(unaff_r7 + 0x20);
    pbVar12 = (byte *)(piVar23 + 2);
    FUN_0c15daf8(pbVar12,unaff_r5);
    piVar23[5] = *(int *)(unaff_r5 + 0xc);
    *(byte *)(piVar23 + 6) = unaff_r5[0x10];
    unaff_r9 = (byte *)*piVar23;
    if ((int)((uint)*pbVar12 << 0x1f) < 0) {
      uVar20 = piVar23[3];
      pbVar19 = (byte *)piVar23[4];
    }
    else {
      uVar20 = (uint)(*pbVar12 >> 1);
      pbVar19 = (byte *)((int)piVar23 + 9);
    }
    *(byte **)(unaff_r7 + 0x24) = unaff_r9;
    uVar28 = uVar20;
    if (3 < uVar20) {
      pbVar13 = pbVar19;
      uVar30 = uVar20;
      do {
        pbVar29 = pbVar13 + 4;
        unaff_r9 = (byte *)((*(int *)pbVar13 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
        uVar30 = uVar30 * 0x5bd1e995 ^ (uint)unaff_r9;
        pbVar13 = pbVar29;
      } while (pbVar29 != pbVar19 + (uVar20 - 4 & 0xfffffffc) + 4);
      uVar28 = uVar20 & 3;
      pbVar19 = pbVar19 + (uVar20 - 4 & 0xfffffffc) + 4;
      uVar20 = uVar30;
    }
    if (uVar28 == 2) {
LAB_0c8e48d0:
      uVar20 = uVar20 ^ (uint)pbVar19[1] << 8;
LAB_0c8e2432:
      uVar20 = (uVar20 ^ *pbVar19) * 0x5bd1e995;
    }
    else {
      if (uVar28 == 3) {
        uVar20 = uVar20 ^ (uint)pbVar19[2] << 0x10;
        goto LAB_0c8e48d0;
      }
      if (uVar28 == 1) goto LAB_0c8e2432;
    }
    uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
    pbVar19 = (byte *)(uVar20 ^ uVar20 >> 0xf);
    piVar23[1] = (int)pbVar19;
    pbVar13 = pbRam2013d440;
    if (pbRam2013d440 == (byte *)0x0) {
      fVar33 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (unaff_r4 < (byte *)0x2) {
        pbVar12 = (byte *)FUN_0c689664(8);
        if (pbRam2013d43c != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar19 = pbRam2013d43c;
          pbRam2013d43c = pbVar12;
          goto LAB_0c8e45c0;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d43c = pbVar12;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
        iVar6 = 4;
        do {
          pbVar12 = pbRam2013d43c + iVar6;
          pbVar12[0] = 0;
          piVar27 = piRam2013d444;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r4 * 4 - iVar6 != 0);
        pbVar13 = pbRam2013d440;
        if (piRam2013d444 != (int *)0x0) {
          pbVar19 = unaff_r4 + -1;
          pbVar12 = (byte *)piRam2013d444[1];
          if (((uint)pbVar19 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
          if (unaff_r4 <= pbVar12) {
            pbVar12 = pbVar12 + -((int)unaff_r4 * ((uint)pbVar12 / (uint)unaff_r4));
          }
          pbVar19 = pbRam2013d43c + (int)pbVar12 * 4;
          pbVar19[0] = 0x44;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
LAB_0c8e4616:
          pbVar19 = pbVar12;
          piVar22 = piVar27;
          piVar27 = (int *)*piVar22;
          pbVar13 = pbRam2013d440;
          if (piVar27 != (int *)0x0) {
            while( true ) {
              pbVar12 = (byte *)piVar27[1];
              if (unaff_r4 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)unaff_r4 * ((uint)pbVar12 / (uint)unaff_r4));
              }
              if (pbVar12 == pbVar19) goto LAB_0c8e4616;
              if (*(int *)(pbRam2013d43c + (int)pbVar12 * 4) == 0) break;
              *piVar22 = *piVar27;
              *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar12 * 4);
              **(undefined4 **)(pbRam2013d43c + (int)pbVar12 * 4) = piVar27;
              piVar27 = (int *)*piVar22;
              pbVar13 = pbRam2013d440;
              if (piVar27 == (int *)0x0) goto LAB_0c8e4660;
            }
            *(int **)(pbRam2013d43c + (int)pbVar12 * 4) = piVar22;
            goto LAB_0c8e4616;
          }
        }
      }
      else {
        if (unaff_r4 == (byte *)0x0) {
          unaff_r4 = (byte *)0x1;
        }
        pbVar12 = unaff_r4 + -1;
        if (((uint)pbVar12 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
        cVar31 = (int)(unaff_r4 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
        pbVar12 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
        bVar32 = pbRam2013d43c != (byte *)0x0;
        pbVar19 = pbRam2013d43c;
        pbRam2013d43c = pbVar12;
        if (bVar32) {
LAB_0c8e45c0:
          FUN_0c688864(pbVar19,(int)pbRam2013d440 << 2);
        }
        pbVar19 = (byte *)0x0;
        pbVar12 = pbRam2013d43c;
        pbRam2013d440 = unaff_r4;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
        pbVar13 = pbRam2013d440;
        if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
        pbVar12 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
        piVar27 = piRam2013d444;
        pbVar13 = pbRam2013d43c + ((uint)pbVar12 & (uint)pbVar19) * 4;
        pbVar13[0] = 0x44;
        pbVar13[1] = 0xd4;
        pbVar13[2] = 0x13;
        pbVar13[3] = 0x20;
        uVar20 = (uint)pbVar12 & (uint)pbVar19;
        piVar22 = (int *)*piVar27;
        while (piVar14 = piVar22, pbVar13 = pbRam2013d440, piVar14 != (int *)0x0) {
          uVar28 = piVar14[1] & (uint)pbVar19;
          if (uVar28 != uVar20) {
            if (*(int *)(pbRam2013d43c + uVar28 * 4) == 0) {
              *(int **)(pbRam2013d43c + uVar28 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar14;
              *piVar14 = **(int **)(pbRam2013d43c + uVar28 * 4);
              **(undefined4 **)(pbRam2013d43c + uVar28 * 4) = piVar14;
              piVar14 = piVar27;
              uVar28 = uVar20;
            }
          }
          uVar20 = uVar28;
          piVar27 = piVar14;
          piVar22 = (int *)*piVar14;
        }
      }
LAB_0c8e4660:
      pbVar29 = pbVar13 + -1;
      uVar20 = (uint)pbVar13 & (uint)pbVar29;
      pbVar19 = (byte *)piVar23[1];
      pbVar12 = pbRam2013d43c;
joined_r0x0c8e2520:
      pbRam2013d43c = pbVar12;
      if (uVar20 == 0) {
        pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar29);
        goto LAB_0c8e467c;
      }
      if (pbVar13 <= pbVar19) {
        pbVar19 = pbVar19 + -((int)pbVar13 * ((uint)pbVar19 / (uint)pbVar13));
      }
      piVar27 = *(int **)(pbVar12 + (int)pbVar19 * 4);
      if (piVar27 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
      *piVar23 = (int)piRam2013d444;
      pbVar12 = pbRam2013d43c + (int)pbVar19 * 4;
      piRam2013d444 = piVar23;
      pbVar12[0] = 0x44;
      pbVar12[1] = 0xd4;
      pbVar12[2] = 0x13;
      pbVar12[3] = 0x20;
      if (*piVar23 != 0) {
        pbVar12 = *(byte **)(*piVar23 + 4);
        if (uVar20 == 0) {
          pbVar12 = (byte *)((uint)pbVar12 & (uint)pbVar29);
        }
        else if (pbVar13 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)pbVar13 * ((uint)pbVar12 / (uint)pbVar13));
        }
        *(int **)(pbRam2013d43c + (int)pbVar12 * 4) = piVar23;
      }
    }
    else {
      pbVar29 = pbRam2013d440 + -1;
      uVar20 = (uint)pbRam2013d440 & (uint)pbVar29;
      *(byte **)(unaff_r7 + 0x18) = pbVar29;
      if (uVar20 == 0) {
        pbVar7 = (byte *)((uint)pbVar29 & (uint)pbVar19);
        puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar7 * 4);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
        unaff_r5 = (byte *)*puVar5;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
        *(int **)(unaff_r7 + 0x14) = piVar23;
        *(uint *)(unaff_r7 + 0x1c) = uVar20;
        do {
          pbVar29 = *(byte **)(unaff_r5 + 4);
          if (pbVar19 != pbVar29) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              do {
                if ((pbVar7 != (byte *)((uint)pbVar29 & *(uint *)(unaff_r7 + 0x18))) ||
                   (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                pbVar29 = *(byte **)(unaff_r5 + 4);
              } while (pbVar19 != pbVar29);
            }
            else {
              do {
                if (pbVar13 <= pbVar29) {
                  pbVar29 = pbVar29 + -((int)pbVar13 * ((uint)pbVar29 / (uint)pbVar13));
                }
                if ((pbVar7 != pbVar29) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
                goto LAB_0c8e24e0;
                pbVar29 = *(byte **)(unaff_r5 + 4);
              } while (pbVar19 != pbVar29);
            }
          }
          bVar1 = unaff_r5[8];
          if ((bVar1 & 1) == 0) {
            uVar20 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c8e450e;
            if (uVar20 != *pbVar12 >> 1) goto LAB_0c8e24da;
            iVar6 = (int)piVar23 + 9;
FUN_0c8e4544:
            if (uVar20 == 0) goto LAB_0c8e254e;
            pbVar8 = (byte *)(iVar6 + -1);
            pbVar29 = unaff_r5 + 8;
            while( true ) {
              pbVar29 = pbVar29 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar29 != *pbVar8) break;
              if (unaff_r5 + (uVar20 - (int)pbVar29) + 8 == (byte *)0x0) goto LAB_0c8e254e;
            }
          }
          else {
            uVar20 = *(uint *)(unaff_r5 + 0xc);
            if ((int)((uint)*pbVar12 << 0x1f) < 0) {
LAB_0c8e450e:
              if (uVar20 == piVar23[3]) {
                iVar6 = piVar23[4];
                if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                uVar17 = *(undefined4 *)(unaff_r5 + 0x10);
                goto LAB_0c8e24d2;
              }
            }
            else if (uVar20 == *pbVar12 >> 1) {
              uVar17 = *(undefined4 *)(unaff_r5 + 0x10);
              iVar6 = (int)piVar23 + 9;
LAB_0c8e24d2:
              iVar6 = FUN_0c130b48(uVar17,iVar6);
              if (iVar6 == 0) goto LAB_0c8e254e;
            }
          }
LAB_0c8e24da:
          unaff_r5 = *(byte **)unaff_r5;
        } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
        fVar34 = (float)(byte *)(uRam2013d448 + 1);
        fVar33 = (float)pbVar13 * fRam2013d44c;
        piVar23 = *(int **)(unaff_r7 + 0x14);
        uVar20 = *(uint *)(unaff_r7 + 0x1c);
        pbVar12 = (byte *)(uRam2013d448 + 1);
        if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8e4ad6;
        pbVar29 = *(byte **)(unaff_r7 + 0x18);
        uVar20 = (uint)pbVar13 & (uint)pbVar29;
        pbVar12 = pbRam2013d43c;
        goto joined_r0x0c8e2520;
      }
      pbVar7 = pbVar19;
      if (pbVar13 <= pbVar19) {
        pbVar7 = pbVar19 + -((int)pbVar13 * ((uint)pbVar19 / (uint)pbVar13));
      }
      puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar7 * 4);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
      fVar34 = (float)(uRam2013d448 + 1);
      fVar33 = (float)pbVar13 * fRam2013d44c;
      pbVar12 = pbRam2013d43c;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
      goto joined_r0x0c8e2520;
LAB_0c8e4ad6:
      unaff_r4 = (byte *)((int)pbVar13 * 2);
      if (pbVar13 < (byte *)0x3) {
        fVar33 = (float)FPRoundInt(fVar34 / fRam2013d44c,0x20,1,0);
        unaff_r9 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (unaff_r9 < unaff_r4 + 1) {
          unaff_r9 = unaff_r4 + 1;
        }
        pbVar12 = unaff_r9 + -1;
        unaff_r4 = unaff_r9;
        if (((uint)pbVar12 & (uint)unaff_r9) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
        unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
        pbVar13 = pbRam2013d440;
LAB_0c8e4b0c:
        if (pbVar13 < unaff_r4) goto LAB_0c8e45a6;
        if (unaff_r4 < pbVar13) goto LAB_0c8e4b16;
        goto LAB_0c8e4660;
      }
      fVar33 = (float)FPRoundInt(fVar34 / fRam2013d44c,0x20,1,0);
      unaff_r9 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (uVar20 != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < unaff_r9) {
        unaff_r4 = unaff_r9;
      }
      if (unaff_r4 != (byte *)0x1) {
        pbVar12 = unaff_r4 + -1;
        if (((uint)pbVar12 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
        goto LAB_0c8e4b0c;
      }
      unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
      fVar33 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
      pbVar19 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar13) && (pbVar12 = pbVar13 + -1, ((uint)pbVar12 & (uint)pbVar13) == 0))
      {
        unaff_r9 = pbVar19;
        if ((byte *)0x1 < pbVar19) {
          pbVar12 = (byte *)(0x20 - LZCOUNT(pbVar19 + -1));
          pbVar19 = (byte *)(1 << ((uint)pbVar12 & 0xff));
          if (unaff_r4 < pbVar19) goto LAB_0c8e4d84;
          goto LAB_0c8e4b5c;
        }
        if (pbVar19 <= unaff_r4) goto LAB_0c8e5052;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4b64:
        pbVar19 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar12 = pbRam2013d43c;
        bVar32 = pbRam2013d43c != (byte *)0x0;
        pbRam2013d43c = pbVar19;
        if (bVar32) {
          FUN_0c688864(pbVar12,(int)pbRam2013d440 << 2);
        }
        pbVar19 = (byte *)0x0;
        pbVar12 = pbRam2013d43c;
        pbRam2013d440 = unaff_r5;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar13 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar12 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
            piVar27 = piRam2013d444;
            pbVar13 = pbRam2013d43c + ((uint)pbVar12 & (uint)pbVar19) * 4;
            pbVar13[0] = 0x44;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            uVar20 = (uint)pbVar12 & (uint)pbVar19;
            piVar22 = (int *)*piVar27;
            while (piVar14 = piVar22, pbVar13 = pbRam2013d440, piVar14 != (int *)0x0) {
              uVar28 = piVar14[1] & (uint)pbVar19;
              if (uVar28 != uVar20) {
                if (*(int *)(pbRam2013d43c + uVar28 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar28 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar14;
                  *piVar14 = **(int **)(pbRam2013d43c + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar28 * 4) = piVar14;
                  piVar14 = piVar27;
                  uVar28 = uVar20;
                }
              }
              uVar20 = uVar28;
              piVar27 = piVar14;
              piVar22 = (int *)*piVar14;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar12 = pbRam2013d43c + iVar6;
            pbVar12[0] = 0;
            piVar27 = piRam2013d444;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          pbVar13 = pbRam2013d440;
          if (piRam2013d444 != (int *)0x0) {
            pbVar19 = unaff_r5 + -1;
            pbVar12 = (byte *)piRam2013d444[1];
            if (((uint)pbVar19 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
            if (unaff_r5 <= pbVar12) {
              pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
            }
            pbVar19 = pbRam2013d43c + (int)pbVar12 * 4;
            pbVar19[0] = 0x44;
            pbVar19[1] = 0xd4;
            pbVar19[2] = 0x13;
            pbVar19[3] = 0x20;
LAB_0c8e4bca:
            pbVar19 = pbVar12;
            piVar22 = piVar27;
            piVar27 = (int *)*piVar22;
            pbVar13 = pbRam2013d440;
            if (piVar27 != (int *)0x0) {
              while( true ) {
                pbVar12 = (byte *)piVar27[1];
                if (unaff_r5 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
                }
                if (pbVar12 == pbVar19) goto LAB_0c8e4bca;
                if (*(int *)(pbRam2013d43c + (int)pbVar12 * 4) == 0) break;
                *piVar22 = *piVar27;
                *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar12 * 4);
                **(undefined4 **)(pbRam2013d43c + (int)pbVar12 * 4) = piVar27;
                piVar27 = (int *)*piVar22;
                pbVar13 = pbRam2013d440;
                if (piVar27 == (int *)0x0) goto LAB_0c8e4660;
              }
              *(int **)(pbRam2013d43c + (int)pbVar12 * 4) = piVar22;
              goto LAB_0c8e4bca;
            }
          }
        }
        goto LAB_0c8e4660;
      }
      pbVar19 = (byte *)FUN_0c14b6ec(pbVar19);
      if (unaff_r4 < pbVar19) {
LAB_0c8e4d84:
        bVar32 = pbVar13 <= pbVar19;
        unaff_r5 = pbVar19;
        pbVar13 = pbRam2013d440;
        if (bVar32) goto LAB_0c8e4660;
LAB_0c8e4b5c:
        cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
        if (unaff_r5 < (byte *)0x40000000) goto LAB_0c8e4b64;
        goto LAB_0c8e57c2;
      }
LAB_0c8e5052:
      pbVar19 = pbRam2013d43c;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
      if (pbRam2013d43c == (byte *)0x0) {
        pbVar12 = (byte *)0x0;
        pbRam2013d43c = unaff_r4;
      }
      else {
        pbRam2013d43c = unaff_r4;
        FUN_0c688864(pbVar19,(int)pbRam2013d440 << 2);
        pbVar12 = pbRam2013d43c;
      }
      pbVar29 = (byte *)0xffffffff;
      pbVar19 = (byte *)piVar23[1];
      pbVar13 = (byte *)0x0;
      pbRam2013d440 = unaff_r4;
LAB_0c8e467c:
      uVar20 = 0;
      piVar27 = *(int **)(pbVar12 + (int)pbVar19 * 4);
      if (piVar27 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
      *piVar23 = *piVar27;
      *piVar27 = (int)piVar23;
    }
    uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
    puVar26 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
    *(undefined1 **)(unaff_r7 + 0x20) = puVar26;
    if (*(int *)(unaff_r7 + 0x24) == 0) {
      if (puVar26 != unaff_r7 + 0xc4) goto LAB_0c8e2b28;
      goto LAB_0c8e25ac;
    }
  } while (puVar26 != unaff_r7 + 0xc4);
  piVar23 = *(int **)(unaff_r7 + 0x24);
  bVar1 = *(byte *)(piVar23 + 2);
  piVar27 = (int *)*piVar23;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar23[4],piVar23[2] & 0xfffffffe);
      FUN_0c688864(piVar23,0x1c);
    }
    else {
      FUN_0c688864(piVar23,0x1c);
    }
    if (piVar27 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar27 + 2);
    piVar23 = piVar27;
    piVar27 = (int *)*piVar27;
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
  uVar17 = uRam2cb9ec4c;
  *(undefined4 *)(unaff_r7 + 0x44) = 10;
  unaff_r7[0x49] = uVar2;
  pbVar12 = pbRam2013d42c;
  unaff_r7[0x4a] = 0;
  *(undefined4 *)(unaff_r7 + 0x45) = uVar17;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
  if (pbVar12 == (byte *)0x0) {
LAB_0c8e2d00:
    pbVar19 = pbRam2013d42c;
    if ((unaff_r7[0x44] & 1) == 0) {
      pbVar7 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
      pbVar12 = unaff_r7 + 0x45;
      pbVar13 = pbVar7;
      pbVar29 = pbVar12;
      if ((byte *)0x3 < pbVar7) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
      pbVar8 = pbVar7;
      pbVar13 = pbVar7;
      pbVar29 = pbVar12;
      if (pbVar7 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
      if (pbVar7 == (byte *)0x3) {
        pbVar8 = (byte *)((uint)pbVar8 ^ (uint)pbVar12[2] << 0x10 ^ (uint)pbVar12[1] << 8);
        goto LAB_0c8e2d5e;
      }
      if (pbVar7 == (byte *)0x1) goto LAB_0c8e2d5e;
    }
    else {
      pbVar7 = *(byte **)(unaff_r7 + 0x48);
      pbVar12 = *(byte **)(unaff_r7 + 0x4c);
      pbVar13 = pbVar7;
      pbVar29 = pbVar12;
      if (pbVar7 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
      pbVar12 = pbVar29 + ((uint)(pbVar13 + -4) & 0xfffffffc) + 4;
      pbVar7 = pbVar29;
      pbVar8 = pbVar13;
      do {
        pbVar21 = pbVar7 + 4;
        pbVar8 = (byte *)((int)pbVar8 * 0x5bd1e995 ^
                         (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar7 = pbVar21;
      } while (pbVar21 != pbVar12);
      pbVar7 = (byte *)((uint)pbVar13 & 3);
      if (pbVar7 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
      pbVar8 = (byte *)((uint)pbVar8 ^ (uint)pbVar12[1] << 8);
LAB_0c8e2d5e:
      pbVar8 = (byte *)(((uint)*pbVar12 ^ (uint)pbVar8) * 0x5bd1e995);
    }
    uVar20 = ((uint)pbVar8 ^ (uint)pbVar8 >> 0xd) * 0x5bd1e995;
    unaff_r4 = (byte *)(uVar20 ^ uVar20 >> 0xf);
    if (pbRam2013d42c == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
    }
    else {
      pbVar7 = pbRam2013d42c + -1;
      uVar20 = (uint)pbRam2013d42c & (uint)pbVar7;
      *(uint *)(unaff_r7 + 0x20) = uVar20;
      if (uVar20 == 0) {
        pbVar8 = (byte *)((uint)unaff_r4 & (uint)pbVar7);
      }
      else {
        pbVar8 = unaff_r4;
        if (pbVar19 <= unaff_r4) {
          pbVar8 = unaff_r4 + -((int)pbVar19 * ((uint)unaff_r4 / (uint)pbVar19));
        }
      }
      pbVar12 = (byte *)((int)pbVar8 << 2);
      piVar23 = *(int **)(pbRam2013d428 + (int)pbVar8 * 4);
      *(byte **)(unaff_r7 + 0x24) = pbVar12;
      if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
        *(byte **)(unaff_r7 + 0x1c) = pbVar29;
        do {
          pbVar29 = (byte *)piVar23[1];
          if (unaff_r4 == pbVar29) {
LAB_0c8e2dd2:
            bVar1 = *(byte *)(piVar23 + 2);
          }
          else {
            pbVar12 = *(byte **)(unaff_r7 + 0x20);
            if (pbVar12 != (byte *)0x0) {
              do {
                if (pbVar19 <= pbVar29) {
                  pbVar12 = (byte *)((uint)pbVar29 / (uint)pbVar19);
                  pbVar29 = pbVar29 + -((int)pbVar19 * (int)pbVar12);
                }
                if ((pbVar8 != pbVar29) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                goto LAB_0c8e2dfc;
                pbVar29 = (byte *)piVar23[1];
              } while (unaff_r4 != pbVar29);
              goto LAB_0c8e2dd2;
            }
            do {
              if ((pbVar8 != (byte *)((uint)pbVar7 & (uint)pbVar29)) ||
                 (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8e2dfc;
              pbVar29 = (byte *)piVar23[1];
            } while (unaff_r4 != pbVar29);
            bVar1 = *(byte *)(piVar23 + 2);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (((byte *)piVar23[3] == pbVar13) &&
               (pbVar12 = pbVar13, iVar6 = FUN_0c130b48(piVar23[4],*(undefined4 *)(unaff_r7 + 0x1c))
               , iVar6 == 0)) goto LAB_0c8e2e7e;
          }
          else if (pbVar13 == (byte *)(uint)(bVar1 >> 1)) {
            if (pbVar13 == (byte *)0x0) goto LAB_0c8e2e7e;
            pbVar21 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
            pbVar29 = (byte *)(piVar23 + 2);
            while( true ) {
              pbVar29 = pbVar29 + 1;
              pbVar21 = pbVar21 + 1;
              pbVar12 = (byte *)(uint)*pbVar21;
              if ((byte *)(uint)*pbVar29 != pbVar12) break;
              pbVar12 = (byte *)((int)(piVar23 + 2) + -(int)pbVar29);
              if (pbVar12 + (bVar1 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
            }
          }
          piVar23 = (int *)*piVar23;
        } while (piVar23 != (int *)0x0);
      }
    }
LAB_0c8e2dfc:
    unaff_r5 = (byte *)FUN_0c689664(0x1c);
    if (unaff_r5 + 8 != (byte *)0x0) {
      unaff_r9 = (byte *)(uint)(byte)unaff_r7[0x44];
      pbVar12 = (byte *)((int)unaff_r9 << 0x1f);
      if ((int)pbVar12 < 0) {
        uVar20 = *(uint *)(unaff_r7 + 0x48);
        uVar17 = *(undefined4 *)(unaff_r7 + 0x4c);
        if (uVar20 < 0xb) {
          unaff_r5[8] = (byte)(uVar20 << 1);
          pbVar12 = unaff_r5 + 9;
        }
        else {
          cVar31 = (int)(uVar20 + 0x11) < 0;
          *(undefined4 *)(unaff_r7 + 0x20) = uVar17;
          if (0xffffffef < uVar20) goto LAB_0c8e57c2;
          uVar28 = uVar20 + 0x10 & 0xfffffff0;
          pbVar12 = (byte *)FUN_0c689664(uVar28);
          *(byte **)(unaff_r5 + 0x10) = pbVar12;
          uVar17 = *(undefined4 *)(unaff_r7 + 0x20);
          *(uint *)(unaff_r5 + 8) = uVar28 | 1;
          *(uint *)(unaff_r5 + 0xc) = uVar20;
        }
        func_0x0ca00680(pbVar12,uVar17,uVar20 + 1);
      }
      else {
        uVar17 = *(undefined4 *)(unaff_r7 + 0x48);
        uVar25 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r5 + 0xc) = uVar17;
        *(undefined4 *)(unaff_r5 + 0x10) = uVar25;
      }
      uVar17 = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r5 + 0x18) = uVar17;
    }
    fVar33 = fRam2013d438;
    fVar35 = (float)(uRam2013d434 + 1);
    fVar34 = (float)pbVar19 * fRam2013d438;
    pbVar12 = (byte *)0x0;
    *(byte **)(unaff_r5 + 4) = unaff_r4;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (pbVar19 == (byte *)0x0) {
        pbVar13 = (byte *)0x1;
        goto LAB_0c8e2ff4;
      }
      iVar6 = *(int *)(unaff_r7 + 0x24);
      pbVar13 = pbRam2013d428;
LAB_0c8e2e6a:
      puVar5 = *(undefined4 **)(pbVar13 + iVar6);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
      pbVar12 = (byte *)*puVar5;
      *(byte **)unaff_r5 = pbVar12;
      *puVar5 = unaff_r5;
    }
    else {
      pbVar13 = (byte *)((int)pbVar19 * 2);
      if (pbVar19 < (byte *)0x3) {
        pbVar13 = pbVar13 + 1;
      }
      else if (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0) {
        pbVar13 = pbVar13 + 1;
      }
LAB_0c8e2ff4:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar29 < pbVar13) {
        pbVar29 = pbVar13;
      }
      if (pbVar29 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d42c) {
          pbVar29 = (byte *)0x2;
          unaff_r9 = (byte *)0x1;
          goto LAB_0c8e3720;
        }
        pbVar12 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          pbVar29 = (byte *)0x2;
          pbVar19 = pbRam2013d428;
          pbRam2013d428 = pbVar12;
LAB_0c8e303e:
          FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
          goto LAB_0c8e3048;
        }
        pbRam2013d428 = pbVar12;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        pbVar29 = (byte *)0x2;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
        iVar6 = 4;
        do {
          pbVar12 = pbRam2013d428 + iVar6;
          pbVar12[0] = 0;
          pbVar19 = pbRam2013d430;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)pbVar29 * 4 != iVar6);
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar13 = pbVar29 + -1;
          pbVar12 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar13 & (uint)pbVar29) != 0) {
            if (pbVar29 <= pbVar12) {
              pbVar12 = pbVar12 + -((int)pbVar29 * ((uint)pbVar12 / (uint)pbVar29));
            }
            pbVar13 = pbRam2013d428 + (int)pbVar12 * 4;
            pbVar13[0] = 0x30;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            pbVar13 = *(byte **)pbVar19;
joined_r0x0c8e309a:
            if (pbVar13 != (byte *)0x0) {
              do {
                pbVar7 = *(byte **)(pbVar13 + 4);
                if (pbVar29 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar29 * ((uint)pbVar7 / (uint)pbVar29));
                }
                if (pbVar7 != pbVar12) {
                  if (*(int *)(pbRam2013d428 + (int)pbVar7 * 4) != 0) goto code_r0x0c8e30b0;
                  *(byte **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar19;
                }
                pbVar8 = *(byte **)pbVar13;
                pbVar12 = pbVar7;
                pbVar19 = pbVar13;
                pbVar13 = pbVar8;
                if (pbVar8 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e30ee;
          }
LAB_0c8e3e3a:
          pbVar29 = pbRam2013d430;
          pbVar19 = pbRam2013d428 + ((uint)pbVar12 & (uint)pbVar13) * 4;
          pbVar19[0] = 0x30;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
          uVar20 = (uint)pbVar12 & (uint)pbVar13;
          pbVar12 = *(byte **)pbVar29;
          while (pbVar19 = pbVar12, pbVar19 != (byte *)0x0) {
            while (uVar28 = (uint)pbVar13 & *(uint *)(pbVar19 + 4), uVar28 != uVar20) {
              if (*(int *)(pbRam2013d428 + uVar28 * 4) == 0) {
                *(byte **)(pbRam2013d428 + uVar28 * 4) = pbVar29;
                break;
              }
              *(undefined4 *)pbVar29 = *(undefined4 *)pbVar19;
              *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d428 + uVar28 * 4);
              **(undefined4 **)(pbRam2013d428 + uVar28 * 4) = pbVar19;
              pbVar19 = *(byte **)pbVar29;
              if (pbVar19 == (byte *)0x0) goto LAB_0c8e30ee;
            }
            uVar20 = uVar28;
            pbVar29 = pbVar19;
            pbVar12 = *(byte **)pbVar19;
          }
        }
      }
      else {
        unaff_r9 = pbVar29 + -1;
        if (((uint)unaff_r9 & (uint)pbVar29) != 0) {
          pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
        }
        if (pbRam2013d42c < pbVar29) {
          cVar31 = (int)(pbVar29 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
          pbVar12 = (byte *)FUN_0c689664((int)pbVar29 << 2);
          bVar32 = pbRam2013d428 != (byte *)0x0;
          pbVar19 = pbRam2013d428;
          pbRam2013d428 = pbVar12;
          if (bVar32) goto LAB_0c8e303e;
LAB_0c8e3048:
          pbVar12 = pbRam2013d428;
          pbRam2013d42c = pbVar29;
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          if (pbVar29 != (byte *)0x1) goto LAB_0c8e3058;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar13 = (byte *)0x0;
            pbVar12 = *(byte **)(pbRam2013d430 + 4);
            goto LAB_0c8e3e3a;
          }
        }
        else {
LAB_0c8e3720:
          pbVar19 = pbRam2013d42c;
          if (pbVar29 < pbRam2013d42c) {
            fVar33 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
            pbVar13 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((pbRam2013d42c < (byte *)0x3) ||
               (unaff_r9 = pbRam2013d42c + -1, ((uint)unaff_r9 & (uint)pbRam2013d42c) != 0)) {
              pbVar13 = (byte *)FUN_0c14b6ec();
              if (pbVar29 < pbVar13) {
LAB_0c8e3842:
                pbVar29 = pbVar13;
                if (pbVar19 <= pbVar13) goto LAB_0c8e30ee;
              }
              else {
LAB_0c8e413a:
                pbVar19 = pbRam2013d428;
                if (pbVar29 == (byte *)0x0) {
                  if (pbRam2013d428 == (byte *)0x0) {
                    pbVar13 = (byte *)0x0;
                    pbRam2013d428 = pbVar29;
                  }
                  else {
                    pbRam2013d428 = pbVar29;
                    FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
                    pbVar13 = pbRam2013d428;
                  }
                  iVar6 = (int)unaff_r4 << 2;
                  pbVar19 = (byte *)0x0;
                  pbRam2013d42c = pbVar29;
                  *(int *)(unaff_r7 + 0x24) = iVar6;
                  goto LAB_0c8e2e6a;
                }
              }
LAB_0c8e3770:
              cVar31 = (int)(pbVar29 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar13) {
                unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar13 + -1));
                pbVar13 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
                if (pbVar29 < pbVar13) goto LAB_0c8e3842;
                goto LAB_0c8e3770;
              }
              if (pbVar13 <= pbVar29) goto LAB_0c8e413a;
              pbVar29 = (byte *)0x1;
            }
            pbVar19 = (byte *)FUN_0c689664((int)pbVar29 * 4);
            pbVar12 = pbRam2013d428;
            bVar32 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar19;
            if (bVar32) {
              FUN_0c688864(pbVar12,(int)pbRam2013d42c << 2);
            }
            pbVar12 = pbRam2013d428;
            pbRam2013d42c = pbVar29;
            pbVar12[0] = 0;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            if (pbVar29 == (byte *)0x1) {
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar19 = (byte *)0x0;
                pbVar12 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                pbVar29 = pbRam2013d430;
                pbVar13 = pbRam2013d428 + ((uint)pbVar12 & (uint)pbVar19) * 4;
                pbVar13[0] = 0x30;
                pbVar13[1] = 0xd4;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
                uVar20 = (uint)pbVar12 & (uint)pbVar19;
                pbVar12 = *(byte **)pbVar29;
                while (pbVar13 = pbVar12, pbVar13 != (byte *)0x0) {
                  uVar28 = (uint)pbVar19 & *(uint *)(pbVar13 + 4);
                  if (uVar28 != uVar20) {
                    if (*(int *)(pbRam2013d428 + uVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar28 * 4) = pbVar29;
                    }
                    else {
                      *(undefined4 *)pbVar29 = *(undefined4 *)pbVar13;
                      *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar28 * 4) = pbVar13;
                      uVar28 = uVar20;
                      pbVar13 = pbVar29;
                    }
                  }
                  uVar20 = uVar28;
                  pbVar29 = pbVar13;
                  pbVar12 = *(byte **)pbVar13;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar12 = pbRam2013d428 + iVar6;
                pbVar12[0] = 0;
                pbVar13 = pbRam2013d430;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)pbVar29 * 4 != iVar6);
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar19 = pbVar29 + -1;
                pbVar12 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar19 & (uint)pbVar29) == 0) goto LAB_0c8e5482;
                if (pbVar29 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)pbVar29 * ((uint)pbVar12 / (uint)pbVar29));
                }
                pbVar19 = pbRam2013d428 + (int)pbVar12 * 4;
                pbVar19[0] = 0x30;
                pbVar19[1] = 0xd4;
                pbVar19[2] = 0x13;
                pbVar19[3] = 0x20;
                pbVar19 = *(byte **)pbVar13;
                while (pbVar7 = pbVar19, pbVar7 != (byte *)0x0) {
                  pbVar8 = *(byte **)(pbVar7 + 4);
                  if (pbVar29 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar29 * ((uint)pbVar8 / (uint)pbVar29));
                  }
                  if (pbVar8 != pbVar12) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar8 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar8 * 4) = pbVar13;
                    }
                    else {
                      *(undefined4 *)pbVar13 = *(undefined4 *)pbVar7;
                      *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d428 + (int)pbVar8 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar8 * 4) = pbVar7;
                      pbVar8 = pbVar12;
                      pbVar7 = pbVar13;
                    }
                  }
                  pbVar12 = pbVar8;
                  pbVar13 = pbVar7;
                  pbVar19 = *(byte **)pbVar7;
                }
              }
            }
          }
        }
      }
LAB_0c8e30ee:
      pbVar19 = pbRam2013d42c;
      pbVar13 = pbRam2013d428;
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
      puVar5 = *(undefined4 **)(pbVar13 + iVar6);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
      *(byte **)unaff_r5 = pbRam2013d430;
      pbVar12 = *(byte **)(unaff_r7 + 0x24);
      pbVar13 = pbVar13 + (int)pbVar12;
      pbRam2013d430 = unaff_r5;
      pbVar13[0] = 0x30;
      pbVar29 = pbRam2013d428;
      pbVar13[1] = 0xd4;
      pbVar13[2] = 0x13;
      pbVar13[3] = 0x20;
      if (*(int *)unaff_r5 != 0) {
        pbVar12 = *(byte **)(*(int *)unaff_r5 + 4);
        if (((uint)pbVar19 & (uint)(pbVar19 + -1)) == 0) {
          pbVar12 = (byte *)((uint)pbVar12 & (uint)(pbVar19 + -1));
        }
        else if (pbVar19 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)pbVar19 * ((uint)pbVar12 / (uint)pbVar19));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar12 * 4) = unaff_r5;
        pbVar12 = pbVar29;
      }
    }
    uRam2013d434 = uRam2013d434 + 1;
  }
  else {
    do {
      pbVar13 = pbRam2013d428 + (int)pbVar19 * 4;
      pbVar13[0] = 0;
      pbVar29 = pbRam2013d430;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
      pbVar19 = pbVar19 + 1;
    } while (pbVar12 != pbVar19);
    pbRam2013d430 = (byte *)0x0;
    uRam2013d434 = 0;
    if (pbVar29 == (byte *)0x0) goto LAB_0c8e2d00;
    pbVar19 = pbVar29 + 8;
    FUN_0c15daf8(pbVar19,unaff_r7 + 0x44);
    *(undefined4 *)(pbVar29 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
    pbVar29[0x18] = unaff_r7[0x54];
    if ((int)((uint)pbVar29[8] << 0x1f) < 0) {
      pbVar7 = *(byte **)(pbVar29 + 0xc);
      pbVar13 = *(byte **)(pbVar29 + 0x10);
    }
    else {
      pbVar7 = (byte *)(uint)(pbVar29[8] >> 1);
      pbVar13 = pbVar29 + 9;
    }
    puVar5 = *(undefined4 **)pbVar29;
    pbVar12 = pbVar13;
    unaff_r5 = pbVar7;
    if ((byte *)0x3 < pbVar7) {
      pbVar8 = pbVar13;
      pbVar21 = pbVar7;
      do {
        pbVar12 = pbVar8 + 4;
        pbVar21 = (byte *)((int)pbVar21 * 0x5bd1e995 ^
                          (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        pbVar8 = pbVar12;
      } while (pbVar12 != pbVar13 + ((uint)(pbVar7 + -4) & 0xfffffffc) + 4);
      unaff_r5 = (byte *)((uint)pbVar7 & 3);
      pbVar13 = pbVar13 + ((uint)(pbVar7 + -4) & 0xfffffffc) + 4;
      pbVar7 = pbVar21;
    }
    if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
      pbVar7 = (byte *)((uint)pbVar7 ^ (uint)pbVar13[1] << 8);
LAB_0c8e26ba:
      pbVar12 = (byte *)0x5bd1e995;
      pbVar7 = (byte *)(((uint)*pbVar13 ^ (uint)pbVar7) * 0x5bd1e995);
    }
    else {
      if (unaff_r5 == (byte *)0x3) {
        pbVar7 = (byte *)((uint)pbVar7 ^ (uint)pbVar13[2] << 0x10);
        goto LAB_0c8e3b68;
      }
      if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
    }
    uVar20 = ((uint)pbVar7 ^ (uint)pbVar7 >> 0xd) * 0x5bd1e995;
    pbVar13 = (byte *)(uVar20 ^ uVar20 >> 0xf);
    *(byte **)(pbVar29 + 4) = pbVar13;
    pbVar7 = pbRam2013d42c;
    if (pbRam2013d42c == (byte *)0x0) {
      fVar33 = (float)(uRam2013d434 + 1);
      if ((int)((uint)(fRam2013d438 * 0.0 < fVar33) << 0x1f) < 0) {
        unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
        pbVar19 = unaff_r4 + 1;
      }
      else {
        pbVar19 = (byte *)0x1;
      }
      fVar33 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
      unaff_r4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (unaff_r4 < pbVar19) {
        unaff_r4 = pbVar19;
      }
      if (unaff_r4 == (byte *)0x1) {
        if ((byte *)0x1 < pbVar7) {
          unaff_r4 = (byte *)0x2;
          unaff_r9 = (byte *)0x1;
          goto LAB_0c8e3b74;
        }
        pbVar12 = (byte *)FUN_0c689664(8);
        if (pbRam2013d428 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar19 = pbRam2013d428;
          pbRam2013d428 = pbVar12;
LAB_0c8e27fa:
          FUN_0c688864(pbVar19,(int)pbRam2013d42c << 2);
          goto LAB_0c8e2804;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d428 = pbVar12;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
        iVar6 = 4;
        do {
          pbVar12 = pbRam2013d428 + iVar6;
          pbVar12[0] = 0;
          pbVar13 = pbRam2013d430;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r4 * 4 - iVar6 != 0);
        pbVar7 = pbRam2013d42c;
        if (pbRam2013d430 != (byte *)0x0) {
          pbVar19 = unaff_r4 + -1;
          pbVar12 = *(byte **)(pbRam2013d430 + 4);
          if (((uint)pbVar19 & (uint)unaff_r4) == 0) goto LAB_0c8e4172;
          if (unaff_r4 <= pbVar12) {
            pbVar12 = pbVar12 + -((int)unaff_r4 * ((uint)pbVar12 / (uint)unaff_r4));
          }
          pbVar19 = pbRam2013d428 + (int)pbVar12 * 4;
          pbVar19[0] = 0x30;
          pbVar19[1] = 0xd4;
          pbVar19[2] = 0x13;
          pbVar19[3] = 0x20;
          pbVar19 = *(byte **)pbVar13;
          while (pbVar8 = pbVar19, pbVar7 = pbRam2013d42c, pbVar8 != (byte *)0x0) {
            while( true ) {
              pbVar7 = *(byte **)(pbVar8 + 4);
              if (unaff_r4 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)unaff_r4 * ((uint)pbVar7 / (uint)unaff_r4));
              }
              if (pbVar7 == pbVar12) goto LAB_0c8e2882;
              if (*(int *)(pbRam2013d428 + (int)pbVar7 * 4) == 0) break;
              *(undefined4 *)pbVar13 = *(undefined4 *)pbVar8;
              *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4);
              **(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar8;
              pbVar8 = *(byte **)pbVar13;
              pbVar7 = pbRam2013d42c;
              if (pbVar8 == (byte *)0x0) goto LAB_0c8e288c;
            }
            *(byte **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar13;
LAB_0c8e2882:
            pbVar12 = pbVar7;
            pbVar13 = pbVar8;
            pbVar19 = *(byte **)pbVar8;
          }
        }
      }
      else {
LAB_0c8e27d6:
        unaff_r9 = unaff_r4 + -1;
        if (((uint)unaff_r9 & (uint)unaff_r4) != 0) {
          unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
          pbVar7 = pbRam2013d42c;
        }
        if (pbVar7 < unaff_r4) {
          cVar31 = (int)(unaff_r4 + -0x40000000) < 0;
          if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
          pbVar12 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
          bVar32 = pbRam2013d428 != (byte *)0x0;
          pbVar19 = pbRam2013d428;
          pbRam2013d428 = pbVar12;
          if (bVar32) goto LAB_0c8e27fa;
LAB_0c8e2804:
          pbVar19 = (byte *)0x0;
          pbVar12 = pbRam2013d428;
          pbRam2013d42c = unaff_r4;
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar12 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e4172:
            pbVar8 = pbRam2013d430;
            pbVar13 = pbRam2013d428 + ((uint)pbVar12 & (uint)pbVar19) * 4;
            pbVar13[0] = 0x30;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            uVar20 = (uint)pbVar12 & (uint)pbVar19;
            pbVar12 = *(byte **)pbVar8;
            while (pbVar13 = pbVar12, pbVar7 = pbRam2013d42c, pbVar13 != (byte *)0x0) {
              uVar28 = *(uint *)(pbVar13 + 4) & (uint)pbVar19;
              if (uVar28 != uVar20) {
                if (*(int *)(pbRam2013d428 + uVar28 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar28 * 4) = pbVar8;
                }
                else {
                  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar13;
                  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar28 * 4) = pbVar13;
                  pbVar13 = pbVar8;
                  uVar28 = uVar20;
                }
              }
              uVar20 = uVar28;
              pbVar8 = pbVar13;
              pbVar12 = *(byte **)pbVar13;
            }
          }
        }
        else {
LAB_0c8e3b74:
          if (unaff_r4 < pbVar7) goto LAB_0c8e3b7a;
        }
      }
      goto LAB_0c8e288c;
    }
    pbVar12 = pbRam2013d42c + -1;
    uVar20 = (uint)pbRam2013d42c & (uint)pbVar12;
    *(byte **)(unaff_r7 + 0x24) = pbVar12;
    pbVar8 = pbRam2013d428;
    if (uVar20 == 0) {
      pbVar21 = (byte *)((uint)pbVar12 & (uint)pbVar13);
    }
    else {
      pbVar21 = pbVar13;
      if (pbVar7 <= pbVar13) {
        pbVar21 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
      }
    }
    if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4) != (undefined4 *)0x0) &&
       (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar21 * 4),
       unaff_r5 != (byte *)0x0)) {
      *(byte **)(unaff_r7 + 0x1c) = pbVar29;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
      *(byte **)(unaff_r7 + 0x18) = pbVar12;
      *(byte **)(unaff_r7 + 0x14) = pbVar8;
      do {
        pbVar12 = *(byte **)(unaff_r5 + 4);
        if (pbVar13 != pbVar12) {
          if (uVar20 == 0) {
            do {
              if ((pbVar21 != (byte *)((uint)pbVar12 & *(uint *)(unaff_r7 + 0x24))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
              pbVar12 = *(byte **)(unaff_r5 + 4);
            } while (pbVar13 != pbVar12);
          }
          else {
            do {
              if (pbVar7 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)pbVar7 * ((uint)pbVar12 / (uint)pbVar7));
              }
              if ((pbVar21 != pbVar12) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c8e2770;
              pbVar12 = *(byte **)(unaff_r5 + 4);
            } while (pbVar13 != pbVar12);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          pbVar12 = (byte *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c8e3534;
          if (pbVar12 != (byte *)(uint)(*pbVar19 >> 1)) goto LAB_0c8e276a;
          pbVar8 = pbVar29 + 9;
LAB_0c8e356a:
          if (pbVar12 != (byte *)0x0) {
            pbVar8 = pbVar8 + -1;
            pbVar18 = unaff_r5 + 8;
            while( true ) {
              pbVar18 = pbVar18 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar18 != *pbVar8) break;
              if (unaff_r5 + (int)(pbVar12 + (8 - (int)pbVar18)) == (byte *)0x0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        pbVar12 = *(byte **)(unaff_r5 + 0xc);
        if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c8e3534:
          if (pbVar12 == *(byte **)(pbVar29 + 0xc)) {
            pbVar8 = *(byte **)(pbVar29 + 0x10);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar17 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c8e2760;
          }
        }
        else if (pbVar12 == (byte *)(uint)(*pbVar19 >> 1)) {
          uVar17 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar8 = pbVar29 + 9;
LAB_0c8e2760:
          iVar6 = FUN_0c130b48(uVar17,pbVar8);
          if (iVar6 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
      pbVar12 = *(byte **)(unaff_r7 + 0x18);
      pbVar29 = *(byte **)(unaff_r7 + 0x1c);
      puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
      pbVar8 = *(byte **)(unaff_r7 + 0x14);
    }
    fVar33 = (float)(uRam2013d434 + 1);
    fVar34 = (float)pbVar7 * fRam2013d438;
    if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
LAB_0c8e289a:
      if (uVar20 == 0) goto LAB_0c8e3bd2;
      if (pbVar7 <= pbVar13) {
        pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
      }
      puVar15 = *(undefined4 **)(pbVar8 + (int)pbVar13 * 4);
    }
    else {
      unaff_r4 = (byte *)((int)pbVar7 * 2);
      if (pbVar7 < (byte *)0x3) goto LAB_0c8e3db0;
      fVar33 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
      unaff_r9 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar7) != 0) {
        unaff_r4 = unaff_r4 + 1;
      }
      if (unaff_r4 < unaff_r9) {
        unaff_r4 = unaff_r9;
      }
      if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
      unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
      fVar33 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
      pbVar19 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      unaff_r5 = unaff_r4;
      if (((byte *)0x2 < pbVar7) && (unaff_r9 = pbVar7 + -1, ((uint)unaff_r9 & (uint)pbVar7) == 0))
      {
        if ((byte *)0x1 < pbVar19) {
          unaff_r9 = (byte *)(0x20 - LZCOUNT(pbVar19 + -1));
          pbVar13 = (byte *)(1 << ((uint)unaff_r9 & 0xff));
          if (unaff_r4 < pbVar13) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (pbVar19 <= unaff_r4) goto LAB_0c8e3baa;
        unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
        pbVar19 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
        pbVar12 = pbRam2013d428;
        bVar32 = pbRam2013d428 != (byte *)0x0;
        pbRam2013d428 = pbVar19;
        if (bVar32) {
          FUN_0c688864(pbVar12,(int)pbRam2013d42c << 2);
        }
        pbVar19 = (byte *)0x0;
        pbVar12 = pbRam2013d428;
        pbRam2013d42c = unaff_r5;
        pbVar12[0] = 0;
        pbVar12[1] = 0;
        pbVar12[2] = 0;
        pbVar12[3] = 0;
        if (unaff_r5 == (byte *)0x1) {
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar12 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
            pbVar8 = pbRam2013d430;
            pbVar13 = pbRam2013d428 + ((uint)pbVar12 & (uint)pbVar19) * 4;
            pbVar13[0] = 0x30;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            uVar20 = (uint)pbVar12 & (uint)pbVar19;
            pbVar12 = *(byte **)pbVar8;
            while (pbVar13 = pbVar12, pbVar7 = pbRam2013d42c, pbVar13 != (byte *)0x0) {
              uVar28 = *(uint *)(pbVar13 + 4) & (uint)pbVar19;
              if (uVar28 != uVar20) {
                if (*(int *)(pbRam2013d428 + uVar28 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + uVar28 * 4) = pbVar8;
                }
                else {
                  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar13;
                  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar28 * 4) = pbVar13;
                  pbVar13 = pbVar8;
                  uVar28 = uVar20;
                }
              }
              uVar20 = uVar28;
              pbVar8 = pbVar13;
              pbVar12 = *(byte **)pbVar13;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar12 = pbRam2013d428 + iVar6;
            pbVar12[0] = 0;
            pbVar13 = pbRam2013d430;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r5 * 4 - iVar6 != 0);
          pbVar7 = pbRam2013d42c;
          if (pbRam2013d430 != (byte *)0x0) {
            pbVar19 = unaff_r5 + -1;
            pbVar12 = *(byte **)(pbRam2013d430 + 4);
            if (((uint)pbVar19 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
            if (unaff_r5 <= pbVar12) {
              pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
            }
            pbVar19 = pbRam2013d428 + (int)pbVar12 * 4;
            pbVar19[0] = 0x30;
            pbVar19[1] = 0xd4;
            pbVar19[2] = 0x13;
            pbVar19[3] = 0x20;
            pbVar19 = *(byte **)pbVar13;
            while (pbVar8 = pbVar19, pbVar7 = pbRam2013d42c, pbVar8 != (byte *)0x0) {
              pbVar7 = *(byte **)(pbVar8 + 4);
              if (unaff_r5 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
              }
              if (pbVar7 != pbVar12) {
                if (*(int *)(pbRam2013d428 + (int)pbVar7 * 4) == 0) {
                  *(byte **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar13;
                }
                else {
                  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar8;
                  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4);
                  **(undefined4 **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar8;
                  pbVar8 = pbVar13;
                  pbVar7 = pbVar12;
                }
              }
              pbVar12 = pbVar7;
              pbVar13 = pbVar8;
              pbVar19 = *(byte **)pbVar8;
            }
          }
        }
LAB_0c8e288c:
        pbVar12 = pbVar7 + -1;
        pbVar13 = *(byte **)(pbVar29 + 4);
        uVar20 = (uint)pbVar7 & (uint)pbVar12;
        pbVar8 = pbRam2013d428;
        goto LAB_0c8e289a;
      }
      pbVar13 = (byte *)FUN_0c14b6ec(pbVar19);
      pbVar19 = unaff_r9;
      if (unaff_r4 < pbVar13) {
LAB_0c8e4442:
        bVar32 = pbVar7 <= pbVar13;
        unaff_r5 = pbVar13;
        pbVar7 = pbRam2013d42c;
        if (bVar32) goto LAB_0c8e288c;
LAB_0c8e4448:
        cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
        goto LAB_0c8e4450;
      }
LAB_0c8e3baa:
      pbVar13 = pbRam2013d428;
      unaff_r9 = pbVar19;
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
      if (pbRam2013d428 == (byte *)0x0) {
        pbVar8 = (byte *)0x0;
        pbRam2013d428 = unaff_r4;
      }
      else {
        pbRam2013d428 = unaff_r4;
        FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
        pbVar8 = pbRam2013d428;
      }
      pbVar7 = (byte *)0x0;
      pbVar12 = (byte *)0xffffffff;
      pbVar13 = *(byte **)(pbVar29 + 4);
      pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
      pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar12);
      puVar15 = *(undefined4 **)(pbVar8 + (int)pbVar13 * 4);
      uVar20 = 0;
    }
    if (puVar15 == (undefined4 *)0x0) {
      *(byte **)pbVar29 = pbRam2013d430;
      pbVar19 = pbRam2013d428 + (int)pbVar13 * 4;
      pbRam2013d430 = pbVar29;
      pbVar19[0] = 0x30;
      pbVar13 = pbRam2013d428;
      pbVar19[1] = 0xd4;
      pbVar19[2] = 0x13;
      pbVar19[3] = 0x20;
      if (*(int *)pbVar29 != 0) {
        pbVar19 = *(byte **)(*(int *)pbVar29 + 4);
        if (uVar20 == 0) {
          pbVar19 = (byte *)((uint)pbVar19 & (uint)pbVar12);
        }
        else if (pbVar7 <= pbVar19) {
          pbVar19 = pbVar19 + -((int)pbVar7 * ((uint)pbVar19 / (uint)pbVar7));
        }
        *(byte **)(pbRam2013d428 + (int)pbVar19 * 4) = pbVar29;
        pbVar12 = pbVar13;
      }
    }
    else {
      pbVar12 = (byte *)*puVar15;
      *(byte **)pbVar29 = pbVar12;
      *puVar15 = pbVar29;
    }
    uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
    if (puVar5 != (undefined4 *)0x0) {
      pbVar12 = (byte *)(uint)*(byte *)(puVar5 + 2);
      puVar15 = (undefined4 *)*puVar5;
      if ((int)pbVar12 << 0x1f < 0) goto LAB_0c8e28fc;
      while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar15, puVar15 != (undefined4 *)0x0) {
        while( true ) {
          pbVar12 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar15 = (undefined4 *)*puVar5;
          if (-1 < (int)pbVar12 << 0x1f) break;
LAB_0c8e28fc:
          FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
          FUN_0c688864(puVar5,0x1c);
          puVar5 = puVar15;
          if (puVar15 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
        }
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar20 = uRam2013d424;
  pbVar19 = pbRam2013d420;
  unaff_r4 = (byte *)0x2013d41c;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  if ((int)unaff_r9 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar26 = unaff_r7 + 0x1a5;
    }
    else {
      cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar12 = pbRam2013d420 + 0x10;
      puVar26 = (undefined1 *)FUN_0c689664((uint)pbVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar12 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar19;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar26;
    }
    func_0x0ca00680(puVar26,uVar20,pbVar19 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar19;
    puVar16[2] = uVar20;
  }
  pbVar12 = (byte *)FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar20 = uRam2013d424;
  pbVar19 = pbRam2013d420;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  if ((int)unaff_r9 << 0x1f < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar26 = unaff_r7 + 0x1a5;
    }
    else {
      cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
      pbVar12 = pbRam2013d420 + 0x10;
      puVar26 = (undefined1 *)FUN_0c689664((uint)pbVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar12 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar19;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar26;
    }
    func_0x0ca00680(puVar26,uVar20,pbVar19 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar19;
    puVar16[2] = uVar20;
  }
  uVar17 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar17);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar20 = uRam2013d424;
  pbVar19 = pbRam2013d420;
  unaff_r9 = (byte *)(uRam2013d41c & 0xff);
  pbVar12 = (byte *)((int)unaff_r9 << 0x1f);
  if ((int)pbVar12 < 0) {
    if (pbRam2013d420 < (byte *)0xb) {
      unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
      puVar26 = unaff_r7 + 0x1a5;
    }
    else {
      cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
      unaff_r5 = pbRam2013d420;
      if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar10 = iRam0000001f;
        pbVar19 = pbRam0000001b;
        uVar20 = uRam00000017;
        iVar6 = iRam00000013;
        if (cVar31 != '\0') goto LAB_0c8e5854;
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
        iStack_18 = iVar10;
        if (iVar10 != 0) {
          uVar28 = *(uint *)(pbVar19 + 4);
          if ((uVar20 & uVar20 - 1) == 0) {
            uVar28 = uVar28 & uVar20 - 1;
          }
          else if (uVar20 <= uVar28) {
            uVar28 = uVar28 - uVar20 * (uVar28 / uVar20);
          }
          *(byte ***)(iVar6 + uVar28 * 4) = &pbStack_1c;
          if (iRam0000001f != 0) {
            uVar20 = *(uint *)(pbRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar20 = uVar20 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar20) {
              uVar20 = uVar20 - uRam00000017 * (uVar20 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar20 * 4) = 0x1b;
          }
        }
        if (pbVar19 != (byte *)0x0) {
          unaff_r9 = pbVar19 + 8;
          unaff_r5 = *(byte **)pbVar19;
          unaff_r7 = auStack_28;
          puVar26 = auStack_28;
          if ((int)((uint)pbVar19[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(pbVar19,0x24), unaff_r5 != (byte *)0x0) {
            while( true ) {
              unaff_r9 = unaff_r5 + 8;
              pbVar12 = (byte *)(uint)unaff_r5[0x14];
              unaff_r4 = unaff_r5;
              unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
              pbVar19 = unaff_r4;
              puVar26 = unaff_r7;
              if (-1 < (int)pbVar12 << 0x1f) break;
LAB_0c8e5858:
              unaff_r7 = puVar26;
              FUN_0c688864(*(undefined4 *)(unaff_r9 + 0x14),*(uint *)(unaff_r9 + 0xc) & 0xfffffffe);
              FUN_0c688864(pbVar19,0x24);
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
      pbVar12 = pbRam2013d420 + 0x10;
      puVar26 = (undefined1 *)FUN_0c689664((uint)pbVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar12 & 0xfffffff0 | 1;
      *(byte **)(unaff_r7 + 0x1a8) = pbVar19;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar26;
    }
    func_0x0ca00680(puVar26,uVar20,pbVar19 + 1);
  }
  else {
    puVar16 = *(uint **)(unaff_r7 + 0xc);
    *puVar16 = uRam2013d41c;
    puVar16[1] = (uint)pbVar19;
    puVar16[2] = uVar20;
  }
  uVar17 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar17);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


