// FUN_0c8e272c @ 0xc8e272c  (thumb)

void FUN_0c8e272c(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint uVar9;
  uint *in_r3;
  uint *puVar10;
  uint uVar11;
  uint *unaff_r4;
  uint *puVar12;
  uint *puVar13;
  uint *unaff_r5;
  uint *puVar14;
  uint *puVar15;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar16;
  byte *unaff_r10;
  uint unaff_r11;
  undefined4 *puVar17;
  char cVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint *puVar22;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  while ((unaff_r9 == in_r3 && (unaff_r5 = (uint *)*unaff_r5, unaff_r5 != (uint *)0x0))) {
    in_r3 = (uint *)unaff_r5[1];
    if (unaff_r4 == in_r3) {
LAB_0c8e273a:
      do {
        bVar1 = (byte)unaff_r5[2];
        if ((bVar1 & 1) == 0) {
          uVar9 = (uint)(bVar1 >> 1);
          if ((int)((uint)*unaff_r10 << 0x1f) < 0) goto LAB_0c8e3534;
          if (uVar9 != *unaff_r10 >> 1) goto LAB_0c8e276a;
          pbVar8 = unaff_r10 + 1;
LAB_0c8e356a:
          if (uVar9 != 0) {
            pbVar8 = pbVar8 + -1;
            puVar16 = unaff_r5 + 2;
            while( true ) {
              puVar16 = (uint *)((int)puVar16 + 1);
              pbVar8 = pbVar8 + 1;
              if (*(byte *)puVar16 != *pbVar8) break;
              if ((int)unaff_r5 + (uVar9 - (int)puVar16) + 8 == 0) goto LAB_0c8e358c;
            }
            goto LAB_0c8e276a;
          }
LAB_0c8e358c:
          puVar17 = *(undefined4 **)(unaff_r7 + 0x20);
          goto LAB_0c8e28c8;
        }
        uVar9 = unaff_r5[3];
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
LAB_0c8e3534:
          if (uVar9 == *(uint *)(unaff_r10 + 4)) {
            pbVar8 = *(byte **)(unaff_r10 + 8);
            if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
            uVar3 = unaff_r5[4];
            goto LAB_0c8e2760;
          }
        }
        else if (uVar9 == *unaff_r10 >> 1) {
          uVar3 = unaff_r5[4];
          pbVar8 = unaff_r10 + 1;
LAB_0c8e2760:
          iVar4 = FUN_0c130b48(uVar3,pbVar8);
          if (iVar4 == 0) goto LAB_0c8e358c;
        }
LAB_0c8e276a:
        unaff_r5 = (uint *)*unaff_r5;
        if (unaff_r5 == (uint *)0x0) goto LAB_0c8e2770;
        in_r3 = (uint *)unaff_r5[1];
      } while (unaff_r4 == in_r3);
      if (unaff_r11 == 0) {
        do {
          if ((unaff_r9 != (uint *)((uint)in_r3 & *(uint *)(unaff_r7 + 0x24))) ||
             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8e2770;
          in_r3 = (uint *)unaff_r5[1];
        } while (unaff_r4 != in_r3);
        goto LAB_0c8e273a;
      }
    }
    if (unaff_r8 <= in_r3) {
      in_r3 = (uint *)((int)in_r3 - (int)unaff_r8 * ((uint)in_r3 / (uint)unaff_r8));
    }
  }
LAB_0c8e2770:
  uVar9 = *(uint *)(unaff_r7 + 0x18);
  puVar16 = *(uint **)(unaff_r7 + 0x1c);
  puVar17 = *(undefined4 **)(unaff_r7 + 0x20);
  uVar3 = *(uint *)(unaff_r7 + 0x14);
  fVar19 = (float)unaff_r6[4];
  fVar21 = (float)(unaff_r6[3] + 1);
  fVar20 = (float)unaff_r8 * fVar19;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
LAB_0c8e289a:
    if (unaff_r11 == 0) goto LAB_0c8e3bd2;
    if (unaff_r8 <= unaff_r4) {
      unaff_r4 = (uint *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
    }
    puVar12 = *(uint **)(uVar3 + (int)unaff_r4 * 4);
    if (puVar12 != (uint *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
    *puVar16 = unaff_r6[2];
    unaff_r6[2] = (uint)puVar16;
    *(undefined4 *)(*unaff_r6 + (int)unaff_r4 * 4) = 0x2013d430;
    if (*puVar16 != 0) {
      puVar12 = *(uint **)(*puVar16 + 4);
      if (unaff_r11 == 0) {
        puVar12 = (uint *)((uint)puVar12 & uVar9);
      }
      else if (unaff_r8 <= puVar12) {
        puVar12 = (uint *)((int)puVar12 - (int)unaff_r8 * ((uint)puVar12 / (uint)unaff_r8));
      }
      uVar9 = *unaff_r6;
      *(uint **)(uVar9 + (int)puVar12 * 4) = puVar16;
    }
  }
  else {
    puVar12 = (uint *)((int)unaff_r8 * 2);
    if (unaff_r8 < (uint *)0x3) {
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      puVar13 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (puVar13 < (uint *)((int)puVar12 + 1)) {
        puVar13 = (uint *)((int)puVar12 + 1);
      }
      if (puVar13 != (uint *)0x1) goto LAB_0c8e27d6;
      if ((uint *)0x1 < unaff_r8) {
        puVar13 = (uint *)0x2;
        puVar22 = (uint *)0x1;
        goto LAB_0c8e3b74;
      }
      puVar5 = (undefined4 *)FUN_0c689664(8);
      uVar9 = *unaff_r6;
      *unaff_r6 = (uint)puVar5;
      if (uVar9 != 0) {
        puVar13 = (uint *)0x2;
LAB_0c8e27fa:
        FUN_0c688864(uVar9,unaff_r6[1] << 2);
        puVar5 = (undefined4 *)*unaff_r6;
        goto LAB_0c8e2804;
      }
      puVar13 = (uint *)0x2;
      *puVar5 = 0;
      unaff_r6[1] = 2;
LAB_0c8e2810:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r6 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)puVar13 * 4 - iVar4 != 0);
      puVar12 = (uint *)unaff_r6[2];
      if (puVar12 != (uint *)0x0) {
        uVar9 = (int)puVar13 - 1;
        puVar22 = (uint *)puVar12[1];
        if ((uVar9 & (uint)puVar13) != 0) {
          if (puVar13 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar13 * ((uint)puVar22 / (uint)puVar13));
          }
          *(undefined4 *)(*unaff_r6 + (int)puVar22 * 4) = 0x2013d430;
          puVar14 = (uint *)*puVar12;
joined_r0x0c8e2842:
          if (puVar14 != (uint *)0x0) {
            do {
              puVar10 = (uint *)puVar14[1];
              if (puVar13 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar13 * ((uint)puVar10 / (uint)puVar13));
              }
              if (puVar10 != puVar22) {
                if (*(int *)(*unaff_r6 + (int)puVar10 * 4) != 0) goto code_r0x0c8e2852;
                *(uint **)(*unaff_r6 + (int)puVar10 * 4) = puVar12;
              }
              puVar15 = (uint *)*puVar14;
              puVar12 = puVar14;
              puVar14 = puVar15;
              puVar22 = puVar10;
              if (puVar15 == (uint *)0x0) break;
            } while( true );
          }
          goto LAB_0c8e2888;
        }
LAB_0c8e4172:
        *(undefined4 *)(*unaff_r6 + ((uint)puVar22 & uVar9) * 4) = 0x2013d430;
        uVar3 = (uint)puVar22 & uVar9;
        puVar13 = (uint *)*puVar12;
        while (puVar22 = puVar13, puVar22 != (uint *)0x0) {
          uVar11 = puVar22[1] & uVar9;
          if (uVar11 != uVar3) {
            if (*(int *)(*unaff_r6 + uVar11 * 4) == 0) {
              *(uint **)(*unaff_r6 + uVar11 * 4) = puVar12;
            }
            else {
              *puVar12 = *puVar22;
              *puVar22 = **(uint **)(*unaff_r6 + uVar11 * 4);
              **(uint **)(*unaff_r6 + uVar11 * 4) = (uint)puVar22;
              puVar22 = puVar12;
              uVar11 = uVar3;
            }
          }
          uVar3 = uVar11;
          puVar12 = puVar22;
          puVar13 = (uint *)*puVar22;
        }
      }
      goto LAB_0c8e2888;
    }
    fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
    puVar22 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    if ((*(uint *)(unaff_r7 + 0x24) & (uint)unaff_r8) != 0) {
      puVar12 = (uint *)((int)puVar12 + 1);
    }
    puVar13 = puVar12;
    if (puVar12 < puVar22) {
      puVar13 = puVar22;
    }
    if (puVar13 != (uint *)0x1) {
LAB_0c8e27d6:
      puVar22 = (uint *)((int)puVar13 + -1);
      if (((uint)puVar22 & (uint)puVar13) != 0) {
        puVar13 = (uint *)FUN_0c14b6ec(puVar13);
        unaff_r8 = (uint *)unaff_r6[1];
      }
      if (unaff_r8 < puVar13) {
        cVar18 = (int)(puVar13 + -0x10000000) < 0;
        if ((uint *)0x3fffffff < puVar13) goto LAB_0c8e57c2;
        puVar5 = (undefined4 *)FUN_0c689664((int)puVar13 << 2);
        uVar9 = *unaff_r6;
        *unaff_r6 = (uint)puVar5;
        if (uVar9 != 0) goto LAB_0c8e27fa;
LAB_0c8e2804:
        uVar9 = 0;
        unaff_r6[1] = (uint)puVar13;
        *puVar5 = 0;
        if (puVar13 != (uint *)0x1) goto LAB_0c8e2810;
        puVar12 = (uint *)unaff_r6[2];
        if (puVar12 != (uint *)0x0) {
          puVar22 = (uint *)puVar12[1];
          goto LAB_0c8e4172;
        }
        goto LAB_0c8e2888;
      }
LAB_0c8e3b74:
      if (puVar13 < unaff_r8) goto LAB_0c8e3b7a;
LAB_0c8e288c:
      uVar9 = (int)unaff_r8 - 1;
      unaff_r4 = (uint *)puVar16[1];
      uVar3 = *unaff_r6;
      unaff_r11 = (uint)unaff_r8 & uVar9;
      goto LAB_0c8e289a;
    }
    puVar13 = (uint *)0x2;
LAB_0c8e3b7a:
    fVar19 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    unaff_r5 = puVar13;
    if (((uint *)0x2 < unaff_r8) &&
       (puVar22 = (uint *)((int)unaff_r8 + -1), ((uint)puVar22 & (uint)unaff_r8) == 0)) {
      if ((uint *)0x1 < puVar12) {
        puVar22 = (uint *)(0x20 - LZCOUNT((int)puVar12 + -1));
        puVar14 = (uint *)(1 << ((uint)puVar22 & 0xff));
        if (puVar13 < puVar14) goto LAB_0c8e4442;
        goto LAB_0c8e4448;
      }
      if (puVar12 <= puVar13) goto LAB_0c8e3baa;
      unaff_r5 = (uint *)0x1;
LAB_0c8e4450:
      puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      uVar9 = *unaff_r6;
      *unaff_r6 = (uint)puVar5;
      if (uVar9 == 0) {
        unaff_r6[1] = (uint)unaff_r5;
      }
      else {
        FUN_0c688864(uVar9,unaff_r6[1] << 2);
        puVar5 = (undefined4 *)*unaff_r6;
        unaff_r6[1] = (uint)unaff_r5;
      }
      uVar9 = 0;
      *puVar5 = 0;
      if (unaff_r5 == (uint *)0x1) {
        puVar12 = (uint *)unaff_r6[2];
        if (puVar12 != (uint *)0x0) {
          puVar13 = (uint *)puVar12[1];
LAB_0c8e564e:
          *(undefined4 *)(*unaff_r6 + ((uint)puVar13 & uVar9) * 4) = 0x2013d430;
          uVar3 = (uint)puVar13 & uVar9;
          puVar13 = (uint *)*puVar12;
          while (puVar22 = puVar13, puVar22 != (uint *)0x0) {
            uVar11 = puVar22[1] & uVar9;
            if (uVar11 != uVar3) {
              if (*(int *)(*unaff_r6 + uVar11 * 4) == 0) {
                *(uint **)(*unaff_r6 + uVar11 * 4) = puVar12;
              }
              else {
                *puVar12 = *puVar22;
                *puVar22 = **(uint **)(*unaff_r6 + uVar11 * 4);
                **(uint **)(*unaff_r6 + uVar11 * 4) = (uint)puVar22;
                puVar22 = puVar12;
                uVar11 = uVar3;
              }
            }
            uVar3 = uVar11;
            puVar12 = puVar22;
            puVar13 = (uint *)*puVar22;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r6 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r5 * 4 - iVar4 != 0);
        puVar12 = (uint *)unaff_r6[2];
        if (puVar12 != (uint *)0x0) {
          uVar9 = (int)unaff_r5 - 1;
          puVar13 = (uint *)puVar12[1];
          if ((uVar9 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
          if (unaff_r5 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 - (int)unaff_r5 * ((uint)puVar13 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r6 + (int)puVar13 * 4) = 0x2013d430;
          for (puVar22 = (uint *)*puVar12; puVar22 != (uint *)0x0; puVar22 = (uint *)*puVar22) {
            puVar14 = (uint *)puVar22[1];
            if (unaff_r5 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
            }
            if (puVar14 != puVar13) {
              if (*(int *)(*unaff_r6 + (int)puVar14 * 4) == 0) {
                *(uint **)(*unaff_r6 + (int)puVar14 * 4) = puVar12;
              }
              else {
                *puVar12 = *puVar22;
                *puVar22 = **(uint **)(*unaff_r6 + (int)puVar14 * 4);
                **(uint **)(*unaff_r6 + (int)puVar14 * 4) = (uint)puVar22;
                puVar22 = puVar12;
                puVar14 = puVar13;
              }
            }
            puVar12 = puVar22;
            puVar13 = puVar14;
          }
        }
      }
LAB_0c8e2888:
      unaff_r8 = (uint *)unaff_r6[1];
      goto LAB_0c8e288c;
    }
    puVar14 = (uint *)FUN_0c14b6ec(puVar12);
    puVar12 = puVar22;
    if (puVar13 < puVar14) {
LAB_0c8e4442:
      unaff_r5 = puVar14;
      if (unaff_r8 <= puVar14) goto LAB_0c8e2888;
LAB_0c8e4448:
      cVar18 = (int)(unaff_r5 + -0x10000000) < 0;
      if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
      goto LAB_0c8e4450;
    }
LAB_0c8e3baa:
    puVar22 = puVar12;
    if (puVar13 != (uint *)0x0) goto LAB_0c8e4448;
    uVar9 = *unaff_r6;
    *unaff_r6 = 0;
    if (uVar9 == 0) {
      unaff_r6[1] = 0;
      uVar3 = 0;
    }
    else {
      FUN_0c688864(uVar9,unaff_r6[1] << 2);
      uVar3 = *unaff_r6;
      unaff_r6[1] = 0;
    }
    unaff_r8 = (uint *)0x0;
    uVar9 = 0xffffffff;
    unaff_r4 = (uint *)puVar16[1];
LAB_0c8e3bd2:
    unaff_r4 = (uint *)((uint)unaff_r4 & uVar9);
    puVar12 = *(uint **)(uVar3 + (int)unaff_r4 * 4);
    unaff_r11 = 0;
    if (puVar12 == (uint *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
    uVar9 = *puVar12;
    *puVar16 = uVar9;
    *puVar12 = (uint)puVar16;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c8e28c8:
  if (puVar17 != (undefined4 *)0x0) {
    uVar9 = (uint)*(byte *)(puVar17 + 2);
    puVar5 = (undefined4 *)*puVar17;
    if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c8e28fc;
    while (FUN_0c688864(puVar17,0x1c), puVar17 = puVar5, puVar5 != (undefined4 *)0x0) {
      while( true ) {
        uVar9 = (uint)*(byte *)(puVar17 + 2);
        puVar5 = (undefined4 *)*puVar17;
        if (-1 < (int)(uVar9 << 0x1f)) break;
LAB_0c8e28fc:
        FUN_0c688864(puVar17[4],puVar17[2] & 0xfffffffe);
        FUN_0c688864(puVar17,0x1c);
        puVar17 = puVar5;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar3 = uRam2013d424;
  puVar16 = puRam2013d420;
  puVar13 = (uint *)0x2013d41c;
  puVar22 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar22 << 0x1f < 0) {
    if (puRam2013d420 < 0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar18 = (int)((int)puRam2013d420 + 0x11U) < 0;
      unaff_r5 = puRam2013d420;
      if (0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar12 = puRam2013d420 + 4;
      puVar7 = (undefined1 *)FUN_0c689664((uint)puVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar12 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar16;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar3,(int)puVar16 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)puVar16;
    puVar12[2] = uVar3;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar3 = uRam2013d424;
  puVar16 = puRam2013d420;
  puVar22 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar22 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar18 = (int)puRam2013d420 + 0x11 < 0;
      unaff_r5 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar12 = puRam2013d420 + 4;
      puVar7 = (undefined1 *)FUN_0c689664((uint)puVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar12 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar16;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar3,(int)puVar16 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)puVar16;
    puVar12[2] = uVar3;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar3 = uRam2013d424;
  puVar16 = puRam2013d420;
  puVar22 = (uint *)(uRam2013d41c & 0xff);
  uVar9 = (int)puVar22 << 0x1f;
  if ((int)uVar9 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar18 = (int)puRam2013d420 + 0x11 < 0;
      unaff_r5 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar2 = iRam0000001f;
        puVar16 = puRam0000001b;
        uVar3 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar18 != '\0') goto LAB_0c8e5854;
        puStack_c = unaff_r5;
        puStack_10 = puVar13;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar4;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar2;
        if (iVar2 != 0) {
          uVar9 = puVar16[1];
          if ((uVar3 & uVar3 - 1) == 0) {
            uVar9 = uVar9 & uVar3 - 1;
          }
          else if (uVar3 <= uVar9) {
            uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
          }
          *(uint ***)(iVar4 + uVar9 * 4) = &puStack_1c;
          if (iRam0000001f != 0) {
            uVar9 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar9 = uVar9 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar9) {
              uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar9 * 4) = 0x1b;
          }
        }
        if (puVar16 != (uint *)0x0) {
          puVar22 = puVar16 + 2;
          unaff_r5 = (uint *)*puVar16;
          unaff_r7 = auStack_28;
          puVar7 = auStack_28;
          if ((int)((uint)(byte)puVar16[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar16,0x24), unaff_r5 != (uint *)0x0) {
            while( true ) {
              puVar22 = unaff_r5 + 2;
              uVar9 = (uint)(byte)unaff_r5[5];
              puVar13 = unaff_r5;
              unaff_r5 = (uint *)*unaff_r5;
LAB_0c8e5854:
              puVar16 = puVar13;
              puVar7 = unaff_r7;
              if (-1 < (int)(uVar9 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar7;
              FUN_0c688864(puVar22[5],puVar22[3] & 0xfffffffe);
              FUN_0c688864(puVar16,0x24);
              if (unaff_r5 == (uint *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar4 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar12 = puRam2013d420 + 4;
      puVar7 = (undefined1 *)FUN_0c689664((uint)puVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar12 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar16;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar3,(int)puVar16 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)puVar16;
    puVar12[2] = uVar3;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e2852:
  *puVar12 = *puVar14;
  *puVar14 = **(uint **)(*unaff_r6 + (int)puVar10 * 4);
  **(uint **)(*unaff_r6 + (int)puVar10 * 4) = (uint)puVar14;
  puVar14 = (uint *)*puVar12;
  goto joined_r0x0c8e2842;
}


