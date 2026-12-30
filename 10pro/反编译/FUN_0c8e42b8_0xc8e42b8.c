// FUN_0c8e42b8 @ 0xc8e42b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e42b8(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  int *piVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  uint *puVar19;
  byte *pbVar20;
  byte *unaff_r4;
  byte *pbVar21;
  byte *unaff_r5;
  uint uVar22;
  byte *unaff_r6;
  undefined4 uVar23;
  int *piVar24;
  undefined1 *unaff_r7;
  int *unaff_r8;
  undefined4 uVar25;
  undefined1 *puVar26;
  int *unaff_r9;
  undefined4 unaff_r10;
  int *piVar27;
  int *unaff_r11;
  int *piVar28;
  byte *pbVar29;
  char cVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  byte *pbVar35;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e42b8:
  if (unaff_r5 < unaff_r6) goto LAB_0c8e481e;
  param_3 = unaff_r6;
  if (unaff_r5 <= unaff_r6) goto LAB_0c8e43b8;
LAB_0c8e42c0:
  fVar34 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar35 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
  if ((unaff_r5 < (byte *)0x3) || (param_4 = unaff_r5 + -1, ((uint)param_4 & (uint)unaff_r5) != 0))
  {
    pbVar35 = (byte *)FUN_0c14b6ec(pbVar35);
    if (param_3 < pbVar35) {
LAB_0c8e4e60:
      param_3 = pbVar35;
      if (unaff_r5 <= pbVar35) goto LAB_0c8e43b6;
    }
    else {
LAB_0c8e49ee:
      if (param_3 == (byte *)0x0) {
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
        pbVar35 = (byte *)0xffffffff;
        param_3 = (byte *)unaff_r8[1];
        goto LAB_0c8e4a16;
      }
    }
LAB_0c8e4306:
    cVar30 = (int)(param_3 + -0x40000000) < 0;
    if ((byte *)0x3fffffff < param_3) goto LAB_0c8e57c2;
  }
  else {
    if ((byte *)0x1 < pbVar35) {
      param_4 = (byte *)(0x20 - LZCOUNT(pbVar35 + -1));
      pbVar35 = (byte *)(1 << ((uint)param_4 & 0xff));
      if (param_3 < pbVar35) goto LAB_0c8e4e60;
      goto LAB_0c8e4306;
    }
    param_4 = pbVar35;
    if (pbVar35 <= param_3) goto LAB_0c8e49ee;
    param_3 = (byte *)0x1;
  }
  *(byte **)(unaff_r7 + 0x24) = param_3;
  puVar6 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
  iVar7 = *(int *)unaff_r4;
  uVar14 = *(uint *)(unaff_r7 + 0x24);
  *(undefined4 **)unaff_r4 = puVar6;
  if (iVar7 == 0) {
    *(uint *)(unaff_r4 + 4) = uVar14;
  }
  else {
    iVar11 = *(int *)(unaff_r4 + 4);
    *(uint *)(unaff_r7 + 0x24) = uVar14;
    FUN_0c688864(iVar7,iVar11 << 2);
    uVar14 = *(uint *)(unaff_r7 + 0x24);
    puVar6 = *(undefined4 **)unaff_r4;
    *(uint *)(unaff_r4 + 4) = uVar14;
  }
  uVar12 = 0;
  *puVar6 = 0;
  if (uVar14 == 1) {
    piVar28 = *(int **)(unaff_r4 + 8);
    if (piVar28 == (int *)0x0) goto LAB_0c8e43b6;
    uVar22 = piVar28[1];
  }
  else {
    iVar7 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while ((int)param_3 * 4 - iVar7 != 0);
    piVar28 = *(int **)(unaff_r4 + 8);
    if (piVar28 == (int *)0x0) goto LAB_0c8e43b6;
    uVar12 = uVar14 - 1;
    uVar22 = piVar28[1];
    if ((uVar12 & uVar14) != 0) {
      if (uVar14 <= uVar22) {
        uVar22 = uVar22 - uVar14 * (uVar22 / uVar14);
      }
      *(undefined4 *)(*(int *)unaff_r4 + uVar22 * 4) = 0x2013d46c;
LAB_0c8e4370:
      piVar27 = piVar28;
      uVar12 = uVar22;
      piVar28 = (int *)*piVar27;
      if (piVar28 != (int *)0x0) {
        while( true ) {
          uVar22 = piVar28[1];
          if (uVar14 <= uVar22) {
            uVar22 = uVar22 - uVar14 * (uVar22 / uVar14);
          }
          if (uVar22 == uVar12) goto LAB_0c8e4370;
          if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) == 0) break;
          *piVar27 = *piVar28;
          *piVar28 = **(int **)(*(int *)unaff_r4 + uVar22 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4) = piVar28;
          piVar28 = (int *)*piVar27;
          if (piVar28 == (int *)0x0) goto LAB_0c8e43b6;
        }
        *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar27;
        goto LAB_0c8e4370;
      }
      goto LAB_0c8e43b6;
    }
  }
  *(undefined4 *)(*(int *)unaff_r4 + (uVar22 & uVar12) * 4) = 0x2013d46c;
  uVar14 = uVar22 & uVar12;
  piVar27 = (int *)*piVar28;
  while (piVar5 = piVar27, piVar5 != (int *)0x0) {
    uVar22 = piVar5[1] & uVar12;
    if (uVar22 != uVar14) {
      if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar28;
      }
      else {
        *piVar28 = *piVar5;
        *piVar5 = **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4);
        **(int **)(*(int *)unaff_r4 + uVar22 * 4) = (int)piVar5;
        uVar22 = uVar14;
        piVar5 = piVar28;
      }
    }
    uVar14 = uVar22;
    piVar28 = piVar5;
    piVar27 = (int *)*piVar5;
  }
LAB_0c8e43b6:
  unaff_r5 = *(byte **)(unaff_r4 + 4);
LAB_0c8e43b8:
  pbVar35 = unaff_r5 + -1;
  uVar14 = (uint)unaff_r5 & (uint)pbVar35;
  param_3 = (byte *)unaff_r8[1];
  iVar7 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x24) = uVar14;
LAB_0c8e43c6:
  if (uVar14 == 0) {
LAB_0c8e4a16:
    param_3 = (byte *)((uint)param_3 & (uint)pbVar35);
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    piVar28 = *(int **)(iVar7 + (int)param_3 * 4);
  }
  else {
    if (unaff_r5 <= param_3) {
      param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    piVar28 = *(int **)(iVar7 + (int)param_3 * 4);
  }
  if (piVar28 == (int *)0x0) {
    *unaff_r8 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *(undefined4 *)(*(int *)unaff_r4 + (int)param_3 * 4) = 0x2013d46c;
    if (*unaff_r8 != 0) {
      pbVar15 = *(byte **)(*unaff_r8 + 4);
      if (*(int *)(unaff_r7 + 0x24) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar35);
      }
      else if (unaff_r5 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar15 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar28;
    *piVar28 = (int)unaff_r8;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  piVar28 = unaff_r9;
joined_r0x0c8e43f6:
  unaff_r8 = unaff_r11;
  if (unaff_r8 == (int *)0x0) {
    param_3 = *(byte **)(unaff_r7 + 0x20);
    *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
    uVar25 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar23 = *(undefined4 *)(unaff_r7 + 0x14);
    if (param_3 == unaff_r7 + 0x1a4) goto LAB_0c8e1e6c;
    goto LAB_0c8e1f40;
  }
  unaff_r9 = piVar28 + 7;
  if (unaff_r9 == (int *)(unaff_r7 + 0x1c0)) {
    uVar25 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar23 = *(undefined4 *)(unaff_r7 + 0x14);
    piVar28 = (int *)*unaff_r8;
    if ((int)((uint)*(byte *)(unaff_r8 + 5) << 0x1f) < 0) goto LAB_0c8e1e48;
    goto LAB_0c8e1e30;
  }
  piVar27 = unaff_r8 + 2;
  unaff_r8[2] = *piVar28;
  unaff_r8[3] = piVar28[1];
  unaff_r8[4] = piVar28[2];
  *(int **)(unaff_r7 + 0x20) = unaff_r9;
  FUN_0c15daf8(unaff_r8 + 5,piVar28 + 3);
  param_3 = (byte *)*piVar27;
  *(char *)(unaff_r8 + 8) = (char)piVar28[6];
  unaff_r11 = (int *)*unaff_r8;
  unaff_r8[1] = (int)param_3;
  unaff_r5 = *(byte **)(unaff_r4 + 4);
  if (unaff_r5 != (byte *)0x0) {
    pbVar35 = unaff_r5 + -1;
    *(uint *)(unaff_r7 + 0x24) = (uint)unaff_r5 & (uint)pbVar35;
    if (((uint)unaff_r5 & (uint)pbVar35) == 0) {
      iVar7 = *(int *)unaff_r4;
      pbVar15 = (byte *)((uint)param_3 & (uint)pbVar35);
      puVar6 = *(undefined4 **)(iVar7 + (int)pbVar15 * 4);
    }
    else {
      pbVar15 = param_3;
      if (unaff_r5 <= param_3) {
        pbVar15 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      iVar7 = *(int *)unaff_r4;
      puVar6 = *(undefined4 **)(iVar7 + (int)pbVar15 * 4);
    }
    if ((puVar6 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar6, piVar5 != (int *)0x0)) {
      piVar28 = unaff_r9;
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        do {
          pbVar29 = (byte *)piVar5[1];
          if (param_3 == pbVar29) {
            if (*piVar27 == piVar5[2]) goto joined_r0x0c8e43f6;
          }
          else {
            if (unaff_r5 <= pbVar29) {
              pbVar29 = pbVar29 + -((int)unaff_r5 * ((uint)pbVar29 / (uint)unaff_r5));
            }
            if (pbVar15 != pbVar29) goto LAB_0c8e425a;
          }
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_0c8e425a;
        } while( true );
      }
      do {
        if (param_3 == (byte *)piVar5[1]) {
          if (piVar5[2] == *piVar27) goto joined_r0x0c8e43f6;
          piVar5 = (int *)*piVar5;
        }
        else {
          if (pbVar15 != (byte *)((uint)pbVar35 & (uint)piVar5[1])) goto LAB_0c8e425a;
          piVar5 = (int *)*piVar5;
        }
        if (piVar5 == (int *)0x0) goto LAB_0c8e425a;
      } while( true );
    }
    fVar34 = *(float *)(unaff_r4 + 0x10);
    fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar32 = (float)unaff_r5 * fVar34;
    if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e4282;
    uVar14 = *(uint *)(unaff_r7 + 0x24);
    goto LAB_0c8e43c6;
  }
  fVar34 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) / *(float *)(unaff_r4 + 0x10),
                             0x20,1,0);
  unaff_r6 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
  if (unaff_r6 < (byte *)0x2) {
    puVar6 = (undefined4 *)FUN_0c689664(8);
    iVar7 = *(int *)unaff_r4;
    *(undefined4 **)unaff_r4 = puVar6;
    if (iVar7 == 0) {
      unaff_r6 = (byte *)0x2;
      *puVar6 = 0;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
      goto LAB_0c8e484a;
    }
    unaff_r6 = (byte *)0x2;
    goto LAB_0c8e4834;
  }
  if (unaff_r6 == (byte *)0x0) {
    unaff_r6 = (byte *)0x1;
  }
  param_4 = unaff_r6 + -1;
  uVar14 = (uint)param_4 & (uint)unaff_r6;
  goto joined_r0x0c8e4d0a;
LAB_0c8e1e30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar28;
  while (unaff_r8 != (int *)0x0) {
    piVar28 = (int *)*unaff_r8;
    if (-1 < (int)((uint)*(byte *)(unaff_r8 + 5) << 0x1f)) goto LAB_0c8e1e30;
LAB_0c8e1e48:
    FUN_0c688864(*(undefined4 *)((int)unaff_r8 + 0x1c),*(uint *)((int)unaff_r8 + 0x14) & 0xfffffffe)
    ;
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar28;
  }
  param_3 = *(byte **)(unaff_r7 + 0x20);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if (param_3 != unaff_r7 + 0x1a4) goto LAB_0c8e1f40;
LAB_0c8e1e6c:
  if ((int)((uint)(byte)unaff_r7[0x194] << 0x1f) < 0) goto LAB_0c8e1e76;
LAB_0c8e1fd2:
  if ((int)((uint)(byte)unaff_r7[0x178] << 0x1f) < 0) goto LAB_0c8e1e90;
LAB_0c8e1fdc:
  if ((int)((uint)(byte)unaff_r7[0x15c] << 0x1f) < 0) goto LAB_0c8e1eaa;
LAB_0c8e1fe6:
  if ((int)((uint)(byte)unaff_r7[0x140] << 0x1f) < 0) goto LAB_0c8e1ec4;
LAB_0c8e1ff0:
  if ((int)((uint)(byte)unaff_r7[0x124] << 0x1f) < 0) goto LAB_0c8e1ede;
LAB_0c8e1ffa:
  if ((int)((uint)(byte)unaff_r7[0x108] << 0x1f) < 0) goto LAB_0c8e1ef8;
LAB_0c8e2004:
  if ((int)((uint)(byte)unaff_r7[0xec] << 0x1f) < 0) goto LAB_0c8e1f10;
LAB_0c8e200c:
  bVar1 = unaff_r7[0xd0];
joined_r0x0c8e1f26:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),0x20);
  FUN_0c688864(uVar23,0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864(uVar25,0x20);
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  pbVar15 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
  *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
  *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
  *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
  *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
  *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
  *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
  uVar23 = _FUN_0c8e21d8;
  *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
  *(undefined4 *)(unaff_r7 + 0x1c8) = uVar23;
  *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
  *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
  *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
  *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
  *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
  *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
  *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
  unaff_r7[0x1bc] = 2;
  *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
  uVar23 = _FUN_0c8e21f4;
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
  *(undefined4 *)(unaff_r7 + 0x254) = uVar23;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  unaff_r4 = (byte *)0x2013d450;
  *(undefined **)(unaff_r7 + 0x26c) = &UNK_0c99e511;
  uVar23 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar23;
  unaff_r7[0x29c] = 2;
  param_3 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  pbVar35 = pbRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (pbVar35 != (byte *)0x0) {
    do {
      param_3 = pbRam2013d450;
      pbVar29 = pbRam2013d450 + (int)pbVar15 * 4;
      pbVar29[0] = 0;
      piVar28 = piRam2013d458;
      pbVar29[1] = 0;
      pbVar29[2] = 0;
      pbVar29[3] = 0;
      pbVar15 = pbVar15 + 1;
    } while (pbVar35 != pbVar15);
    piRam2013d458 = (int *)0x0;
    uRam2013d45c = 0;
    if (piVar28 != (int *)0x0) {
      puVar26 = unaff_r7 + 0x1c0;
      do {
        piVar5 = piVar28 + 2;
        piVar28[2] = *(int *)(puVar26 + -0x1c);
        piVar28[3] = *(int *)(puVar26 + -0x18);
        piVar28[4] = *(int *)(puVar26 + -0x14);
        *(undefined1 **)(unaff_r7 + 0x24) = puVar26;
        FUN_0c15daf8(piVar28 + 5,puVar26 + -0x10);
        param_3 = (byte *)*piVar5;
        *(undefined1 *)(piVar28 + 8) = puVar26[-4];
        piVar27 = (int *)*piVar28;
        piVar28[1] = (int)param_3;
        pbVar35 = pbRam2013d454;
        if (pbRam2013d454 == (byte *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
          unaff_r5 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r5 < (byte *)0x2) {
            pbVar35 = (byte *)FUN_0c689664(8);
            if (pbRam2013d450 != (byte *)0x0) {
              unaff_r5 = (byte *)0x2;
              pbVar15 = pbRam2013d450;
              pbRam2013d450 = pbVar35;
              goto LAB_0c8e4708;
            }
            unaff_r5 = (byte *)0x2;
            pbRam2013d450 = pbVar35;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
            iVar7 = 4;
            do {
              pbVar35 = pbRam2013d450 + iVar7;
              pbVar35[0] = 0;
              piVar5 = piRam2013d458;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r5 * 4 - iVar7 != 0);
            pbVar35 = pbRam2013d454;
            if (piRam2013d458 != (int *)0x0) {
              pbVar29 = unaff_r5 + -1;
              pbVar15 = (byte *)piRam2013d458[1];
              if (((uint)pbVar29 & (uint)unaff_r5) != 0) {
                if (unaff_r5 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
                }
                pbVar35 = pbRam2013d450 + (int)pbVar15 * 4;
                pbVar35[0] = 0x58;
                pbVar35[1] = 0xd4;
                pbVar35[2] = 0x13;
                pbVar35[3] = 0x20;
                piVar16 = (int *)*piVar5;
joined_r0x0c8e4756:
                pbVar35 = pbRam2013d454;
                if (piVar16 != (int *)0x0) {
                  do {
                    pbVar29 = (byte *)piVar16[1];
                    if (unaff_r5 <= pbVar29) {
                      pbVar29 = pbVar29 + -((int)unaff_r5 * ((uint)pbVar29 / (uint)unaff_r5));
                    }
                    if (pbVar29 != pbVar15) {
                      if (*(int *)(pbRam2013d450 + (int)pbVar29 * 4) != 0) goto code_r0x0c8e4774;
                      *(int **)(pbRam2013d450 + (int)pbVar29 * 4) = piVar5;
                    }
                    piVar24 = (int *)*piVar16;
                    piVar5 = piVar16;
                    piVar16 = piVar24;
                    pbVar35 = pbRam2013d454;
                    pbVar15 = pbVar29;
                    if (piVar24 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e47ac;
              }
              goto LAB_0c8e4ee2;
            }
          }
          else {
            if (unaff_r5 == (byte *)0x0) {
              unaff_r5 = (byte *)0x1;
            }
            param_4 = unaff_r5 + -1;
            if (((uint)param_4 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
            cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            pbVar35 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
            bVar31 = pbRam2013d450 != (byte *)0x0;
            pbVar15 = pbRam2013d450;
            pbRam2013d450 = pbVar35;
            if (bVar31) {
LAB_0c8e4708:
              FUN_0c688864(pbVar15,(int)pbRam2013d454 << 2);
            }
            pbVar35 = pbRam2013d450;
            pbRam2013d454 = unaff_r5;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c8e471e;
            pbVar35 = pbRam2013d454;
            if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
            pbVar29 = (byte *)0x0;
            pbVar15 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
            piVar5 = piRam2013d458;
            pbVar35 = pbRam2013d450 + ((uint)pbVar15 & (uint)pbVar29) * 4;
            pbVar35[0] = 0x58;
            pbVar35[1] = 0xd4;
            pbVar35[2] = 0x13;
            pbVar35[3] = 0x20;
            uVar14 = (uint)pbVar15 & (uint)pbVar29;
            piVar16 = (int *)*piVar5;
            while (piVar24 = piVar16, pbVar35 = pbRam2013d454, piVar24 != (int *)0x0) {
              uVar12 = piVar24[1] & (uint)pbVar29;
              if (uVar12 != uVar14) {
                if (*(int *)(pbRam2013d450 + uVar12 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar12 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar24;
                  *piVar24 = **(int **)(pbRam2013d450 + uVar12 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar12 * 4) = piVar24;
                  piVar24 = piVar5;
                  uVar12 = uVar14;
                }
              }
              uVar14 = uVar12;
              piVar5 = piVar24;
              piVar16 = (int *)*piVar24;
            }
          }
LAB_0c8e47ac:
          pbVar15 = pbVar35 + -1;
          param_3 = (byte *)piVar28[1];
          uVar14 = (uint)pbVar35 & (uint)pbVar15;
LAB_0c8e47ba:
          pbVar29 = pbRam2013d450;
          if (uVar14 == 0) goto LAB_0c8e49ac;
          if (pbVar35 <= param_3) {
            param_3 = param_3 + -((int)pbVar35 * ((uint)param_3 / (uint)pbVar35));
          }
          piVar5 = *(int **)(pbRam2013d450 + (int)param_3 * 4);
          if (piVar5 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
          *piVar28 = *piVar5;
          *piVar5 = (int)piVar28;
        }
        else {
          pbVar15 = pbRam2013d454 + -1;
          uVar14 = (uint)pbRam2013d454 & (uint)pbVar15;
          if (uVar14 != 0) {
            pbVar29 = param_3;
            if (pbRam2013d454 <= param_3) {
              pbVar29 = param_3 + -((int)pbRam2013d454 * ((uint)param_3 / (uint)pbRam2013d454));
            }
            piVar16 = *(int **)(pbRam2013d450 + (int)pbVar29 * 4);
            if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
            if (uVar14 == 0) {
              do {
                while (param_3 != (byte *)piVar16[1]) {
                  if ((pbVar29 != (byte *)((uint)pbVar15 & (uint)piVar16[1])) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8e48e2;
                }
                if (piVar16[2] == *piVar5) goto LAB_0c8e2236;
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
            }
            else {
              *(uint *)(unaff_r7 + 0x20) = uVar14;
              do {
                pbVar8 = (byte *)piVar16[1];
                if (param_3 == pbVar8) {
                  if (*piVar5 == piVar16[2]) goto LAB_0c8e2236;
                }
                else {
                  if (pbVar35 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar35 * ((uint)pbVar8 / (uint)pbVar35));
                  }
                  if (pbVar29 != pbVar8) break;
                }
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
              uVar14 = *(uint *)(unaff_r7 + 0x20);
            }
LAB_0c8e48e2:
            fVar32 = (float)(uRam2013d45c + 1);
            fVar34 = (float)pbVar35 * fRam2013d460;
            if (fVar32 != fVar34 && fVar32 < fVar34 == (NAN(fVar32) || NAN(fVar34)))
            goto LAB_0c8e490a;
            uVar14 = (uint)pbVar35 & (uint)pbVar15;
            goto LAB_0c8e47ba;
          }
          pbVar29 = (byte *)((uint)param_3 & (uint)pbVar15);
          piVar16 = *(int **)(pbRam2013d450 + (int)pbVar29 * 4);
          if (piVar16 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
          fVar32 = (float)(uRam2013d45c + 1);
          fVar34 = (float)pbRam2013d454 * fRam2013d460;
          if (fVar32 == fVar34 || fVar32 < fVar34 != (NAN(fVar32) || NAN(fVar34)))
          goto LAB_0c8e47ba;
LAB_0c8e490a:
          pbVar15 = (byte *)((int)pbVar35 * 2);
          if (pbVar35 < (byte *)0x3) {
            fVar34 = (float)FPRoundInt(fVar32 / fRam2013d460,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (unaff_r5 < pbVar15 + 1) {
              unaff_r5 = pbVar15 + 1;
            }
            param_4 = unaff_r5 + -1;
            if (((uint)param_4 & (uint)unaff_r5) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
            pbVar35 = pbRam2013d454;
LAB_0c8e493e:
            if (pbVar35 < unaff_r5) goto LAB_0c8e46f2;
            if (unaff_r5 < pbVar35) goto LAB_0c8e4948;
            goto LAB_0c8e47ac;
          }
          fVar34 = (float)FPRoundInt(fVar32 / fRam2013d460,0x20,1,0);
          param_4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (uVar14 != 0) {
            pbVar15 = pbVar15 + 1;
          }
          unaff_r5 = pbVar15;
          if (pbVar15 < param_4) {
            unaff_r5 = param_4;
          }
          if (unaff_r5 != (byte *)0x1) {
            param_4 = unaff_r5 + -1;
            if (((uint)param_4 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
            goto LAB_0c8e493e;
          }
          unaff_r5 = (byte *)0x2;
LAB_0c8e4948:
          fVar34 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
          pbVar29 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          pbVar15 = unaff_r5;
          if (((byte *)0x2 < pbVar35) &&
             (param_4 = pbVar35 + -1, ((uint)param_4 & (uint)pbVar35) == 0)) {
            if ((byte *)0x1 < pbVar29) {
              param_4 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
              pbVar29 = (byte *)(1 << ((uint)param_4 & 0xff));
              if (unaff_r5 < pbVar29) goto LAB_0c8e4d9c;
              goto LAB_0c8e4da2;
            }
            param_4 = pbVar29;
            if (pbVar29 <= unaff_r5) goto LAB_0c8e497e;
            pbVar15 = (byte *)0x1;
LAB_0c8e4daa:
            pbVar29 = (byte *)FUN_0c689664((int)pbVar15 * 4);
            pbVar35 = pbRam2013d450;
            bVar31 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar29;
            if (bVar31) {
              FUN_0c688864(pbVar35,(int)pbRam2013d454 << 2);
            }
            pbVar29 = (byte *)0x0;
            pbVar35 = pbRam2013d450;
            pbRam2013d454 = pbVar15;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (pbVar15 == (byte *)0x1) {
              pbVar35 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar35 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
                piVar5 = piRam2013d458;
                pbVar15 = pbRam2013d450 + ((uint)pbVar29 & (uint)pbVar35) * 4;
                pbVar15[0] = 0x58;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar14 = (uint)pbVar29 & (uint)pbVar35;
                piVar16 = (int *)*piVar5;
                while (piVar24 = piVar16, pbVar35 = pbRam2013d454, piVar24 != (int *)0x0) {
                  uVar12 = piVar24[1] & (uint)pbVar29;
                  if (uVar12 != uVar14) {
                    if (*(int *)(pbRam2013d450 + uVar12 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar12 * 4) = piVar5;
                    }
                    else {
                      *piVar5 = *piVar24;
                      *piVar24 = **(int **)(pbRam2013d450 + uVar12 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar12 * 4) = piVar24;
                      piVar24 = piVar5;
                      uVar12 = uVar14;
                    }
                  }
                  uVar14 = uVar12;
                  piVar5 = piVar24;
                  piVar16 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar35 = pbRam2013d450 + iVar7;
                pbVar35[0] = 0;
                piVar5 = piRam2013d458;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar15 * 4 != iVar7);
              pbVar35 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar29 = pbVar15 + -1;
                pbVar35 = (byte *)piRam2013d458[1];
                if (((uint)pbVar29 & (uint)pbVar15) == 0) goto LAB_0c8e56ae;
                if (pbVar15 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)pbVar15 * ((uint)pbVar35 / (uint)pbVar15));
                }
                pbVar29 = pbRam2013d450 + (int)pbVar35 * 4;
                pbVar29[0] = 0x58;
                pbVar29[1] = 0xd4;
                pbVar29[2] = 0x13;
                pbVar29[3] = 0x20;
LAB_0c8e4e0a:
                piVar16 = piVar5;
                pbVar29 = pbVar35;
                piVar5 = (int *)*piVar16;
                pbVar35 = pbRam2013d454;
                if (piVar5 != (int *)0x0) {
                  while( true ) {
                    pbVar35 = (byte *)piVar5[1];
                    if (pbVar15 <= pbVar35) {
                      pbVar35 = pbVar35 + -((int)pbVar15 * ((uint)pbVar35 / (uint)pbVar15));
                    }
                    if (pbVar35 == pbVar29) goto LAB_0c8e4e0a;
                    if (*(int *)(pbRam2013d450 + (int)pbVar35 * 4) == 0) break;
                    *piVar16 = *piVar5;
                    *piVar5 = **(int **)(pbRam2013d450 + (int)pbVar35 * 4);
                    **(undefined4 **)(pbRam2013d450 + (int)pbVar35 * 4) = piVar5;
                    piVar5 = (int *)*piVar16;
                    pbVar35 = pbRam2013d454;
                    if (piVar5 == (int *)0x0) goto LAB_0c8e47ac;
                  }
                  *(int **)(pbRam2013d450 + (int)pbVar35 * 4) = piVar16;
                  goto LAB_0c8e4e0a;
                }
              }
            }
            goto LAB_0c8e47ac;
          }
          pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
          if (unaff_r5 < pbVar29) {
LAB_0c8e4d9c:
            bVar31 = pbVar35 <= pbVar29;
            pbVar35 = pbRam2013d454;
            pbVar15 = pbVar29;
            if (bVar31) goto LAB_0c8e47ac;
LAB_0c8e4da2:
            cVar30 = (int)(pbVar15 + -0x40000000) < 0;
            if (pbVar15 < (byte *)0x40000000) goto LAB_0c8e4daa;
            goto LAB_0c8e57c2;
          }
LAB_0c8e497e:
          pbVar35 = pbRam2013d450;
          if (unaff_r5 != (byte *)0x0) goto LAB_0c8e4da2;
          if (pbRam2013d450 == (byte *)0x0) {
            pbVar29 = (byte *)0x0;
            pbRam2013d450 = unaff_r5;
          }
          else {
            pbRam2013d450 = unaff_r5;
            FUN_0c688864(pbVar35,(int)pbRam2013d454 << 2);
            pbVar29 = pbRam2013d450;
          }
          pbVar35 = (byte *)0x0;
          pbVar15 = (byte *)0xffffffff;
          param_3 = (byte *)piVar28[1];
          pbRam2013d454 = unaff_r5;
LAB_0c8e49ac:
          param_3 = (byte *)((uint)param_3 & (uint)pbVar15);
          piVar5 = *(int **)(pbVar29 + (int)param_3 * 4);
          uVar14 = 0;
          if (piVar5 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
          *piVar28 = (int)piRam2013d458;
          pbVar29 = pbRam2013d450 + (int)param_3 * 4;
          piRam2013d458 = piVar28;
          pbVar29[0] = 0x58;
          pbVar29[1] = 0xd4;
          pbVar29[2] = 0x13;
          pbVar29[3] = 0x20;
          if (*piVar28 != 0) {
            pbVar29 = *(byte **)(*piVar28 + 4);
            if (uVar14 == 0) {
              pbVar29 = (byte *)((uint)pbVar29 & (uint)pbVar15);
            }
            else if (pbVar35 <= pbVar29) {
              pbVar29 = pbVar29 + -((int)pbVar35 * ((uint)pbVar29 / (uint)pbVar35));
            }
            *(int **)(pbRam2013d450 + (int)pbVar29 * 4) = piVar28;
          }
        }
        uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
        if (piVar27 == (int *)0x0) goto LAB_0c8e2284;
        puVar26 = puVar26 + 0x1c;
        piVar28 = piVar27;
      } while (puVar26 != unaff_r7 + 700);
      bVar1 = *(byte *)(piVar27 + 5);
      piVar28 = (int *)*piVar27;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar27[7],piVar27[5] & 0xfffffffe);
          FUN_0c688864(piVar27,0x24);
        }
        else {
          FUN_0c688864(piVar27,0x24);
        }
        if (piVar28 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar28 + 5);
        piVar27 = piVar28;
        piVar28 = (int *)*piVar28;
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
        if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
        bVar1 = unaff_r7[0x1cc];
      }
      else {
        if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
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
      uVar25 = uRam2cca7318;
      uVar23 = uRam2cca7314;
      puVar6[3] = uRam2cca7320;
      uVar2 = uRam2cca7324;
      *puVar6 = uVar23;
      puVar6[1] = uVar25;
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
      uVar25 = uRam2cca732c;
      uVar23 = uRam2cca7328;
      pbVar35 = pbRam2013d440;
      puVar6[3] = uRam2cca7334;
      uVar2 = uRam2cca7338;
      *puVar6 = uVar23;
      puVar6[1] = uVar25;
      puVar6[2] = uVar4;
      *(undefined1 *)(puVar6 + 4) = uVar2;
      if (pbVar35 == (byte *)0x0) {
LAB_0c8e2b22:
        *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
        pbVar35 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar35[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar12 = *(uint *)(pbVar35 + 3);
        pbVar35 = *(byte **)(pbVar35 + 7);
        uVar14 = uVar12;
        if (uVar12 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar15 = pbVar35 + (uVar12 - 4 & 0xfffffffc) + 4;
        pbVar29 = pbVar35;
        uVar22 = uVar12;
        do {
          pbVar8 = pbVar29 + 4;
          uVar22 = uVar22 * 0x5bd1e995 ^
                   (*(int *)pbVar29 * 0x5bd1e995 ^ (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar29 = pbVar8;
        } while (pbVar8 != pbVar15);
        uVar14 = uVar12 & 3;
        if (uVar14 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar14 == 3) {
          uVar22 = uVar22 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
        }
        else if (uVar14 != 1) goto LAB_0c8e2b96;
        do {
          uVar22 = (*pbVar15 ^ uVar22) * 0x5bd1e995;
LAB_0c8e2b96:
          pbVar15 = pbRam2013d440;
          uVar14 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
          unaff_r4 = (byte *)(uVar14 ^ uVar14 >> 0xf);
          if (pbRam2013d440 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar29 = pbRam2013d440 + -1;
            uVar14 = (uint)pbRam2013d440 & (uint)pbVar29;
            *(uint *)(unaff_r7 + 0x18) = uVar14;
            if (uVar14 == 0) {
              pbVar8 = (byte *)((uint)unaff_r4 & (uint)pbVar29);
            }
            else {
              pbVar8 = unaff_r4;
              if (pbVar15 <= unaff_r4) {
                pbVar8 = unaff_r4 + -((int)pbVar15 * ((uint)unaff_r4 / (uint)pbVar15));
              }
            }
            piVar28 = *(int **)(pbRam2013d43c + (int)pbVar8 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar8 << 2;
            if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar29;
              *(byte **)(unaff_r7 + 0x14) = pbVar35;
              do {
                pbVar35 = (byte *)piVar28[1];
                if (unaff_r4 != pbVar35) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar8 != (byte *)((uint)pbVar35 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar35 = (byte *)piVar28[1];
                    } while (unaff_r4 != pbVar35);
                  }
                  else {
                    do {
                      if (pbVar15 <= pbVar35) {
                        pbVar35 = pbVar35 + -((int)pbVar15 * ((uint)pbVar35 / (uint)pbVar15));
                      }
                      if ((pbVar8 != pbVar35) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                      goto LAB_0c8e2c28;
                      pbVar35 = (byte *)piVar28[1];
                    } while (unaff_r4 != pbVar35);
                  }
                }
                bVar1 = *(byte *)(piVar28 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar28[3] == uVar12) &&
                     (iVar7 = FUN_0c130b48(piVar28[4],*(undefined4 *)(unaff_r7 + 0x14),uVar12),
                     iVar7 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar12 == bVar1 >> 1) {
                  if (uVar12 == 0) goto LAB_0c8e2cb6;
                  pcVar10 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar27 = piVar28 + 2;
                  while( true ) {
                    piVar27 = (int *)((int)piVar27 + 1);
                    pcVar10 = pcVar10 + 1;
                    if (*(char *)piVar27 != *pcVar10) break;
                    if ((char *)((int)(piVar28 + 2) + ((uint)(bVar1 >> 1) - (int)piVar27)) ==
                        (char *)0x0) goto LAB_0c8e2cb6;
                  }
                }
                piVar28 = (int *)*piVar28;
              } while (piVar28 != (int *)0x0);
            }
          }
LAB_0c8e2c28:
          piVar28 = (int *)FUN_0c689664(0x1c);
          unaff_r5 = (byte *)(piVar28 + 2);
          if (unaff_r5 != (byte *)0x0) {
            param_3 = *(byte **)(unaff_r7 + 0x24);
            param_4 = (byte *)((uint)param_3[-1] << 0x1f);
            if ((int)param_4 < 0) {
              uVar14 = *(uint *)(param_3 + 3);
              uVar23 = *(undefined4 *)(param_3 + 7);
              if (uVar14 < 0xb) {
                *(char *)(piVar28 + 2) = (char)(uVar14 << 1);
                iVar7 = (int)piVar28 + 9;
              }
              else {
                cVar30 = (int)(uVar14 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar23;
                if (0xffffffef < uVar14) goto LAB_0c8e57c2;
                uVar12 = uVar14 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar12;
                iVar7 = FUN_0c689664(uVar12);
                uVar12 = *(uint *)(unaff_r7 + 0x18);
                piVar28[4] = iVar7;
                piVar28[2] = uVar12 | 1;
                uVar23 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar28[3] = uVar14;
              }
              func_0x0ca00680(iVar7,uVar23,uVar14 + 1);
            }
            else {
              iVar7 = *(int *)(param_3 + 3);
              iVar11 = *(int *)(param_3 + 7);
              *(undefined4 *)unaff_r5 = *(undefined4 *)(param_3 + -1);
              piVar28[3] = iVar7;
              piVar28[4] = iVar11;
            }
            iVar7 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar28[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar28[6] = iVar7;
          }
          fVar34 = fRam2013d44c;
          fVar33 = (float)(uRam2013d448 + 1);
          fVar32 = (float)pbVar15 * fRam2013d44c;
          param_3 = (byte *)0x0;
          piVar28[1] = (int)unaff_r4;
          *piVar28 = 0;
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (pbVar15 == (byte *)0x0) {
              pbVar35 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar7 = *(int *)(unaff_r7 + 0x1c);
            pbVar35 = pbRam2013d43c;
LAB_0c8e2c9a:
            piVar27 = *(int **)(pbVar35 + iVar7);
            if (piVar27 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar28 = *piVar27;
            *piVar27 = (int)piVar28;
          }
          else {
            pbVar35 = (byte *)((int)pbVar15 * 2);
            if (pbVar15 < (byte *)0x3) {
              pbVar35 = pbVar35 + 1;
            }
            else if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
              pbVar35 = pbVar35 + 1;
            }
LAB_0c8e314e:
            fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (unaff_r5 < pbVar35) {
              unaff_r5 = pbVar35;
            }
            if (unaff_r5 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d440) {
                unaff_r5 = (byte *)0x2;
                param_4 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              pbVar35 = (byte *)FUN_0c689664(8);
              if (pbRam2013d43c != (byte *)0x0) {
                unaff_r5 = (byte *)0x2;
                pbVar15 = pbRam2013d43c;
                pbRam2013d43c = pbVar35;
                goto LAB_0c8e3198;
              }
              unaff_r5 = (byte *)0x2;
              pbRam2013d43c = pbVar35;
              pbVar35[0] = 0;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
              iVar7 = 4;
              do {
                pbVar35 = pbRam2013d43c + iVar7;
                pbVar35[0] = 0;
                piVar27 = piRam2013d444;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r5 * 4 - iVar7 != 0);
              if (piRam2013d444 != (int *)0x0) {
                pbVar15 = unaff_r5 + -1;
                pbVar35 = (byte *)piRam2013d444[1];
                if (((uint)pbVar15 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= pbVar35) {
                    pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
                  }
                  pbVar15 = pbRam2013d43c + (int)pbVar35 * 4;
                  pbVar15[0] = 0x44;
                  pbVar15[1] = 0xd4;
                  pbVar15[2] = 0x13;
                  pbVar15[3] = 0x20;
                  piVar5 = (int *)*piVar27;
joined_r0x0c8e31f2:
                  if (piVar5 != (int *)0x0) {
                    do {
                      piVar16 = piVar5;
                      pbVar15 = (byte *)piVar16[1];
                      if (unaff_r5 <= pbVar15) {
                        pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
                      }
                      if (pbVar15 != pbVar35) {
                        if (*(int *)(pbRam2013d43c + (int)pbVar15 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(pbRam2013d43c + (int)pbVar15 * 4) = piVar27;
                      }
                      piVar5 = (int *)*piVar16;
                      piVar27 = piVar16;
                      pbVar35 = pbVar15;
                      if ((int *)*piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3244;
                }
LAB_0c8e3dd4:
                piVar27 = piRam2013d444;
                pbVar29 = pbRam2013d43c + ((uint)pbVar35 & (uint)pbVar15) * 4;
                pbVar29[0] = 0x44;
                pbVar29[1] = 0xd4;
                pbVar29[2] = 0x13;
                pbVar29[3] = 0x20;
                uVar14 = (uint)pbVar35 & (uint)pbVar15;
                piVar5 = (int *)*piVar27;
                while (piVar16 = piVar5, piVar16 != (int *)0x0) {
                  uVar12 = piVar16[1] & (uint)pbVar15;
                  if (uVar12 != uVar14) {
                    if (*(int *)(pbRam2013d43c + uVar12 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar12 * 4) = piVar27;
                    }
                    else {
                      *piVar27 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d43c + uVar12 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar12 * 4) = piVar16;
                      piVar16 = piVar27;
                      uVar12 = uVar14;
                    }
                  }
                  uVar14 = uVar12;
                  piVar27 = piVar16;
                  piVar5 = (int *)*piVar16;
                }
              }
            }
            else {
              param_4 = unaff_r5 + -1;
              if (((uint)param_4 & (uint)unaff_r5) != 0) {
                unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
              }
              if (pbRam2013d440 < unaff_r5) {
                cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
                pbVar35 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
                bVar31 = pbRam2013d43c != (byte *)0x0;
                pbVar15 = pbRam2013d43c;
                pbRam2013d43c = pbVar35;
                if (bVar31) {
LAB_0c8e3198:
                  FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
                }
                pbVar15 = (byte *)0x0;
                pbVar35 = pbRam2013d43c;
                pbRam2013d440 = unaff_r5;
                pbVar35[0] = 0;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
                if (piRam2013d444 != (int *)0x0) {
                  pbVar35 = (byte *)piRam2013d444[1];
                  goto LAB_0c8e3dd4;
                }
              }
              else {
LAB_0c8e35ec:
                pbVar35 = pbRam2013d440;
                if (unaff_r5 < pbRam2013d440) {
                  fVar34 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
                  pbVar29 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
                  pbVar15 = unaff_r5;
                  if ((pbRam2013d440 < (byte *)0x3) ||
                     (param_4 = pbRam2013d440 + -1, ((uint)param_4 & (uint)pbRam2013d440) != 0)) {
                    pbVar29 = (byte *)FUN_0c14b6ec();
                    if (unaff_r5 < pbVar29) {
LAB_0c8e370a:
                      pbVar15 = pbVar29;
                      if (pbVar35 <= pbVar29) goto LAB_0c8e3244;
                    }
                    else {
LAB_0c8e410a:
                      pbVar35 = pbRam2013d43c;
                      if (unaff_r5 == (byte *)0x0) {
                        if (pbRam2013d43c == (byte *)0x0) {
                          pbVar35 = (byte *)0x0;
                          pbRam2013d43c = unaff_r5;
                        }
                        else {
                          pbRam2013d43c = unaff_r5;
                          FUN_0c688864(pbVar35,(int)pbRam2013d440 << 2);
                          pbVar35 = pbRam2013d43c;
                        }
                        iVar7 = (int)unaff_r4 << 2;
                        pbVar15 = (byte *)0x0;
                        pbRam2013d440 = unaff_r5;
                        *(int *)(unaff_r7 + 0x1c) = iVar7;
                        goto LAB_0c8e2c9a;
                      }
                    }
LAB_0c8e3636:
                    cVar30 = (int)(pbVar15 + -0x40000000) < 0;
                    if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
                  }
                  else {
                    if ((byte *)0x1 < pbVar29) {
                      param_4 = (byte *)(0x20 - LZCOUNT(pbVar29 + -1));
                      pbVar29 = (byte *)(1 << ((uint)param_4 & 0xff));
                      if (unaff_r5 < pbVar29) goto LAB_0c8e370a;
                      goto LAB_0c8e3636;
                    }
                    if (pbVar29 <= unaff_r5) goto LAB_0c8e410a;
                    pbVar15 = (byte *)0x1;
                  }
                  pbVar29 = (byte *)FUN_0c689664((int)pbVar15 * 4);
                  pbVar35 = pbRam2013d43c;
                  bVar31 = pbRam2013d43c != (byte *)0x0;
                  pbRam2013d43c = pbVar29;
                  if (bVar31) {
                    FUN_0c688864(pbVar35,(int)pbRam2013d440 << 2);
                  }
                  pbVar29 = (byte *)0x0;
                  pbVar35 = pbRam2013d43c;
                  pbRam2013d440 = pbVar15;
                  pbVar35[0] = 0;
                  pbVar35[1] = 0;
                  pbVar35[2] = 0;
                  pbVar35[3] = 0;
                  if (pbVar15 == (byte *)0x1) {
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar35 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                      piVar27 = piRam2013d444;
                      pbVar15 = pbRam2013d43c + ((uint)pbVar35 & (uint)pbVar29) * 4;
                      pbVar15[0] = 0x44;
                      pbVar15[1] = 0xd4;
                      pbVar15[2] = 0x13;
                      pbVar15[3] = 0x20;
                      uVar14 = (uint)pbVar35 & (uint)pbVar29;
                      piVar5 = (int *)*piVar27;
                      while (piVar16 = piVar5, piVar16 != (int *)0x0) {
                        uVar12 = piVar16[1] & (uint)pbVar29;
                        if (uVar12 != uVar14) {
                          if (*(int *)(pbRam2013d43c + uVar12 * 4) == 0) {
                            *(int **)(pbRam2013d43c + uVar12 * 4) = piVar27;
                          }
                          else {
                            *piVar27 = *piVar16;
                            *piVar16 = **(int **)(pbRam2013d43c + uVar12 * 4);
                            **(undefined4 **)(pbRam2013d43c + uVar12 * 4) = piVar16;
                            piVar16 = piVar27;
                            uVar12 = uVar14;
                          }
                        }
                        uVar14 = uVar12;
                        piVar27 = piVar16;
                        piVar5 = (int *)*piVar16;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar35 = pbRam2013d43c + iVar7;
                      pbVar35[0] = 0;
                      piVar27 = piRam2013d444;
                      pbVar35[1] = 0;
                      pbVar35[2] = 0;
                      pbVar35[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)pbVar15 * 4 != iVar7);
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar29 = pbVar15 + -1;
                      pbVar35 = (byte *)piRam2013d444[1];
                      if (((uint)pbVar29 & (uint)pbVar15) == 0) goto LAB_0c8e54f2;
                      if (pbVar15 <= pbVar35) {
                        pbVar35 = pbVar35 + -((int)pbVar15 * ((uint)pbVar35 / (uint)pbVar15));
                      }
                      pbVar29 = pbRam2013d43c + (int)pbVar35 * 4;
                      pbVar29[0] = 0x44;
                      pbVar29[1] = 0xd4;
                      pbVar29[2] = 0x13;
                      pbVar29[3] = 0x20;
LAB_0c8e36b2:
                      pbVar29 = pbVar35;
                      piVar5 = piVar27;
                      piVar27 = (int *)*piVar5;
                      if (piVar27 != (int *)0x0) {
                        while( true ) {
                          pbVar35 = (byte *)piVar27[1];
                          if (pbVar15 <= pbVar35) {
                            pbVar35 = pbVar35 + -((int)pbVar15 * ((uint)pbVar35 / (uint)pbVar15));
                          }
                          if (pbVar35 == pbVar29) goto LAB_0c8e36b2;
                          if (*(int *)(pbRam2013d43c + (int)pbVar35 * 4) == 0) break;
                          *piVar5 = *piVar27;
                          *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar35 * 4);
                          **(undefined4 **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar27;
                          piVar27 = (int *)*piVar5;
                          if (piVar27 == (int *)0x0) goto LAB_0c8e3244;
                        }
                        *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar5;
                        goto LAB_0c8e36b2;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8e3244:
            pbVar15 = pbRam2013d440;
            pbVar35 = pbRam2013d43c;
            if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
              iVar7 = (int)unaff_r4 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar7;
              goto LAB_0c8e2c9a;
            }
            if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
            iVar7 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) *
                    4;
            *(int *)(unaff_r7 + 0x1c) = iVar7;
            piVar27 = *(int **)(pbVar35 + iVar7);
            if (piVar27 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar28 = (int)piRam2013d444;
            pbVar35 = pbVar35 + *(int *)(unaff_r7 + 0x1c);
            piRam2013d444 = piVar28;
            pbVar35[0] = 0x44;
            pbVar35[1] = 0xd4;
            pbVar35[2] = 0x13;
            pbVar35[3] = 0x20;
            if (*piVar28 != 0) {
              pbVar35 = *(byte **)(*piVar28 + 4);
              if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
                pbVar35 = (byte *)((uint)pbVar35 & (uint)(pbVar15 + -1));
              }
              else if (pbVar15 <= pbVar35) {
                pbVar35 = pbVar35 + -((int)pbVar15 * ((uint)pbVar35 / (uint)pbVar15));
              }
              *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar28;
            }
          }
          uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
          iVar7 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar7 + 0x14);
          if ((undefined1 *)(iVar7 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          pbVar35 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar35[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar12 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar14 = uVar12;
          if (3 < uVar12) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar15 = pbVar35;
          uVar22 = uVar14;
          uVar12 = uVar14;
          if (uVar14 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar22 = uVar22 ^ (uint)pbVar15[1] << 8;
        } while( true );
      }
      pbVar15 = (byte *)0x0;
      do {
        pbVar29 = pbRam2013d43c + (int)pbVar15 * 4;
        pbVar29[0] = 0;
        piVar28 = piRam2013d444;
        pbVar29[1] = 0;
        pbVar29[2] = 0;
        pbVar29[3] = 0;
        pbVar15 = pbVar15 + 1;
      } while (pbVar35 != pbVar15);
      piRam2013d444 = (int *)0x0;
      uRam2013d448 = 0;
      if (piVar28 == (int *)0x0) goto LAB_0c8e2b22;
      *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
      *(int **)(unaff_r7 + 0x24) = piVar28;
      do {
        piVar28 = *(int **)(unaff_r7 + 0x24);
        unaff_r5 = *(byte **)(unaff_r7 + 0x20);
        pbVar35 = (byte *)(piVar28 + 2);
        FUN_0c15daf8(pbVar35,unaff_r5);
        piVar28[5] = *(int *)(unaff_r5 + 0xc);
        *(byte *)(piVar28 + 6) = unaff_r5[0x10];
        param_4 = (byte *)*piVar28;
        if ((int)((uint)*pbVar35 << 0x1f) < 0) {
          uVar14 = piVar28[3];
          pbVar15 = (byte *)piVar28[4];
        }
        else {
          uVar14 = (uint)(*pbVar35 >> 1);
          pbVar15 = (byte *)((int)piVar28 + 9);
        }
        *(byte **)(unaff_r7 + 0x24) = param_4;
        uVar12 = uVar14;
        if (3 < uVar14) {
          pbVar29 = pbVar15;
          uVar22 = uVar14;
          do {
            pbVar8 = pbVar29 + 4;
            param_4 = (byte *)((*(int *)pbVar29 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            uVar22 = uVar22 * 0x5bd1e995 ^ (uint)param_4;
            pbVar29 = pbVar8;
          } while (pbVar8 != pbVar15 + (uVar14 - 4 & 0xfffffffc) + 4);
          uVar12 = uVar14 & 3;
          pbVar15 = pbVar15 + (uVar14 - 4 & 0xfffffffc) + 4;
          uVar14 = uVar22;
        }
        if (uVar12 == 2) {
LAB_0c8e48d0:
          uVar14 = uVar14 ^ (uint)pbVar15[1] << 8;
LAB_0c8e2432:
          uVar14 = (uVar14 ^ *pbVar15) * 0x5bd1e995;
        }
        else {
          if (uVar12 == 3) {
            uVar14 = uVar14 ^ (uint)pbVar15[2] << 0x10;
            goto LAB_0c8e48d0;
          }
          if (uVar12 == 1) goto LAB_0c8e2432;
        }
        uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
        pbVar29 = (byte *)(uVar14 ^ uVar14 >> 0xf);
        piVar28[1] = (int)pbVar29;
        pbVar15 = pbRam2013d440;
        if (pbRam2013d440 == (byte *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r4 < (byte *)0x2) {
            pbVar35 = (byte *)FUN_0c689664(8);
            if (pbRam2013d43c != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar15 = pbRam2013d43c;
              pbRam2013d43c = pbVar35;
              goto LAB_0c8e45c0;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d43c = pbVar35;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
            iVar7 = 4;
            do {
              pbVar35 = pbRam2013d43c + iVar7;
              pbVar35[0] = 0;
              piVar27 = piRam2013d444;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            pbVar15 = pbRam2013d440;
            if (piRam2013d444 != (int *)0x0) {
              pbVar29 = unaff_r4 + -1;
              pbVar35 = (byte *)piRam2013d444[1];
              if (((uint)pbVar29 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
              if (unaff_r4 <= pbVar35) {
                pbVar35 = pbVar35 + -((int)unaff_r4 * ((uint)pbVar35 / (uint)unaff_r4));
              }
              pbVar15 = pbRam2013d43c + (int)pbVar35 * 4;
              pbVar15[0] = 0x44;
              pbVar15[1] = 0xd4;
              pbVar15[2] = 0x13;
              pbVar15[3] = 0x20;
LAB_0c8e4616:
              pbVar29 = pbVar35;
              piVar5 = piVar27;
              piVar27 = (int *)*piVar5;
              pbVar15 = pbRam2013d440;
              if (piVar27 != (int *)0x0) {
                while( true ) {
                  pbVar35 = (byte *)piVar27[1];
                  if (unaff_r4 <= pbVar35) {
                    pbVar35 = pbVar35 + -((int)unaff_r4 * ((uint)pbVar35 / (uint)unaff_r4));
                  }
                  if (pbVar35 == pbVar29) goto LAB_0c8e4616;
                  if (*(int *)(pbRam2013d43c + (int)pbVar35 * 4) == 0) break;
                  *piVar5 = *piVar27;
                  *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar35 * 4);
                  **(undefined4 **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar27;
                  piVar27 = (int *)*piVar5;
                  pbVar15 = pbRam2013d440;
                  if (piVar27 == (int *)0x0) goto LAB_0c8e4660;
                }
                *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar5;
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
            pbVar35 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
            bVar31 = pbRam2013d43c != (byte *)0x0;
            pbVar15 = pbRam2013d43c;
            pbRam2013d43c = pbVar35;
            if (bVar31) {
LAB_0c8e45c0:
              FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
            }
            pbVar29 = (byte *)0x0;
            pbVar35 = pbRam2013d43c;
            pbRam2013d440 = unaff_r4;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
            pbVar15 = pbRam2013d440;
            if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
            pbVar35 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
            piVar27 = piRam2013d444;
            pbVar15 = pbRam2013d43c + ((uint)pbVar35 & (uint)pbVar29) * 4;
            pbVar15[0] = 0x44;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar14 = (uint)pbVar35 & (uint)pbVar29;
            piVar5 = (int *)*piVar27;
            while (piVar16 = piVar5, pbVar15 = pbRam2013d440, piVar16 != (int *)0x0) {
              uVar12 = piVar16[1] & (uint)pbVar29;
              if (uVar12 != uVar14) {
                if (*(int *)(pbRam2013d43c + uVar12 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar12 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d43c + uVar12 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar12 * 4) = piVar16;
                  piVar16 = piVar27;
                  uVar12 = uVar14;
                }
              }
              uVar14 = uVar12;
              piVar27 = piVar16;
              piVar5 = (int *)*piVar16;
            }
          }
LAB_0c8e4660:
          pbVar8 = pbVar15 + -1;
          uVar14 = (uint)pbVar15 & (uint)pbVar8;
          pbVar29 = (byte *)piVar28[1];
          if (uVar14 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
          pbVar29 = (byte *)((uint)pbVar29 & (uint)pbVar8);
          pbVar35 = pbRam2013d43c;
LAB_0c8e467c:
          uVar14 = 0;
          piVar27 = *(int **)(pbVar35 + (int)pbVar29 * 4);
          if (piVar27 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
          *piVar28 = (int)piRam2013d444;
          pbVar35 = pbRam2013d43c + (int)pbVar29 * 4;
          piRam2013d444 = piVar28;
          pbVar35[0] = 0x44;
          pbVar35[1] = 0xd4;
          pbVar35[2] = 0x13;
          pbVar35[3] = 0x20;
          if (*piVar28 != 0) {
            pbVar35 = *(byte **)(*piVar28 + 4);
            if (uVar14 == 0) {
              pbVar35 = (byte *)((uint)pbVar35 & (uint)pbVar8);
            }
            else if (pbVar15 <= pbVar35) {
              pbVar35 = pbVar35 + -((int)pbVar15 * ((uint)pbVar35 / (uint)pbVar15));
            }
            *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar28;
          }
        }
        else {
          pbVar8 = pbRam2013d440 + -1;
          uVar14 = (uint)pbRam2013d440 & (uint)pbVar8;
          *(byte **)(unaff_r7 + 0x18) = pbVar8;
          if (uVar14 != 0) {
            pbVar17 = pbVar29;
            if (pbVar15 <= pbVar29) {
              pbVar17 = pbVar29 + -((int)pbVar15 * ((uint)pbVar29 / (uint)pbVar15));
            }
            puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar17 * 4);
            if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
            fVar32 = (float)(uRam2013d448 + 1);
            fVar34 = (float)pbVar15 * fRam2013d44c;
            param_3 = pbRam2013d43c;
            if (fVar32 == fVar34 || fVar32 < fVar34 != (NAN(fVar32) || NAN(fVar34)))
            goto LAB_0c8e251c;
LAB_0c8e4ad6:
            unaff_r4 = (byte *)((int)pbVar15 * 2);
            if (pbVar15 < (byte *)0x3) {
              fVar34 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
              param_4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (param_4 < unaff_r4 + 1) {
                param_4 = unaff_r4 + 1;
              }
              param_3 = param_4 + -1;
              unaff_r4 = param_4;
              if (((uint)param_3 & (uint)param_4) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar15 = pbRam2013d440;
LAB_0c8e4b0c:
              if (pbVar15 < unaff_r4) goto LAB_0c8e45a6;
              if (unaff_r4 < pbVar15) goto LAB_0c8e4b16;
              goto LAB_0c8e4660;
            }
            fVar34 = (float)FPRoundInt(fVar32 / fRam2013d44c,0x20,1,0);
            param_4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (uVar14 != 0) {
              unaff_r4 = unaff_r4 + 1;
            }
            if (unaff_r4 < param_4) {
              unaff_r4 = param_4;
            }
            if (unaff_r4 != (byte *)0x1) {
              param_3 = unaff_r4 + -1;
              if (((uint)param_3 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
              goto LAB_0c8e4b0c;
            }
            unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
            fVar34 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
            pbVar35 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            unaff_r5 = unaff_r4;
            if ((pbVar15 < (byte *)0x3) ||
               (param_3 = pbVar15 + -1, ((uint)param_3 & (uint)pbVar15) != 0)) {
              pbVar35 = (byte *)FUN_0c14b6ec(pbVar35);
              if (unaff_r4 < pbVar35) {
LAB_0c8e4d84:
                bVar31 = pbVar35 < pbVar15;
                unaff_r5 = pbVar35;
                pbVar15 = pbRam2013d440;
                if (bVar31) goto LAB_0c8e4b5c;
                goto LAB_0c8e4660;
              }
LAB_0c8e5052:
              pbVar35 = pbRam2013d43c;
              if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
              if (pbRam2013d43c == (byte *)0x0) {
                pbVar35 = (byte *)0x0;
                pbRam2013d43c = unaff_r4;
              }
              else {
                pbRam2013d43c = unaff_r4;
                FUN_0c688864(pbVar35,(int)pbRam2013d440 << 2);
                pbVar35 = pbRam2013d43c;
              }
              pbVar8 = (byte *)0xffffffff;
              pbVar29 = (byte *)piVar28[1];
              pbVar15 = (byte *)0x0;
              pbRam2013d440 = unaff_r4;
              goto LAB_0c8e467c;
            }
            param_4 = pbVar35;
            if (pbVar35 < (byte *)0x2) {
              if (pbVar35 <= unaff_r4) goto LAB_0c8e5052;
              unaff_r5 = (byte *)0x1;
            }
            else {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar35 + -1));
              pbVar35 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r4 < pbVar35) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
              cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            }
            pbVar15 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
            pbVar35 = pbRam2013d43c;
            bVar31 = pbRam2013d43c != (byte *)0x0;
            pbRam2013d43c = pbVar15;
            if (bVar31) {
              FUN_0c688864(pbVar35,(int)pbRam2013d440 << 2);
            }
            pbVar29 = (byte *)0x0;
            pbVar35 = pbRam2013d43c;
            pbRam2013d440 = unaff_r5;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (unaff_r5 == (byte *)0x1) {
              pbVar15 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar35 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
                piVar27 = piRam2013d444;
                pbVar15 = pbRam2013d43c + ((uint)pbVar35 & (uint)pbVar29) * 4;
                pbVar15[0] = 0x44;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar14 = (uint)pbVar35 & (uint)pbVar29;
                piVar5 = (int *)*piVar27;
                while (piVar16 = piVar5, pbVar15 = pbRam2013d440, piVar16 != (int *)0x0) {
                  uVar12 = piVar16[1] & (uint)pbVar29;
                  if (uVar12 != uVar14) {
                    if (*(int *)(pbRam2013d43c + uVar12 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar12 * 4) = piVar27;
                    }
                    else {
                      *piVar27 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d43c + uVar12 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar12 * 4) = piVar16;
                      piVar16 = piVar27;
                      uVar12 = uVar14;
                    }
                  }
                  uVar14 = uVar12;
                  piVar27 = piVar16;
                  piVar5 = (int *)*piVar16;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar35 = pbRam2013d43c + iVar7;
                pbVar35[0] = 0;
                piVar27 = piRam2013d444;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r5 * 4 - iVar7 != 0);
              pbVar15 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar29 = unaff_r5 + -1;
                pbVar35 = (byte *)piRam2013d444[1];
                if (((uint)pbVar29 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
                if (unaff_r5 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
                }
                pbVar15 = pbRam2013d43c + (int)pbVar35 * 4;
                pbVar15[0] = 0x44;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
LAB_0c8e4bca:
                pbVar29 = pbVar35;
                piVar5 = piVar27;
                piVar27 = (int *)*piVar5;
                pbVar15 = pbRam2013d440;
                if (piVar27 != (int *)0x0) {
                  while( true ) {
                    pbVar35 = (byte *)piVar27[1];
                    if (unaff_r5 <= pbVar35) {
                      pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
                    }
                    if (pbVar35 == pbVar29) goto LAB_0c8e4bca;
                    if (*(int *)(pbRam2013d43c + (int)pbVar35 * 4) == 0) break;
                    *piVar5 = *piVar27;
                    *piVar27 = **(int **)(pbRam2013d43c + (int)pbVar35 * 4);
                    **(undefined4 **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar27;
                    piVar27 = (int *)*piVar5;
                    pbVar15 = pbRam2013d440;
                    if (piVar27 == (int *)0x0) goto LAB_0c8e4660;
                  }
                  *(int **)(pbRam2013d43c + (int)pbVar35 * 4) = piVar5;
                  goto LAB_0c8e4bca;
                }
              }
            }
            goto LAB_0c8e4660;
          }
          pbVar17 = (byte *)((uint)pbVar8 & (uint)pbVar29);
          puVar6 = *(undefined4 **)(pbRam2013d43c + (int)pbVar17 * 4);
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
          unaff_r5 = (byte *)*puVar6;
          if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
          *(int **)(unaff_r7 + 0x14) = piVar28;
          *(uint *)(unaff_r7 + 0x1c) = uVar14;
          do {
            pbVar8 = *(byte **)(unaff_r5 + 4);
            if (pbVar29 != pbVar8) {
              if (*(int *)(unaff_r7 + 0x1c) == 0) {
                do {
                  if ((pbVar17 != (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x18))) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                  pbVar8 = *(byte **)(unaff_r5 + 4);
                } while (pbVar29 != pbVar8);
              }
              else {
                do {
                  if (pbVar15 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar15 * ((uint)pbVar8 / (uint)pbVar15));
                  }
                  if ((pbVar17 != pbVar8) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                  pbVar8 = *(byte **)(unaff_r5 + 4);
                } while (pbVar29 != pbVar8);
              }
            }
            bVar1 = unaff_r5[8];
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar35 << 0x1f) < 0) goto LAB_0c8e450e;
              if (uVar14 != *pbVar35 >> 1) goto LAB_0c8e24da;
              iVar7 = (int)piVar28 + 9;
FUN_0c8e4544:
              if (uVar14 == 0) goto LAB_0c8e254e;
              pbVar20 = (byte *)(iVar7 + -1);
              pbVar8 = unaff_r5 + 8;
              while( true ) {
                pbVar8 = pbVar8 + 1;
                pbVar20 = pbVar20 + 1;
                if (*pbVar8 != *pbVar20) break;
                if (unaff_r5 + (uVar14 - (int)pbVar8) + 8 == (byte *)0x0) goto LAB_0c8e254e;
              }
            }
            else {
              uVar14 = *(uint *)(unaff_r5 + 0xc);
              if ((int)((uint)*pbVar35 << 0x1f) < 0) {
LAB_0c8e450e:
                if (uVar14 == piVar28[3]) {
                  iVar7 = piVar28[4];
                  if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                  uVar23 = *(undefined4 *)(unaff_r5 + 0x10);
                  goto LAB_0c8e24d2;
                }
              }
              else if (uVar14 == *pbVar35 >> 1) {
                uVar23 = *(undefined4 *)(unaff_r5 + 0x10);
                iVar7 = (int)piVar28 + 9;
LAB_0c8e24d2:
                iVar7 = FUN_0c130b48(uVar23,iVar7);
                if (iVar7 == 0) goto LAB_0c8e254e;
              }
            }
LAB_0c8e24da:
            unaff_r5 = *(byte **)unaff_r5;
          } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
          fVar32 = (float)(byte *)(uRam2013d448 + 1);
          fVar34 = (float)pbVar15 * fRam2013d44c;
          piVar28 = *(int **)(unaff_r7 + 0x14);
          uVar14 = *(uint *)(unaff_r7 + 0x1c);
          param_3 = (byte *)(uRam2013d448 + 1);
          if (fVar32 != fVar34 && fVar32 < fVar34 == (NAN(fVar32) || NAN(fVar34)))
          goto LAB_0c8e4ad6;
          pbVar8 = *(byte **)(unaff_r7 + 0x18);
          uVar14 = (uint)pbVar15 & (uint)pbVar8;
LAB_0c8e251c:
          if (uVar14 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
          if (pbVar15 <= pbVar29) {
            pbVar29 = pbVar29 + -((int)pbVar15 * ((uint)pbVar29 / (uint)pbVar15));
          }
          piVar27 = *(int **)(pbRam2013d43c + (int)pbVar29 * 4);
          if (piVar27 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
          *piVar28 = *piVar27;
          *piVar27 = (int)piVar28;
        }
        uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
        puVar26 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
        *(undefined1 **)(unaff_r7 + 0x20) = puVar26;
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if (puVar26 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          goto LAB_0c8e2b28;
        }
      } while (puVar26 != unaff_r7 + 0xc4);
      piVar28 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar28 + 2);
      piVar27 = (int *)*piVar28;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar28[4],piVar28[2] & 0xfffffffe);
          FUN_0c688864(piVar28,0x1c);
        }
        else {
          FUN_0c688864(piVar28,0x1c);
        }
        if (piVar27 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar27 + 2);
        piVar28 = piVar27;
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
      pbVar15 = (byte *)0x0;
      unaff_r7[0x54] = 2;
      uVar2 = uRam2cb9ec50;
      uVar23 = uRam2cb9ec4c;
      *(undefined4 *)(unaff_r7 + 0x44) = 10;
      unaff_r7[0x49] = uVar2;
      pbVar35 = pbRam2013d42c;
      unaff_r7[0x4a] = 0;
      *(undefined4 *)(unaff_r7 + 0x45) = uVar23;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
      if (pbVar35 == (byte *)0x0) {
LAB_0c8e2d00:
        pbVar35 = pbRam2013d42c;
        if ((unaff_r7[0x44] & 1) == 0) {
          pbVar17 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
          pbVar8 = unaff_r7 + 0x45;
          pbVar15 = pbVar17;
          pbVar29 = pbVar8;
          if (pbVar17 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
          pbVar8 = pbVar29 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4;
          pbVar17 = pbVar29;
          pbVar20 = pbVar15;
          do {
            pbVar21 = pbVar17 + 4;
            pbVar20 = (byte *)((int)pbVar20 * 0x5bd1e995 ^
                              (*(int *)pbVar17 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar17 = pbVar21;
          } while (pbVar21 != pbVar8);
          pbVar17 = (byte *)((uint)pbVar15 & 3);
          if (pbVar17 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
          if (pbVar17 == (byte *)0x3) {
            pbVar20 = (byte *)((uint)pbVar20 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
            goto LAB_0c8e2d5e;
          }
          if (pbVar17 == (byte *)0x1) goto LAB_0c8e2d5e;
        }
        else {
          pbVar17 = *(byte **)(unaff_r7 + 0x48);
          pbVar8 = *(byte **)(unaff_r7 + 0x4c);
          pbVar15 = pbVar17;
          pbVar29 = pbVar8;
          if ((byte *)0x3 < pbVar17) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
          pbVar20 = pbVar17;
          pbVar15 = pbVar17;
          pbVar29 = pbVar8;
          if (pbVar17 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
          pbVar20 = (byte *)((uint)pbVar20 ^ (uint)pbVar8[1] << 8);
LAB_0c8e2d5e:
          pbVar20 = (byte *)(((uint)*pbVar8 ^ (uint)pbVar20) * 0x5bd1e995);
        }
        uVar14 = ((uint)pbVar20 ^ (uint)pbVar20 >> 0xd) * 0x5bd1e995;
        unaff_r4 = (byte *)(uVar14 ^ uVar14 >> 0xf);
        if (pbRam2013d42c == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          pbVar8 = pbRam2013d42c + -1;
          uVar14 = (uint)pbRam2013d42c & (uint)pbVar8;
          *(uint *)(unaff_r7 + 0x20) = uVar14;
          if (uVar14 == 0) {
            pbVar17 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
          }
          else {
            pbVar17 = unaff_r4;
            if (pbVar35 <= unaff_r4) {
              pbVar17 = unaff_r4 + -((int)pbVar35 * ((uint)unaff_r4 / (uint)pbVar35));
            }
          }
          param_3 = (byte *)((int)pbVar17 << 2);
          piVar28 = *(int **)(pbRam2013d428 + (int)pbVar17 * 4);
          *(byte **)(unaff_r7 + 0x24) = param_3;
          if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar29;
            do {
              pbVar29 = (byte *)piVar28[1];
              if (unaff_r4 == pbVar29) {
LAB_0c8e2dd2:
                uVar14 = (uint)*(byte *)(piVar28 + 2);
                pbVar29 = (byte *)(piVar28 + 2);
                if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
                if (pbVar15 == (byte *)(uVar14 >> 1)) {
                  if (pbVar15 == (byte *)0x0) goto LAB_0c8e2e7e;
                  pbVar21 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
                  pbVar20 = pbVar29;
                  while( true ) {
                    pbVar20 = pbVar20 + 1;
                    pbVar21 = pbVar21 + 1;
                    param_3 = (byte *)(uint)*pbVar21;
                    if ((byte *)(uint)*pbVar20 != param_3) break;
                    param_3 = pbVar29 + -(int)pbVar20;
                    if (param_3 + (uVar14 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
                  }
                }
              }
              else {
                param_3 = *(byte **)(unaff_r7 + 0x20);
                if (param_3 != (byte *)0x0) {
                  do {
                    if (pbVar35 <= pbVar29) {
                      param_3 = (byte *)((uint)pbVar29 / (uint)pbVar35);
                      pbVar29 = pbVar29 + -((int)pbVar35 * (int)param_3);
                    }
                    if ((pbVar17 != pbVar29) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                    goto LAB_0c8e2dfc;
                    pbVar29 = (byte *)piVar28[1];
                  } while (unaff_r4 != pbVar29);
                  goto LAB_0c8e2dd2;
                }
                do {
                  if ((pbVar17 != (byte *)((uint)pbVar8 & (uint)pbVar29)) ||
                     (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto LAB_0c8e2dfc;
                  pbVar29 = (byte *)piVar28[1];
                } while (unaff_r4 != pbVar29);
                uVar14 = (uint)*(byte *)(piVar28 + 2);
                pbVar29 = (byte *)(piVar28 + 2);
                if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
                if ((*(byte **)(pbVar29 + 4) == pbVar15) &&
                   (param_3 = pbVar15,
                   iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar29 + 8),
                                        *(undefined4 *)(unaff_r7 + 0x1c)), iVar7 == 0))
                goto LAB_0c8e2e7e;
              }
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
          }
        }
LAB_0c8e2dfc:
        unaff_r5 = (byte *)FUN_0c689664(0x1c);
        if (unaff_r5 + 8 != (byte *)0x0) {
          param_4 = (byte *)(uint)(byte)unaff_r7[0x44];
          param_3 = (byte *)((int)param_4 << 0x1f);
          if ((int)param_3 < 0) {
            uVar14 = *(uint *)(unaff_r7 + 0x48);
            uVar23 = *(undefined4 *)(unaff_r7 + 0x4c);
            if (uVar14 < 0xb) {
              unaff_r5[8] = (byte)(uVar14 << 1);
              pbVar15 = unaff_r5 + 9;
            }
            else {
              cVar30 = (int)(uVar14 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x20) = uVar23;
              if (0xffffffef < uVar14) goto LAB_0c8e57c2;
              uVar12 = uVar14 + 0x10 & 0xfffffff0;
              pbVar15 = (byte *)FUN_0c689664(uVar12);
              *(byte **)(unaff_r5 + 0x10) = pbVar15;
              uVar23 = *(undefined4 *)(unaff_r7 + 0x20);
              *(uint *)(unaff_r5 + 8) = uVar12 | 1;
              *(uint *)(unaff_r5 + 0xc) = uVar14;
            }
            func_0x0ca00680(pbVar15,uVar23,uVar14 + 1);
          }
          else {
            uVar23 = *(undefined4 *)(unaff_r7 + 0x48);
            uVar25 = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(unaff_r5 + 0xc) = uVar23;
            *(undefined4 *)(unaff_r5 + 0x10) = uVar25;
          }
          uVar23 = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r5 + 0x18) = uVar23;
        }
        fVar34 = fRam2013d438;
        fVar33 = (float)(uRam2013d434 + 1);
        fVar32 = (float)pbVar35 * fRam2013d438;
        param_3 = (byte *)0x0;
        *(byte **)(unaff_r5 + 4) = unaff_r4;
        unaff_r5[0] = 0;
        unaff_r5[1] = 0;
        unaff_r5[2] = 0;
        unaff_r5[3] = 0;
        if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
          if (pbVar35 == (byte *)0x0) {
            pbVar15 = (byte *)0x1;
            goto LAB_0c8e2ff4;
          }
          iVar7 = *(int *)(unaff_r7 + 0x24);
          pbVar15 = pbRam2013d428;
LAB_0c8e2e6a:
          puVar6 = *(undefined4 **)(pbVar15 + iVar7);
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
          param_3 = (byte *)*puVar6;
          *(byte **)unaff_r5 = param_3;
          *puVar6 = unaff_r5;
        }
        else {
          pbVar15 = (byte *)((int)pbVar35 * 2);
          if (pbVar35 < (byte *)0x3) {
            pbVar15 = pbVar15 + 1;
          }
          else if (((uint)(pbVar35 + -1) & (uint)pbVar35) != 0) {
            pbVar15 = pbVar15 + 1;
          }
LAB_0c8e2ff4:
          fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
          pbVar29 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (pbVar29 < pbVar15) {
            pbVar29 = pbVar15;
          }
          if (pbVar29 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d42c) {
              pbVar29 = (byte *)0x2;
              param_4 = (byte *)0x1;
              goto LAB_0c8e3720;
            }
            pbVar35 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              pbVar29 = (byte *)0x2;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar35;
LAB_0c8e303e:
              FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
              goto LAB_0c8e3048;
            }
            pbRam2013d428 = pbVar35;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            pbVar29 = (byte *)0x2;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
            iVar7 = 4;
            do {
              pbVar35 = pbRam2013d428 + iVar7;
              pbVar35[0] = 0;
              pbVar15 = pbRam2013d430;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)pbVar29 * 4 != iVar7);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar8 = pbVar29 + -1;
              pbVar35 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar8 & (uint)pbVar29) != 0) {
                if (pbVar29 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)pbVar29 * ((uint)pbVar35 / (uint)pbVar29));
                }
                pbVar8 = pbRam2013d428 + (int)pbVar35 * 4;
                pbVar8[0] = 0x30;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                pbVar8 = *(byte **)pbVar15;
joined_r0x0c8e309a:
                if (pbVar8 != (byte *)0x0) {
                  do {
                    pbVar17 = *(byte **)(pbVar8 + 4);
                    if (pbVar29 <= pbVar17) {
                      pbVar17 = pbVar17 + -((int)pbVar29 * ((uint)pbVar17 / (uint)pbVar29));
                    }
                    if (pbVar17 != pbVar35) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e30b0;
                      *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar15;
                    }
                    pbVar20 = *(byte **)pbVar8;
                    pbVar35 = pbVar17;
                    pbVar15 = pbVar8;
                    pbVar8 = pbVar20;
                    if (pbVar20 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e30ee;
              }
LAB_0c8e3e3a:
              pbVar29 = pbRam2013d430;
              pbVar15 = pbRam2013d428 + ((uint)pbVar35 & (uint)pbVar8) * 4;
              pbVar15[0] = 0x30;
              pbVar15[1] = 0xd4;
              pbVar15[2] = 0x13;
              pbVar15[3] = 0x20;
              uVar14 = (uint)pbVar35 & (uint)pbVar8;
              pbVar35 = *(byte **)pbVar29;
              while (pbVar15 = pbVar35, pbVar15 != (byte *)0x0) {
                while (uVar12 = (uint)pbVar8 & *(uint *)(pbVar15 + 4), uVar12 != uVar14) {
                  if (*(int *)(pbRam2013d428 + uVar12 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar12 * 4) = pbVar29;
                    break;
                  }
                  *(undefined4 *)pbVar29 = *(undefined4 *)pbVar15;
                  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d428 + uVar12 * 4);
                  **(undefined4 **)(pbRam2013d428 + uVar12 * 4) = pbVar15;
                  pbVar15 = *(byte **)pbVar29;
                  if (pbVar15 == (byte *)0x0) goto LAB_0c8e30ee;
                }
                uVar14 = uVar12;
                pbVar29 = pbVar15;
                pbVar35 = *(byte **)pbVar15;
              }
            }
          }
          else {
            param_4 = pbVar29 + -1;
            if (((uint)param_4 & (uint)pbVar29) != 0) {
              pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
            }
            if (pbRam2013d42c < pbVar29) {
              cVar30 = (int)(pbVar29 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
              pbVar35 = (byte *)FUN_0c689664((int)pbVar29 << 2);
              bVar31 = pbRam2013d428 != (byte *)0x0;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar35;
              if (bVar31) goto LAB_0c8e303e;
LAB_0c8e3048:
              pbVar35 = pbRam2013d428;
              pbRam2013d42c = pbVar29;
              pbVar35[0] = 0;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              if (pbVar29 != (byte *)0x1) goto LAB_0c8e3058;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = (byte *)0x0;
                pbVar35 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e3e3a;
              }
            }
            else {
LAB_0c8e3720:
              pbVar35 = pbRam2013d42c;
              if (pbVar29 < pbRam2013d42c) {
                fVar34 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
                pbVar15 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
                if ((pbRam2013d42c < (byte *)0x3) ||
                   (param_4 = pbRam2013d42c + -1, ((uint)param_4 & (uint)pbRam2013d42c) != 0)) {
                  pbVar15 = (byte *)FUN_0c14b6ec();
                  if (pbVar29 < pbVar15) {
LAB_0c8e3842:
                    pbVar29 = pbVar15;
                    if (pbVar35 <= pbVar15) goto LAB_0c8e30ee;
                  }
                  else {
LAB_0c8e413a:
                    pbVar35 = pbRam2013d428;
                    if (pbVar29 == (byte *)0x0) {
                      if (pbRam2013d428 == (byte *)0x0) {
                        pbVar15 = (byte *)0x0;
                        pbRam2013d428 = pbVar29;
                      }
                      else {
                        pbRam2013d428 = pbVar29;
                        FUN_0c688864(pbVar35,(int)pbRam2013d42c << 2);
                        pbVar15 = pbRam2013d428;
                      }
                      iVar7 = (int)unaff_r4 << 2;
                      pbVar35 = (byte *)0x0;
                      pbRam2013d42c = pbVar29;
                      *(int *)(unaff_r7 + 0x24) = iVar7;
                      goto LAB_0c8e2e6a;
                    }
                  }
LAB_0c8e3770:
                  cVar30 = (int)(pbVar29 + -0x40000000) < 0;
                  if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
                }
                else {
                  if ((byte *)0x1 < pbVar15) {
                    param_4 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                    pbVar15 = (byte *)(1 << ((uint)param_4 & 0xff));
                    if (pbVar29 < pbVar15) goto LAB_0c8e3842;
                    goto LAB_0c8e3770;
                  }
                  if (pbVar15 <= pbVar29) goto LAB_0c8e413a;
                  pbVar29 = (byte *)0x1;
                }
                pbVar15 = (byte *)FUN_0c689664((int)pbVar29 * 4);
                pbVar35 = pbRam2013d428;
                bVar31 = pbRam2013d428 != (byte *)0x0;
                pbRam2013d428 = pbVar15;
                if (bVar31) {
                  FUN_0c688864(pbVar35,(int)pbRam2013d42c << 2);
                }
                pbVar35 = pbRam2013d428;
                pbRam2013d42c = pbVar29;
                pbVar35[0] = 0;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                if (pbVar29 == (byte *)0x1) {
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar15 = (byte *)0x0;
                    pbVar35 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                    pbVar8 = pbRam2013d430;
                    pbVar29 = pbRam2013d428 + ((uint)pbVar35 & (uint)pbVar15) * 4;
                    pbVar29[0] = 0x30;
                    pbVar29[1] = 0xd4;
                    pbVar29[2] = 0x13;
                    pbVar29[3] = 0x20;
                    uVar14 = (uint)pbVar35 & (uint)pbVar15;
                    pbVar35 = *(byte **)pbVar8;
                    while (pbVar29 = pbVar35, pbVar29 != (byte *)0x0) {
                      uVar12 = (uint)pbVar15 & *(uint *)(pbVar29 + 4);
                      if (uVar12 != uVar14) {
                        if (*(int *)(pbRam2013d428 + uVar12 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + uVar12 * 4) = pbVar8;
                        }
                        else {
                          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar29;
                          *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + uVar12 * 4);
                          **(undefined4 **)(pbRam2013d428 + uVar12 * 4) = pbVar29;
                          uVar12 = uVar14;
                          pbVar29 = pbVar8;
                        }
                      }
                      uVar14 = uVar12;
                      pbVar8 = pbVar29;
                      pbVar35 = *(byte **)pbVar29;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pbVar35 = pbRam2013d428 + iVar7;
                    pbVar35[0] = 0;
                    pbVar8 = pbRam2013d430;
                    pbVar35[1] = 0;
                    pbVar35[2] = 0;
                    pbVar35[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)pbVar29 * 4 != iVar7);
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar15 = pbVar29 + -1;
                    pbVar35 = *(byte **)(pbRam2013d430 + 4);
                    if (((uint)pbVar15 & (uint)pbVar29) == 0) goto LAB_0c8e5482;
                    if (pbVar29 <= pbVar35) {
                      pbVar35 = pbVar35 + -((int)pbVar29 * ((uint)pbVar35 / (uint)pbVar29));
                    }
                    pbVar15 = pbRam2013d428 + (int)pbVar35 * 4;
                    pbVar15[0] = 0x30;
                    pbVar15[1] = 0xd4;
                    pbVar15[2] = 0x13;
                    pbVar15[3] = 0x20;
                    pbVar15 = *(byte **)pbVar8;
                    while (pbVar17 = pbVar15, pbVar17 != (byte *)0x0) {
                      pbVar20 = *(byte **)(pbVar17 + 4);
                      if (pbVar29 <= pbVar20) {
                        pbVar20 = pbVar20 + -((int)pbVar29 * ((uint)pbVar20 / (uint)pbVar29));
                      }
                      if (pbVar20 != pbVar35) {
                        if (*(int *)(pbRam2013d428 + (int)pbVar20 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar8;
                        }
                        else {
                          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar17;
                          *(undefined4 *)pbVar17 =
                               **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4);
                          **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar17;
                          pbVar20 = pbVar35;
                          pbVar17 = pbVar8;
                        }
                      }
                      pbVar35 = pbVar20;
                      pbVar8 = pbVar17;
                      pbVar15 = *(byte **)pbVar17;
                    }
                  }
                }
              }
            }
          }
LAB_0c8e30ee:
          pbVar35 = pbRam2013d42c;
          pbVar15 = pbRam2013d428;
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
          puVar6 = *(undefined4 **)(pbVar15 + iVar7);
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
          *(byte **)unaff_r5 = pbRam2013d430;
          param_3 = *(byte **)(unaff_r7 + 0x24);
          pbVar15 = pbVar15 + (int)param_3;
          pbRam2013d430 = unaff_r5;
          pbVar15[0] = 0x30;
          pbVar29 = pbRam2013d428;
          pbVar15[1] = 0xd4;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          if (*(int *)unaff_r5 != 0) {
            pbVar15 = *(byte **)(*(int *)unaff_r5 + 4);
            if (((uint)pbVar35 & (uint)(pbVar35 + -1)) == 0) {
              pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar35 + -1));
            }
            else if (pbVar35 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar35 * ((uint)pbVar15 / (uint)pbVar35));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = unaff_r5;
            param_3 = pbVar29;
          }
        }
        uRam2013d434 = uRam2013d434 + 1;
      }
      else {
        do {
          pbVar29 = pbRam2013d428 + (int)pbVar15 * 4;
          pbVar29[0] = 0;
          pbVar8 = pbRam2013d430;
          pbVar29[1] = 0;
          pbVar29[2] = 0;
          pbVar29[3] = 0;
          pbVar15 = pbVar15 + 1;
        } while (pbVar35 != pbVar15);
        pbRam2013d430 = (byte *)0x0;
        uRam2013d434 = 0;
        if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
        pbVar35 = pbVar8 + 8;
        FUN_0c15daf8(pbVar35,unaff_r7 + 0x44);
        *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
        pbVar8[0x18] = unaff_r7[0x54];
        if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
          pbVar29 = *(byte **)(pbVar8 + 0xc);
          pbVar15 = *(byte **)(pbVar8 + 0x10);
        }
        else {
          pbVar29 = (byte *)(uint)(pbVar8[8] >> 1);
          pbVar15 = pbVar8 + 9;
        }
        puVar6 = *(undefined4 **)pbVar8;
        param_3 = pbVar15;
        unaff_r5 = pbVar29;
        if ((byte *)0x3 < pbVar29) {
          pbVar17 = pbVar15;
          pbVar20 = pbVar29;
          do {
            param_3 = pbVar17 + 4;
            pbVar20 = (byte *)((int)pbVar20 * 0x5bd1e995 ^
                              (*(int *)pbVar17 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar17 = param_3;
          } while (param_3 != pbVar15 + ((uint)(pbVar29 + -4) & 0xfffffffc) + 4);
          unaff_r5 = (byte *)((uint)pbVar29 & 3);
          pbVar15 = pbVar15 + ((uint)(pbVar29 + -4) & 0xfffffffc) + 4;
          pbVar29 = pbVar20;
        }
        if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
          pbVar29 = (byte *)((uint)pbVar29 ^ (uint)pbVar15[1] << 8);
LAB_0c8e26ba:
          param_3 = (byte *)0x5bd1e995;
          pbVar29 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar29) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (byte *)0x3) {
            pbVar29 = (byte *)((uint)pbVar29 ^ (uint)pbVar15[2] << 0x10);
            goto LAB_0c8e3b68;
          }
          if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
        }
        uVar14 = ((uint)pbVar29 ^ (uint)pbVar29 >> 0xd) * 0x5bd1e995;
        pbVar29 = (byte *)(uVar14 ^ uVar14 >> 0xf);
        *(byte **)(pbVar8 + 4) = pbVar29;
        pbVar15 = pbRam2013d42c;
        if (pbRam2013d42c == (byte *)0x0) {
          fVar34 = (float)(uRam2013d434 + 1);
          if ((int)((uint)(fRam2013d438 * 0.0 < fVar34) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
            pbVar35 = unaff_r4 + 1;
          }
          else {
            pbVar35 = (byte *)0x1;
          }
          fVar34 = (float)FPRoundInt(fVar34 / fRam2013d438,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r4 < pbVar35) {
            unaff_r4 = pbVar35;
          }
          if (unaff_r4 == (byte *)0x1) {
            if ((byte *)0x1 < pbVar15) {
              unaff_r4 = (byte *)0x2;
              param_4 = (byte *)0x1;
              goto LAB_0c8e3b74;
            }
            pbVar35 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar35;
LAB_0c8e27fa:
              FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
              goto LAB_0c8e2804;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d428 = pbVar35;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
            iVar7 = 4;
            do {
              pbVar35 = pbRam2013d428 + iVar7;
              pbVar35[0] = 0;
              pbVar17 = pbRam2013d430;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r4 * 4 - iVar7 != 0);
            pbVar15 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar29 = unaff_r4 + -1;
              pbVar35 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar29 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)unaff_r4 * ((uint)pbVar35 / (uint)unaff_r4));
                }
                pbVar15 = pbRam2013d428 + (int)pbVar35 * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                pbVar29 = *(byte **)pbVar17;
joined_r0x0c8e2842:
                pbVar15 = pbRam2013d42c;
                if (pbVar29 != (byte *)0x0) {
                  do {
                    pbVar20 = *(byte **)(pbVar29 + 4);
                    if (unaff_r4 <= pbVar20) {
                      pbVar20 = pbVar20 + -((int)unaff_r4 * ((uint)pbVar20 / (uint)unaff_r4));
                    }
                    if (pbVar20 != pbVar35) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar20 * 4) != 0) goto code_r0x0c8e2852;
                      *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar17;
                    }
                    pbVar21 = *(byte **)pbVar29;
                    pbVar17 = pbVar29;
                    pbVar29 = pbVar21;
                    pbVar15 = pbRam2013d42c;
                    pbVar35 = pbVar20;
                    if (pbVar21 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e288c;
              }
LAB_0c8e4172:
              pbVar17 = pbRam2013d430;
              pbVar15 = pbRam2013d428 + ((uint)pbVar35 & (uint)pbVar29) * 4;
              pbVar15[0] = 0x30;
              pbVar15[1] = 0xd4;
              pbVar15[2] = 0x13;
              pbVar15[3] = 0x20;
              uVar14 = (uint)pbVar35 & (uint)pbVar29;
              pbVar35 = *(byte **)pbVar17;
              while (pbVar20 = pbVar35, pbVar15 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
                uVar12 = *(uint *)(pbVar20 + 4) & (uint)pbVar29;
                if (uVar12 != uVar14) {
                  if (*(int *)(pbRam2013d428 + uVar12 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar12 * 4) = pbVar17;
                  }
                  else {
                    *(undefined4 *)pbVar17 = *(undefined4 *)pbVar20;
                    *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + uVar12 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar12 * 4) = pbVar20;
                    pbVar20 = pbVar17;
                    uVar12 = uVar14;
                  }
                }
                uVar14 = uVar12;
                pbVar17 = pbVar20;
                pbVar35 = *(byte **)pbVar20;
              }
            }
          }
          else {
LAB_0c8e27d6:
            param_4 = unaff_r4 + -1;
            if (((uint)param_4 & (uint)unaff_r4) != 0) {
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar15 = pbRam2013d42c;
            }
            if (pbVar15 < unaff_r4) {
              cVar30 = (int)(unaff_r4 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
              pbVar35 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
              bVar31 = pbRam2013d428 != (byte *)0x0;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar35;
              if (bVar31) goto LAB_0c8e27fa;
LAB_0c8e2804:
              pbVar29 = (byte *)0x0;
              pbVar35 = pbRam2013d428;
              pbRam2013d42c = unaff_r4;
              pbVar35[0] = 0;
              pbVar35[1] = 0;
              pbVar35[2] = 0;
              pbVar35[3] = 0;
              if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
              pbVar15 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar35 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e4172;
              }
            }
            else {
LAB_0c8e3b74:
              if (unaff_r4 < pbVar15) goto LAB_0c8e3b7a;
            }
          }
          goto LAB_0c8e288c;
        }
        param_3 = pbRam2013d42c + -1;
        uVar14 = (uint)pbRam2013d42c & (uint)param_3;
        *(byte **)(unaff_r7 + 0x24) = param_3;
        pbVar17 = pbRam2013d428;
        if (uVar14 == 0) {
          pbVar20 = (byte *)((uint)param_3 & (uint)pbVar29);
        }
        else {
          pbVar20 = pbVar29;
          if (pbVar15 <= pbVar29) {
            pbVar20 = pbVar29 + -((int)pbVar15 * ((uint)pbVar29 / (uint)pbVar15));
          }
        }
        if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) != (undefined4 *)0x0) &&
           (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4),
           unaff_r5 != (byte *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar8;
          *(undefined4 **)(unaff_r7 + 0x20) = puVar6;
          *(byte **)(unaff_r7 + 0x18) = param_3;
          *(byte **)(unaff_r7 + 0x14) = pbVar17;
          do {
            pbVar17 = *(byte **)(unaff_r5 + 4);
            if (pbVar29 != pbVar17) {
              if (uVar14 == 0) {
                do {
                  if ((pbVar20 != (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x24))) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar17 = *(byte **)(unaff_r5 + 4);
                } while (pbVar29 != pbVar17);
              }
              else {
                do {
                  if (pbVar15 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15));
                  }
                  if ((pbVar20 != pbVar17) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar17 = *(byte **)(unaff_r5 + 4);
                } while (pbVar29 != pbVar17);
              }
            }
            bVar1 = unaff_r5[8];
            if ((bVar1 & 1) == 0) {
              param_3 = (byte *)(uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar35 << 0x1f) < 0) goto LAB_0c8e3534;
              if (param_3 != (byte *)(uint)(*pbVar35 >> 1)) goto LAB_0c8e276a;
              pbVar17 = pbVar8 + 9;
LAB_0c8e356a:
              if (param_3 != (byte *)0x0) {
                pbVar17 = pbVar17 + -1;
                pbVar21 = unaff_r5 + 8;
                while( true ) {
                  pbVar21 = pbVar21 + 1;
                  pbVar17 = pbVar17 + 1;
                  if (*pbVar21 != *pbVar17) break;
                  if (unaff_r5 + (int)(param_3 + (8 - (int)pbVar21)) == (byte *)0x0)
                  goto LAB_0c8e358c;
                }
                goto LAB_0c8e276a;
              }
LAB_0c8e358c:
              puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
              goto LAB_0c8e28c8;
            }
            param_3 = *(byte **)(unaff_r5 + 0xc);
            if ((int)((uint)*pbVar35 << 0x1f) < 0) {
LAB_0c8e3534:
              if (param_3 == *(byte **)(pbVar8 + 0xc)) {
                pbVar17 = *(byte **)(pbVar8 + 0x10);
                if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
                uVar23 = *(undefined4 *)(unaff_r5 + 0x10);
                goto LAB_0c8e2760;
              }
            }
            else if (param_3 == (byte *)(uint)(*pbVar35 >> 1)) {
              uVar23 = *(undefined4 *)(unaff_r5 + 0x10);
              pbVar17 = pbVar8 + 9;
LAB_0c8e2760:
              iVar7 = FUN_0c130b48(uVar23,pbVar17);
              if (iVar7 == 0) goto LAB_0c8e358c;
            }
LAB_0c8e276a:
            unaff_r5 = *(byte **)unaff_r5;
          } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
          param_3 = *(byte **)(unaff_r7 + 0x18);
          pbVar8 = *(byte **)(unaff_r7 + 0x1c);
          puVar6 = *(undefined4 **)(unaff_r7 + 0x20);
          pbVar17 = *(byte **)(unaff_r7 + 0x14);
        }
        fVar34 = (float)(uRam2013d434 + 1);
        fVar32 = (float)pbVar15 * fRam2013d438;
        if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
LAB_0c8e289a:
          if (uVar14 == 0) goto LAB_0c8e3bd2;
          if (pbVar15 <= pbVar29) {
            pbVar29 = pbVar29 + -((int)pbVar15 * ((uint)pbVar29 / (uint)pbVar15));
          }
          puVar18 = *(undefined4 **)(pbVar17 + (int)pbVar29 * 4);
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
          *(byte **)pbVar8 = pbRam2013d430;
          pbVar35 = pbRam2013d428 + (int)pbVar29 * 4;
          pbRam2013d430 = pbVar8;
          pbVar35[0] = 0x30;
          pbVar29 = pbRam2013d428;
          pbVar35[1] = 0xd4;
          pbVar35[2] = 0x13;
          pbVar35[3] = 0x20;
          if (*(int *)pbVar8 != 0) {
            pbVar35 = *(byte **)(*(int *)pbVar8 + 4);
            if (uVar14 == 0) {
              pbVar35 = (byte *)((uint)pbVar35 & (uint)param_3);
            }
            else if (pbVar15 <= pbVar35) {
              pbVar35 = pbVar35 + -((int)pbVar15 * ((uint)pbVar35 / (uint)pbVar15));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar35 * 4) = pbVar8;
            param_3 = pbVar29;
          }
        }
        else {
          unaff_r4 = (byte *)((int)pbVar15 * 2);
          if (pbVar15 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar34 = (float)FPRoundInt(fVar34 / fRam2013d438,0x20,1,0);
          param_4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar15) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < param_4) {
            unaff_r4 = param_4;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
          fVar34 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar35 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          unaff_r5 = unaff_r4;
          if (((byte *)0x2 < pbVar15) &&
             (param_4 = pbVar15 + -1, ((uint)param_4 & (uint)pbVar15) == 0)) {
            if ((byte *)0x1 < pbVar35) {
              param_4 = (byte *)(0x20 - LZCOUNT(pbVar35 + -1));
              pbVar29 = (byte *)(1 << ((uint)param_4 & 0xff));
              if (unaff_r4 < pbVar29) goto LAB_0c8e4442;
              goto LAB_0c8e4448;
            }
            if (pbVar35 <= unaff_r4) goto LAB_0c8e3baa;
            unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
            pbVar15 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
            pbVar35 = pbRam2013d428;
            bVar31 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar15;
            if (bVar31) {
              FUN_0c688864(pbVar35,(int)pbRam2013d42c << 2);
            }
            pbVar29 = (byte *)0x0;
            pbVar35 = pbRam2013d428;
            pbRam2013d42c = unaff_r5;
            pbVar35[0] = 0;
            pbVar35[1] = 0;
            pbVar35[2] = 0;
            pbVar35[3] = 0;
            if (unaff_r5 == (byte *)0x1) {
              pbVar15 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar35 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
                pbVar17 = pbRam2013d430;
                pbVar15 = pbRam2013d428 + ((uint)pbVar35 & (uint)pbVar29) * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar14 = (uint)pbVar35 & (uint)pbVar29;
                pbVar35 = *(byte **)pbVar17;
                while (pbVar20 = pbVar35, pbVar15 = pbRam2013d42c, pbVar20 != (byte *)0x0) {
                  uVar12 = *(uint *)(pbVar20 + 4) & (uint)pbVar29;
                  if (uVar12 != uVar14) {
                    if (*(int *)(pbRam2013d428 + uVar12 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar12 * 4) = pbVar17;
                    }
                    else {
                      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar20;
                      *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d428 + uVar12 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar12 * 4) = pbVar20;
                      pbVar20 = pbVar17;
                      uVar12 = uVar14;
                    }
                  }
                  uVar14 = uVar12;
                  pbVar17 = pbVar20;
                  pbVar35 = *(byte **)pbVar20;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar35 = pbRam2013d428 + iVar7;
                pbVar35[0] = 0;
                pbVar17 = pbRam2013d430;
                pbVar35[1] = 0;
                pbVar35[2] = 0;
                pbVar35[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r5 * 4 - iVar7 != 0);
              pbVar15 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar29 = unaff_r5 + -1;
                pbVar35 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar29 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
                if (unaff_r5 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
                }
                pbVar15 = pbRam2013d428 + (int)pbVar35 * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                pbVar15 = *(byte **)pbVar17;
                while (pbVar29 = pbVar15, pbVar15 = pbRam2013d42c, pbVar29 != (byte *)0x0) {
                  pbVar20 = *(byte **)(pbVar29 + 4);
                  if (unaff_r5 <= pbVar20) {
                    pbVar20 = pbVar20 + -((int)unaff_r5 * ((uint)pbVar20 / (uint)unaff_r5));
                  }
                  if (pbVar20 != pbVar35) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar20 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar17;
                    }
                    else {
                      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar29;
                      *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar29;
                      pbVar29 = pbVar17;
                      pbVar20 = pbVar35;
                    }
                  }
                  pbVar35 = pbVar20;
                  pbVar17 = pbVar29;
                  pbVar15 = *(byte **)pbVar29;
                }
              }
            }
LAB_0c8e288c:
            param_3 = pbVar15 + -1;
            pbVar29 = *(byte **)(pbVar8 + 4);
            uVar14 = (uint)pbVar15 & (uint)param_3;
            pbVar17 = pbRam2013d428;
            goto LAB_0c8e289a;
          }
          pbVar29 = (byte *)FUN_0c14b6ec(pbVar35);
          pbVar35 = param_4;
          if (unaff_r4 < pbVar29) {
LAB_0c8e4442:
            bVar31 = pbVar15 <= pbVar29;
            unaff_r5 = pbVar29;
            pbVar15 = pbRam2013d42c;
            if (bVar31) goto LAB_0c8e288c;
LAB_0c8e4448:
            cVar30 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            goto LAB_0c8e4450;
          }
LAB_0c8e3baa:
          pbVar15 = pbRam2013d428;
          param_4 = pbVar35;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
          if (pbRam2013d428 == (byte *)0x0) {
            pbVar17 = (byte *)0x0;
            pbRam2013d428 = unaff_r4;
          }
          else {
            pbRam2013d428 = unaff_r4;
            FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
            pbVar17 = pbRam2013d428;
          }
          pbVar15 = (byte *)0x0;
          param_3 = (byte *)0xffffffff;
          pbVar29 = *(byte **)(pbVar8 + 4);
          pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
          pbVar29 = (byte *)((uint)pbVar29 & (uint)param_3);
          puVar18 = *(undefined4 **)(pbVar17 + (int)pbVar29 * 4);
          uVar14 = 0;
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
          param_3 = (byte *)*puVar18;
          *(byte **)pbVar8 = param_3;
          *puVar18 = pbVar8;
        }
        uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
        if (puVar6 != (undefined4 *)0x0) {
          param_3 = (byte *)(uint)*(byte *)(puVar6 + 2);
          puVar18 = (undefined4 *)*puVar6;
          if ((int)param_3 << 0x1f < 0) goto LAB_0c8e28fc;
          while (FUN_0c688864(puVar6,0x1c), puVar6 = puVar18, puVar18 != (undefined4 *)0x0) {
            while( true ) {
              param_3 = (byte *)(uint)*(byte *)(puVar6 + 2);
              puVar18 = (undefined4 *)*puVar6;
              if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e28fc:
              FUN_0c688864(puVar6[4],puVar6[2] & 0xfffffffe);
              FUN_0c688864(puVar6,0x1c);
              puVar6 = puVar18;
              if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
            }
          }
        }
      }
LAB_0c8e2e7e:
      if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
      uVar14 = uRam2013d424;
      pbVar35 = pbRam2013d420;
      unaff_r4 = (byte *)0x2013d41c;
      param_4 = (byte *)(uRam2013d41c & 0xff);
      if ((int)param_4 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar26 = unaff_r7 + 0x1a5;
        }
        else {
          cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar15 = pbRam2013d420 + 0x10;
          puVar26 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar35;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar26;
        }
        func_0x0ca00680(puVar26,uVar14,pbVar35 + 1);
      }
      else {
        puVar19 = *(uint **)(unaff_r7 + 0xc);
        *puVar19 = uRam2013d41c;
        puVar19[1] = (uint)pbVar35;
        puVar19[2] = uVar14;
      }
      param_3 = (byte *)FUN_0c8cb898();
      FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar14 = uRam2013d424;
      pbVar35 = pbRam2013d420;
      param_4 = (byte *)(uRam2013d41c & 0xff);
      if ((int)param_4 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar26 = unaff_r7 + 0x1a5;
        }
        else {
          cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar15 = pbRam2013d420 + 0x10;
          puVar26 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar35;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar26;
        }
        func_0x0ca00680(puVar26,uVar14,pbVar35 + 1);
      }
      else {
        puVar19 = *(uint **)(unaff_r7 + 0xc);
        *puVar19 = uRam2013d41c;
        puVar19[1] = (uint)pbVar35;
        puVar19[2] = uVar14;
      }
      uVar23 = FUN_0c8cb898();
      FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar23);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar14 = uRam2013d424;
      pbVar35 = pbRam2013d420;
      param_4 = (byte *)(uRam2013d41c & 0xff);
      param_3 = (byte *)((int)param_4 << 0x1f);
      if ((int)param_3 < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar26 = unaff_r7 + 0x1a5;
        }
        else {
          cVar30 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
            heapcheck();
            iVar11 = iRam0000001f;
            pbVar35 = pbRam0000001b;
            uVar14 = uRam00000017;
            iVar7 = iRam00000013;
            if (cVar30 != '\0') goto LAB_0c8e5854;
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
            iStack_18 = iVar11;
            if (iVar11 != 0) {
              uVar12 = *(uint *)(pbVar35 + 4);
              if ((uVar14 & uVar14 - 1) == 0) {
                uVar12 = uVar12 & uVar14 - 1;
              }
              else if (uVar14 <= uVar12) {
                uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
              }
              *(byte ***)(iVar7 + uVar12 * 4) = &pbStack_1c;
              if (iRam0000001f != 0) {
                uVar14 = *(uint *)(pbRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar14 = uVar14 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar14) {
                  uVar14 = uVar14 - uRam00000017 * (uVar14 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar14 * 4) = 0x1b;
              }
            }
            if (pbVar35 != (byte *)0x0) {
              param_4 = pbVar35 + 8;
              unaff_r5 = *(byte **)pbVar35;
              unaff_r7 = auStack_28;
              puVar26 = auStack_28;
              if ((int)((uint)pbVar35[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
              while (FUN_0c688864(pbVar35,0x24), unaff_r5 != (byte *)0x0) {
                while( true ) {
                  param_4 = unaff_r5 + 8;
                  param_3 = (byte *)(uint)unaff_r5[0x14];
                  unaff_r4 = unaff_r5;
                  unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
                  pbVar35 = unaff_r4;
                  puVar26 = unaff_r7;
                  if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8e5858:
                  unaff_r7 = puVar26;
                  FUN_0c688864(*(undefined4 *)(param_4 + 0x14),*(uint *)(param_4 + 0xc) & 0xfffffffe
                              );
                  FUN_0c688864(pbVar35,0x24);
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
          pbVar15 = pbRam2013d420 + 0x10;
          puVar26 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar35;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar26;
        }
        func_0x0ca00680(puVar26,uVar14,pbVar35 + 1);
      }
      else {
        puVar19 = *(uint **)(unaff_r7 + 0xc);
        *puVar19 = uRam2013d41c;
        puVar19[1] = (uint)pbVar35;
        puVar19[2] = uVar14;
      }
      uVar23 = FUN_0c8cb8ac();
      FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar23);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
        return;
      }
      return;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
  puVar6 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
  pbVar35 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
  unaff_r5 = pbRam2013d454;
  do {
    pbVar15 = unaff_r5;
    pbRam2013d454 = unaff_r5;
    if (unaff_r5 != (byte *)0x0) {
      pbVar29 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar29);
      if (param_3 == (byte *)0x0) {
        pbVar8 = (byte *)((uint)pbVar35 & (uint)pbVar29);
      }
      else {
        pbVar8 = pbVar35;
        if (unaff_r5 <= pbVar35) {
          pbVar8 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
        }
      }
      pbVar15 = (byte *)((int)pbVar8 << 2);
      if ((*(int **)(pbRam2013d450 + (int)pbVar8 * 4) != (int *)0x0) &&
         (piVar28 = (int *)**(int **)(pbRam2013d450 + (int)pbVar8 * 4), piVar28 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            if (pbVar35 == (byte *)piVar28[1]) {
              param_3 = (byte *)piVar28[2];
              if (pbVar35 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              param_3 = (byte *)((uint)piVar28[1] & (uint)pbVar29);
              if (pbVar8 != param_3) break;
            }
            piVar28 = (int *)*piVar28;
          } while (piVar28 != (int *)0x0);
        }
        else {
          do {
            param_3 = (byte *)piVar28[1];
            if (pbVar35 == param_3) {
              param_3 = (byte *)piVar28[2];
              if (pbVar35 == param_3) goto joined_r0x0c8e2b1c;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (pbVar8 != param_3) break;
            }
            piVar28 = (int *)*piVar28;
          } while (piVar28 != (int *)0x0);
        }
      }
    }
    piVar28 = (int *)FUN_0c689664(0x24);
    param_4 = (byte *)(piVar28 + 2);
    if (param_4 != (byte *)0x0) {
      piVar28[2] = puVar6[-7];
      piVar28[4] = puVar6[-5];
      piVar28[3] = puVar6[-6];
      if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
        param_3 = (byte *)puVar6[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar6[-2];
        if (param_3 < (byte *)0xb) {
          *(char *)(piVar28 + 5) = (char)((int)param_3 << 1);
          iVar7 = (int)piVar28 + 0x15;
        }
        else {
          cVar30 = (int)(param_3 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = param_4;
          if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = param_3;
          *(uint *)(unaff_r7 + 0x20) = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar14 = *(uint *)(unaff_r7 + 0x20);
          param_4 = *(byte **)(unaff_r7 + 0x18);
          param_3 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(param_4 + 0x10) = param_3;
          *(int *)(param_4 + 0x14) = iVar7;
          *(uint *)(param_4 + 0xc) = uVar14 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = param_4;
        func_0x0ca00680(iVar7,*(undefined4 *)(unaff_r7 + 0x24),param_3 + 1);
        param_4 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar7 = puVar6[-3];
        iVar11 = puVar6[-2];
        piVar28[5] = puVar6[-4];
        piVar28[6] = iVar7;
        piVar28[7] = iVar11;
      }
      param_3 = (byte *)(uint)*(byte *)(puVar6 + -1);
      param_4[0x18] = *(byte *)(puVar6 + -1);
    }
    fVar34 = fRam2013d460;
    fVar33 = (float)(uRam2013d45c + 1);
    fVar32 = (float)unaff_r5 * fRam2013d460;
    piVar28[1] = (int)pbVar35;
    *piVar28 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      pbVar29 = pbRam2013d450;
      if (unaff_r5 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
LAB_0c8e2ad0:
      puVar18 = *(undefined4 **)(pbVar29 + (int)pbVar15);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      param_3 = (byte *)*puVar18;
      *piVar28 = (int)param_3;
      *puVar18 = piVar28;
    }
    else {
      pbVar15 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c8e33fe:
      fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar29 < pbVar15) {
        pbVar29 = pbVar15;
      }
      if (pbVar29 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d454) {
          pbVar29 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        pbVar15 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          pbVar29 = (byte *)0x2;
          pbVar8 = pbRam2013d450;
          pbRam2013d450 = pbVar15;
          goto LAB_0c8e3446;
        }
        pbRam2013d450 = pbVar15;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbVar29 = (byte *)0x2;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
        iVar7 = 4;
        do {
          param_3 = pbRam2013d450;
          pbVar15 = pbRam2013d450 + iVar7;
          pbVar15[0] = 0;
          piVar27 = piRam2013d458;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)pbVar29 * 4);
        if (piRam2013d458 != (int *)0x0) {
          param_3 = pbVar29 + -1;
          pbVar15 = (byte *)piRam2013d458[1];
          if (((uint)param_3 & (uint)pbVar29) != 0) {
            if (pbVar29 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar29 * ((uint)pbVar15 / (uint)pbVar29));
            }
            param_3 = (byte *)0x0;
            pbVar8 = pbRam2013d450 + (int)pbVar15 * 4;
            pbVar8[0] = 0x58;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            piVar5 = (int *)*piVar27;
joined_r0x0c8e3498:
            if (piVar5 != (int *)0x0) {
              do {
                pbVar8 = pbRam2013d450;
                pbVar17 = (byte *)piVar5[1];
                if (pbVar29 <= pbVar17) {
                  param_3 = (byte *)((uint)pbVar17 / (uint)pbVar29);
                  pbVar17 = pbVar17 + -((int)pbVar29 * (int)param_3);
                }
                if (pbVar17 != pbVar15) {
                  if (*(int *)(pbRam2013d450 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(pbRam2013d450 + (int)pbVar17 * 4) = piVar27;
                  param_3 = pbVar8;
                }
                piVar16 = (int *)*piVar5;
                pbVar15 = pbVar17;
                piVar27 = piVar5;
                piVar5 = piVar16;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e2;
          }
LAB_0c8e3ee6:
          piVar27 = piRam2013d458;
          pbVar29 = pbRam2013d450 + ((uint)pbVar15 & (uint)param_3) * 4;
          pbVar29[0] = 0x58;
          pbVar29[1] = 0xd4;
          pbVar29[2] = 0x13;
          pbVar29[3] = 0x20;
          uVar14 = (uint)pbVar15 & (uint)param_3;
          piVar5 = (int *)*piVar27;
          while (piVar16 = piVar5, piVar16 != (int *)0x0) {
            uVar12 = piVar16[1] & (uint)param_3;
            if (uVar12 != uVar14) {
              if (*(int *)(pbRam2013d450 + uVar12 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar12 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar16;
                *piVar16 = **(int **)(pbRam2013d450 + uVar12 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar12 * 4) = piVar16;
                uVar12 = uVar14;
                piVar16 = piVar27;
              }
            }
            uVar14 = uVar12;
            piVar27 = piVar16;
            piVar5 = (int *)*piVar16;
          }
        }
      }
      else {
        param_4 = pbVar29 + -1;
        if (((uint)param_4 & (uint)pbVar29) != 0) {
          pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
        }
        if (pbRam2013d454 < pbVar29) {
          cVar30 = (int)(pbVar29 + -0x40000000) < 0;
          unaff_r5 = pbRam2013d454;
          if ((byte *)0x3fffffff < pbVar29) goto LAB_0c8e57c2;
          pbVar15 = (byte *)FUN_0c689664((int)pbVar29 << 2);
          bVar31 = pbRam2013d450 != (byte *)0x0;
          pbVar8 = pbRam2013d450;
          pbRam2013d450 = pbVar15;
          if (bVar31) {
LAB_0c8e3446:
            FUN_0c688864(pbVar8,(int)pbRam2013d454 << 2);
          }
          param_3 = (byte *)0x0;
          pbVar15 = pbRam2013d450;
          pbRam2013d454 = pbVar29;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          if (pbVar29 != (byte *)0x1) goto LAB_0c8e3460;
          if (piRam2013d458 != (int *)0x0) {
            param_3 = (byte *)0x0;
            pbVar15 = (byte *)piRam2013d458[1];
            goto LAB_0c8e3ee6;
          }
        }
        else {
LAB_0c8e3854:
          param_4 = pbVar29;
          unaff_r5 = pbRam2013d454;
          if (param_4 < pbRam2013d454) {
            fVar34 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
            pbVar15 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((pbRam2013d454 < (byte *)0x3) ||
               (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
              pbVar15 = (byte *)FUN_0c14b6ec();
              if (param_4 < pbVar15) {
LAB_0c8e396e:
                param_4 = pbVar15;
                if (unaff_r5 <= pbVar15) goto LAB_0c8e34e2;
              }
              else {
LAB_0c8e41f4:
                pbVar15 = pbRam2013d450;
                if (param_4 == (byte *)0x0) {
                  if (pbRam2013d450 == (byte *)0x0) {
                    pbVar29 = (byte *)0x0;
                    pbRam2013d450 = param_4;
                  }
                  else {
                    pbRam2013d450 = param_4;
                    FUN_0c688864(pbVar15,(int)pbRam2013d454 << 2);
                    pbVar29 = pbRam2013d450;
                  }
                  unaff_r5 = (byte *)0x0;
                  pbVar15 = (byte *)((int)pbVar35 << 2);
                  pbRam2013d454 = (byte *)0x0;
                  goto LAB_0c8e2ad0;
                }
              }
LAB_0c8e389a:
              cVar30 = (int)(param_4 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < param_4) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar15) {
                param_3 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                pbVar15 = (byte *)(1 << ((uint)param_3 & 0xff));
                if (param_4 < pbVar15) goto LAB_0c8e396e;
                goto LAB_0c8e389a;
              }
              if (pbVar15 <= param_4) goto LAB_0c8e41f4;
              param_4 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x24) = param_4;
            pbVar8 = (byte *)FUN_0c689664((int)param_4 * 4);
            pbVar29 = pbRam2013d454;
            pbVar15 = pbRam2013d450;
            pbVar17 = *(byte **)(unaff_r7 + 0x24);
            bVar31 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar8;
            if (bVar31) {
              *(byte **)(unaff_r7 + 0x24) = pbVar17;
              FUN_0c688864(pbVar15,(int)pbVar29 << 2);
              pbVar17 = *(byte **)(unaff_r7 + 0x24);
            }
            param_3 = (byte *)0x0;
            pbVar15 = pbRam2013d450;
            pbRam2013d454 = pbVar17;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            if (pbVar17 == (byte *)0x1) {
              if (piRam2013d458 != (int *)0x0) {
                pbVar15 = (byte *)piRam2013d458[1];
                goto LAB_0c8e5558;
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar15 = pbRam2013d450 + iVar7;
                pbVar15[0] = 0;
                piVar27 = piRam2013d458;
                pbVar29 = pbRam2013d450;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)param_4 * 4 - iVar7 != 0);
              if (piRam2013d458 != (int *)0x0) {
                param_3 = pbVar17 + -1;
                pbVar15 = (byte *)piRam2013d458[1];
                if (((uint)param_3 & (uint)pbVar17) != 0) {
                  if (pbVar17 <= pbVar15) {
                    pbVar15 = pbVar15 + -((int)pbVar17 * ((uint)pbVar15 / (uint)pbVar17));
                  }
                  pbVar8 = pbRam2013d450 + (int)pbVar15 * 4;
                  pbVar8[0] = 0x58;
                  pbVar8[1] = 0xd4;
                  pbVar8[2] = 0x13;
                  pbVar8[3] = 0x20;
                  piVar5 = (int *)*piVar27;
                  param_3 = pbVar29;
joined_r0x0c8e390e:
                  if (piVar5 != (int *)0x0) {
                    do {
                      param_3 = (byte *)piVar5[1];
                      if (pbVar17 <= param_3) {
                        param_3 = param_3 + -((int)pbVar17 * ((uint)param_3 / (uint)pbVar17));
                      }
                      if (param_3 != pbVar15) {
                        if (*(int *)(pbRam2013d450 + (int)param_3 * 4) != 0) goto code_r0x0c8e3926;
                        *(int **)(pbRam2013d450 + (int)param_3 * 4) = piVar27;
                      }
                      piVar16 = (int *)*piVar5;
                      piVar27 = piVar5;
                      piVar5 = piVar16;
                      pbVar15 = param_3;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e34e2;
                }
LAB_0c8e5558:
                piVar27 = piRam2013d458;
                pbVar29 = pbRam2013d450 + ((uint)pbVar15 & (uint)param_3) * 4;
                pbVar29[0] = 0x58;
                pbVar29[1] = 0xd4;
                pbVar29[2] = 0x13;
                pbVar29[3] = 0x20;
                uVar14 = (uint)pbVar15 & (uint)param_3;
                piVar5 = (int *)*piVar27;
                while (piVar16 = piVar5, piVar16 != (int *)0x0) {
                  uVar12 = piVar16[1] & (uint)param_3;
                  if (uVar14 != uVar12) {
                    if (*(int *)(pbRam2013d450 + uVar12 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar12 * 4) = piVar27;
                    }
                    else {
                      *piVar27 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d450 + uVar12 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar12 * 4) = piVar16;
                      piVar16 = piVar27;
                      uVar12 = uVar14;
                    }
                  }
                  uVar14 = uVar12;
                  piVar27 = piVar16;
                  piVar5 = (int *)*piVar16;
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
        pbVar35 = (byte *)((uint)pbVar35 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
        pbVar15 = (byte *)((int)pbVar35 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar35 < pbRam2013d454) goto LAB_0c8e35c4;
      pbVar15 = (byte *)(((int)pbVar35 - (int)pbRam2013d454 * ((uint)pbVar35 / (uint)pbRam2013d454))
                        * 4);
      puVar18 = *(undefined4 **)(pbRam2013d450 + (int)pbVar15);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      piVar27 = piVar28;
      *piVar28 = (int)piRam2013d458;
      piRam2013d458 = piVar27;
      pbVar29 = pbVar29 + (int)pbVar15;
      pbVar29[0] = 0x58;
      pbVar35 = pbRam2013d450;
      pbVar29[1] = 0xd4;
      pbVar29[2] = 0x13;
      pbVar29[3] = 0x20;
      if (*piVar28 != 0) {
        pbVar15 = *(byte **)(*piVar28 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
        }
        *(int **)(pbRam2013d450 + (int)pbVar15 * 4) = piVar28;
        param_3 = pbVar35;
      }
    }
    uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
    if (puVar6 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
    puVar6 = puVar6 + 7;
    pbVar35 = (byte *)puVar6[-7];
    unaff_r5 = pbRam2013d454;
  } while( true );
LAB_0c8e1f40:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar25;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar23;
  iVar7 = *(int *)(unaff_r7 + 0x20) + 0x1c;
LAB_0c8e1f4e:
  do {
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    pbVar35 = *(byte **)(iVar7 + -0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar7;
    if (unaff_r5 == (byte *)0x0) {
      iVar11 = 0;
    }
    else {
      pbVar15 = unaff_r5 + -1;
      param_3 = (byte *)((uint)unaff_r5 & (uint)pbVar15);
      if (param_3 == (byte *)0x0) {
        pbVar29 = (byte *)((uint)pbVar35 & (uint)pbVar15);
      }
      else {
        pbVar29 = pbVar35;
        if (unaff_r5 <= pbVar35) {
          pbVar29 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
        }
      }
      iVar11 = (int)pbVar29 << 2;
      piVar28 = *(int **)(*(int *)unaff_r4 + (int)pbVar29 * 4);
      if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
        if (param_3 == (byte *)0x0) {
          do {
            while (pbVar35 != (byte *)piVar28[1]) {
              param_3 = (byte *)((uint)piVar28[1] & (uint)pbVar15);
              if ((pbVar29 != param_3) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
              goto LAB_0c8e2942;
            }
            param_3 = (byte *)piVar28[2];
            if (pbVar35 == param_3) goto LAB_0c8e1fb4;
            piVar28 = (int *)*piVar28;
          } while (piVar28 != (int *)0x0);
        }
        else {
          do {
            param_3 = (byte *)piVar28[1];
            if (pbVar35 == param_3) {
              param_3 = (byte *)piVar28[2];
              if (pbVar35 == param_3) goto LAB_0c8e1fb4;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = param_3 + -((int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (pbVar29 != param_3) break;
            }
            piVar28 = (int *)*piVar28;
          } while (piVar28 != (int *)0x0);
        }
      }
    }
LAB_0c8e2942:
    piVar28 = (int *)FUN_0c689664(0x24);
    param_4 = (byte *)(piVar28 + 2);
    if (param_4 != (byte *)0x0) {
      piVar28[2] = *(int *)(iVar7 + -0x1c);
      piVar28[4] = *(int *)(iVar7 + -0x14);
      piVar28[3] = *(int *)(iVar7 + -0x18);
      if ((int)((uint)*(byte *)(iVar7 + -0x10) << 0x1f) < 0) {
        param_3 = *(byte **)(iVar7 + -0xc);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar7 + -8);
        if (param_3 < (byte *)0xb) {
          *(char *)(piVar28 + 5) = (char)((int)param_3 << 1);
          iVar9 = (int)piVar28 + 0x15;
        }
        else {
          cVar30 = (int)(param_3 + 0x11) < 0;
          *(byte **)(unaff_r7 + 4) = param_4;
          if ((byte *)0xffffffef < param_3) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 8) = param_3;
          *(uint *)(unaff_r7 + 0x14) = (uint)(param_3 + 0x10) & 0xfffffff0;
          iVar9 = FUN_0c689664((uint)(param_3 + 0x10) & 0xfffffff0);
          uVar14 = *(uint *)(unaff_r7 + 0x14);
          param_4 = *(byte **)(unaff_r7 + 4);
          param_3 = *(byte **)(unaff_r7 + 8);
          *(byte **)(param_4 + 0x10) = param_3;
          *(int *)(param_4 + 0x14) = iVar9;
          *(uint *)(param_4 + 0xc) = uVar14 | 1;
        }
        *(byte **)(unaff_r7 + 0x14) = param_4;
        func_0x0ca00680(iVar9,*(undefined4 *)(unaff_r7 + 0x20),param_3 + 1);
        param_4 = *(byte **)(unaff_r7 + 0x14);
      }
      else {
        iVar9 = *(int *)(iVar7 + -0xc);
        iVar13 = *(int *)(iVar7 + -8);
        piVar28[5] = *(int *)(iVar7 + -0x10);
        piVar28[6] = iVar9;
        piVar28[7] = iVar13;
      }
      param_3 = (byte *)(uint)*(byte *)(iVar7 + -4);
      param_4[0x18] = *(byte *)(iVar7 + -4);
    }
    fVar34 = *(float *)(unaff_r4 + 0x10);
    fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar32 = (float)unaff_r5 * fVar34;
    *piVar28 = 0;
    piVar28[1] = (int)pbVar35;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c8e32aa;
      }
      iVar9 = *(int *)unaff_r4;
LAB_0c8e29b4:
      piVar27 = *(int **)(iVar9 + iVar11);
      if (piVar27 == (int *)0x0) goto LAB_0c8e33c0;
LAB_0c8e29be:
      *piVar28 = *piVar27;
      *piVar27 = (int)piVar28;
    }
    else {
      pbVar15 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c8e32aa:
      fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
      pbVar29 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (pbVar29 < pbVar15) {
        pbVar29 = pbVar15;
      }
      if (pbVar29 == (byte *)0x1) {
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < unaff_r5) {
          pbVar29 = (byte *)0x2;
          goto LAB_0c8e398c;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar6;
        if (iVar11 != 0) {
          pbVar29 = (byte *)0x2;
          goto LAB_0c8e32f2;
        }
        *puVar6 = 0;
        pbVar29 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e330c:
        iVar11 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while (iVar11 != (int)pbVar29 * 4);
        piVar27 = *(int **)(unaff_r4 + 8);
        if (piVar27 != (int *)0x0) {
          pbVar8 = pbVar29 + -1;
          pbVar15 = (byte *)piVar27[1];
          if (((uint)pbVar8 & (uint)pbVar29) != 0) {
            if (pbVar29 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar29 * ((uint)pbVar15 / (uint)pbVar29));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar15 * 4) = 0x2013d46c;
            piVar5 = (int *)*piVar27;
joined_r0x0c8e3344:
            if (piVar5 != (int *)0x0) {
              do {
                piVar16 = piVar5;
                pbVar8 = (byte *)piVar16[1];
                if (pbVar29 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)pbVar29 * ((uint)pbVar8 / (uint)pbVar29));
                }
                if (pbVar8 != pbVar15) {
                  if (*(int *)(*(int *)unaff_r4 + (int)pbVar8 * 4) != 0) goto code_r0x0c8e3360;
                  *(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4) = piVar27;
                }
                piVar5 = (int *)*piVar16;
                piVar27 = piVar16;
                pbVar15 = pbVar8;
                if ((int *)*piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3398;
          }
LAB_0c8e3f50:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar15 & (uint)pbVar8) * 4) = 0x2013d46c;
          uVar14 = (uint)pbVar15 & (uint)pbVar8;
          piVar5 = (int *)*piVar27;
          while (piVar16 = piVar5, piVar16 != (int *)0x0) {
            uVar12 = piVar16[1] & (uint)pbVar8;
            if (uVar12 != uVar14) {
              if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar12 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar16;
                *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4);
                **(int **)(*(int *)unaff_r4 + uVar12 * 4) = (int)piVar16;
                piVar16 = piVar27;
                uVar12 = uVar14;
              }
            }
            uVar14 = uVar12;
            piVar27 = piVar16;
            piVar5 = (int *)*piVar16;
          }
        }
LAB_0c8e3398:
        unaff_r5 = *(byte **)(unaff_r4 + 4);
      }
      else {
        param_4 = pbVar29 + -1;
        if (((uint)param_4 & (uint)pbVar29) != 0) {
          pbVar29 = (byte *)FUN_0c14b6ec(pbVar29);
        }
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        if (unaff_r5 < pbVar29) {
          cVar30 = (int)(pbVar29 + -0x40000000) < 0;
          if (pbVar29 < (byte *)0x40000000) {
            puVar6 = (undefined4 *)FUN_0c689664((int)pbVar29 << 2);
            iVar11 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar6;
            if (iVar11 != 0) {
LAB_0c8e32f2:
              FUN_0c688864(iVar11,*(int *)(unaff_r4 + 4) << 2);
              puVar6 = *(undefined4 **)unaff_r4;
            }
            *(byte **)(unaff_r4 + 4) = pbVar29;
            *puVar6 = 0;
            if (pbVar29 != (byte *)0x1) goto LAB_0c8e330c;
            piVar27 = *(int **)(unaff_r4 + 8);
            if (piVar27 != (int *)0x0) {
              pbVar8 = (byte *)0x0;
              pbVar15 = (byte *)piVar27[1];
              goto LAB_0c8e3f50;
            }
            goto LAB_0c8e3398;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e398c:
        param_4 = pbVar29;
        if (param_4 < unaff_r5) {
          fVar34 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
          if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            pbVar15 = (byte *)FUN_0c14b6ec();
            if (param_4 < pbVar15) {
LAB_0c8e3a9e:
              param_4 = pbVar15;
              if (unaff_r5 <= pbVar15) goto LAB_0c8e3398;
            }
            else {
LAB_0c8e41c8:
              if (param_4 == (byte *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar9 = 0;
                }
                else {
                  FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar9 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                unaff_r5 = (byte *)0x0;
                iVar11 = (int)pbVar35 << 2;
                goto LAB_0c8e29b4;
              }
            }
LAB_0c8e39d2:
            cVar30 = (int)(param_4 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < param_4) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar15) {
              param_3 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
              pbVar15 = (byte *)(1 << ((uint)param_3 & 0xff));
              if (param_4 < pbVar15) goto LAB_0c8e3a9e;
              goto LAB_0c8e39d2;
            }
            if (pbVar15 <= param_4) goto LAB_0c8e41c8;
            param_4 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x20) = param_4;
          puVar6 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
          iVar11 = *(int *)unaff_r4;
          uVar14 = *(uint *)(unaff_r7 + 0x20);
          *(undefined4 **)unaff_r4 = puVar6;
          if (iVar11 == 0) {
            *(uint *)(unaff_r4 + 4) = uVar14;
          }
          else {
            iVar9 = *(int *)(unaff_r4 + 4);
            *(uint *)(unaff_r7 + 0x20) = uVar14;
            FUN_0c688864(iVar11,iVar9 << 2);
            uVar14 = *(uint *)(unaff_r7 + 0x20);
            puVar6 = *(undefined4 **)unaff_r4;
            *(uint *)(unaff_r4 + 4) = uVar14;
          }
          *puVar6 = 0;
          if (uVar14 == 1) {
            piVar27 = *(int **)(unaff_r4 + 8);
            if (piVar27 != (int *)0x0) {
              uVar22 = 0;
              uVar12 = piVar27[1];
              goto LAB_0c8e5420;
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar11) = 0;
              iVar11 = iVar11 + 4;
            } while ((int)param_4 * 4 - iVar11 != 0);
            piVar27 = *(int **)(unaff_r4 + 8);
            if (piVar27 != (int *)0x0) {
              uVar22 = uVar14 - 1;
              uVar12 = piVar27[1];
              if ((uVar22 & uVar14) != 0) {
                if (uVar14 <= uVar12) {
                  uVar12 = uVar12 - uVar14 * (uVar12 / uVar14);
                }
                *(undefined4 *)(*(int *)unaff_r4 + uVar12 * 4) = 0x2013d46c;
                piVar5 = (int *)*piVar27;
joined_r0x0c8e3a48:
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar16 = piVar5;
                    uVar22 = piVar16[1];
                    if (uVar14 <= uVar22) {
                      uVar22 = uVar22 - uVar14 * (uVar22 / uVar14);
                    }
                    if (uVar22 != uVar12) {
                      if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) != 0) goto code_r0x0c8e3a58;
                      *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar27;
                    }
                    piVar5 = (int *)*piVar16;
                    piVar27 = piVar16;
                    uVar12 = uVar22;
                    if ((int *)*piVar16 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e3398;
              }
LAB_0c8e5420:
              *(undefined4 *)(*(int *)unaff_r4 + (uVar22 & uVar12) * 4) = 0x2013d46c;
              uVar14 = uVar22 & uVar12;
              piVar5 = (int *)*piVar27;
              while (piVar16 = piVar5, piVar16 != (int *)0x0) {
                uVar12 = uVar22 & piVar16[1];
                if (uVar12 != uVar14) {
                  if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar12 * 4) = piVar27;
                  }
                  else {
                    *piVar27 = *piVar16;
                    *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4);
                    **(int **)(*(int *)unaff_r4 + uVar12 * 4) = (int)piVar16;
                    uVar12 = uVar14;
                    piVar16 = piVar27;
                  }
                }
                uVar14 = uVar12;
                piVar27 = piVar16;
                piVar5 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c8e3398;
        }
      }
      iVar9 = *(int *)unaff_r4;
      if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        pbVar35 = (byte *)((uint)pbVar35 & (uint)(unaff_r5 + -1));
LAB_0c8e35ce:
        iVar11 = (int)pbVar35 << 2;
        goto LAB_0c8e29b4;
      }
      if (pbVar35 < unaff_r5) goto LAB_0c8e35ce;
      iVar11 = ((int)pbVar35 - (int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5)) * 4;
      piVar27 = *(int **)(iVar9 + iVar11);
      if (piVar27 != (int *)0x0) goto LAB_0c8e29be;
LAB_0c8e33c0:
      iVar13 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar28;
      *piVar28 = iVar13;
      *(undefined4 *)(iVar9 + iVar11) = 0x2013d46c;
      if (*piVar28 != 0) {
        pbVar35 = *(byte **)(*piVar28 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar35 = (byte *)((uint)pbVar35 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar35) {
          pbVar35 = pbVar35 + -((int)unaff_r5 * ((uint)pbVar35 / (uint)unaff_r5));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar35 * 4) = piVar28;
      }
    }
    param_3 = *(byte **)(unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    iVar7 = iVar7 + 0x1c;
  } while (param_3 != unaff_r7 + 0x1a4);
  goto LAB_0c8e1fc2;
LAB_0c8e1fb4:
  param_3 = *(byte **)(unaff_r7 + 0x24);
  iVar7 = iVar7 + 0x1c;
  if (param_3 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
code_r0x0c8e3360:
  *piVar27 = *piVar16;
  *piVar16 = **(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar8 * 4) = piVar16;
  piVar5 = (int *)*piVar27;
  goto joined_r0x0c8e3344;
code_r0x0c8e3a58:
  *piVar27 = *piVar16;
  *piVar16 = **(int **)(*(int *)unaff_r4 + uVar22 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4) = piVar16;
  piVar5 = (int *)*piVar27;
  goto joined_r0x0c8e3a48;
LAB_0c8e1fc2:
  uVar25 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar23 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if (-1 < (int)((uint)(byte)unaff_r7[0x194] << 0x1f)) goto LAB_0c8e1fd2;
LAB_0c8e1e76:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x19c),*(uint *)(unaff_r7 + 0x194) & 0xfffffffe);
  if (-1 < (int)((uint)(byte)unaff_r7[0x178] << 0x1f)) goto LAB_0c8e1fdc;
LAB_0c8e1e90:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x180),*(uint *)(unaff_r7 + 0x178) & 0xfffffffe);
  if (-1 < (int)((uint)(byte)unaff_r7[0x15c] << 0x1f)) goto LAB_0c8e1fe6;
LAB_0c8e1eaa:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x164),*(uint *)(unaff_r7 + 0x15c) & 0xfffffffe);
  if (-1 < (int)((uint)(byte)unaff_r7[0x140] << 0x1f)) goto LAB_0c8e1ff0;
LAB_0c8e1ec4:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x148),*(uint *)(unaff_r7 + 0x140) & 0xfffffffe);
  if (-1 < (int)((uint)(byte)unaff_r7[0x124] << 0x1f)) goto LAB_0c8e1ffa;
LAB_0c8e1ede:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
  if (-1 < (int)((uint)(byte)unaff_r7[0x108] << 0x1f)) goto LAB_0c8e2004;
LAB_0c8e1ef8:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x110),*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
  if (-1 < (int)((uint)(byte)unaff_r7[0xec] << 0x1f)) goto LAB_0c8e200c;
LAB_0c8e1f10:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  bVar1 = unaff_r7[0xd0];
  goto joined_r0x0c8e1f26;
code_r0x0c8e4774:
  *piVar5 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d450 + (int)pbVar29 * 4);
  **(undefined4 **)(pbRam2013d450 + (int)pbVar29 * 4) = piVar16;
  piVar16 = (int *)*piVar5;
  goto joined_r0x0c8e4756;
code_r0x0c8e3926:
  *piVar27 = *piVar5;
  *piVar5 = **(int **)(pbRam2013d450 + (int)param_3 * 4);
  param_3 = *(byte **)(pbRam2013d450 + (int)param_3 * 4);
  *(int **)param_3 = piVar5;
  piVar5 = (int *)*piVar27;
  goto joined_r0x0c8e390e;
code_r0x0c8e34a8:
  *piVar27 = *piVar5;
  *piVar5 = **(int **)(pbRam2013d450 + (int)pbVar17 * 4);
  param_3 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar17 * 4) = piVar5;
  piVar5 = (int *)*piVar27;
  goto joined_r0x0c8e3498;
code_r0x0c8e3204:
  *piVar27 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d43c + (int)pbVar15 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4) = piVar16;
  piVar5 = (int *)*piVar27;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar8;
  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar8;
  pbVar8 = *(byte **)pbVar15;
  goto joined_r0x0c8e309a;
code_r0x0c8e2852:
  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar29;
  *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar20 * 4) = pbVar29;
  pbVar29 = *(byte **)pbVar17;
  goto joined_r0x0c8e2842;
LAB_0c8e425a:
  fVar34 = *(float *)(unaff_r4 + 0x10);
  fVar33 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar32 = (float)unaff_r5 * fVar34;
  if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32))) goto LAB_0c8e4282;
  uVar14 = (uint)unaff_r5 & (uint)pbVar35;
  iVar7 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x24) = uVar14;
  goto LAB_0c8e43c6;
LAB_0c8e4282:
  pbVar35 = (byte *)((int)unaff_r5 * 2);
  if ((byte *)0x2 < unaff_r5) goto code_r0x0c8e428c;
  fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
  unaff_r6 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
  if (unaff_r6 < pbVar35 + 1) {
    unaff_r6 = pbVar35 + 1;
  }
  param_4 = unaff_r6 + -1;
  uVar14 = (uint)param_4 & (uint)unaff_r6;
joined_r0x0c8e4d0a:
  if (uVar14 != 0) goto LAB_0c8e4d0e;
LAB_0c8e481e:
  cVar30 = (int)(unaff_r6 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c8e57c2;
  puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar7 = *(int *)unaff_r4;
  *(undefined4 **)unaff_r4 = puVar6;
  if (iVar7 != 0) {
LAB_0c8e4834:
    FUN_0c688864(iVar7,*(int *)(unaff_r4 + 4) << 2);
    puVar6 = *(undefined4 **)unaff_r4;
  }
  *(byte **)(unaff_r4 + 4) = unaff_r6;
  *puVar6 = unaff_r10;
  if (unaff_r6 == (byte *)0x1) {
    piVar28 = *(int **)(unaff_r4 + 8);
    if (piVar28 == (int *)0x0) goto LAB_0c8e43b6;
    pbVar15 = (byte *)0x0;
    pbVar35 = (byte *)piVar28[1];
  }
  else {
LAB_0c8e484a:
    iVar7 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar7) = unaff_r10;
      iVar7 = iVar7 + 4;
    } while ((int)unaff_r6 * 4 - iVar7 != 0);
    piVar28 = *(int **)(unaff_r4 + 8);
    if (piVar28 == (int *)0x0) goto LAB_0c8e43b6;
    pbVar15 = unaff_r6 + -1;
    pbVar35 = (byte *)piVar28[1];
    if (((uint)pbVar15 & (uint)unaff_r6) != 0) {
      if (unaff_r6 <= pbVar35) {
        pbVar35 = pbVar35 + -((int)unaff_r6 * ((uint)pbVar35 / (uint)unaff_r6));
      }
      *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar35 * 4) = 0x2013d46c;
      for (piVar27 = (int *)*piVar28; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
        pbVar15 = (byte *)piVar27[1];
        if (unaff_r6 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)unaff_r6 * ((uint)pbVar15 / (uint)unaff_r6));
        }
        if (pbVar15 != pbVar35) {
          if (*(int *)(*(int *)unaff_r4 + (int)pbVar15 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + (int)pbVar15 * 4) = piVar28;
          }
          else {
            *piVar28 = *piVar27;
            *piVar27 = **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar15 * 4);
            **(int **)(*(int *)unaff_r4 + (int)pbVar15 * 4) = (int)piVar27;
            piVar27 = piVar28;
            pbVar15 = pbVar35;
          }
        }
        piVar28 = piVar27;
        pbVar35 = pbVar15;
      }
      goto LAB_0c8e43b6;
    }
  }
  *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar35 & (uint)pbVar15) * 4) = 0x2013d46c;
  uVar14 = (uint)pbVar35 & (uint)pbVar15;
  piVar27 = (int *)*piVar28;
  while (piVar5 = piVar27, piVar5 != (int *)0x0) {
    uVar12 = piVar5[1] & (uint)pbVar15;
    if (uVar12 != uVar14) {
      if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar12 * 4) = piVar28;
      }
      else {
        *piVar28 = *piVar5;
        *piVar5 = **(int **)(*(int *)unaff_r4 + uVar12 * 4);
        **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4) = piVar5;
        piVar5 = piVar28;
        uVar12 = uVar14;
      }
    }
    uVar14 = uVar12;
    piVar28 = piVar5;
    piVar27 = (int *)*piVar5;
  }
  goto LAB_0c8e43b6;
code_r0x0c8e428c:
  fVar34 = (float)FPRoundInt(fVar33 / fVar34,0x20,1,0);
  param_4 = (byte *)((uint)(0.0 < fVar34) * (int)fVar34);
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    pbVar35 = pbVar35 + 1;
  }
  unaff_r6 = pbVar35;
  if (pbVar35 < param_4) {
    unaff_r6 = param_4;
  }
  if (unaff_r6 != (byte *)0x1) goto code_r0x0c8e42b0;
  param_3 = (byte *)0x2;
  goto LAB_0c8e42c0;
code_r0x0c8e42b0:
  param_4 = unaff_r6 + -1;
  if (((uint)param_4 & (uint)unaff_r6) != 0) {
LAB_0c8e4d0e:
    unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
    unaff_r5 = *(byte **)(unaff_r4 + 4);
  }
  goto code_r0x0c8e42b8;
}


