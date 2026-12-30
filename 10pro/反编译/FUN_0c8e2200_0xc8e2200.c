// FUN_0c8e2200 @ 0xc8e2200  (thumb)

void FUN_0c8e2200(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint *unaff_r4;
  uint *puVar13;
  uint *puVar14;
  uint *unaff_r5;
  uint *puVar15;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar16;
  byte *unaff_r10;
  uint unaff_r11;
  undefined4 *puVar17;
  uint in_r12;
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
  
LAB_0c8e274e:
  if ((int)(param_4 << 0x1f) < 0) goto LAB_0c8e3534;
  if (param_3 != param_4 >> 1) goto LAB_0c8e276a;
  uVar3 = param_1[2];
  pbVar8 = unaff_r10 + 1;
LAB_0c8e2760:
  iVar4 = FUN_0c130b48(uVar3,pbVar8);
  if (iVar4 != 0) {
LAB_0c8e276a:
    while (unaff_r5 = (uint *)*unaff_r5, unaff_r5 != (uint *)0x0) {
      puVar16 = (uint *)unaff_r5[1];
      if (unaff_r4 != puVar16) {
        if (unaff_r11 == 0) {
          do {
            if ((unaff_r9 != (uint *)((uint)puVar16 & *(uint *)(unaff_r7 + 0x24))) ||
               (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8e2770;
            puVar16 = (uint *)unaff_r5[1];
          } while (unaff_r4 != puVar16);
        }
        else {
          do {
            if (unaff_r8 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)unaff_r8 * ((uint)puVar16 / (uint)unaff_r8));
            }
            if ((unaff_r9 != puVar16) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
            goto LAB_0c8e2770;
            puVar16 = (uint *)unaff_r5[1];
          } while (unaff_r4 != puVar16);
        }
      }
      bVar1 = (byte)unaff_r5[2];
      param_1 = unaff_r5 + 2;
      in_r12 = bVar1 & 1;
      if ((bVar1 & 1) != 0) {
        param_4 = (uint)*unaff_r10;
        param_3 = unaff_r5[3];
        goto LAB_0c8e274e;
      }
      param_3 = (uint)(bVar1 >> 1);
      if ((int)((uint)*unaff_r10 << 0x1f) < 0) goto LAB_0c8e3534;
      if (param_3 == *unaff_r10 >> 1) {
        iVar4 = (int)unaff_r5 + 9;
        pbVar8 = unaff_r10 + 1;
        goto LAB_0c8e356a;
      }
    }
LAB_0c8e2770:
    param_3 = *(uint *)(unaff_r7 + 0x18);
    puVar16 = *(uint **)(unaff_r7 + 0x1c);
    puVar17 = *(undefined4 **)(unaff_r7 + 0x20);
    uVar3 = *(uint *)(unaff_r7 + 0x14);
    fVar19 = (float)unaff_r6[4];
    fVar21 = (float)(unaff_r6[3] + 1);
    fVar20 = (float)unaff_r8 * fVar19;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) goto LAB_0c8e289a;
    puVar13 = (uint *)((int)unaff_r8 * 2);
    if ((uint *)0x2 < unaff_r8) {
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      puVar22 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if ((*(uint *)(unaff_r7 + 0x24) & (uint)unaff_r8) != 0) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      puVar14 = puVar13;
      if (puVar13 < puVar22) {
        puVar14 = puVar22;
      }
      if (puVar14 != (uint *)0x1) goto LAB_0c8e27d6;
      puVar14 = (uint *)0x2;
LAB_0c8e3b7a:
      fVar19 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      puVar13 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      unaff_r5 = puVar14;
      if ((unaff_r8 < (uint *)0x3) ||
         (puVar22 = (uint *)((int)unaff_r8 + -1), ((uint)puVar22 & (uint)unaff_r8) != 0)) {
        puVar15 = (uint *)FUN_0c14b6ec(puVar13);
        puVar13 = puVar22;
        if (puVar14 < puVar15) {
LAB_0c8e4442:
          unaff_r5 = puVar15;
          if (unaff_r8 <= puVar15) goto LAB_0c8e2888;
        }
        else {
LAB_0c8e3baa:
          puVar22 = puVar13;
          if (puVar14 == (uint *)0x0) {
            uVar3 = *unaff_r6;
            *unaff_r6 = 0;
            if (uVar3 == 0) {
              unaff_r6[1] = 0;
              uVar3 = 0;
            }
            else {
              FUN_0c688864(uVar3,unaff_r6[1] << 2);
              uVar3 = *unaff_r6;
              unaff_r6[1] = 0;
            }
            unaff_r8 = (uint *)0x0;
            param_3 = 0xffffffff;
            unaff_r4 = (uint *)puVar16[1];
            goto LAB_0c8e3bd2;
          }
        }
LAB_0c8e4448:
        cVar18 = (int)(unaff_r5 + -0x10000000) < 0;
        if ((uint *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
      }
      else {
        if ((uint *)0x1 < puVar13) {
          puVar22 = (uint *)(0x20 - LZCOUNT((int)puVar13 + -1));
          puVar15 = (uint *)(1 << ((uint)puVar22 & 0xff));
          if (puVar14 < puVar15) goto LAB_0c8e4442;
          goto LAB_0c8e4448;
        }
        if (puVar13 <= puVar14) goto LAB_0c8e3baa;
        unaff_r5 = (uint *)0x1;
      }
      puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      uVar3 = *unaff_r6;
      *unaff_r6 = (uint)puVar5;
      if (uVar3 == 0) {
        unaff_r6[1] = (uint)unaff_r5;
      }
      else {
        FUN_0c688864(uVar3,unaff_r6[1] << 2);
        puVar5 = (undefined4 *)*unaff_r6;
        unaff_r6[1] = (uint)unaff_r5;
      }
      uVar3 = 0;
      *puVar5 = 0;
      if (unaff_r5 == (uint *)0x1) {
        puVar13 = (uint *)unaff_r6[2];
        if (puVar13 == (uint *)0x0) goto LAB_0c8e2888;
        puVar22 = (uint *)puVar13[1];
        goto LAB_0c8e564e;
      }
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r6 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)unaff_r5 * 4 - iVar4 != 0);
      puVar13 = (uint *)unaff_r6[2];
      if (puVar13 != (uint *)0x0) {
        uVar3 = (int)unaff_r5 - 1;
        puVar22 = (uint *)puVar13[1];
        if ((uVar3 & (uint)unaff_r5) == 0) {
LAB_0c8e564e:
          *(undefined4 *)(*unaff_r6 + ((uint)puVar22 & uVar3) * 4) = 0x2013d430;
          uVar12 = (uint)puVar22 & uVar3;
          puVar22 = (uint *)*puVar13;
          while (puVar14 = puVar22, puVar14 != (uint *)0x0) {
            uVar11 = puVar14[1] & uVar3;
            if (uVar11 != uVar12) {
              if (*(int *)(*unaff_r6 + uVar11 * 4) == 0) {
                *(uint **)(*unaff_r6 + uVar11 * 4) = puVar13;
              }
              else {
                *puVar13 = *puVar14;
                *puVar14 = **(uint **)(*unaff_r6 + uVar11 * 4);
                **(uint **)(*unaff_r6 + uVar11 * 4) = (uint)puVar14;
                puVar14 = puVar13;
                uVar11 = uVar12;
              }
            }
            uVar12 = uVar11;
            puVar13 = puVar14;
            puVar22 = (uint *)*puVar14;
          }
        }
        else {
          if (unaff_r5 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)unaff_r5 * ((uint)puVar22 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r6 + (int)puVar22 * 4) = 0x2013d430;
          for (puVar14 = (uint *)*puVar13; puVar14 != (uint *)0x0; puVar14 = (uint *)*puVar14) {
            puVar15 = (uint *)puVar14[1];
            if (unaff_r5 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
            }
            if (puVar15 != puVar22) {
              if (*(int *)(*unaff_r6 + (int)puVar15 * 4) == 0) {
                *(uint **)(*unaff_r6 + (int)puVar15 * 4) = puVar13;
              }
              else {
                *puVar13 = *puVar14;
                *puVar14 = **(uint **)(*unaff_r6 + (int)puVar15 * 4);
                **(uint **)(*unaff_r6 + (int)puVar15 * 4) = (uint)puVar14;
                puVar14 = puVar13;
                puVar15 = puVar22;
              }
            }
            puVar13 = puVar14;
            puVar22 = puVar15;
          }
        }
      }
      goto LAB_0c8e2888;
    }
    fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
    puVar14 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (puVar14 < (uint *)((int)puVar13 + 1)) {
      puVar14 = (uint *)((int)puVar13 + 1);
    }
    if (puVar14 == (uint *)0x1) {
      if ((uint *)0x1 < unaff_r8) {
        puVar14 = (uint *)0x2;
        puVar22 = (uint *)0x1;
LAB_0c8e3b74:
        if (puVar14 < unaff_r8) goto LAB_0c8e3b7a;
        goto LAB_0c8e288c;
      }
      puVar5 = (undefined4 *)FUN_0c689664(8);
      uVar3 = *unaff_r6;
      *unaff_r6 = (uint)puVar5;
      if (uVar3 != 0) {
        puVar14 = (uint *)0x2;
LAB_0c8e27fa:
        FUN_0c688864(uVar3,unaff_r6[1] << 2);
        puVar5 = (undefined4 *)*unaff_r6;
        goto LAB_0c8e2804;
      }
      puVar14 = (uint *)0x2;
      *puVar5 = 0;
      unaff_r6[1] = 2;
    }
    else {
LAB_0c8e27d6:
      puVar22 = (uint *)((int)puVar14 + -1);
      if (((uint)puVar22 & (uint)puVar14) != 0) {
        puVar14 = (uint *)FUN_0c14b6ec(puVar14);
        unaff_r8 = (uint *)unaff_r6[1];
      }
      if (puVar14 <= unaff_r8) goto LAB_0c8e3b74;
      cVar18 = (int)(puVar14 + -0x10000000) < 0;
      if ((uint *)0x3fffffff < puVar14) goto LAB_0c8e57c2;
      puVar5 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
      uVar3 = *unaff_r6;
      *unaff_r6 = (uint)puVar5;
      if (uVar3 != 0) goto LAB_0c8e27fa;
LAB_0c8e2804:
      uVar3 = 0;
      unaff_r6[1] = (uint)puVar14;
      *puVar5 = 0;
      if (puVar14 == (uint *)0x1) {
        puVar13 = (uint *)unaff_r6[2];
        if (puVar13 == (uint *)0x0) goto LAB_0c8e2888;
        puVar22 = (uint *)puVar13[1];
        goto LAB_0c8e4172;
      }
    }
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)puVar14 * 4 - iVar4 != 0);
    puVar13 = (uint *)unaff_r6[2];
    if (puVar13 == (uint *)0x0) goto LAB_0c8e2888;
    uVar3 = (int)puVar14 - 1;
    puVar22 = (uint *)puVar13[1];
    if ((uVar3 & (uint)puVar14) == 0) {
LAB_0c8e4172:
      *(undefined4 *)(*unaff_r6 + ((uint)puVar22 & uVar3) * 4) = 0x2013d430;
      uVar12 = (uint)puVar22 & uVar3;
      puVar22 = (uint *)*puVar13;
      while (puVar14 = puVar22, puVar14 != (uint *)0x0) {
        uVar11 = puVar14[1] & uVar3;
        if (uVar11 != uVar12) {
          if (*(int *)(*unaff_r6 + uVar11 * 4) == 0) {
            *(uint **)(*unaff_r6 + uVar11 * 4) = puVar13;
          }
          else {
            *puVar13 = *puVar14;
            *puVar14 = **(uint **)(*unaff_r6 + uVar11 * 4);
            **(uint **)(*unaff_r6 + uVar11 * 4) = (uint)puVar14;
            puVar14 = puVar13;
            uVar11 = uVar12;
          }
        }
        uVar12 = uVar11;
        puVar13 = puVar14;
        puVar22 = (uint *)*puVar14;
      }
    }
    else {
      if (puVar14 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
      }
      *(undefined4 *)(*unaff_r6 + (int)puVar22 * 4) = 0x2013d430;
      for (puVar15 = (uint *)*puVar13; puVar15 != (uint *)0x0; puVar15 = (uint *)*puVar15) {
        while( true ) {
          puVar9 = (uint *)puVar15[1];
          if (puVar14 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)puVar14 * ((uint)puVar9 / (uint)puVar14));
          }
          if (puVar9 == puVar22) goto LAB_0c8e2882;
          if (*(int *)(*unaff_r6 + (int)puVar9 * 4) == 0) break;
          *puVar13 = *puVar15;
          *puVar15 = **(uint **)(*unaff_r6 + (int)puVar9 * 4);
          **(uint **)(*unaff_r6 + (int)puVar9 * 4) = (uint)puVar15;
          puVar15 = (uint *)*puVar13;
          if (puVar15 == (uint *)0x0) goto LAB_0c8e2888;
        }
        *(uint **)(*unaff_r6 + (int)puVar9 * 4) = puVar13;
LAB_0c8e2882:
        puVar13 = puVar15;
        puVar22 = puVar9;
      }
    }
LAB_0c8e2888:
    unaff_r8 = (uint *)unaff_r6[1];
LAB_0c8e288c:
    param_3 = (int)unaff_r8 - 1;
    unaff_r4 = (uint *)puVar16[1];
    uVar3 = *unaff_r6;
    unaff_r11 = (uint)unaff_r8 & param_3;
LAB_0c8e289a:
    if (unaff_r11 == 0) {
LAB_0c8e3bd2:
      unaff_r4 = (uint *)((uint)unaff_r4 & param_3);
      puVar13 = *(uint **)(uVar3 + (int)unaff_r4 * 4);
      unaff_r11 = 0;
      if (puVar13 != (uint *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
      *puVar16 = unaff_r6[2];
      unaff_r6[2] = (uint)puVar16;
      *(undefined4 *)(*unaff_r6 + (int)unaff_r4 * 4) = 0x2013d430;
      if (*puVar16 != 0) {
        puVar13 = *(uint **)(*puVar16 + 4);
        if (unaff_r11 == 0) {
          puVar13 = (uint *)((uint)puVar13 & param_3);
        }
        else if (unaff_r8 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)unaff_r8 * ((uint)puVar13 / (uint)unaff_r8));
        }
        param_3 = *unaff_r6;
        *(uint **)(param_3 + (int)puVar13 * 4) = puVar16;
      }
    }
    else {
      if (unaff_r8 <= unaff_r4) {
        unaff_r4 = (uint *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
      }
      puVar13 = *(uint **)(uVar3 + (int)unaff_r4 * 4);
      if (puVar13 == (uint *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
      param_3 = *puVar13;
      *puVar16 = param_3;
      *puVar13 = (uint)puVar16;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    goto LAB_0c8e28c8;
  }
LAB_0c8e358c:
  puVar17 = *(undefined4 **)(unaff_r7 + 0x20);
LAB_0c8e28c8:
  if (puVar17 != (undefined4 *)0x0) {
    param_3 = (uint)*(byte *)(puVar17 + 2);
    puVar5 = (undefined4 *)*puVar17;
    if ((int)(param_3 << 0x1f) < 0) goto LAB_0c8e28fc;
    while (FUN_0c688864(puVar17,0x1c), puVar17 = puVar5, puVar5 != (undefined4 *)0x0) {
      while( true ) {
        param_3 = (uint)*(byte *)(puVar17 + 2);
        puVar5 = (undefined4 *)*puVar17;
        if (-1 < (int)(param_3 << 0x1f)) break;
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
  puVar14 = (uint *)0x2013d41c;
  puVar22 = (uint *)(uRam2013d41c & 0xff);
  if (-1 < (int)puVar22 << 0x1f) {
    puVar13 = *(uint **)(unaff_r7 + 0xc);
    *puVar13 = uRam2013d41c;
    puVar13[1] = (uint)puVar16;
    puVar13[2] = uVar3;
LAB_0c8e2e9c:
    param_3 = FUN_0c8cb898();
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
        puVar13 = puRam2013d420 + 4;
        puVar7 = (undefined1 *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar13 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0x1a8) = puVar16;
        *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
      }
      func_0x0ca00680(puVar7,uVar3,(int)puVar16 + 1);
    }
    else {
      puVar13 = *(uint **)(unaff_r7 + 0xc);
      *puVar13 = uRam2013d41c;
      puVar13[1] = (uint)puVar16;
      puVar13[2] = uVar3;
    }
    uVar6 = FUN_0c8cb898();
    FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar6);
    if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    }
    uVar3 = uRam2013d424;
    puVar16 = puRam2013d420;
    puVar22 = (uint *)(uRam2013d41c & 0xff);
    param_3 = (int)puVar22 << 0x1f;
    if (-1 < (int)param_3) {
      puVar13 = *(uint **)(unaff_r7 + 0xc);
      *puVar13 = uRam2013d41c;
      puVar13[1] = (uint)puVar16;
      puVar13[2] = uVar3;
      goto LAB_0c8e2ef0;
    }
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar7 = unaff_r7 + 0x1a5;
    }
    else {
      cVar18 = (int)puRam2013d420 + 0x11 < 0;
      unaff_r5 = puRam2013d420;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar13 = puRam2013d420 + 4;
      puVar7 = (undefined1 *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar13 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar16;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar3,(int)puVar16 + 1);
LAB_0c8e2ef0:
    uVar6 = FUN_0c8cb8ac();
    FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar6);
    if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      return;
    }
    return;
  }
  if (puRam2013d420 < 0xb) {
    unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
    puVar7 = unaff_r7 + 0x1a5;
LAB_0c8e525a:
    func_0x0ca00680(puVar7,uVar3,(int)puVar16 + 1);
    goto LAB_0c8e2e9c;
  }
  cVar18 = (int)((int)puRam2013d420 + 0x11U) < 0;
  unaff_r5 = puRam2013d420;
  if (puRam2013d420 < 0xfffffff0) {
    puVar13 = puRam2013d420 + 4;
    puVar7 = (undefined1 *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar13 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0x1a8) = puVar16;
    *(undefined1 **)(unaff_r7 + 0x1ac) = puVar7;
    goto LAB_0c8e525a;
  }
LAB_0c8e57c2:
  heapcheck();
  iVar2 = iRam0000001f;
  puVar16 = puRam0000001b;
  uVar3 = uRam00000017;
  iVar4 = iRam00000013;
  if (cVar18 != '\0') goto LAB_0c8e5854;
  puStack_c = unaff_r5;
  puStack_10 = puVar14;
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
    uVar12 = puVar16[1];
    if ((uVar3 & uVar3 - 1) == 0) {
      uVar12 = uVar12 & uVar3 - 1;
    }
    else if (uVar3 <= uVar12) {
      uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
    }
    *(uint ***)(iVar4 + uVar12 * 4) = &puStack_1c;
    if (iRam0000001f != 0) {
      uVar3 = puRam0000001b[1];
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar3 = uVar3 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar3) {
        uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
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
        param_3 = (uint)(byte)unaff_r5[5];
        puVar14 = unaff_r5;
        unaff_r5 = (uint *)*unaff_r5;
LAB_0c8e5854:
        puVar16 = puVar14;
        puVar7 = unaff_r7;
        if (-1 < (int)(param_3 << 0x1f)) break;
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
LAB_0c8e3534:
  if (param_3 != *(uint *)(unaff_r10 + 4)) goto LAB_0c8e276a;
  pbVar8 = *(byte **)(unaff_r10 + 8);
  if (in_r12 == 0) {
    iVar4 = (int)param_1 + 1;
LAB_0c8e356a:
    if (param_3 == 0) goto LAB_0c8e358c;
    pbVar8 = pbVar8 + -1;
    pbVar10 = (byte *)(iVar4 + -1);
    while( true ) {
      pbVar10 = pbVar10 + 1;
      pbVar8 = pbVar8 + 1;
      if (*pbVar10 != *pbVar8) break;
      if (iVar4 + (param_3 - (int)pbVar10) + -1 == 0) goto LAB_0c8e358c;
    }
    goto LAB_0c8e276a;
  }
  uVar3 = param_1[2];
  goto LAB_0c8e2760;
}


