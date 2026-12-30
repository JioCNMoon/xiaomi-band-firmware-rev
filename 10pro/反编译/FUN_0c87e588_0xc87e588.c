// FUN_0c87e588 @ 0xc87e588  (thumb)

uint * FUN_0c87e588(undefined4 param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  int *piVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  int *piVar24;
  uint uVar25;
  byte *unaff_r4;
  undefined4 *puVar26;
  uint uVar27;
  uint uVar28;
  byte *pbVar29;
  uint *puVar30;
  byte *unaff_r5;
  int iVar31;
  uint uVar32;
  byte *unaff_r6;
  uint *puVar33;
  int unaff_r7;
  byte *unaff_r8;
  int *piVar34;
  uint *puVar35;
  undefined4 *unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  uint uVar36;
  byte *in_r12;
  byte *pbVar37;
  uint uVar38;
  char in_ZR;
  bool bVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
code_r0x0c87e588:
  *(uint *)(unaff_r7 + 0x2c) = param_4;
  if (in_ZR == '\0') {
    pbVar37 = param_3;
    if (unaff_r8 <= param_3) {
      pbVar37 = param_3 + -((int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
    }
    iVar4 = *(int *)unaff_r4;
    piVar19 = *(int **)(iVar4 + (int)pbVar37 * 4);
  }
  else {
    iVar4 = *(int *)unaff_r4;
    pbVar37 = (byte *)((uint)param_3 & (uint)in_r12);
    piVar19 = *(int **)(iVar4 + (int)pbVar37 * 4);
  }
  if ((piVar19 == (int *)0x0) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) {
    fVar40 = *(float *)(unaff_r4 + 0x10);
    fVar41 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    if (-1 < (int)((uint)((float)unaff_r8 * fVar40 < fVar41) << 0x1f)) {
      uVar27 = *(uint *)(unaff_r7 + 0x2c);
      goto LAB_0c881dfc;
    }
  }
  else {
    pbVar20 = unaff_r5;
    puVar26 = unaff_r9;
    if (*(int *)(unaff_r7 + 0x2c) == 0) {
      do {
        while (param_3 != (byte *)piVar19[1]) {
          if ((pbVar37 != (byte *)((uint)in_r12 & (uint)piVar19[1])) ||
             (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c881c7e;
        }
        if (piVar19[2] == *(int *)unaff_r6) goto LAB_0c87e630;
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
    else {
      do {
        pbVar9 = (byte *)piVar19[1];
        if (param_3 == pbVar9) {
          if (*(int *)unaff_r6 == piVar19[2]) goto LAB_0c87e630;
        }
        else {
          if (unaff_r8 <= pbVar9) {
            pbVar9 = pbVar9 + -((int)unaff_r8 * ((uint)pbVar9 / (uint)unaff_r8));
          }
          if (pbVar37 != pbVar9) break;
        }
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
LAB_0c881c7e:
    fVar40 = *(float *)(unaff_r4 + 0x10);
    fVar41 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar42 = (float)unaff_r8 * fVar40;
    if (fVar41 == fVar42 || fVar41 < fVar42 != (NAN(fVar41) || NAN(fVar42))) {
      uVar27 = (uint)unaff_r8 & (uint)in_r12;
      iVar4 = *(int *)unaff_r4;
      *(uint *)(unaff_r7 + 0x2c) = uVar27;
      param_2 = in_r12;
      goto LAB_0c881dfc;
    }
  }
  pbVar37 = (byte *)((int)unaff_r8 * 2);
  if (unaff_r8 < (byte *)0x3) {
    fVar40 = (float)FPRoundInt(fVar41 / fVar40,0x20,1,0);
    pbVar9 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
    if (pbVar9 < pbVar37 + 1) {
      pbVar9 = pbVar37 + 1;
    }
    uVar27 = (uint)(pbVar9 + -1) & (uint)pbVar9;
    goto joined_r0x0c883afc;
  }
  fVar40 = (float)FPRoundInt(fVar41 / fVar40,0x20,1,0);
  pbVar20 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
  if (*(int *)(unaff_r7 + 0x2c) != 0) {
    pbVar37 = pbVar37 + 1;
  }
  pbVar9 = pbVar37;
  if (pbVar37 < pbVar20) {
    pbVar9 = pbVar20;
  }
  if (pbVar9 != (byte *)0x1) {
    if (((uint)(pbVar9 + -1) & (uint)pbVar9) != 0) goto LAB_0c883b00;
    goto LAB_0c881cde;
  }
  pbVar9 = (byte *)0x2;
  pbVar20 = unaff_r10;
LAB_0c881ce8:
  fVar40 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar13 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
  pbVar37 = pbVar9;
  if ((unaff_r8 < (byte *)0x3) || (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
    pbVar13 = (byte *)FUN_0c14b6ec(pbVar13);
    if (pbVar9 < pbVar13) {
LAB_0c8840ca:
      pbVar37 = pbVar13;
      if (unaff_r8 <= pbVar13) goto LAB_0c881de8;
    }
    else {
LAB_0c882f8a:
      if (pbVar9 == (byte *)0x0) {
        unaff_r4[0] = 0;
        unaff_r4[1] = 0;
        unaff_r4[2] = 0;
        unaff_r4[3] = 0;
        if (*(int *)unaff_r4 == 0) {
          unaff_r4[4] = 0;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
          iVar4 = 0;
        }
        else {
          FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
          iVar4 = *(int *)unaff_r4;
          unaff_r4[4] = 0;
          unaff_r4[5] = 0;
          unaff_r4[6] = 0;
          unaff_r4[7] = 0;
        }
        unaff_r8 = (byte *)0x0;
        param_2 = (byte *)0xffffffff;
        param_3 = *(byte **)(pbVar20 + 4);
        goto LAB_0c882fb2;
      }
    }
LAB_0c881d34:
    if ((byte *)0x3fffffff < pbVar37) goto LAB_0c885a04;
  }
  else {
    if ((byte *)0x1 < pbVar13) {
      pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar13 + -1) & 0xff));
      if (pbVar9 < pbVar13) goto LAB_0c8840ca;
      goto LAB_0c881d34;
    }
    if (pbVar13 <= pbVar9) goto LAB_0c882f8a;
    pbVar37 = (byte *)0x1;
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar37;
  puVar26 = (undefined4 *)FUN_0c689664((int)pbVar37 * 4);
  iVar4 = *(int *)unaff_r4;
  uVar27 = *(uint *)(unaff_r7 + 0x2c);
  *(undefined4 **)unaff_r4 = puVar26;
  if (iVar4 == 0) {
    *(uint *)(unaff_r4 + 4) = uVar27;
  }
  else {
    iVar31 = *(int *)(unaff_r4 + 4);
    *(uint *)(unaff_r7 + 0x2c) = uVar27;
    FUN_0c688864(iVar4,iVar31 << 2);
    uVar27 = *(uint *)(unaff_r7 + 0x2c);
    puVar26 = *(undefined4 **)unaff_r4;
    *(uint *)(unaff_r4 + 4) = uVar27;
  }
  *puVar26 = 0;
  if (uVar27 == 1) {
    piVar19 = *(int **)(unaff_r4 + 8);
    if (piVar19 == (int *)0x0) goto LAB_0c881de8;
    uVar21 = 0;
    uVar28 = piVar19[1];
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)pbVar37 * 4 - iVar4 != 0);
    piVar19 = *(int **)(unaff_r4 + 8);
    if (piVar19 == (int *)0x0) goto LAB_0c881de8;
    uVar21 = uVar27 - 1;
    uVar28 = piVar19[1];
    if ((uVar21 & uVar27) != 0) {
      if (uVar27 <= uVar28) {
        uVar28 = uVar28 - uVar27 * (uVar28 / uVar27);
      }
      *(undefined4 *)(*(int *)unaff_r4 + uVar28 * 4) = 0x2013d11c;
LAB_0c881da2:
      uVar21 = uVar28;
      piVar34 = piVar19;
      piVar19 = (int *)*piVar34;
      if (piVar19 != (int *)0x0) {
        while( true ) {
          uVar28 = piVar19[1];
          if (uVar27 <= uVar28) {
            uVar28 = uVar28 - uVar27 * (uVar28 / uVar27);
          }
          if (uVar28 == uVar21) goto LAB_0c881da2;
          if (*(int *)(*(int *)unaff_r4 + uVar28 * 4) == 0) break;
          *piVar34 = *piVar19;
          *piVar19 = **(int **)(*(int *)unaff_r4 + uVar28 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar28 * 4) = piVar19;
          piVar19 = (int *)*piVar34;
          if (piVar19 == (int *)0x0) goto LAB_0c881de8;
        }
        *(int **)(*(int *)unaff_r4 + uVar28 * 4) = piVar34;
        goto LAB_0c881da2;
      }
      goto LAB_0c881de8;
    }
  }
  *(undefined4 *)(*(int *)unaff_r4 + (uVar28 & uVar21) * 4) = 0x2013d11c;
  uVar27 = uVar28 & uVar21;
  piVar34 = (int *)*piVar19;
  while (piVar24 = piVar34, piVar24 != (int *)0x0) {
    uVar28 = uVar21 & piVar24[1];
    if (uVar28 != uVar27) {
      if (*(int *)(*(int *)unaff_r4 + uVar28 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar28 * 4) = piVar19;
      }
      else {
        *piVar19 = *piVar24;
        *piVar24 = **(undefined4 **)(*(int *)unaff_r4 + uVar28 * 4);
        **(int **)(*(int *)unaff_r4 + uVar28 * 4) = (int)piVar24;
        uVar28 = uVar27;
        piVar24 = piVar19;
      }
    }
    uVar27 = uVar28;
    piVar19 = piVar24;
    piVar34 = (int *)*piVar24;
  }
LAB_0c881de8:
  do {
    unaff_r8 = *(byte **)(unaff_r4 + 4);
    unaff_r10 = pbVar20;
LAB_0c881dec:
    uVar27 = (uint)unaff_r8 & (uint)(unaff_r8 + -1);
    param_3 = *(byte **)(unaff_r10 + 4);
    iVar4 = *(int *)unaff_r4;
    *(uint *)(unaff_r7 + 0x2c) = uVar27;
    param_2 = unaff_r8 + -1;
LAB_0c881dfc:
    pbVar20 = unaff_r10;
    if (uVar27 == 0) {
LAB_0c882fb2:
      param_3 = (byte *)((uint)param_3 & (uint)param_2);
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      puVar26 = *(undefined4 **)(iVar4 + (int)param_3 * 4);
      if (puVar26 == (undefined4 *)0x0) goto LAB_0c882fc2;
LAB_0c881e18:
      *(undefined4 *)pbVar20 = *puVar26;
      *puVar26 = pbVar20;
    }
    else {
      if (unaff_r8 <= param_3) {
        param_3 = param_3 + -((int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
      }
      puVar26 = *(undefined4 **)(iVar4 + (int)param_3 * 4);
      if (puVar26 != (undefined4 *)0x0) goto LAB_0c881e18;
LAB_0c882fc2:
      *(undefined4 *)pbVar20 = *(undefined4 *)(unaff_r4 + 8);
      *(byte **)(unaff_r4 + 8) = pbVar20;
      *(undefined4 *)(*(int *)unaff_r4 + (int)param_3 * 4) = 0x2013d11c;
      if (*(int *)pbVar20 != 0) {
        pbVar37 = *(byte **)(*(int *)pbVar20 + 4);
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
          pbVar37 = (byte *)((uint)pbVar37 & (uint)param_2);
        }
        else if (unaff_r8 <= pbVar37) {
          pbVar37 = pbVar37 + -((int)unaff_r8 * ((uint)pbVar37 / (uint)unaff_r8));
        }
        *(byte **)(*(int *)unaff_r4 + (int)pbVar37 * 4) = pbVar20;
      }
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    pbVar20 = unaff_r5;
    puVar26 = unaff_r9;
LAB_0c87e630:
    if (pbVar20 == (byte *)0x0) goto LAB_0c87e67a;
    unaff_r9 = puVar26 + 4;
    if ((undefined4 *)(unaff_r7 + 0x450) == unaff_r9) break;
    *(undefined4 *)(pbVar20 + 8) = *puVar26;
    *(undefined4 **)(unaff_r7 + 0x28) = unaff_r9;
    FUN_0c15daf8(pbVar20 + 0xc,puVar26 + 1);
    unaff_r6 = pbVar20 + 8;
    param_3 = *(byte **)unaff_r6;
    unaff_r5 = *(byte **)pbVar20;
    *(byte **)(pbVar20 + 4) = param_3;
    unaff_r8 = *(byte **)(unaff_r4 + 4);
    unaff_r10 = pbVar20;
    if (unaff_r8 != (byte *)0x0) {
      param_2 = unaff_r8 + -1;
      param_4 = (uint)unaff_r8 & (uint)param_2;
      in_ZR = param_4 == 0;
      in_r12 = param_2;
      goto code_r0x0c87e588;
    }
    fVar40 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) / *(float *)(unaff_r4 + 0x10),
                               0x20,1,0);
    pbVar9 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
    if (pbVar9 < (byte *)0x2) {
      puVar26 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar26;
      if (iVar4 == 0) {
        pbVar9 = (byte *)0x2;
        *puVar26 = 0;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
        goto LAB_0c882788;
      }
      pbVar9 = (byte *)0x2;
      goto LAB_0c882772;
    }
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = (byte *)0x1;
    }
    uVar27 = (uint)(pbVar9 + -1) & (uint)pbVar9;
joined_r0x0c883afc:
    if (uVar27 != 0) {
LAB_0c883b00:
      pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
      unaff_r8 = *(byte **)(unaff_r4 + 4);
LAB_0c881cde:
      if (pbVar9 <= unaff_r8) goto code_r0x0c881ce4;
    }
    if ((byte *)0x3fffffff < pbVar9) goto LAB_0c885a04;
    puVar26 = (undefined4 *)FUN_0c689664((int)pbVar9 << 2);
    iVar4 = *(int *)unaff_r4;
    *(undefined4 **)unaff_r4 = puVar26;
    pbVar20 = unaff_r10;
    if (iVar4 != 0) {
LAB_0c882772:
      FUN_0c688864(iVar4,*(int *)(unaff_r4 + 4) << 2);
      puVar26 = *(undefined4 **)unaff_r4;
    }
    *(byte **)(unaff_r4 + 4) = pbVar9;
    *puVar26 = 0;
    if (pbVar9 != (byte *)0x1) goto LAB_0c882788;
    piVar19 = *(int **)(unaff_r4 + 8);
    if (piVar19 != (int *)0x0) {
      pbVar13 = (byte *)0x0;
      pbVar37 = (byte *)piVar19[1];
      goto LAB_0c884660;
    }
  } while( true );
  bVar1 = pbVar20[0xc];
  pbVar37 = *(byte **)pbVar20;
  while( true ) {
    pbVar9 = pbVar37;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(pbVar20 + 0x14),*(uint *)(pbVar20 + 0xc) & 0xfffffffe);
      FUN_0c688864(pbVar20,0x18);
    }
    else {
      FUN_0c688864(pbVar20,0x18);
    }
    if (pbVar9 == (byte *)0x0) break;
    bVar1 = pbVar9[0xc];
    pbVar37 = *(byte **)pbVar9;
    pbVar20 = pbVar9;
  }
LAB_0c87e67a:
  if (*(int *)(unaff_r7 + 0x28) == unaff_r11) {
LAB_0c87e682:
    bVar1 = *(byte *)(unaff_r7 + 0x434);
    iVar31 = *(int *)(unaff_r7 + 0x24);
    iVar4 = unaff_r7 + 0x430;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar4 + 0xc),*(uint *)(iVar4 + 4) & 0xfffffffe);
      }
      if (iVar4 == iVar31) break;
      bVar1 = *(byte *)(iVar4 + -0xc);
      iVar4 = iVar4 + -0x10;
    }
    pbVar20 = (byte *)0x0;
    puVar26 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar26[4] = 0x14;
    *puVar26 = 0x10;
    uVar5 = uRam2cca677c;
    *(undefined4 *)(unaff_r7 + 0x135) = uRam2cca6780;
    *(undefined1 *)((int)puVar26 + 9) = 0;
    *(undefined1 *)(puVar26 + 3) = 0;
    *(undefined4 *)(unaff_r7 + 0x131) = uVar5;
    uVar3 = uRam2cca6790;
    uVar5 = uRam2cca6788;
    *(undefined4 *)(unaff_r7 + 0x145) = uRam2cca678c;
    *(undefined2 *)(unaff_r7 + 0x149) = uVar3;
    iVar4 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x141) = uVar5;
    *(undefined2 *)(iVar4 + 0x1b) = 0x100;
    *(undefined4 *)(iVar4 + 0x20) = 0x12;
    uVar5 = uRam2cca6794;
    *(undefined4 *)(unaff_r7 + 0x155) = uRam2cca6798;
    iVar4 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(unaff_r7 + 0x159) = uRam2cca679c;
    *(undefined4 *)(unaff_r7 + 0x151) = uVar5;
    *(undefined4 *)(iVar4 + 0x30) = 0x12;
    uVar14 = uRam2cca67a4;
    uVar5 = uRam2cca67a0;
    *(undefined1 *)(iVar4 + 0x2c) = 2;
    *(undefined4 *)(unaff_r7 + 0x161) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x165) = uVar14;
    *(undefined1 *)(iVar4 + 0x2a) = 0;
    *(undefined1 *)(unaff_r7 + 0x169) = uRam2cca67a8;
    *(undefined4 *)(iVar4 + 0x40) = 10;
    uVar2 = uRam2cb40908;
    *(undefined4 *)(unaff_r7 + 0x171) = uRam2cb40904;
    *(undefined1 *)(unaff_r7 + 0x175) = uVar2;
    uVar3 = uRam2cb436e4;
    *(undefined4 *)(iVar4 + 0x50) = 6;
    pbVar37 = pbRam2013d104;
    *(undefined2 *)(unaff_r7 + 0x181) = uVar3;
    uVar2 = uRam2cb436e6;
    *(undefined1 *)(iVar4 + 0x3a) = 0;
    *(undefined1 *)(unaff_r7 + 0x183) = uVar2;
    *(undefined1 *)(iVar4 + 0x3c) = 3;
    *(undefined1 *)(iVar4 + 0x4c) = 4;
    *(undefined1 *)(iVar4 + 0x5c) = 5;
    *(undefined1 *)(iVar4 + 0x46) = 0;
    *(undefined1 *)(iVar4 + 0x54) = 0;
    if (pbVar37 == (byte *)0x0) {
LAB_0c87eedc:
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87eee0:
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
      pbVar37 = *(byte **)(unaff_r7 + 0x2c);
      if (-1 < (int)((uint)pbVar37[-1] << 0x1f)) goto LAB_0c87f07e;
LAB_0c87eef6:
      uVar28 = *(uint *)(pbVar37 + 3);
      pbVar37 = *(byte **)(pbVar37 + 7);
      uVar27 = uVar28;
      pbVar20 = pbVar37;
      if (uVar28 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
      pbVar20 = pbVar37 + (uVar28 - 4 & 0xfffffffc) + 4;
      pbVar9 = pbVar37;
      uVar21 = uVar28;
      do {
        pbVar13 = pbVar9 + 4;
        uVar21 = uVar21 * 0x5bd1e995 ^
                 (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar9 = pbVar13;
      } while (pbVar13 != pbVar20);
      uVar27 = uVar28 & 3;
      if (uVar27 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
      if (uVar27 == 3) {
        uVar21 = uVar21 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
      }
      else if (uVar27 != 1) goto LAB_0c87ef4a;
      do {
        uVar21 = (uVar21 ^ *pbVar20) * 0x5bd1e995;
LAB_0c87ef4a:
        unaff_r5 = pbRam2013d104;
        uVar27 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
        pbVar20 = (byte *)(uVar27 ^ uVar27 >> 0xf);
        if (pbRam2013d104 == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          pbVar9 = pbRam2013d104 + -1;
          uVar27 = (uint)pbRam2013d104 & (uint)pbVar9;
          *(byte **)(unaff_r7 + 0x18) = pbVar9;
          *(uint *)(unaff_r7 + 0x20) = uVar27;
          if (uVar27 == 0) {
            pbVar9 = (byte *)((uint)pbVar20 & (uint)pbVar9);
          }
          else {
            pbVar9 = pbVar20;
            if (unaff_r5 <= pbVar20) {
              pbVar9 = pbVar20 + -((int)unaff_r5 * ((uint)pbVar20 / (uint)unaff_r5));
            }
          }
          piVar19 = *(int **)(pbRam2013d100 + (int)pbVar9 * 4);
          *(int *)(unaff_r7 + 0x24) = (int)pbVar9 << 2;
          if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar37;
            do {
              pbVar37 = (byte *)piVar19[1];
              if (pbVar20 != pbVar37) {
                if (*(int *)(unaff_r7 + 0x20) == 0) {
                  do {
                    if ((pbVar9 != (byte *)((uint)pbVar37 & *(uint *)(unaff_r7 + 0x18))) ||
                       (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c87efdc;
                    pbVar37 = (byte *)piVar19[1];
                  } while (pbVar20 != pbVar37);
                }
                else {
                  do {
                    if (unaff_r5 <= pbVar37) {
                      pbVar37 = pbVar37 + -((int)unaff_r5 * ((uint)pbVar37 / (uint)unaff_r5));
                    }
                    if ((pbVar9 != pbVar37) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                    goto LAB_0c87efdc;
                    pbVar37 = (byte *)piVar19[1];
                  } while (pbVar20 != pbVar37);
                }
              }
              bVar1 = *(byte *)(piVar19 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar19[3] == uVar28) &&
                   (iVar4 = FUN_0c130b48(piVar19[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar28),
                   iVar4 == 0)) goto LAB_0c87f05c;
              }
              else if (uVar28 == bVar1 >> 1) {
                if (uVar28 == 0) goto LAB_0c87f05c;
                pcVar12 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
                piVar34 = piVar19 + 2;
                while( true ) {
                  piVar34 = (int *)((int)piVar34 + 1);
                  pcVar12 = pcVar12 + 1;
                  if (*(char *)piVar34 != *pcVar12) break;
                  if ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar34)) ==
                      (char *)0x0) goto LAB_0c87f05c;
                }
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
        }
LAB_0c87efdc:
        unaff_r4 = (byte *)FUN_0c689664(0x18);
        pbVar9 = unaff_r4 + 8;
        if (pbVar9 != (byte *)0x0) {
          iVar4 = *(int *)(unaff_r7 + 0x2c);
          if ((int)((uint)*(byte *)(iVar4 + -1) << 0x1f) < 0) {
            uVar27 = *(uint *)(iVar4 + 3);
            uVar5 = *(undefined4 *)(iVar4 + 7);
            if (uVar27 < 0xb) {
              unaff_r4[8] = (byte)(uVar27 << 1);
              pbVar37 = unaff_r4 + 9;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
              if (0xffffffef < uVar27) goto LAB_0c885a04;
              uVar28 = uVar27 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 0x20) = uVar28;
              pbVar37 = (byte *)FUN_0c689664(uVar28);
              uVar28 = *(uint *)(unaff_r7 + 0x20);
              *(byte **)(unaff_r4 + 0x10) = pbVar37;
              *(uint *)(unaff_r4 + 8) = uVar28 | 1;
              uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
              *(uint *)(unaff_r4 + 0xc) = uVar27;
            }
            func_0x0c4c7d80(pbVar37,uVar5,uVar27 + 1);
          }
          else {
            uVar5 = *(undefined4 *)(iVar4 + 3);
            uVar14 = *(undefined4 *)(iVar4 + 7);
            *(undefined4 *)pbVar9 = *(undefined4 *)(iVar4 + -1);
            *(undefined4 *)(unaff_r4 + 0xc) = uVar5;
            *(undefined4 *)(unaff_r4 + 0x10) = uVar14;
          }
          unaff_r4[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
        }
        fVar40 = fRam2013d110;
        fVar42 = (float)(uRam2013d10c + 1);
        fVar41 = (float)unaff_r5 * fRam2013d110;
        *(byte **)(unaff_r4 + 4) = pbVar20;
        unaff_r4[0] = 0;
        unaff_r4[1] = 0;
        unaff_r4[2] = 0;
        unaff_r4[3] = 0;
        if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
          if (unaff_r5 == (byte *)0x0) {
            pbVar37 = (byte *)0x1;
            goto LAB_0c87f64a;
          }
          iVar4 = *(int *)(unaff_r7 + 0x24);
          pbVar37 = pbRam2013d100;
LAB_0c87f044:
          puVar26 = *(undefined4 **)(pbVar37 + iVar4);
          if (puVar26 != (undefined4 *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
          *(byte **)unaff_r4 = pbRam2013d108;
          pbVar37 = pbVar37 + *(int *)(unaff_r7 + 0x24);
          pbRam2013d108 = unaff_r4;
          pbVar37[0] = 8;
          pbVar37[1] = 0xd1;
          pbVar37[2] = 0x13;
          pbVar37[3] = 0x20;
          if (*(int *)unaff_r4 != 0) {
            pbVar37 = *(byte **)(*(int *)unaff_r4 + 4);
            if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
              pbVar37 = (byte *)((uint)pbVar37 & (uint)(unaff_r5 + -1));
            }
            else if (unaff_r5 <= pbVar37) {
              pbVar37 = pbVar37 + -((int)unaff_r5 * ((uint)pbVar37 / (uint)unaff_r5));
            }
            *(byte **)(pbRam2013d100 + (int)pbVar37 * 4) = unaff_r4;
          }
        }
        else {
          pbVar37 = (byte *)((int)unaff_r5 * 2);
          if (unaff_r5 < (byte *)0x3) {
            pbVar37 = pbVar37 + 1;
          }
          else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            pbVar37 = pbVar37 + 1;
          }
LAB_0c87f64a:
          fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          if (pbVar9 < pbVar37) {
            pbVar9 = pbVar37;
          }
          if (pbVar9 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d104) {
              pbVar9 = (byte *)0x2;
              goto LAB_0c88040e;
            }
            pbVar37 = (byte *)FUN_0c689664(8);
            if (pbRam2013d100 != (byte *)0x0) {
              pbVar9 = (byte *)0x2;
              pbVar13 = pbRam2013d100;
              pbRam2013d100 = pbVar37;
LAB_0c87f694:
              FUN_0c688864(pbVar13,(int)pbRam2013d104 << 2);
              goto LAB_0c87f6a2;
            }
            pbVar9 = (byte *)0x2;
            pbRam2013d100 = pbVar37;
            pbVar37[0] = 0;
            pbVar37[1] = 0;
            pbVar37[2] = 0;
            pbVar37[3] = 0;
            pbRam2013d104 = (byte *)0x2;
LAB_0c87f6b0:
            iVar4 = 4;
            do {
              pbVar37 = pbRam2013d100 + iVar4;
              pbVar37[0] = 0;
              pbVar29 = pbRam2013d108;
              pbVar37[1] = 0;
              pbVar37[2] = 0;
              pbVar37[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)pbVar9 * 4 - iVar4 != 0);
            if (pbRam2013d108 != (byte *)0x0) {
              pbVar13 = pbVar9 + -1;
              pbVar37 = *(byte **)(pbRam2013d108 + 4);
              if (((uint)pbVar13 & (uint)pbVar9) != 0) {
                if (pbVar9 <= pbVar37) {
                  pbVar37 = pbVar37 + -((int)pbVar9 * ((uint)pbVar37 / (uint)pbVar9));
                }
                pbVar13 = pbRam2013d100 + (int)pbVar37 * 4;
                pbVar13[0] = 8;
                pbVar13[1] = 0xd1;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
                pbVar13 = *(byte **)pbVar29;
joined_r0x0c87f6ee:
                if (pbVar13 != (byte *)0x0) {
                  do {
                    pbVar10 = pbVar13;
                    pbVar22 = *(byte **)(pbVar10 + 4);
                    if (pbVar9 <= pbVar22) {
                      pbVar22 = pbVar22 + -((int)pbVar9 * ((uint)pbVar22 / (uint)pbVar9));
                    }
                    if (pbVar22 != pbVar37) {
                      if (*(int *)(pbRam2013d100 + (int)pbVar22 * 4) != 0) goto code_r0x0c87f712;
                      *(byte **)(pbRam2013d100 + (int)pbVar22 * 4) = pbVar29;
                    }
                    pbVar13 = *(byte **)pbVar10;
                    pbVar29 = pbVar10;
                    pbVar37 = pbVar22;
                    if (*(byte **)pbVar10 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c87f752;
              }
LAB_0c8812ae:
              pbVar29 = pbRam2013d108;
              pbVar9 = pbRam2013d100 + ((uint)pbVar37 & (uint)pbVar13) * 4;
              pbVar9[0] = 8;
              pbVar9[1] = 0xd1;
              pbVar9[2] = 0x13;
              pbVar9[3] = 0x20;
              uVar27 = (uint)pbVar37 & (uint)pbVar13;
              pbVar37 = *(byte **)pbVar29;
              while (pbVar9 = pbVar37, pbVar9 != (byte *)0x0) {
                uVar28 = *(uint *)(pbVar9 + 4) & (uint)pbVar13;
                if (uVar28 != uVar27) {
                  if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                    *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar29;
                  }
                  else {
                    *(undefined4 *)pbVar29 = *(undefined4 *)pbVar9;
                    *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                    **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar9;
                    pbVar9 = pbVar29;
                    uVar28 = uVar27;
                  }
                }
                uVar27 = uVar28;
                pbVar29 = pbVar9;
                pbVar37 = *(byte **)pbVar9;
              }
            }
          }
          else {
            if (((uint)(pbVar9 + -1) & (uint)pbVar9) != 0) {
              pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
            }
            if (pbRam2013d104 < pbVar9) {
              unaff_r5 = pbRam2013d104;
              if ((byte *)0x3fffffff < pbVar9) goto LAB_0c885a04;
              pbVar37 = (byte *)FUN_0c689664((int)pbVar9 << 2);
              bVar39 = pbRam2013d100 != (byte *)0x0;
              pbVar13 = pbRam2013d100;
              pbRam2013d100 = pbVar37;
              if (bVar39) goto LAB_0c87f694;
LAB_0c87f6a2:
              pbVar13 = (byte *)0x0;
              pbVar37 = pbRam2013d100;
              pbRam2013d104 = pbVar9;
              pbVar37[0] = 0;
              pbVar37[1] = 0;
              pbVar37[2] = 0;
              pbVar37[3] = 0;
              if (pbVar9 != (byte *)0x1) goto LAB_0c87f6b0;
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar37 = *(byte **)(pbRam2013d108 + 4);
                goto LAB_0c8812ae;
              }
            }
            else {
LAB_0c88040e:
              unaff_r5 = pbRam2013d104;
              if (pbVar9 < pbRam2013d104) {
                fVar40 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
                pbVar13 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
                pbVar37 = pbVar9;
                if ((pbRam2013d104 < (byte *)0x3) ||
                   (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) != 0)) {
                  pbVar13 = (byte *)FUN_0c14b6ec();
                  if (pbVar9 < pbVar13) {
LAB_0c88052e:
                    pbVar37 = pbVar13;
                    if (unaff_r5 <= pbVar13) goto LAB_0c87f752;
                  }
                  else {
LAB_0c881a12:
                    pbVar13 = pbRam2013d100;
                    if (pbVar9 == (byte *)0x0) {
                      if (pbRam2013d100 == (byte *)0x0) {
                        pbVar37 = (byte *)0x0;
                        pbRam2013d100 = pbVar9;
                      }
                      else {
                        pbRam2013d100 = pbVar9;
                        FUN_0c688864(pbVar13,(int)pbRam2013d104 << 2);
                        pbVar37 = pbRam2013d100;
                      }
                      iVar4 = (int)pbVar20 << 2;
                      unaff_r5 = (byte *)0x0;
                      pbRam2013d104 = pbVar9;
                      *(int *)(unaff_r7 + 0x24) = iVar4;
                      goto LAB_0c87f044;
                    }
                  }
LAB_0c880458:
                  if ((byte *)0x3fffffff < pbVar37) goto LAB_0c885a04;
                }
                else {
                  if ((byte *)0x1 < pbVar13) {
                    pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar13 + -1) & 0xff));
                    if (pbVar9 < pbVar13) goto LAB_0c88052e;
                    goto LAB_0c880458;
                  }
                  if (pbVar13 <= pbVar9) goto LAB_0c881a12;
                  pbVar37 = (byte *)0x1;
                }
                pbVar13 = (byte *)FUN_0c689664((int)pbVar37 * 4);
                pbVar9 = pbRam2013d100;
                bVar39 = pbRam2013d100 != (byte *)0x0;
                pbRam2013d100 = pbVar13;
                if (bVar39) {
                  FUN_0c688864(pbVar9,(int)pbRam2013d104 << 2);
                }
                pbVar13 = (byte *)0x0;
                pbVar9 = pbRam2013d100;
                pbRam2013d104 = pbVar37;
                pbVar9[0] = 0;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                if (pbVar37 == (byte *)0x1) {
                  if (pbRam2013d108 != (byte *)0x0) {
                    pbVar9 = *(byte **)(pbRam2013d108 + 4);
LAB_0c88535a:
                    pbVar29 = pbRam2013d108;
                    pbVar37 = pbRam2013d100 + ((uint)pbVar9 & (uint)pbVar13) * 4;
                    pbVar37[0] = 8;
                    pbVar37[1] = 0xd1;
                    pbVar37[2] = 0x13;
                    pbVar37[3] = 0x20;
                    uVar27 = (uint)pbVar9 & (uint)pbVar13;
                    pbVar37 = *(byte **)pbVar29;
                    while (pbVar9 = pbVar37, pbVar9 != (byte *)0x0) {
                      uVar28 = *(uint *)(pbVar9 + 4) & (uint)pbVar13;
                      if (uVar28 != uVar27) {
                        if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                          *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar29;
                        }
                        else {
                          *(undefined4 *)pbVar29 = *(undefined4 *)pbVar9;
                          *(undefined4 *)pbVar9 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                          **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar9;
                          pbVar9 = pbVar29;
                          uVar28 = uVar27;
                        }
                      }
                      uVar27 = uVar28;
                      pbVar29 = pbVar9;
                      pbVar37 = *(byte **)pbVar9;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    pbVar9 = pbRam2013d100 + iVar4;
                    pbVar9[0] = 0;
                    pbVar29 = pbRam2013d108;
                    pbVar9[1] = 0;
                    pbVar9[2] = 0;
                    pbVar9[3] = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)pbVar37 * 4 != iVar4);
                  if (pbRam2013d108 != (byte *)0x0) {
                    pbVar13 = pbVar37 + -1;
                    pbVar9 = *(byte **)(pbRam2013d108 + 4);
                    if (((uint)pbVar13 & (uint)pbVar37) == 0) goto LAB_0c88535a;
                    if (pbVar37 <= pbVar9) {
                      pbVar9 = pbVar9 + -((int)pbVar37 * ((uint)pbVar9 / (uint)pbVar37));
                    }
                    pbVar13 = pbRam2013d100 + (int)pbVar9 * 4;
                    pbVar13[0] = 8;
                    pbVar13[1] = 0xd1;
                    pbVar13[2] = 0x13;
                    pbVar13[3] = 0x20;
LAB_0c8804d4:
                    pbVar10 = pbVar9;
                    pbVar13 = pbVar29;
                    pbVar29 = *(byte **)pbVar13;
                    if (pbVar29 != (byte *)0x0) {
                      while( true ) {
                        pbVar9 = *(byte **)(pbVar29 + 4);
                        if (pbVar37 <= pbVar9) {
                          pbVar9 = pbVar9 + -((int)pbVar37 * ((uint)pbVar9 / (uint)pbVar37));
                        }
                        if (pbVar9 == pbVar10) goto LAB_0c8804d4;
                        if (*(int *)(pbRam2013d100 + (int)pbVar9 * 4) == 0) break;
                        *(undefined4 *)pbVar13 = *(undefined4 *)pbVar29;
                        *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d100 + (int)pbVar9 * 4);
                        **(undefined4 **)(pbRam2013d100 + (int)pbVar9 * 4) = pbVar29;
                        pbVar29 = *(byte **)pbVar13;
                        if (pbVar29 == (byte *)0x0) goto LAB_0c87f752;
                      }
                      *(byte **)(pbRam2013d100 + (int)pbVar9 * 4) = pbVar13;
                      goto LAB_0c8804d4;
                    }
                  }
                }
              }
            }
          }
LAB_0c87f752:
          unaff_r5 = pbRam2013d104;
          pbVar37 = pbRam2013d100;
          if (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) == 0) {
            pbVar20 = (byte *)((uint)pbVar20 & (uint)(pbRam2013d104 + -1));
LAB_0c8800fa:
            iVar4 = (int)pbVar20 << 2;
            *(int *)(unaff_r7 + 0x24) = iVar4;
            goto LAB_0c87f044;
          }
          if (pbVar20 < pbRam2013d104) goto LAB_0c8800fa;
          iVar4 = ((int)pbVar20 - (int)pbRam2013d104 * ((uint)pbVar20 / (uint)pbRam2013d104)) * 4;
          *(int *)(unaff_r7 + 0x24) = iVar4;
          puVar26 = *(undefined4 **)(pbVar37 + iVar4);
          if (puVar26 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
          *(undefined4 *)unaff_r4 = *puVar26;
          *puVar26 = unaff_r4;
        }
        uRam2013d10c = uRam2013d10c + 1;
LAB_0c87f05c:
        iVar4 = *(int *)(unaff_r7 + 0x28) + 0x10;
        *(int *)(unaff_r7 + 0x28) = iVar4;
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
        if (iVar4 == unaff_r7 + 400) goto LAB_0c87eae8;
        pbVar37 = *(byte **)(unaff_r7 + 0x2c);
        if ((int)((uint)pbVar37[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
        uVar28 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
        uVar27 = uVar28;
        pbVar20 = pbVar37;
        if (3 < uVar28) goto LAB_0c87ef04;
LAB_0c87f08c:
        uVar21 = uVar27;
        uVar28 = uVar27;
        pbVar37 = pbVar20;
        if (uVar27 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
        uVar21 = uVar21 ^ (uint)pbVar20[1] << 8;
      } while( true );
    }
    do {
      pbVar9 = pbRam2013d100 + (int)pbVar20 * 4;
      pbVar9[0] = 0;
      pbVar13 = pbRam2013d108;
      pbVar9[1] = 0;
      pbVar9[2] = 0;
      pbVar9[3] = 0;
      pbVar20 = pbVar20 + 1;
    } while (pbVar37 != pbVar20);
    uRam2013d10c = 0;
    pbRam2013d108 = (byte *)0x0;
    if (pbVar13 == (byte *)0x0) goto LAB_0c87eedc;
    pbVar9 = (byte *)0x5bd1e995;
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
    do {
      iVar4 = *(int *)(unaff_r7 + 0x28);
      pbVar37 = pbVar13 + 8;
      FUN_0c15daf8(pbVar37,iVar4);
      pbVar13[0x14] = *(byte *)(iVar4 + 0xc);
      if ((int)((uint)*pbVar37 << 0x1f) < 0) {
        uVar27 = *(uint *)(pbVar13 + 0xc);
        unaff_r5 = *(byte **)(pbVar13 + 0x10);
      }
      else {
        uVar27 = (uint)(*pbVar37 >> 1);
        unaff_r5 = pbVar13 + 9;
      }
      pbVar20 = *(byte **)pbVar13;
      uVar28 = uVar27;
      if (3 < uVar27) {
        uVar32 = uVar27 - 4;
        pbVar29 = unaff_r5;
        uVar21 = uVar27;
        do {
          pbVar10 = pbVar29 + 4;
          uVar21 = uVar21 * 0x5bd1e995 ^
                   (*(int *)pbVar29 * 0x5bd1e995 ^ (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar29 = pbVar10;
        } while (pbVar10 != unaff_r5 + (uVar32 & 0xfffffffc) + 4);
        uVar28 = uVar27 & 3;
        uVar27 = uVar21;
        unaff_r5 = unaff_r5 + (uVar32 & 0xfffffffc) + 4;
      }
      if (uVar28 == 2) {
LAB_0c8829d4:
        uVar27 = uVar27 ^ (uint)unaff_r5[1] << 8;
LAB_0c87e81c:
        uVar27 = (uVar27 ^ *unaff_r5) * 0x5bd1e995;
      }
      else {
        if (uVar28 == 3) {
          uVar27 = uVar27 ^ (uint)unaff_r5[2] << 0x10;
          goto LAB_0c8829d4;
        }
        if (uVar28 == 1) goto LAB_0c87e81c;
      }
      uVar27 = (uVar27 ^ uVar27 >> 0xd) * 0x5bd1e995;
      pbVar29 = (byte *)(uVar27 ^ uVar27 >> 0xf);
      *(byte **)(pbVar13 + 4) = pbVar29;
      pbVar10 = pbRam2013d104;
      if (pbRam2013d104 == (byte *)0x0) {
        fVar40 = fRam2013d110 * 0.0;
        fVar41 = (float)(uRam2013d10c + 1);
        if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
          pbVar37 = (byte *)0x1;
        }
        else {
          unaff_r4 = (byte *)0x0;
LAB_0c883312:
          pbVar37 = unaff_r4 + 1;
        }
        fVar40 = (float)FPRoundInt(fVar41 / fRam2013d110,0x20,1,0);
        unaff_r4 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (unaff_r4 < pbVar37) {
          unaff_r4 = pbVar37;
        }
        if (unaff_r4 != (byte *)0x1) {
LAB_0c87e940:
          if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
            *(byte **)(unaff_r7 + 0x2c) = pbVar13;
            unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
            pbVar13 = *(byte **)(unaff_r7 + 0x2c);
            pbVar10 = pbRam2013d104;
          }
          if (pbVar10 < unaff_r4) {
            *(byte **)(unaff_r7 + 0x2c) = pbVar13;
            if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c885a04;
            pbVar37 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
            pbVar13 = *(byte **)(unaff_r7 + 0x2c);
            bVar39 = pbRam2013d100 != (byte *)0x0;
            pbVar29 = pbRam2013d100;
            pbRam2013d100 = pbVar37;
            if (bVar39) goto LAB_0c87e96c;
LAB_0c87e97e:
            pbVar37 = pbRam2013d100;
            pbRam2013d104 = unaff_r4;
            pbVar37[0] = 0;
            pbVar37[1] = 0;
            pbVar37[2] = 0;
            pbVar37[3] = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c87e98c;
            pbVar10 = pbRam2013d104;
            if (pbRam2013d108 != (byte *)0x0) {
              pbVar22 = (byte *)0x0;
              pbVar37 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8842ac:
              pbVar18 = pbRam2013d108;
              pbVar29 = pbRam2013d100 + ((uint)pbVar37 & (uint)pbVar22) * 4;
              pbVar29[0] = 8;
              pbVar29[1] = 0xd1;
              pbVar29[2] = 0x13;
              pbVar29[3] = 0x20;
              uVar27 = (uint)pbVar37 & (uint)pbVar22;
              pbVar37 = *(byte **)pbVar18;
              while (pbVar29 = pbVar37, pbVar10 = pbRam2013d104, pbVar29 != (byte *)0x0) {
                uVar28 = *(uint *)(pbVar29 + 4) & (uint)pbVar22;
                if (uVar28 != uVar27) {
                  if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                    *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar18;
                  }
                  else {
                    *(undefined4 *)pbVar18 = *(undefined4 *)pbVar29;
                    *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                    **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar29;
                    pbVar29 = pbVar18;
                    uVar28 = uVar27;
                  }
                }
                uVar27 = uVar28;
                pbVar18 = pbVar29;
                pbVar37 = *(byte **)pbVar29;
              }
            }
          }
          else {
LAB_0c882c86:
            if (unaff_r4 < pbVar10) goto LAB_0c882c8c;
          }
          goto LAB_0c87ea52;
        }
        if ((byte *)0x1 < pbVar10) {
          unaff_r4 = (byte *)0x2;
          goto LAB_0c882c86;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar13;
        pbVar37 = (byte *)FUN_0c689664(8);
        pbVar13 = *(byte **)(unaff_r7 + 0x2c);
        if (pbRam2013d100 != (byte *)0x0) {
          unaff_r4 = (byte *)0x2;
          pbVar29 = pbRam2013d100;
          pbRam2013d100 = pbVar37;
LAB_0c87e96c:
          pbVar37 = pbRam2013d104;
          *(byte **)(unaff_r7 + 0x2c) = pbVar13;
          FUN_0c688864(pbVar29,(int)pbVar37 << 2);
          pbVar13 = *(byte **)(unaff_r7 + 0x2c);
          goto LAB_0c87e97e;
        }
        unaff_r4 = (byte *)0x2;
        pbRam2013d100 = pbVar37;
        pbVar37[0] = 0;
        pbVar37[1] = 0;
        pbVar37[2] = 0;
        pbVar37[3] = 0;
        pbRam2013d104 = (byte *)0x2;
LAB_0c87e98c:
        iVar4 = 4;
        do {
          pbVar37 = pbRam2013d100 + iVar4;
          pbVar37[0] = 0;
          pbVar29 = pbRam2013d108;
          pbVar37[1] = 0;
          pbVar37[2] = 0;
          pbVar37[3] = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)unaff_r4 * 4);
        pbVar10 = pbRam2013d104;
        if (pbRam2013d108 != (byte *)0x0) {
          pbVar22 = unaff_r4 + -1;
          pbVar37 = *(byte **)(pbRam2013d108 + 4);
          if (((uint)pbVar22 & (uint)unaff_r4) == 0) goto LAB_0c8842ac;
          if (unaff_r4 <= pbVar37) {
            pbVar37 = pbVar37 + -((int)unaff_r4 * ((uint)pbVar37 / (uint)unaff_r4));
          }
          pbVar10 = pbRam2013d100 + (int)pbVar37 * 4;
          pbVar10[0] = 8;
          pbVar10[1] = 0xd1;
          pbVar10[2] = 0x13;
          pbVar10[3] = 0x20;
LAB_0c87e9cc:
          do {
            pbVar18 = pbVar37;
            pbVar22 = pbVar29;
            pbVar29 = *(byte **)pbVar22;
            while( true ) {
              pbVar10 = pbRam2013d104;
              if (pbVar29 == (byte *)0x0) goto LAB_0c87ea52;
              pbVar37 = *(byte **)(pbVar29 + 4);
              if (unaff_r4 <= pbVar37) {
                pbVar37 = pbVar37 + -((int)unaff_r4 * ((uint)pbVar37 / (uint)unaff_r4));
              }
              if (pbVar37 == pbVar18) goto LAB_0c87e9cc;
              if (*(int *)(pbRam2013d100 + (int)pbVar37 * 4) == 0) break;
              *(undefined4 *)pbVar22 = *(undefined4 *)pbVar29;
              *(undefined4 *)pbVar29 = **(undefined4 **)(pbRam2013d100 + (int)pbVar37 * 4);
              **(undefined4 **)(pbRam2013d100 + (int)pbVar37 * 4) = pbVar29;
              pbVar29 = *(byte **)pbVar22;
            }
            *(byte **)(pbRam2013d100 + (int)pbVar37 * 4) = pbVar22;
          } while( true );
        }
LAB_0c87ea52:
        pbVar22 = pbVar10 + -1;
        pbVar29 = *(byte **)(pbVar13 + 4);
        uVar27 = (uint)pbVar10 & (uint)pbVar22;
        pbVar37 = pbRam2013d100;
        goto LAB_0c87ea60;
      }
      pbVar22 = pbRam2013d104 + -1;
      uVar27 = (uint)pbRam2013d104 & (uint)pbVar22;
      *(byte **)(unaff_r7 + 0x2c) = pbVar22;
      pbVar18 = pbRam2013d100;
      if (uVar27 != 0) {
        pbVar23 = pbVar29;
        if (pbVar10 <= pbVar29) {
          pbVar23 = pbVar29 + -((int)pbVar10 * ((uint)pbVar29 / (uint)pbVar10));
        }
        puVar26 = *(undefined4 **)(pbRam2013d100 + (int)pbVar23 * 4);
        if (puVar26 == (undefined4 *)0x0) goto LAB_0c8832e2;
LAB_0c87e860:
        unaff_r5 = (byte *)*puVar26;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c8832e2;
        *(byte **)(unaff_r7 + 0x20) = pbVar20;
        *(byte **)(unaff_r7 + 0x18) = pbVar22;
        *(byte **)(unaff_r7 + 0x1c) = pbVar13;
        *(uint *)(unaff_r7 + 0x24) = uVar27;
        *(byte **)(unaff_r7 + 0x10) = pbVar18;
        do {
          pbVar20 = *(byte **)(unaff_r5 + 4);
          if (pbVar29 != pbVar20) {
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              while ((pbVar23 == (byte *)((uint)pbVar20 & *(uint *)(unaff_r7 + 0x2c)) &&
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 != (byte *)0x0))) {
                pbVar20 = *(byte **)(unaff_r5 + 4);
                if (pbVar29 == pbVar20) {
                  bVar1 = unaff_r5[8];
                  goto joined_r0x0c881c12;
                }
              }
            }
            else {
              while( true ) {
                if (pbVar10 <= pbVar20) {
                  pbVar20 = pbVar20 + -((int)pbVar10 * ((uint)pbVar20 / (uint)pbVar10));
                }
                if ((pbVar23 != pbVar20) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)
                   ) break;
                pbVar20 = *(byte **)(unaff_r5 + 4);
                if (pbVar29 == pbVar20) goto LAB_0c87e8a0;
              }
            }
LAB_0c87e8d6:
            pbVar13 = *(byte **)(unaff_r7 + 0x1c);
            pbVar20 = *(byte **)(unaff_r7 + 0x20);
            fVar41 = (float)(uRam2013d10c + 1);
            fVar40 = (float)pbVar10 * fRam2013d110;
            pbVar22 = *(byte **)(unaff_r7 + 0x18);
            uVar27 = *(uint *)(unaff_r7 + 0x24);
            pbVar37 = *(byte **)(unaff_r7 + 0x10);
            if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40)))
            goto LAB_0c87e90c;
            goto LAB_0c87ea60;
          }
LAB_0c87e8a0:
          bVar1 = unaff_r5[8];
joined_r0x0c881c12:
          if ((bVar1 & 1) == 0) {
            uVar27 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar37 << 0x1f) < 0) goto LAB_0c881ff2;
            if (uVar27 != *pbVar37 >> 1) goto LAB_0c87e8d0;
            pbVar20 = pbVar13 + 9;
LAB_0c881c32:
            if (uVar27 != 0) {
              pbVar20 = pbVar20 + -1;
              pbVar22 = unaff_r5 + 8;
              do {
                pbVar22 = pbVar22 + 1;
                pbVar20 = pbVar20 + 1;
                if (*pbVar22 != *pbVar20) goto LAB_0c87e8d0;
              } while (unaff_r5 + (uVar27 - (int)pbVar22) + 8 != (byte *)0x0);
            }
LAB_0c881c54:
            pbVar13 = *(byte **)(unaff_r7 + 0x20);
            goto LAB_0c87ea8e;
          }
          uVar27 = *(uint *)(unaff_r5 + 0xc);
          if ((int)((uint)*pbVar37 << 0x1f) < 0) {
LAB_0c881ff2:
            if (*(uint *)(pbVar13 + 0xc) == uVar27) {
              pbVar20 = *(byte **)(pbVar13 + 0x10);
              if ((bVar1 & 1) == 0) goto LAB_0c881c32;
              uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
              goto LAB_0c87e8c6;
            }
          }
          else if (uVar27 == *pbVar37 >> 1) {
            uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
            pbVar20 = pbVar13 + 9;
LAB_0c87e8c6:
            iVar4 = FUN_0c130b48(uVar5,pbVar20);
            if (iVar4 == 0) goto LAB_0c881c54;
          }
LAB_0c87e8d0:
          unaff_r5 = *(byte **)unaff_r5;
          if (unaff_r5 == (byte *)0x0) goto LAB_0c87e8d6;
        } while( true );
      }
      pbVar23 = (byte *)((uint)pbVar22 & (uint)pbVar29);
      puVar26 = *(undefined4 **)(pbRam2013d100 + (int)pbVar23 * 4);
      if (puVar26 != (undefined4 *)0x0) goto LAB_0c87e860;
LAB_0c8832e2:
      fVar41 = (float)(uRam2013d10c + 1);
      pbVar37 = pbRam2013d100;
      if ((int)((uint)((float)pbVar10 * fRam2013d110 < fVar41) << 0x1f) < 0) {
LAB_0c87e90c:
        unaff_r4 = (byte *)((int)pbVar10 * 2);
        if (pbVar10 < (byte *)0x3) goto LAB_0c883312;
        fVar40 = (float)FPRoundInt(fVar41 / fRam2013d110,0x20,1,0);
        pbVar37 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        if ((*(uint *)(unaff_r7 + 0x2c) & (uint)pbVar10) != 0) {
          unaff_r4 = unaff_r4 + 1;
        }
        if (unaff_r4 < pbVar37) {
          unaff_r4 = pbVar37;
        }
        if (unaff_r4 != (byte *)0x1) goto LAB_0c87e940;
        unaff_r4 = (byte *)0x2;
LAB_0c882c8c:
        fVar40 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
        pbVar37 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
        unaff_r5 = unaff_r4;
        if (((byte *)0x2 < pbVar10) && (((uint)(pbVar10 + -1) & (uint)pbVar10) == 0)) {
          if ((byte *)0x1 < pbVar37) {
            pbVar37 = (byte *)(1 << (0x20U - LZCOUNT(pbVar37 + -1) & 0xff));
            if (unaff_r4 < pbVar37) goto LAB_0c883c24;
            goto LAB_0c883c2a;
          }
          if (pbVar37 <= unaff_r4) goto LAB_0c882cc8;
          unaff_r5 = (byte *)0x1;
LAB_0c883c32:
          *(byte **)(unaff_r7 + 0x2c) = pbVar13;
          pbVar10 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
          pbVar29 = pbRam2013d104;
          pbVar37 = pbRam2013d100;
          pbVar13 = *(byte **)(unaff_r7 + 0x2c);
          bVar39 = pbRam2013d100 != (byte *)0x0;
          pbRam2013d100 = pbVar10;
          if (bVar39) {
            *(byte **)(unaff_r7 + 0x2c) = pbVar13;
            FUN_0c688864(pbVar37,(int)pbVar29 << 2);
            pbVar13 = *(byte **)(unaff_r7 + 0x2c);
          }
          pbVar37 = pbRam2013d100;
          pbRam2013d104 = unaff_r5;
          pbVar37[0] = 0;
          pbVar37[1] = 0;
          pbVar37[2] = 0;
          pbVar37[3] = 0;
          if (unaff_r5 == (byte *)0x1) {
            pbVar10 = pbRam2013d104;
            if (pbRam2013d108 != (byte *)0x0) {
              pbVar29 = (byte *)0x0;
              pbVar37 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8858c8:
              pbVar22 = pbRam2013d108;
              pbVar10 = pbRam2013d100 + ((uint)pbVar37 & (uint)pbVar29) * 4;
              pbVar10[0] = 8;
              pbVar10[1] = 0xd1;
              pbVar10[2] = 0x13;
              pbVar10[3] = 0x20;
              uVar27 = (uint)pbVar37 & (uint)pbVar29;
              pbVar37 = *(byte **)pbVar22;
              while (pbVar18 = pbVar37, pbVar10 = pbRam2013d104, pbVar18 != (byte *)0x0) {
                uVar28 = *(uint *)(pbVar18 + 4) & (uint)pbVar29;
                if (uVar28 != uVar27) {
                  if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                    *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar22;
                  }
                  else {
                    *(undefined4 *)pbVar22 = *(undefined4 *)pbVar18;
                    *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                    **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar18;
                    pbVar18 = pbVar22;
                    uVar28 = uVar27;
                  }
                }
                uVar27 = uVar28;
                pbVar22 = pbVar18;
                pbVar37 = *(byte **)pbVar18;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              pbVar37 = pbRam2013d100 + iVar4;
              pbVar37[0] = 0;
              pbVar22 = pbRam2013d108;
              pbVar37[1] = 0;
              pbVar37[2] = 0;
              pbVar37[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r5 * 4 != iVar4);
            pbVar10 = pbRam2013d104;
            if (pbRam2013d108 != (byte *)0x0) {
              pbVar29 = unaff_r5 + -1;
              pbVar37 = *(byte **)(pbRam2013d108 + 4);
              if (((uint)pbVar29 & (uint)unaff_r5) == 0) goto LAB_0c8858c8;
              if (unaff_r5 <= pbVar37) {
                pbVar37 = pbVar37 + -((int)unaff_r5 * ((uint)pbVar37 / (uint)unaff_r5));
              }
              pbVar29 = pbRam2013d100 + (int)pbVar37 * 4;
              pbVar29[0] = 8;
              pbVar29[1] = 0xd1;
              pbVar29[2] = 0x13;
              pbVar29[3] = 0x20;
LAB_0c883ca8:
              pbVar18 = pbVar37;
              pbVar29 = pbVar22;
              pbVar22 = *(byte **)pbVar29;
              pbVar10 = pbRam2013d104;
              if (pbVar22 != (byte *)0x0) {
                while( true ) {
                  pbVar37 = *(byte **)(pbVar22 + 4);
                  if (unaff_r5 <= pbVar37) {
                    pbVar37 = pbVar37 + -((int)unaff_r5 * ((uint)pbVar37 / (uint)unaff_r5));
                  }
                  if (pbVar37 == pbVar18) goto LAB_0c883ca8;
                  if (*(int *)(pbRam2013d100 + (int)pbVar37 * 4) == 0) break;
                  *(undefined4 *)pbVar29 = *(undefined4 *)pbVar22;
                  *(undefined4 *)pbVar22 = **(undefined4 **)(pbRam2013d100 + (int)pbVar37 * 4);
                  **(undefined4 **)(pbRam2013d100 + (int)pbVar37 * 4) = pbVar22;
                  pbVar22 = *(byte **)pbVar29;
                  pbVar10 = pbRam2013d104;
                  if (pbVar22 == (byte *)0x0) goto LAB_0c87ea52;
                }
                *(byte **)(pbRam2013d100 + (int)pbVar37 * 4) = pbVar29;
                goto LAB_0c883ca8;
              }
            }
          }
          goto LAB_0c87ea52;
        }
        *(byte **)(unaff_r7 + 0x2c) = pbVar13;
        pbVar37 = (byte *)FUN_0c14b6ec(pbVar37);
        pbVar13 = *(byte **)(unaff_r7 + 0x2c);
        if (unaff_r4 < pbVar37) {
LAB_0c883c24:
          bVar39 = pbVar10 <= pbVar37;
          unaff_r5 = pbVar37;
          pbVar10 = pbRam2013d104;
          if (bVar39) goto LAB_0c87ea52;
LAB_0c883c2a:
          if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c885a04;
          goto LAB_0c883c32;
        }
LAB_0c882cc8:
        pbVar29 = pbRam2013d104;
        pbVar37 = pbRam2013d100;
        if (unaff_r4 != (byte *)0x0) goto LAB_0c883c2a;
        if (pbRam2013d100 == (byte *)0x0) {
          pbVar37 = (byte *)0x0;
          pbRam2013d100 = unaff_r4;
        }
        else {
          pbRam2013d100 = unaff_r4;
          *(byte **)(unaff_r7 + 0x2c) = pbVar13;
          FUN_0c688864(pbVar37,(int)pbVar29 << 2);
          pbVar13 = *(byte **)(unaff_r7 + 0x2c);
          pbVar37 = pbRam2013d100;
        }
        pbVar10 = (byte *)0x0;
        pbVar22 = (byte *)0xffffffff;
        pbVar29 = *(byte **)(pbVar13 + 4);
        pbRam2013d104 = unaff_r4;
LAB_0c882cfe:
        pbVar29 = (byte *)((uint)pbVar29 & (uint)pbVar22);
        puVar26 = *(undefined4 **)(pbVar37 + (int)pbVar29 * 4);
        uVar27 = 0;
        pbVar37 = pbVar13;
        pbVar13 = pbVar20;
      }
      else {
LAB_0c87ea60:
        if (uVar27 == 0) goto LAB_0c882cfe;
        if (pbVar10 <= pbVar29) {
          pbVar29 = pbVar29 + -((int)pbVar10 * ((uint)pbVar29 / (uint)pbVar10));
        }
        puVar26 = *(undefined4 **)(pbVar37 + (int)pbVar29 * 4);
        pbVar37 = pbVar13;
        pbVar13 = pbVar20;
      }
      if (puVar26 == (undefined4 *)0x0) {
        *(byte **)pbVar37 = pbRam2013d108;
        pbVar20 = pbRam2013d100 + (int)pbVar29 * 4;
        pbRam2013d108 = pbVar37;
        pbVar20[0] = 8;
        pbVar20[1] = 0xd1;
        pbVar20[2] = 0x13;
        pbVar20[3] = 0x20;
        if (*(int *)pbVar37 != 0) {
          pbVar20 = *(byte **)(*(int *)pbVar37 + 4);
          if (uVar27 == 0) {
            pbVar20 = (byte *)((uint)pbVar20 & (uint)pbVar22);
          }
          else if (pbVar10 <= pbVar20) {
            pbVar20 = pbVar20 + -((int)pbVar10 * ((uint)pbVar20 / (uint)pbVar10));
          }
          *(byte **)(pbRam2013d100 + (int)pbVar20 * 4) = pbVar37;
        }
      }
      else {
        *(undefined4 *)pbVar37 = *puVar26;
        *puVar26 = pbVar37;
      }
      uRam2013d10c = uRam2013d10c + 1;
LAB_0c87ea8e:
      iVar4 = *(int *)(unaff_r7 + 0x28) + 0x10;
      *(int *)(unaff_r7 + 0x28) = iVar4;
      if (pbVar13 == (byte *)0x0) {
        if (iVar4 == unaff_r7 + 400) goto LAB_0c87eae8;
        goto LAB_0c87eee0;
      }
    } while (iVar4 != unaff_r7 + 400);
    bVar1 = pbVar13[8];
    pbVar37 = *(byte **)pbVar13;
    while( true ) {
      pbVar20 = pbVar37;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(pbVar13,0x18);
        if (pbVar20 != (byte *)0x0) goto LAB_0c87eabe;
        break;
      }
      FUN_0c688864(*(undefined4 *)(pbVar13 + 0x10),*(uint *)(pbVar13 + 8) & 0xfffffffe);
      FUN_0c688864(pbVar13,0x18);
      if (pbVar20 == (byte *)0x0) break;
LAB_0c87eabe:
      bVar1 = pbVar20[8];
      pbVar37 = *(byte **)pbVar20;
      pbVar13 = pbVar20;
    }
LAB_0c87eae8:
    unaff_r5 = (byte *)(unaff_r7 + 400);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                   *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0) goto LAB_0c884b72;
LAB_0c87eb00:
      if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f)) goto LAB_0c87eb0c;
LAB_0c884b8c:
      FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                   *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0) goto LAB_0c884ba6;
LAB_0c87eb18:
      if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f)) goto LAB_0c87eb22;
LAB_0c884bbe:
      FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x18),
                   *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) & 0xfffffffe);
      bVar1 = **(byte **)(unaff_r7 + 0x14);
    }
    else {
      if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f)) goto LAB_0c87eb00;
LAB_0c884b72:
      FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x48),
                   *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x40) & 0xfffffffe);
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0) goto LAB_0c884b8c;
LAB_0c87eb0c:
      if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f)) goto LAB_0c87eb18;
LAB_0c884ba6:
      FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x28),
                   *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x20) & 0xfffffffe);
      if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f) < 0) goto LAB_0c884bbe;
LAB_0c87eb22:
      bVar1 = **(byte **)(unaff_r7 + 0x14);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864((*(uint **)(unaff_r7 + 0x14))[2],**(uint **)(unaff_r7 + 0x14) & 0xfffffffe);
    }
    pbVar20 = (byte *)0x0;
    unaff_r5[0] = 0;
    unaff_r5[1] = 0;
    unaff_r5[2] = 0;
    unaff_r5[3] = 0;
    *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
    *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
    uVar5 = uRam2cca677c;
    *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
    *(undefined4 *)(unaff_r7 + 0x195) = uVar5;
    uVar5 = uRam2cca6788;
    *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
    uVar3 = uRam2cca6790;
    *(undefined4 *)(unaff_r7 + 0x1a5) = uVar5;
    *(undefined2 *)(unaff_r7 + 0x1ad) = uVar3;
    uVar5 = uRam2cca6794;
    *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
    uVar2 = uRam2cca679c;
    *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
    *(undefined1 *)(unaff_r7 + 0x1bd) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x1b5) = uVar5;
    uVar14 = uRam2cca67a4;
    uVar5 = uRam2cca67a0;
    *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
    *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
    *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
    *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
    *(undefined4 *)(unaff_r7 + 0x1c9) = uVar14;
    *(undefined4 *)(unaff_r7 + 0x1c5) = uVar5;
    *(undefined1 *)(unaff_r7 + 0x19d) = 0;
    *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
    *(undefined1 *)(unaff_r7 + 0x1be) = 0;
    *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
    *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
    *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
    uVar5 = uRam2cb40904;
    unaff_r4 = (byte *)0x2013d0ec;
    *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
    uVar3 = uRam2cb436e4;
    *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
    *(undefined2 *)(unaff_r7 + 0x1e5) = uVar3;
    uVar2 = uRam2cb436e6;
    pbVar37 = pbRam2013d0f0;
    *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
    *(undefined1 *)(unaff_r7 + 0x1e7) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x1d5) = uVar5;
    *(undefined1 *)(unaff_r7 + 0x1da) = 0;
    *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
    if (pbVar37 == (byte *)0x0) {
LAB_0c87f0a0:
      *(byte **)(unaff_r7 + 0x2c) = unaff_r5;
    }
    else {
      do {
        pbVar9 = pbRam2013d0ec + (int)pbVar20 * 4;
        pbVar9[0] = 0;
        piVar19 = piRam2013d0f4;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar20 = pbVar20 + 1;
      } while (pbVar37 != pbVar20);
      piRam2013d0f4 = (int *)0x0;
      uRam2013d0f8 = 0;
      if (piVar19 == (int *)0x0) goto LAB_0c87f0a0;
      iVar4 = unaff_r7 + 0x1a0;
      do {
        *(undefined1 *)(piVar19 + 2) = *(undefined1 *)(iVar4 + -0x10);
        *(int *)(unaff_r7 + 0x2c) = iVar4;
        FUN_0c15daf8(piVar19 + 3,iVar4 + -0xc);
        pbVar37 = (byte *)(piVar19 + 2);
        pbVar20 = (byte *)(uint)*pbVar37;
        piVar34 = (int *)*piVar19;
        piVar19[1] = (int)pbVar20;
        pbVar9 = pbRam2013d0f0;
        if (pbRam2013d0f0 == (byte *)0x0) {
          fVar40 = (float)(uRam2013d0f8 + 1);
          if ((int)((uint)(fRam2013d0fc * 0.0 < fVar40) << 0x1f) < 0) {
            pbVar37 = (byte *)0x0;
LAB_0c88331a:
            pbVar20 = pbVar37 + 1;
          }
          else {
            pbVar20 = (byte *)0x1;
          }
          fVar40 = (float)FPRoundInt(fVar40 / fRam2013d0fc,0x20,1,0);
          pbVar37 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          if (pbVar37 < pbVar20) {
            pbVar37 = pbVar20;
          }
          if (pbVar37 != (byte *)0x1) {
LAB_0c882a30:
            if (((uint)(pbVar37 + -1) & (uint)pbVar37) != 0) {
              pbVar37 = (byte *)FUN_0c14b6ec(pbVar37);
              pbVar9 = pbRam2013d0f0;
            }
            if (pbVar9 < pbVar37) {
              if ((byte *)0x3fffffff < pbVar37) goto LAB_0c885a04;
              pbVar20 = (byte *)FUN_0c689664((int)pbVar37 << 2);
              bVar39 = pbRam2013d0ec != (byte *)0x0;
              pbVar9 = pbRam2013d0ec;
              pbRam2013d0ec = pbVar20;
              if (bVar39) goto LAB_0c882a5a;
LAB_0c882a64:
              pbVar20 = pbRam2013d0ec;
              pbRam2013d0f0 = pbVar37;
              pbVar20[0] = 0;
              pbVar20[1] = 0;
              pbVar20[2] = 0;
              pbVar20[3] = 0;
              if (pbVar37 != (byte *)0x1) goto LAB_0c882a74;
              pbVar20 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar9 = (byte *)0x0;
                pbVar20 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
                piVar24 = piRam2013d0f4;
                pbVar37 = pbRam2013d0ec + ((uint)pbVar20 & (uint)pbVar9) * 4;
                pbVar37[0] = 0xf4;
                pbVar37[1] = 0xd0;
                pbVar37[2] = 0x13;
                pbVar37[3] = 0x20;
                uVar27 = (uint)pbVar20 & (uint)pbVar9;
                piVar16 = (int *)*piVar24;
                while (piVar17 = piVar16, pbVar20 = pbRam2013d0f0, piVar17 != (int *)0x0) {
                  uVar28 = piVar17[1] & (uint)pbVar9;
                  if (uVar28 != uVar27) {
                    if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar24;
                    }
                    else {
                      *piVar24 = *piVar17;
                      *piVar17 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar17;
                      piVar17 = piVar24;
                      uVar28 = uVar27;
                    }
                  }
                  uVar27 = uVar28;
                  piVar24 = piVar17;
                  piVar16 = (int *)*piVar17;
                }
              }
            }
            else {
LAB_0c8832b6:
              pbVar20 = pbVar9;
              if (pbVar37 < pbVar9) goto LAB_0c88318c;
            }
            goto LAB_0c882af2;
          }
          if ((byte *)0x1 < pbVar9) {
            pbVar37 = (byte *)0x2;
            goto LAB_0c8832b6;
          }
          pbVar20 = (byte *)FUN_0c689664(8);
          if (pbRam2013d0ec != (byte *)0x0) {
            pbVar37 = (byte *)0x2;
            pbVar9 = pbRam2013d0ec;
            pbRam2013d0ec = pbVar20;
LAB_0c882a5a:
            FUN_0c688864(pbVar9,(int)pbRam2013d0f0 << 2);
            goto LAB_0c882a64;
          }
          pbRam2013d0ec = pbVar20;
          pbVar20[0] = 0;
          pbVar20[1] = 0;
          pbVar20[2] = 0;
          pbVar20[3] = 0;
          pbVar37 = (byte *)0x2;
          pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
          iVar31 = 4;
          do {
            pbVar20 = pbRam2013d0ec + iVar31;
            pbVar20[0] = 0;
            piVar24 = piRam2013d0f4;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            iVar31 = iVar31 + 4;
          } while (iVar31 != (int)pbVar37 * 4);
          pbVar20 = pbRam2013d0f0;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar9 = pbVar37 + -1;
            pbVar20 = (byte *)piRam2013d0f4[1];
            if (((uint)pbVar9 & (uint)pbVar37) == 0) goto LAB_0c884418;
            if (pbVar37 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)pbVar37 * ((uint)pbVar20 / (uint)pbVar37));
            }
            pbVar9 = pbRam2013d0ec + (int)pbVar20 * 4;
            pbVar9[0] = 0xf4;
            pbVar9[1] = 0xd0;
            pbVar9[2] = 0x13;
            pbVar9[3] = 0x20;
LAB_0c882ab0:
            do {
              pbVar9 = pbVar20;
              piVar16 = piVar24;
              piVar24 = (int *)*piVar16;
              while( true ) {
                pbVar20 = pbRam2013d0f0;
                if (piVar24 == (int *)0x0) goto LAB_0c882af2;
                pbVar20 = (byte *)piVar24[1];
                if (pbVar37 <= pbVar20) {
                  pbVar20 = pbVar20 + -((int)pbVar37 * ((uint)pbVar20 / (uint)pbVar37));
                }
                if (pbVar20 == pbVar9) goto LAB_0c882ab0;
                if (*(int *)(pbRam2013d0ec + (int)pbVar20 * 4) == 0) break;
                *piVar16 = *piVar24;
                *piVar24 = **(int **)(pbRam2013d0ec + (int)pbVar20 * 4);
                **(undefined4 **)(pbRam2013d0ec + (int)pbVar20 * 4) = piVar24;
                piVar24 = (int *)*piVar16;
              }
              *(int **)(pbRam2013d0ec + (int)pbVar20 * 4) = piVar16;
            } while( true );
          }
LAB_0c882af2:
          pbVar9 = pbVar20;
          pbVar29 = pbVar9 + -1;
          pbVar20 = (byte *)piVar19[1];
          uVar27 = (uint)pbVar9 & (uint)pbVar29;
          pbVar13 = pbRam2013d0ec;
          goto LAB_0c882b00;
        }
        pbVar29 = pbRam2013d0f0 + -1;
        uVar27 = (uint)pbRam2013d0f0 & (uint)pbVar29;
        *(byte **)(unaff_r7 + 0x28) = pbVar29;
        pbVar13 = pbRam2013d0ec;
        if (uVar27 == 0) {
          pbVar10 = (byte *)((uint)pbVar20 & (uint)pbVar29);
          piVar24 = *(int **)(pbRam2013d0ec + (int)pbVar10 * 4);
          if (piVar24 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
          piVar24 = (int *)*piVar24;
          if (piVar24 == (int *)0x0) goto LAB_0c8835b8;
          *(int **)(unaff_r7 + 0x24) = piVar19;
          if (uVar27 == 0) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar13;
            *(byte **)(unaff_r7 + 0x20) = pbVar9;
            do {
              while (pbVar20 != (byte *)piVar24[1]) {
                if ((pbVar10 != (byte *)((uint)piVar24[1] & *(uint *)(unaff_r7 + 0x28))) ||
                   (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c883bd6;
              }
              if (*(byte *)(piVar24 + 2) == *pbVar37) goto LAB_0c87eca6;
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
LAB_0c883bd6:
            pbVar13 = *(byte **)(unaff_r7 + 0x1c);
            pbVar9 = *(byte **)(unaff_r7 + 0x20);
            piVar19 = *(int **)(unaff_r7 + 0x24);
LAB_0c88312c:
            fVar40 = (float)(uRam2013d0f8 + 1);
            fVar41 = (float)pbVar9 * fRam2013d0fc;
            if (fVar40 != fVar41 && fVar40 < fVar41 == (NAN(fVar40) || NAN(fVar41)))
            goto LAB_0c883154;
            goto LAB_0c882b00;
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar29;
          do {
            pbVar29 = (byte *)piVar24[1];
            if (pbVar20 != pbVar29) {
              if (pbVar9 <= pbVar29) {
                pbVar29 = pbVar29 + -((int)pbVar9 * ((uint)pbVar29 / (uint)pbVar9));
              }
              if (pbVar10 == pbVar29) goto LAB_0c87ec8e;
LAB_0c883122:
              piVar19 = *(int **)(unaff_r7 + 0x24);
              pbVar29 = *(byte **)(unaff_r7 + 0x20);
              goto LAB_0c88312c;
            }
            if (*pbVar37 == *(byte *)(piVar24 + 2)) goto LAB_0c87eca6;
LAB_0c87ec8e:
            piVar24 = (int *)*piVar24;
            if (piVar24 == (int *)0x0) goto LAB_0c883122;
          } while( true );
        }
        pbVar10 = pbVar20;
        if (pbVar9 <= pbVar20) {
          pbVar10 = pbVar20 + -((int)pbVar9 * ((uint)pbVar20 / (uint)pbVar9));
        }
        piVar24 = *(int **)(pbRam2013d0ec + (int)pbVar10 * 4);
        if (piVar24 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
        fVar40 = (float)(uRam2013d0f8 + 1);
        if ((int)((uint)((float)pbVar9 * fRam2013d0fc < fVar40) << 0x1f) < 0) {
LAB_0c883154:
          pbVar37 = (byte *)((int)pbVar9 * 2);
          if (pbVar9 < (byte *)0x3) goto LAB_0c88331a;
          fVar40 = (float)FPRoundInt(fVar40 / fRam2013d0fc,0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          if ((*(uint *)(unaff_r7 + 0x28) & (uint)pbVar9) != 0) {
            pbVar37 = pbVar37 + 1;
          }
          if (pbVar37 < pbVar20) {
            pbVar37 = pbVar20;
          }
          if (pbVar37 != (byte *)0x1) goto LAB_0c882a30;
          pbVar37 = (byte *)0x2;
LAB_0c88318c:
          fVar40 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          if (((byte *)0x2 < pbVar9) && (((uint)(pbVar9 + -1) & (uint)pbVar9) == 0)) {
            if ((byte *)0x1 < pbVar20) {
              pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
              if (pbVar37 < pbVar13) goto LAB_0c883e40;
              goto LAB_0c883e46;
            }
            if (pbVar20 <= pbVar37) goto LAB_0c8831c2;
            pbVar37 = (byte *)0x1;
LAB_0c883e4e:
            *(byte **)(unaff_r7 + 0x28) = pbVar37;
            pbVar13 = (byte *)FUN_0c689664((int)pbVar37 * 4);
            pbVar9 = pbRam2013d0f0;
            pbVar20 = pbRam2013d0ec;
            pbVar29 = *(byte **)(unaff_r7 + 0x28);
            bVar39 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar13;
            if (bVar39) {
              *(byte **)(unaff_r7 + 0x28) = pbVar29;
              FUN_0c688864(pbVar20,(int)pbVar9 << 2);
              pbVar29 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar20 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar29;
            pbVar20[0] = 0;
            pbVar20[1] = 0;
            pbVar20[2] = 0;
            pbVar20[3] = 0;
            if (pbVar29 == (byte *)0x1) {
              pbVar20 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar9 = (byte *)0x0;
                pbVar37 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
                piVar24 = piRam2013d0f4;
                pbVar20 = pbRam2013d0ec + ((uint)pbVar37 & (uint)pbVar9) * 4;
                pbVar20[0] = 0xf4;
                pbVar20[1] = 0xd0;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                uVar27 = (uint)pbVar37 & (uint)pbVar9;
                piVar16 = (int *)*piVar24;
                while (piVar17 = piVar16, pbVar20 = pbRam2013d0f0, piVar17 != (int *)0x0) {
                  uVar28 = piVar17[1] & (uint)pbVar9;
                  if (uVar27 != uVar28) {
                    if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar24;
                    }
                    else {
                      *piVar24 = *piVar17;
                      *piVar17 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar17;
                      piVar17 = piVar24;
                      uVar28 = uVar27;
                    }
                  }
                  uVar27 = uVar28;
                  piVar24 = piVar17;
                  piVar16 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar31 = 4;
              do {
                pbVar20 = pbRam2013d0ec + iVar31;
                pbVar20[0] = 0;
                piVar24 = piRam2013d0f4;
                pbVar20[1] = 0;
                pbVar20[2] = 0;
                pbVar20[3] = 0;
                iVar31 = iVar31 + 4;
              } while ((int)pbVar37 * 4 - iVar31 != 0);
              pbVar20 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar9 = pbVar29 + -1;
                pbVar37 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar9 & (uint)pbVar29) == 0) goto LAB_0c8855b4;
                if (pbVar29 <= pbVar37) {
                  pbVar37 = pbVar37 + -((int)pbVar29 * ((uint)pbVar37 / (uint)pbVar29));
                }
                pbVar20 = pbRam2013d0ec + (int)pbVar37 * 4;
                pbVar20[0] = 0xf4;
                pbVar20[1] = 0xd0;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
LAB_0c883eb2:
                pbVar9 = pbVar37;
                piVar16 = piVar24;
                piVar24 = (int *)*piVar16;
                pbVar20 = pbRam2013d0f0;
                if (piVar24 != (int *)0x0) {
                  while( true ) {
                    pbVar37 = (byte *)piVar24[1];
                    if (pbVar29 <= pbVar37) {
                      pbVar37 = pbVar37 + -((int)pbVar29 * ((uint)pbVar37 / (uint)pbVar29));
                    }
                    if (pbVar37 == pbVar9) goto LAB_0c883eb2;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar37 * 4) == 0) break;
                    *piVar16 = *piVar24;
                    *piVar24 = **(int **)(pbRam2013d0ec + (int)pbVar37 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar37 * 4) = piVar24;
                    piVar24 = (int *)*piVar16;
                    pbVar20 = pbRam2013d0f0;
                    if (piVar24 == (int *)0x0) goto LAB_0c882af2;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar37 * 4) = piVar16;
                  goto LAB_0c883eb2;
                }
              }
            }
            goto LAB_0c882af2;
          }
          pbVar13 = (byte *)FUN_0c14b6ec(pbVar20);
          if (pbVar37 < pbVar13) {
LAB_0c883e40:
            pbVar37 = pbVar13;
            pbVar20 = pbRam2013d0f0;
            if (pbVar9 <= pbVar13) goto LAB_0c882af2;
LAB_0c883e46:
            if ((byte *)0x3fffffff < pbVar37) goto LAB_0c885a04;
            goto LAB_0c883e4e;
          }
LAB_0c8831c2:
          pbVar20 = pbRam2013d0ec;
          if (pbVar37 != (byte *)0x0) goto LAB_0c883e46;
          if (pbRam2013d0ec == (byte *)0x0) {
            pbVar13 = (byte *)0x0;
            pbRam2013d0ec = pbVar37;
          }
          else {
            pbRam2013d0ec = pbVar37;
            FUN_0c688864(pbVar20,(int)pbRam2013d0f0 << 2);
            pbVar13 = pbRam2013d0ec;
          }
          pbVar9 = (byte *)0x0;
          pbVar29 = (byte *)0xffffffff;
          pbVar20 = (byte *)piVar19[1];
          pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
          pbVar20 = (byte *)((uint)pbVar20 & (uint)pbVar29);
          piVar24 = *(int **)(pbVar13 + (int)pbVar20 * 4);
          uVar27 = 0;
        }
        else {
LAB_0c882b00:
          if (uVar27 == 0) goto LAB_0c8831f0;
          if (pbVar9 <= pbVar20) {
            pbVar20 = pbVar20 + -((int)pbVar9 * ((uint)pbVar20 / (uint)pbVar9));
          }
          piVar24 = *(int **)(pbVar13 + (int)pbVar20 * 4);
        }
        if (piVar24 == (int *)0x0) {
          *piVar19 = (int)piRam2013d0f4;
          pbVar37 = pbRam2013d0ec + (int)pbVar20 * 4;
          piRam2013d0f4 = piVar19;
          pbVar37[0] = 0xf4;
          pbVar37[1] = 0xd0;
          pbVar37[2] = 0x13;
          pbVar37[3] = 0x20;
          if (*piVar19 != 0) {
            pbVar37 = *(byte **)(*piVar19 + 4);
            if (uVar27 == 0) {
              pbVar37 = (byte *)((uint)pbVar37 & (uint)pbVar29);
            }
            else if (pbVar9 <= pbVar37) {
              pbVar37 = pbVar37 + -((int)pbVar9 * ((uint)pbVar37 / (uint)pbVar9));
            }
            *(int **)(pbRam2013d0ec + (int)pbVar37 * 4) = piVar19;
          }
        }
        else {
          *piVar19 = *piVar24;
          *piVar24 = (int)piVar19;
        }
        uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
        if (piVar34 == (int *)0x0) goto LAB_0c87ecf4;
        iVar4 = iVar4 + 0x10;
        piVar19 = piVar34;
      } while (iVar4 != unaff_r7 + 0x200);
      bVar1 = *(byte *)(piVar34 + 3);
      piVar19 = (int *)*piVar34;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar34[5],piVar34[3] & 0xfffffffe);
          FUN_0c688864(piVar34,0x18);
        }
        else {
          FUN_0c688864(piVar34,0x18);
        }
        if (piVar19 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar19 + 3);
        piVar34 = piVar19;
        piVar19 = (int *)*piVar19;
      }
LAB_0c87ecf4:
      if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
        bVar1 = *(byte *)(unaff_r7 + 0x1e4);
        goto joined_r0x0c87ed06;
      }
    }
    *(byte **)(unaff_r7 + 0x24) = unaff_r5;
    iVar4 = *(int *)(unaff_r7 + 0x2c) + 0x10;
    do {
      while( true ) {
        unaff_r5 = pbRam2013d0f0;
        pbVar9 = (byte *)(uint)*(byte *)(iVar4 + -0x10);
        *(int *)(unaff_r7 + 0x2c) = iVar4;
        if (unaff_r5 != (byte *)0x0) break;
        iVar31 = 0;
LAB_0c87f17c:
        piVar19 = (int *)FUN_0c689664(0x18);
        if (piVar19 + 2 != (int *)0x0) {
          *(undefined1 *)(piVar19 + 2) = *(undefined1 *)(iVar4 + -0x10);
          if ((int)((uint)*(byte *)(iVar4 + -0xc) << 0x1f) < 0) {
            uVar27 = *(uint *)(iVar4 + -8);
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar4 + -4);
            if (uVar27 < 0xb) {
              *(char *)(piVar19 + 3) = (char)(uVar27 << 1);
              iVar11 = (int)piVar19 + 0xd;
            }
            else {
              *(int **)(unaff_r7 + 0x18) = piVar19 + 2;
              if (0xffffffef < uVar27) goto LAB_0c885a04;
              uVar28 = uVar27 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 0x1c) = uVar27;
              *(uint *)(unaff_r7 + 0x20) = uVar28;
              iVar11 = FUN_0c689664(uVar28);
              uVar28 = *(uint *)(unaff_r7 + 0x20);
              iVar15 = *(int *)(unaff_r7 + 0x18);
              uVar27 = *(uint *)(unaff_r7 + 0x1c);
              *(uint *)(iVar15 + 8) = uVar27;
              *(int *)(iVar15 + 0xc) = iVar11;
              *(uint *)(iVar15 + 4) = uVar28 | 1;
            }
            func_0x0c4c7d80(iVar11,*(undefined4 *)(unaff_r7 + 0x28),uVar27 + 1);
          }
          else {
            iVar15 = *(int *)(iVar4 + -4);
            iVar11 = *(int *)(iVar4 + -8);
            piVar19[3] = *(int *)(iVar4 + -0xc);
            piVar19[4] = iVar11;
            piVar19[5] = iVar15;
          }
        }
        fVar40 = fRam2013d0fc;
        fVar42 = (float)(uRam2013d0f8 + 1);
        fVar41 = (float)unaff_r5 * fRam2013d0fc;
        piVar19[1] = (int)pbVar9;
        *piVar19 = 0;
        if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
          pbVar37 = pbRam2013d0ec;
          if (unaff_r5 == (byte *)0x0) {
            pbVar37 = (byte *)0x1;
            goto LAB_0c87fa72;
          }
LAB_0c87f1de:
          piVar34 = *(int **)(pbVar37 + iVar31);
          if (piVar34 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
          piVar34 = piVar19;
          *piVar19 = (int)piRam2013d0f4;
          piRam2013d0f4 = piVar34;
          pbVar37 = pbVar37 + iVar31;
          pbVar37[0] = 0xf4;
          pbVar37[1] = 0xd0;
          pbVar37[2] = 0x13;
          pbVar37[3] = 0x20;
          if (*piVar19 != 0) {
            pbVar37 = *(byte **)(*piVar19 + 4);
            if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
              pbVar37 = (byte *)((uint)pbVar37 & (uint)(unaff_r5 + -1));
            }
            else if (unaff_r5 <= pbVar37) {
              pbVar37 = pbVar37 + -((int)unaff_r5 * ((uint)pbVar37 / (uint)unaff_r5));
            }
            *(int **)(pbRam2013d0ec + (int)pbVar37 * 4) = piVar19;
          }
        }
        else {
          pbVar37 = (byte *)((int)unaff_r5 * 2);
          if (unaff_r5 < (byte *)0x3) {
            pbVar37 = pbVar37 + 1;
          }
          else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
            pbVar37 = pbVar37 + 1;
          }
LAB_0c87fa72:
          fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
          if (pbVar20 < pbVar37) {
            pbVar20 = pbVar37;
          }
          if (pbVar20 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d0f0) {
              pbVar20 = (byte *)0x2;
              goto LAB_0c880c68;
            }
            pbVar37 = (byte *)FUN_0c689664(8);
            if (pbRam2013d0ec != (byte *)0x0) {
              pbVar20 = (byte *)0x2;
              pbVar13 = pbRam2013d0ec;
              pbRam2013d0ec = pbVar37;
LAB_0c87faba:
              FUN_0c688864(pbVar13,(int)pbRam2013d0f0 << 2);
              goto LAB_0c87fac4;
            }
            pbRam2013d0ec = pbVar37;
            pbVar37[0] = 0;
            pbVar37[1] = 0;
            pbVar37[2] = 0;
            pbVar37[3] = 0;
            pbVar20 = (byte *)0x2;
            pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
            iVar31 = 4;
            do {
              pbVar37 = pbRam2013d0ec + iVar31;
              pbVar37[0] = 0;
              piVar34 = piRam2013d0f4;
              pbVar37[1] = 0;
              pbVar37[2] = 0;
              pbVar37[3] = 0;
              iVar31 = iVar31 + 4;
            } while ((int)pbVar20 * 4 != iVar31);
            if (piRam2013d0f4 != (int *)0x0) {
              pbVar13 = pbVar20 + -1;
              pbVar37 = (byte *)piRam2013d0f4[1];
              if (((uint)pbVar13 & (uint)pbVar20) == 0) goto LAB_0c88166e;
              if (pbVar20 <= pbVar37) {
                pbVar37 = pbVar37 + -((int)pbVar20 * ((uint)pbVar37 / (uint)pbVar20));
              }
              pbVar13 = pbRam2013d0ec + (int)pbVar37 * 4;
              pbVar13[0] = 0xf4;
              pbVar13[1] = 0xd0;
              pbVar13[2] = 0x13;
              pbVar13[3] = 0x20;
LAB_0c87fb08:
              pbVar13 = pbVar37;
              piVar24 = piVar34;
              piVar34 = (int *)*piVar24;
              if (piVar34 != (int *)0x0) {
                while( true ) {
                  pbVar37 = (byte *)piVar34[1];
                  if (pbVar20 <= pbVar37) {
                    pbVar37 = pbVar37 + -((int)pbVar20 * ((uint)pbVar37 / (uint)pbVar20));
                  }
                  if (pbVar37 == pbVar13) goto LAB_0c87fb08;
                  if (*(int *)(pbRam2013d0ec + (int)pbVar37 * 4) == 0) break;
                  *piVar24 = *piVar34;
                  *piVar34 = **(int **)(pbRam2013d0ec + (int)pbVar37 * 4);
                  **(undefined4 **)(pbRam2013d0ec + (int)pbVar37 * 4) = piVar34;
                  piVar34 = (int *)*piVar24;
                  if (piVar34 == (int *)0x0) goto LAB_0c87fb4a;
                }
                *(int **)(pbRam2013d0ec + (int)pbVar37 * 4) = piVar24;
                goto LAB_0c87fb08;
              }
            }
          }
          else {
            if (((uint)(pbVar20 + -1) & (uint)pbVar20) != 0) {
              pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
            }
            if (pbRam2013d0f0 < pbVar20) {
              unaff_r5 = pbRam2013d0f0;
              if ((byte *)0x3fffffff < pbVar20) goto LAB_0c885a04;
              pbVar37 = (byte *)FUN_0c689664((int)pbVar20 << 2);
              bVar39 = pbRam2013d0ec != (byte *)0x0;
              pbVar13 = pbRam2013d0ec;
              pbRam2013d0ec = pbVar37;
              if (bVar39) goto LAB_0c87faba;
LAB_0c87fac4:
              pbVar37 = pbRam2013d0ec;
              pbRam2013d0f0 = pbVar20;
              pbVar37[0] = 0;
              pbVar37[1] = 0;
              pbVar37[2] = 0;
              pbVar37[3] = 0;
              if (pbVar20 != (byte *)0x1) goto LAB_0c87fad4;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar13 = (byte *)0x0;
                pbVar37 = (byte *)piRam2013d0f4[1];
LAB_0c88166e:
                piVar34 = piRam2013d0f4;
                pbVar20 = pbRam2013d0ec + ((uint)pbVar37 & (uint)pbVar13) * 4;
                pbVar20[0] = 0xf4;
                pbVar20[1] = 0xd0;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                uVar27 = (uint)pbVar37 & (uint)pbVar13;
                piVar24 = (int *)*piVar34;
                while (piVar16 = piVar24, piVar16 != (int *)0x0) {
                  uVar28 = piVar16[1] & (uint)pbVar13;
                  if (uVar28 != uVar27) {
                    if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar34;
                    }
                    else {
                      *piVar34 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar16;
                      piVar16 = piVar34;
                      uVar28 = uVar27;
                    }
                  }
                  uVar27 = uVar28;
                  piVar34 = piVar16;
                  piVar24 = (int *)*piVar16;
                }
              }
            }
            else {
LAB_0c880c68:
              unaff_r5 = pbRam2013d0f0;
              if (pbVar20 < pbRam2013d0f0) {
                fVar40 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
                pbVar37 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
                if ((pbRam2013d0f0 < (byte *)0x3) ||
                   (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
                  pbVar37 = (byte *)FUN_0c14b6ec();
                  if (pbVar20 < pbVar37) {
LAB_0c880d7a:
                    pbVar20 = pbVar37;
                    if (unaff_r5 <= pbVar37) goto LAB_0c87fb4a;
                  }
                  else {
LAB_0c881b30:
                    pbVar37 = pbRam2013d0ec;
                    if (pbVar20 == (byte *)0x0) {
                      if (pbRam2013d0ec == (byte *)0x0) {
                        pbVar37 = (byte *)0x0;
                        pbRam2013d0ec = pbVar20;
                      }
                      else {
                        pbRam2013d0ec = pbVar20;
                        FUN_0c688864(pbVar37,(int)pbRam2013d0f0 << 2);
                        pbVar37 = pbRam2013d0ec;
                      }
                      unaff_r5 = (byte *)0x0;
                      iVar31 = (int)pbVar9 << 2;
                      pbRam2013d0f0 = (byte *)0x0;
                      goto LAB_0c87f1de;
                    }
                  }
LAB_0c880cae:
                  if ((byte *)0x3fffffff < pbVar20) goto LAB_0c885a04;
                }
                else {
                  if ((byte *)0x1 < pbVar37) {
                    pbVar37 = (byte *)(1 << (0x20U - LZCOUNT(pbVar37 + -1) & 0xff));
                    if (pbVar20 < pbVar37) goto LAB_0c880d7a;
                    goto LAB_0c880cae;
                  }
                  if (pbVar37 <= pbVar20) goto LAB_0c881b30;
                  pbVar20 = (byte *)0x1;
                }
                *(byte **)(unaff_r7 + 0x28) = pbVar20;
                pbVar29 = (byte *)FUN_0c689664((int)pbVar20 * 4);
                pbVar13 = pbRam2013d0f0;
                pbVar37 = pbRam2013d0ec;
                pbVar10 = *(byte **)(unaff_r7 + 0x28);
                bVar39 = pbRam2013d0ec != (byte *)0x0;
                pbRam2013d0ec = pbVar29;
                if (bVar39) {
                  *(byte **)(unaff_r7 + 0x28) = pbVar10;
                  FUN_0c688864(pbVar37,(int)pbVar13 << 2);
                  pbVar10 = *(byte **)(unaff_r7 + 0x28);
                }
                pbVar13 = (byte *)0x0;
                pbVar37 = pbRam2013d0ec;
                pbRam2013d0f0 = pbVar10;
                pbVar37[0] = 0;
                pbVar37[1] = 0;
                pbVar37[2] = 0;
                pbVar37[3] = 0;
                if (pbVar10 == (byte *)0x1) {
                  if (piRam2013d0f4 != (int *)0x0) {
                    pbVar37 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                    piVar34 = piRam2013d0f4;
                    pbVar20 = pbRam2013d0ec + ((uint)pbVar37 & (uint)pbVar13) * 4;
                    pbVar20[0] = 0xf4;
                    pbVar20[1] = 0xd0;
                    pbVar20[2] = 0x13;
                    pbVar20[3] = 0x20;
                    uVar27 = (uint)pbVar37 & (uint)pbVar13;
                    piVar24 = (int *)*piVar34;
                    while (piVar16 = piVar24, piVar16 != (int *)0x0) {
                      uVar28 = piVar16[1] & (uint)pbVar13;
                      if (uVar28 != uVar27) {
                        if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                          *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar34;
                        }
                        else {
                          *piVar34 = *piVar16;
                          *piVar16 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                          **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar16;
                          uVar28 = uVar27;
                          piVar16 = piVar34;
                        }
                      }
                      uVar27 = uVar28;
                      piVar34 = piVar16;
                      piVar24 = (int *)*piVar16;
                    }
                  }
                }
                else {
                  iVar31 = 4;
                  do {
                    pbVar37 = pbRam2013d0ec + iVar31;
                    pbVar37[0] = 0;
                    piVar34 = piRam2013d0f4;
                    pbVar37[1] = 0;
                    pbVar37[2] = 0;
                    pbVar37[3] = 0;
                    iVar31 = iVar31 + 4;
                  } while ((int)pbVar20 * 4 - iVar31 != 0);
                  if (piRam2013d0f4 != (int *)0x0) {
                    pbVar13 = pbVar10 + -1;
                    pbVar37 = (byte *)piRam2013d0f4[1];
                    if (((uint)pbVar13 & (uint)pbVar10) == 0) goto LAB_0c8850c8;
                    if (pbVar10 <= pbVar37) {
                      pbVar37 = pbVar37 + -((int)pbVar10 * ((uint)pbVar37 / (uint)pbVar10));
                    }
                    pbVar20 = pbRam2013d0ec + (int)pbVar37 * 4;
                    pbVar20[0] = 0xf4;
                    pbVar20[1] = 0xd0;
                    pbVar20[2] = 0x13;
                    pbVar20[3] = 0x20;
LAB_0c880d20:
                    piVar24 = piVar34;
                    pbVar20 = pbVar37;
                    piVar34 = (int *)*piVar24;
                    if (piVar34 != (int *)0x0) {
                      while( true ) {
                        pbVar37 = (byte *)piVar34[1];
                        if (pbVar10 <= pbVar37) {
                          pbVar37 = pbVar37 + -((int)pbVar10 * ((uint)pbVar37 / (uint)pbVar10));
                        }
                        if (pbVar37 == pbVar20) goto LAB_0c880d20;
                        if (*(int *)(pbRam2013d0ec + (int)pbVar37 * 4) == 0) break;
                        *piVar24 = *piVar34;
                        *piVar34 = **(int **)(pbRam2013d0ec + (int)pbVar37 * 4);
                        **(undefined4 **)(pbRam2013d0ec + (int)pbVar37 * 4) = piVar34;
                        piVar34 = (int *)*piVar24;
                        if (piVar34 == (int *)0x0) goto LAB_0c87fb4a;
                      }
                      *(int **)(pbRam2013d0ec + (int)pbVar37 * 4) = piVar24;
                      goto LAB_0c880d20;
                    }
                  }
                }
              }
            }
          }
LAB_0c87fb4a:
          unaff_r5 = pbRam2013d0f0;
          pbVar37 = pbRam2013d0ec;
          if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
            pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
            iVar31 = (int)pbVar9 << 2;
            goto LAB_0c87f1de;
          }
          if (pbVar9 < pbRam2013d0f0) goto LAB_0c87fb9e;
          iVar31 = ((int)pbVar9 - (int)pbRam2013d0f0 * ((uint)pbVar9 / (uint)pbRam2013d0f0)) * 4;
          piVar34 = *(int **)(pbRam2013d0ec + iVar31);
          if (piVar34 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
          *piVar19 = *piVar34;
          *piVar34 = (int)piVar19;
        }
        uRam2013d0f8 = uRam2013d0f8 + 1;
        iVar4 = iVar4 + 0x10;
        if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
      }
      pbVar37 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar37) == 0) {
        pbVar20 = (byte *)((uint)pbVar9 & (uint)pbVar37);
      }
      else {
        pbVar20 = pbVar9;
        if (unaff_r5 <= pbVar9) {
          pbVar20 = pbVar9 + -((int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5));
        }
      }
      iVar31 = (int)pbVar20 << 2;
      if ((*(undefined4 **)(pbRam2013d0ec + (int)pbVar20 * 4) == (undefined4 *)0x0) ||
         (piVar19 = (int *)**(undefined4 **)(pbRam2013d0ec + (int)pbVar20 * 4),
         piVar19 == (int *)0x0)) goto LAB_0c87f17c;
      if (((uint)unaff_r5 & (uint)pbVar37) == 0) {
        do {
          if (pbVar9 == (byte *)piVar19[1]) {
            if ((byte *)(uint)*(byte *)(piVar19 + 2) == pbVar9) goto LAB_0c87f10a;
            piVar19 = (int *)*piVar19;
          }
          else {
            if (pbVar20 != (byte *)((uint)piVar19[1] & (uint)pbVar37)) break;
            piVar19 = (int *)*piVar19;
          }
        } while (piVar19 != (int *)0x0);
        goto LAB_0c87f17c;
      }
      while( true ) {
        pbVar37 = (byte *)piVar19[1];
        if (pbVar9 != pbVar37) {
          if (unaff_r5 <= pbVar37) {
            pbVar37 = pbVar37 + -((int)unaff_r5 * ((uint)pbVar37 / (uint)unaff_r5));
          }
          if (pbVar20 == pbVar37) goto LAB_0c87f0f8;
          goto LAB_0c87f17c;
        }
        if ((byte *)(uint)*(byte *)(piVar19 + 2) == pbVar9) break;
LAB_0c87f0f8:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c87f17c;
      }
LAB_0c87f10a:
      iVar4 = iVar4 + 0x10;
    } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
LAB_0c87f118:
    unaff_r5 = *(byte **)(unaff_r7 + 0x24);
    bVar1 = unaff_r5[0x54];
joined_r0x0c87ed06:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x5c),*(uint *)(unaff_r5 + 0x54) & 0xfffffffe);
      bVar1 = unaff_r5[0x44];
    }
    else {
      bVar1 = unaff_r5[0x44];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x4c),*(uint *)(unaff_r5 + 0x44) & 0xfffffffe);
      bVar1 = unaff_r5[0x34];
    }
    else {
      bVar1 = unaff_r5[0x34];
    }
    puVar6 = (uint *)((uint)bVar1 << 0x1f);
    if ((int)puVar6 < 0) {
      puVar6 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),
                                    *(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
      bVar1 = unaff_r5[0x24];
    }
    else {
      bVar1 = unaff_r5[0x24];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar6 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),
                                    *(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
      bVar1 = unaff_r5[0x14];
    }
    else {
      bVar1 = unaff_r5[0x14];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar6 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),
                                    *(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
      bVar1 = unaff_r5[4];
    }
    else {
      bVar1 = unaff_r5[4];
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      puVar6 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0xc),
                                    *(uint *)(unaff_r5 + 4) & 0xfffffffe);
      return puVar6;
    }
    return puVar6;
  }
  unaff_r5 = *(byte **)(unaff_r4 + 4);
  puVar26 = *(undefined4 **)(unaff_r7 + 0x28) + 4;
  *(undefined4 **)(unaff_r7 + 0x2c) = puVar26;
  pbVar9 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
  while (pbVar37 = unaff_r5, unaff_r5 != (byte *)0x0) {
    pbVar20 = unaff_r5 + -1;
    if (((uint)unaff_r5 & (uint)pbVar20) == 0) {
      pbVar13 = (byte *)((uint)pbVar9 & (uint)pbVar20);
    }
    else {
      pbVar13 = pbVar9;
      if (unaff_r5 <= pbVar9) {
        pbVar13 = pbVar9 + -((int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5));
      }
    }
    pbVar37 = (byte *)((int)pbVar13 << 2);
    piVar19 = *(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4);
    if ((piVar19 == (int *)0x0) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) break;
    if (((uint)unaff_r5 & (uint)pbVar20) == 0) {
      do {
        if (pbVar9 == (byte *)piVar19[1]) {
          if (pbVar9 == (byte *)piVar19[2]) {
            iVar4 = *(int *)(unaff_r7 + 0x2c);
            goto joined_r0x0c87eed6;
          }
        }
        else if ((byte *)((uint)piVar19[1] & (uint)pbVar20) != pbVar13) break;
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
      break;
    }
    while( true ) {
      pbVar20 = (byte *)piVar19[1];
      if (pbVar9 != pbVar20) {
        if (unaff_r5 <= pbVar20) {
          pbVar20 = pbVar20 + -((int)unaff_r5 * ((uint)pbVar20 / (uint)unaff_r5));
        }
        if (pbVar13 == pbVar20) goto LAB_0c87edfe;
        goto LAB_0c87ee2a;
      }
      if (pbVar9 == (byte *)piVar19[2]) break;
LAB_0c87edfe:
      piVar19 = (int *)*piVar19;
      if (piVar19 == (int *)0x0) goto LAB_0c87ee2a;
    }
    iVar4 = *(int *)(unaff_r7 + 0x2c);
joined_r0x0c87eed6:
    if (iVar4 == unaff_r11) goto LAB_0c87e682;
    puVar26 = puVar26 + 4;
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    pbVar9 = (byte *)puVar26[-4];
    *(undefined4 **)(unaff_r7 + 0x2c) = puVar26;
  }
LAB_0c87ee2a:
  piVar19 = (int *)FUN_0c689664(0x18);
  if (piVar19 + 2 != (int *)0x0) {
    piVar19[2] = puVar26[-4];
    if (-1 < (int)((uint)*(byte *)(puVar26 + -3) << 0x1f)) {
      iVar31 = puVar26[-1];
      iVar4 = puVar26[-2];
      piVar19[3] = puVar26[-3];
      piVar19[4] = iVar4;
      piVar19[5] = iVar31;
      goto LAB_0c87ee54;
    }
    uVar27 = puVar26[-2];
    *(undefined4 *)(unaff_r7 + 0x28) = puVar26[-1];
    if (uVar27 < 0xb) {
      *(char *)(piVar19 + 3) = (char)(uVar27 << 1);
      iVar4 = (int)piVar19 + 0xd;
LAB_0c881112:
      func_0x0c4c7d80(iVar4,*(undefined4 *)(unaff_r7 + 0x28),uVar27 + 1);
      goto LAB_0c87ee54;
    }
    *(int **)(unaff_r7 + 0x18) = piVar19 + 2;
    if (uVar27 < 0xfffffff0) {
      uVar28 = uVar27 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 0x1c) = uVar27;
      *(uint *)(unaff_r7 + 0x20) = uVar28;
      iVar4 = FUN_0c689664(uVar28);
      uVar28 = *(uint *)(unaff_r7 + 0x20);
      iVar31 = *(int *)(unaff_r7 + 0x18);
      uVar27 = *(uint *)(unaff_r7 + 0x1c);
      *(uint *)(iVar31 + 8) = uVar27;
      *(int *)(iVar31 + 0xc) = iVar4;
      *(uint *)(iVar31 + 4) = uVar28 | 1;
      goto LAB_0c881112;
    }
    goto LAB_0c885a04;
  }
LAB_0c87ee54:
  *piVar19 = 0;
  fVar40 = *(float *)(unaff_r4 + 0x10);
  fVar42 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar41 = (float)unaff_r5 * fVar40;
  piVar19[1] = (int)pbVar9;
  if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
    if (unaff_r5 == (byte *)0x0) {
      pbVar37 = (byte *)0x1;
      goto LAB_0c87ff8a;
    }
    iVar4 = *(int *)unaff_r4;
LAB_0c87ee8e:
    piVar34 = *(int **)(pbVar37 + iVar4);
    if (piVar34 != (int *)0x0) goto LAB_0c87ee98;
LAB_0c880084:
    iVar31 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = piVar19;
    *piVar19 = iVar31;
    pbVar37 = pbVar37 + iVar4;
    pbVar37[0] = 0x1c;
    pbVar37[1] = 0xd1;
    pbVar37[2] = 0x13;
    pbVar37[3] = 0x20;
    if (*piVar19 != 0) {
      pbVar37 = *(byte **)(*piVar19 + 4);
      if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
        pbVar37 = (byte *)((uint)pbVar37 & (uint)(unaff_r5 + -1));
      }
      else if (unaff_r5 <= pbVar37) {
        pbVar37 = pbVar37 + -((int)unaff_r5 * ((uint)pbVar37 / (uint)unaff_r5));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar37 * 4) = piVar19;
    }
    goto LAB_0c87eea2;
  }
  pbVar37 = (byte *)((int)unaff_r5 * 2);
  if (unaff_r5 < (byte *)0x3) {
    pbVar37 = pbVar37 + 1;
  }
  else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
    pbVar37 = pbVar37 + 1;
  }
LAB_0c87ff8a:
  fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
  pbVar20 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
  if (pbVar20 < pbVar37) {
    pbVar20 = pbVar37;
  }
  if (pbVar20 == (byte *)0x1) {
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    if ((byte *)0x1 < unaff_r5) {
      pbVar20 = (byte *)0x2;
      goto LAB_0c8807b8;
    }
    puVar7 = (undefined4 *)FUN_0c689664(8);
    iVar4 = *(int *)unaff_r4;
    *(undefined4 **)unaff_r4 = puVar7;
    if (iVar4 != 0) {
      pbVar20 = (byte *)0x2;
LAB_0c87ffd2:
      FUN_0c688864(iVar4,*(int *)(unaff_r4 + 4) << 2);
      puVar7 = *(undefined4 **)unaff_r4;
      goto LAB_0c87ffdc;
    }
    *puVar7 = 0;
    pbVar20 = (byte *)0x2;
    unaff_r4[4] = 2;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
LAB_0c87ffec:
    iVar4 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while (iVar4 != (int)pbVar20 * 4);
    piVar34 = *(int **)(unaff_r4 + 8);
    if (piVar34 != (int *)0x0) {
      pbVar13 = pbVar20 + -1;
      pbVar37 = (byte *)piVar34[1];
      if (((uint)pbVar13 & (uint)pbVar20) == 0) {
LAB_0c88150c:
        *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar37 & (uint)pbVar13) * 4) = 0x2013d11c;
        uVar27 = (uint)pbVar37 & (uint)pbVar13;
        piVar24 = (int *)*piVar34;
        while (piVar16 = piVar24, piVar16 != (int *)0x0) {
          uVar28 = piVar16[1] & (uint)pbVar13;
          if (uVar28 != uVar27) {
            if (*(int *)(*(int *)unaff_r4 + uVar28 * 4) == 0) {
              *(int **)(*(int *)unaff_r4 + uVar28 * 4) = piVar34;
            }
            else {
              *piVar34 = *piVar16;
              *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar28 * 4);
              **(int **)(*(int *)unaff_r4 + uVar28 * 4) = (int)piVar16;
              piVar16 = piVar34;
              uVar28 = uVar27;
            }
          }
          uVar27 = uVar28;
          piVar34 = piVar16;
          piVar24 = (int *)*piVar16;
        }
      }
      else {
        if (pbVar20 <= pbVar37) {
          pbVar37 = pbVar37 + -((int)pbVar20 * ((uint)pbVar37 / (uint)pbVar20));
        }
        *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar37 * 4) = 0x2013d11c;
LAB_0c880020:
        pbVar13 = pbVar37;
        piVar24 = piVar34;
        piVar34 = (int *)*piVar24;
        if (piVar34 != (int *)0x0) {
          while( true ) {
            pbVar37 = (byte *)piVar34[1];
            if (pbVar20 <= pbVar37) {
              pbVar37 = pbVar37 + -((int)pbVar20 * ((uint)pbVar37 / (uint)pbVar20));
            }
            if (pbVar37 == pbVar13) goto LAB_0c880020;
            if (*(int *)(*(int *)unaff_r4 + (int)pbVar37 * 4) == 0) break;
            *piVar24 = *piVar34;
            *piVar34 = **(int **)(*(int *)unaff_r4 + (int)pbVar37 * 4);
            **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar37 * 4) = piVar34;
            piVar34 = (int *)*piVar24;
            if (piVar34 == (int *)0x0) goto LAB_0c880060;
          }
          *(int **)(*(int *)unaff_r4 + (int)pbVar37 * 4) = piVar24;
          goto LAB_0c880020;
        }
      }
    }
LAB_0c880060:
    unaff_r5 = *(byte **)(unaff_r4 + 4);
  }
  else {
    if (((uint)(pbVar20 + -1) & (uint)pbVar20) != 0) {
      pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
    }
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    if (unaff_r5 < pbVar20) {
      if ((byte *)0x3fffffff < pbVar20) goto LAB_0c885a04;
      puVar7 = (undefined4 *)FUN_0c689664((int)pbVar20 << 2);
      iVar4 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar7;
      if (iVar4 != 0) goto LAB_0c87ffd2;
LAB_0c87ffdc:
      *(byte **)(unaff_r4 + 4) = pbVar20;
      *puVar7 = 0;
      if (pbVar20 != (byte *)0x1) goto LAB_0c87ffec;
      piVar34 = *(int **)(unaff_r4 + 8);
      if (piVar34 != (int *)0x0) {
        pbVar13 = (byte *)0x0;
        pbVar37 = (byte *)piVar34[1];
        goto LAB_0c88150c;
      }
      goto LAB_0c880060;
    }
LAB_0c8807b8:
    if (pbVar20 < unaff_r5) {
      fVar40 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20
                                 ,1,0);
      pbVar37 = (byte *)((uint)(0.0 < fVar40) * (int)fVar40);
      if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
        pbVar37 = (byte *)FUN_0c14b6ec();
        if (pbVar20 < pbVar37) {
LAB_0c8808ce:
          pbVar20 = pbVar37;
          if (unaff_r5 <= pbVar37) goto LAB_0c880060;
        }
        else {
LAB_0c881b04:
          if (pbVar20 == (byte *)0x0) {
            unaff_r4[0] = 0;
            unaff_r4[1] = 0;
            unaff_r4[2] = 0;
            unaff_r4[3] = 0;
            if (*(int *)unaff_r4 == 0) {
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
              iVar4 = 0;
            }
            else {
              FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
              iVar4 = *(int *)unaff_r4;
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
            }
            unaff_r5 = (byte *)0x0;
            pbVar37 = (byte *)((int)pbVar9 << 2);
            goto LAB_0c87ee8e;
          }
        }
LAB_0c8807fe:
        if ((byte *)0x3fffffff < pbVar20) goto LAB_0c885a04;
      }
      else {
        if ((byte *)0x1 < pbVar37) {
          pbVar37 = (byte *)(1 << (0x20U - LZCOUNT(pbVar37 + -1) & 0xff));
          if (pbVar20 < pbVar37) goto LAB_0c8808ce;
          goto LAB_0c8807fe;
        }
        if (pbVar37 <= pbVar20) goto LAB_0c881b04;
        pbVar20 = (byte *)0x1;
      }
      *(byte **)(unaff_r7 + 0x28) = pbVar20;
      puVar7 = (undefined4 *)FUN_0c689664((int)pbVar20 * 4);
      iVar4 = *(int *)unaff_r4;
      uVar27 = *(uint *)(unaff_r7 + 0x28);
      *(undefined4 **)unaff_r4 = puVar7;
      if (iVar4 == 0) {
        *(uint *)(unaff_r4 + 4) = uVar27;
      }
      else {
        iVar31 = *(int *)(unaff_r4 + 4);
        *(uint *)(unaff_r7 + 0x28) = uVar27;
        FUN_0c688864(iVar4,iVar31 << 2);
        uVar27 = *(uint *)(unaff_r7 + 0x28);
        puVar7 = *(undefined4 **)unaff_r4;
        *(uint *)(unaff_r4 + 4) = uVar27;
      }
      *puVar7 = 0;
      if (uVar27 == 1) {
        piVar34 = *(int **)(unaff_r4 + 8);
        if (piVar34 != (int *)0x0) {
          uVar21 = 0;
          uVar28 = piVar34[1];
LAB_0c885132:
          *(undefined4 *)(*(int *)unaff_r4 + (uVar28 & uVar21) * 4) = 0x2013d11c;
          uVar27 = uVar28 & uVar21;
          piVar24 = (int *)*piVar34;
          while (piVar16 = piVar24, piVar16 != (int *)0x0) {
            uVar28 = uVar21 & piVar16[1];
            if (uVar28 != uVar27) {
              if (*(int *)(*(int *)unaff_r4 + uVar28 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar28 * 4) = piVar34;
              }
              else {
                *piVar34 = *piVar16;
                *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar28 * 4);
                **(int **)(*(int *)unaff_r4 + uVar28 * 4) = (int)piVar16;
                uVar28 = uVar27;
                piVar16 = piVar34;
              }
            }
            uVar27 = uVar28;
            piVar34 = piVar16;
            piVar24 = (int *)*piVar16;
          }
        }
        goto LAB_0c880060;
      }
      iVar4 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)pbVar20 * 4 - iVar4 != 0);
      piVar34 = *(int **)(unaff_r4 + 8);
      if (piVar34 != (int *)0x0) {
        uVar21 = uVar27 - 1;
        uVar28 = piVar34[1];
        if ((uVar21 & uVar27) == 0) goto LAB_0c885132;
        if (uVar27 <= uVar28) {
          uVar28 = uVar28 - uVar27 * (uVar28 / uVar27);
        }
        *(undefined4 *)(*(int *)unaff_r4 + uVar28 * 4) = 0x2013d11c;
LAB_0c880874:
        do {
          uVar21 = uVar28;
          piVar24 = piVar34;
          piVar34 = (int *)*piVar24;
          while( true ) {
            if (piVar34 == (int *)0x0) goto LAB_0c880060;
            uVar28 = piVar34[1];
            if (uVar27 <= uVar28) {
              uVar28 = uVar28 - uVar27 * (uVar28 / uVar27);
            }
            if (uVar28 == uVar21) goto LAB_0c880874;
            if (*(int *)(*(int *)unaff_r4 + uVar28 * 4) == 0) break;
            *piVar24 = *piVar34;
            *piVar34 = **(int **)(*(int *)unaff_r4 + uVar28 * 4);
            **(undefined4 **)(*(int *)unaff_r4 + uVar28 * 4) = piVar34;
            piVar34 = (int *)*piVar24;
          }
          *(int **)(*(int *)unaff_r4 + uVar28 * 4) = piVar24;
        } while( true );
      }
      goto LAB_0c880060;
    }
  }
  iVar4 = *(int *)unaff_r4;
  if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
    pbVar9 = (byte *)((uint)pbVar9 & (uint)(unaff_r5 + -1));
LAB_0c8800b6:
    pbVar37 = (byte *)((int)pbVar9 << 2);
    goto LAB_0c87ee8e;
  }
  if (pbVar9 < unaff_r5) goto LAB_0c8800b6;
  pbVar37 = (byte *)(((int)pbVar9 - (int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5)) * 4);
  piVar34 = *(int **)(pbVar37 + iVar4);
  if (piVar34 == (int *)0x0) goto LAB_0c880084;
LAB_0c87ee98:
  *piVar19 = *piVar34;
  *piVar34 = (int)piVar19;
LAB_0c87eea2:
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  iVar4 = *(int *)(unaff_r7 + 0x2c);
  goto joined_r0x0c87eed6;
code_r0x0c87f712:
  *(undefined4 *)pbVar29 = *(undefined4 *)pbVar10;
  *(undefined4 *)pbVar10 = **(undefined4 **)(pbRam2013d100 + (int)pbVar22 * 4);
  **(undefined4 **)(pbRam2013d100 + (int)pbVar22 * 4) = pbVar10;
  pbVar13 = *(byte **)pbVar29;
  goto joined_r0x0c87f6ee;
code_r0x0c881ce4:
  pbVar20 = unaff_r10;
  if (pbVar9 < unaff_r8) goto LAB_0c881ce8;
  goto LAB_0c881dec;
LAB_0c882788:
  iVar4 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)pbVar9 * 4);
  piVar19 = *(int **)(unaff_r4 + 8);
  if (piVar19 != (int *)0x0) {
    pbVar13 = pbVar9 + -1;
    pbVar37 = (byte *)piVar19[1];
    if (((uint)pbVar13 & (uint)pbVar9) == 0) {
LAB_0c884660:
      *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar37 & (uint)pbVar13) * 4) = 0x2013d11c;
      uVar27 = (uint)pbVar37 & (uint)pbVar13;
      piVar34 = (int *)*piVar19;
      while (piVar24 = piVar34, piVar24 != (int *)0x0) {
        uVar28 = piVar24[1] & (uint)pbVar13;
        if (uVar28 != uVar27) {
          if (*(int *)(*(int *)unaff_r4 + uVar28 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + uVar28 * 4) = piVar19;
          }
          else {
            *piVar19 = *piVar24;
            *piVar24 = **(undefined4 **)(*(int *)unaff_r4 + uVar28 * 4);
            **(int **)(*(int *)unaff_r4 + uVar28 * 4) = (int)piVar24;
            piVar24 = piVar19;
            uVar28 = uVar27;
          }
        }
        uVar27 = uVar28;
        piVar19 = piVar24;
        piVar34 = (int *)*piVar24;
      }
    }
    else {
      if (pbVar9 <= pbVar37) {
        pbVar37 = pbVar37 + -((int)pbVar9 * ((uint)pbVar37 / (uint)pbVar9));
      }
      *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar37 * 4) = 0x2013d11c;
LAB_0c8827c4:
      pbVar13 = pbVar37;
      piVar34 = piVar19;
      piVar19 = (int *)*piVar34;
      if (piVar19 != (int *)0x0) {
        while( true ) {
          pbVar37 = (byte *)piVar19[1];
          if (pbVar9 <= pbVar37) {
            pbVar37 = pbVar37 + -((int)pbVar9 * ((uint)pbVar37 / (uint)pbVar9));
          }
          if (pbVar37 == pbVar13) goto LAB_0c8827c4;
          if (*(int *)(*(int *)unaff_r4 + (int)pbVar37 * 4) == 0) break;
          *piVar34 = *piVar19;
          *piVar19 = **(int **)(*(int *)unaff_r4 + (int)pbVar37 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar37 * 4) = piVar19;
          piVar19 = (int *)*piVar34;
          if (piVar19 == (int *)0x0) goto LAB_0c881de8;
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar37 * 4) = piVar34;
        goto LAB_0c8827c4;
      }
    }
  }
  goto LAB_0c881de8;
LAB_0c885a04:
  uVar43 = heapcheck();
  pbVar20 = (byte *)((ulonglong)uVar43 >> 0x20);
  pbVar37 = (byte *)uVar43;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  pbStack_24 = unaff_r4;
  pbStack_20 = unaff_r5;
  pbStack_1c = pbVar9;
  puVar6 = (uint *)FUN_0c15d314(pbVar37,0x28,0);
  if (puVar6 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar37);
  }
  else {
    puVar33 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar37 << 0x1f) < 0) {
      pbVar9 = *(byte **)(pbVar37 + 8);
      puVar30 = *(uint **)(pbVar37 + 4);
      if (puVar6 <= *(uint **)(pbVar37 + 4)) {
        puVar30 = puVar6;
      }
      if ((uint *)0xffffffef < puVar30) goto LAB_0c885bd0;
    }
    else {
      puVar30 = (uint *)(uint)(*pbVar37 >> 1);
      if (puVar6 <= puVar30) {
        puVar30 = puVar6;
      }
      pbVar9 = pbVar37 + 1;
    }
    if (puVar30 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar30 << 1));
      pbVar13 = (byte *)((int)&uStack_34 + 1);
      if (puVar30 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar13 = (byte *)FUN_0c689664((uint)(puVar30 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar30 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar30;
      pbStack_2c = pbVar13;
LAB_0c885fc8:
      pbVar13 = (byte *)func_0x0c4c7d80(pbVar13,pbVar9,puVar30);
    }
    pbVar13[(int)puVar30] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar30 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar4 = FUN_0c15d314(pbVar37,0x29,puVar6);
    puVar35 = (uint *)((int)puVar6 + 1);
    if (iVar4 == -1) {
      bVar1 = *pbVar37;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar6 = *(uint **)(pbVar37 + 4);
        if (puVar6 < puVar35) goto LAB_0c885bd0;
        pbVar9 = *(byte **)(pbVar37 + 8);
      }
      else {
        puVar6 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar35) goto LAB_0c885bd0;
        pbVar9 = pbVar37 + 1;
      }
      puVar6 = (uint *)((int)puVar6 - (int)puVar35);
    }
    else {
      bVar1 = *pbVar37;
      puVar8 = (uint *)((iVar4 - (int)puVar6) + -1);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        puVar6 = *(uint **)(pbVar37 + 4);
        if (puVar6 < puVar35) goto LAB_0c885bd0;
        pbVar9 = *(byte **)(pbVar37 + 8);
      }
      else {
        puVar6 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < puVar35) goto LAB_0c885bd0;
        pbVar9 = pbVar37 + 1;
      }
      puVar6 = (uint *)((int)puVar6 - (int)puVar35);
      if (puVar8 <= puVar6) {
        puVar6 = puVar8;
      }
    }
    if ((uint *)0xffffffef < puVar6) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar6 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar6 << 1));
      pbVar13 = (byte *)((int)&uStack_34 + 1);
      if (puVar6 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar13 = (byte *)FUN_0c689664((uint)(puVar6 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar6 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar6;
      pbStack_2c = pbVar13;
LAB_0c885f70:
      iVar4 = func_0x0c4c7d80(pbVar13,pbVar9 + (int)puVar35,puVar6);
      *(byte *)(iVar4 + (int)puVar6) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar33,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar27 = uStack_4c;
  uVar28 = uRam2013d1a4;
  pbVar9 = pbStack_44;
  puVar6 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar9 = (byte *)((int)&uStack_4c + 1);
    puVar6 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar33 = puVar6;
  puVar30 = puVar6;
  pbVar13 = pbVar9;
  if ((uint *)0x3 < puVar6) {
    do {
      pbVar29 = pbVar13 + 4;
      puVar30 = (uint *)((int)puVar30 * 0x5bd1e995 ^
                        (*(int *)pbVar13 * 0x5bd1e995 ^ (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar13 = pbVar29;
    } while (pbVar29 != pbVar9 + ((uint)(puVar6 + -1) & 0xfffffffc) + 4);
    puVar33 = (uint *)((uint)puVar6 & 3);
    pbVar13 = pbVar9 + ((uint)(puVar6 + -1) & 0xfffffffc) + 4;
  }
  if (puVar33 == (uint *)0x2) {
LAB_0c885d6a:
    puVar30 = (uint *)((uint)puVar30 ^ (uint)pbVar13[1] << 8);
  }
  else {
    if (puVar33 == (uint *)0x3) {
      puVar30 = (uint *)((uint)puVar30 ^ (uint)pbVar13[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar33 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar30 = (uint *)(((uint)*pbVar13 ^ (uint)puVar30) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar32 = ((uint)puVar30 ^ (uint)puVar30 >> 0xd) * 0x5bd1e995;
    uVar38 = uRam2013d1a4 - 1;
    uVar21 = uRam2013d1a4 & uVar38;
    uVar32 = uVar32 ^ uVar32 >> 0xf;
    if (uVar21 == 0) {
      uVar36 = uVar32 & uVar38;
    }
    else {
      uVar36 = uVar32;
      if (uRam2013d1a4 <= uVar32) {
        uVar36 = uVar32 - uRam2013d1a4 * (uVar32 / uRam2013d1a4);
      }
    }
    piVar19 = *(int **)(iRam2013d1a0 + uVar36 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar25 = piVar19[1];
        if (uVar32 != uVar25) {
          if (uVar21 != 0) {
            do {
              if (uVar28 <= uVar25) {
                uVar25 = uVar25 - uVar28 * (uVar25 / uVar28);
              }
              if ((uVar36 != uVar25) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
              goto LAB_0c885b82;
              uVar25 = piVar19[1];
            } while (uVar32 != uVar25);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar36 != (uVar25 & uVar38)) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
            goto LAB_0c885b82;
            uVar25 = piVar19[1];
          } while (uVar32 != uVar25);
          uVar25 = (uint)*(byte *)(piVar19 + 2);
          pbVar13 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar13 + 4) != puVar6) ||
             (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar13 + 8),pbVar9), iVar4 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar20 = pbVar13[0xc];
          if ((puVar6 != (uint *)0xc) ||
             (iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar27 = uStack_4c,
             iVar4 != 0)) {
            if ((uVar27 & 1) == 0) {
              puVar6 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar6 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar6 == (uint *)0xa) {
                iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar4 == 0) {
                  pbVar20[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar6 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar6 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar6 == (uint *)0x8) &&
                 (iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar4 == 0)) {
                pbVar20[0x1c] = 5;
              }
            }
            else {
              puVar6 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar4 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar30 = puStack_54;
              puVar6 = puStack_58;
              pbVar9 = pbRam2013d104;
              if (iVar4 != 0) {
                puVar6 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar6 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar20[0x1c] = 0;
                bVar1 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar1 = (byte)puStack_58[3];
                bVar39 = (bVar1 & 1) == 0;
                if (bVar39) {
                  bVar1 = bVar1 >> 1;
                }
                uVar27 = (uint)bVar1;
                if (bVar39) {
                  pbVar37 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar27 = puStack_58[4];
                  pbVar37 = (byte *)puStack_58[5];
                }
                pbVar13 = pbVar37;
                uVar28 = uVar27;
                uVar21 = uVar27;
                if (3 < uVar27) {
                  do {
                    pbVar29 = pbVar13 + 4;
                    uVar21 = (*(int *)pbVar13 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar13 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar21 * 0x5bd1e995;
                    pbVar13 = pbVar29;
                  } while (pbVar29 != pbVar37 + (uVar27 - 4 & 0xfffffffc) + 4);
                  pbVar13 = pbVar37 + (uVar27 - 4 & 0xfffffffc) + 4;
                  uVar28 = uVar27 & 3;
                }
                if (uVar28 == 2) {
LAB_0c8860f2:
                  uVar21 = uVar21 ^ (uint)pbVar13[1] << 8;
LAB_0c885e6e:
                  uVar21 = (*pbVar13 ^ uVar21) * 0x5bd1e995;
                }
                else {
                  if (uVar28 == 3) {
                    uVar21 = uVar21 ^ (uint)pbVar13[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar28 == 1) goto LAB_0c885e6e;
                }
                if (pbRam2013d104 == (byte *)0x0) {
LAB_0c885f1a:
                  puVar33 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
                pbVar13 = pbRam2013d104 + -1;
                uVar28 = (uint)pbRam2013d104 & (uint)pbVar13;
                pbVar29 = (byte *)(uVar21 ^ uVar21 >> 0xf);
                if (uVar28 == 0) {
                  pbVar10 = (byte *)((uint)pbVar29 & (uint)pbVar13);
                }
                else {
                  pbVar10 = pbVar29;
                  if (pbRam2013d104 <= pbVar29) {
                    pbVar10 = pbVar29 + -((int)pbRam2013d104 * ((uint)pbVar29 / (uint)pbRam2013d104)
                                         );
                  }
                }
                if (*(int **)(pbRam2013d100 + (int)pbVar10 * 4) == (int *)0x0) goto LAB_0c885f1a;
                piVar19 = (int *)**(int **)(pbRam2013d100 + (int)pbVar10 * 4);
                while( true ) {
                  if (piVar19 == (int *)0x0) goto LAB_0c885f1a;
                  pbVar22 = (byte *)piVar19[1];
                  if (pbVar29 != pbVar22) {
                    if (uVar28 == 0) {
                      do {
                        if ((pbVar10 != (byte *)((uint)pbVar22 & (uint)pbVar13)) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar22 = (byte *)piVar19[1];
                      } while (pbVar29 != pbVar22);
                    }
                    else {
                      do {
                        if (pbVar9 <= pbVar22) {
                          pbVar22 = pbVar22 + -((int)pbVar9 * ((uint)pbVar22 / (uint)pbVar9));
                        }
                        if ((pbVar10 != pbVar22) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar22 = (byte *)piVar19[1];
                      } while (pbVar29 != pbVar22);
                    }
                  }
                  bVar1 = *(byte *)(piVar19 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) break;
                  if (uVar27 == bVar1 >> 1) {
                    if (uVar27 == 0) goto LAB_0c8860c0;
                    pbVar18 = pbVar37 + -1;
                    pbVar22 = (byte *)(piVar19 + 2);
                    while( true ) {
                      pbVar22 = pbVar22 + 1;
                      pbVar18 = pbVar18 + 1;
                      if (*pbVar22 != *pbVar18) break;
                      if ((byte *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar22)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar19 = (int *)*piVar19;
                }
                if ((piVar19[3] != uVar27) ||
                   (iVar4 = FUN_0c130b48(piVar19[4],pbVar37,uVar27), iVar4 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar20[0x1c] = *(byte *)(piVar19 + 5);
                bVar1 = (byte)*puVar6;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                pbVar37 = (byte *)puVar6[2];
              }
              else {
                pbVar37 = (byte *)((int)puVar6 + 1);
              }
              uVar5 = FUN_0c96fbec(pbVar37);
              *(undefined4 *)(pbVar20 + 0x18) = uVar5;
            }
LAB_0c885ce2:
            puVar33 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar37 = (byte *)puStack_58[2];
            }
            else {
              pbVar37 = (byte *)((int)puStack_58 + 1);
            }
            uVar5 = FUN_0c96fbd4(pbVar37);
            *(undefined4 *)(pbVar20 + 4) = uVar5;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar37 = (byte *)puStack_58[5];
            }
            else {
              pbVar37 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar5 = FUN_0c96fbd4(pbVar37);
            *(undefined4 *)(pbVar20 + 8) = uVar5;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar37 = (byte *)puStack_58[8];
            }
            else {
              pbVar37 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar5 = FUN_0c96fbd4(pbVar37);
            *(undefined4 *)(pbVar20 + 0xc) = uVar5;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar37 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar37 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar5 = FUN_0c96fbd4(pbVar37);
            *(undefined4 *)(pbVar20 + 0x10) = uVar5;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar37 << 0x1f) < 0) {
            pbVar37 = *(byte **)(pbVar37 + 8);
          }
          else {
            pbVar37 = pbVar37 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar37);
          break;
        }
LAB_0c885c4a:
        uVar25 = (uint)*(byte *)(piVar19 + 2);
        pbVar13 = (byte *)(piVar19 + 2);
        if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar6 == (uint *)(uVar25 >> 1)) {
          if (puVar6 != (uint *)0x0) {
            pbVar10 = pbVar9 + -1;
            pbVar29 = pbVar13;
            while( true ) {
              pbVar29 = pbVar29 + 1;
              pbVar10 = pbVar10 + 1;
              if (*pbVar29 != *pbVar10) break;
              if (pbVar13 + ((uVar25 >> 1) - (int)pbVar29) == (byte *)0x0) goto LAB_0c885cb8;
            }
            goto LAB_0c885c6c;
          }
          goto LAB_0c885cb8;
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar33 = (uint *)0x1;
LAB_0c885b84:
  puVar30 = puStack_54;
  puVar6 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar35 = puVar30;
    if (puVar6 != puVar30) {
      do {
        while (puVar30 = puVar30 + -3, -1 < (int)((uint)(byte)*puVar30 << 0x1f)) {
          puVar35 = puStack_58;
          if (puVar30 == puVar6) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar30[2],*puVar30 & 0xfffffffe);
        puVar35 = puStack_58;
      } while (puVar30 != puVar6);
    }
LAB_0c885b9c:
    puStack_54 = puVar6;
    FUN_0c688864(puVar35,iStack_50 - (int)puVar35);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar33;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar33;
}


