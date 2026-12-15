// FUN_0c42ea4e @ 0xc42ea4e  (thumb)

void FUN_0c42ea4e(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  char *pcVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint *extraout_r1;
  byte *extraout_r1_00;
  uint *puVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar21;
  int *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  undefined1 uVar22;
  uint *unaff_r9;
  uint *unaff_r10;
  uint uVar23;
  uint *unaff_r11;
  uint *in_r12;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  undefined4 uVar27;
  bool bVar28;
  char cVar29;
  undefined8 uVar30;
  
  do {
    unaff_r6[4] = (int)in_r12;
    do {
      if ((uint *)((int)param_4 + 1) <= in_r12) {
        unaff_r6[3] = (int)param_4 + 1;
        *(byte *)param_4 = 0x22;
        if (unaff_r4 == (uint *)0x0) goto LAB_0c42e4b0;
        unaff_r7[3] = (uint)param_3;
        unaff_r7[4] = (uint)unaff_r9;
        iVar11 = 0x2cdabe4c;
        puVar25 = (uint *)0x2ccd0384;
        puVar24 = unaff_r5;
        while( true ) {
          pbVar7 = (byte *)unaff_r6[3];
          uVar30 = CONCAT44(iVar11,pbVar7);
          param_4 = (uint *)((int)puVar25 + 1);
          uVar15 = *puVar25;
          in_r12 = (uint *)(uint)(byte)uVar15;
          unaff_r9 = (uint *)unaff_r6[4];
          unaff_r5 = (uint *)(pbVar7 + 1);
          if (puVar24 != (uint *)0x0) goto LAB_0c42e63e;
          if (unaff_r9 < unaff_r5) break;
          unaff_r6[3] = (int)unaff_r5;
          *pbVar7 = (byte)uVar15;
          while (unaff_r4 <= (uint *)((int)param_4 - (int)unaff_r8)) {
            param_3 = (uint *)unaff_r7[3];
            unaff_r9 = (uint *)unaff_r7[4];
LAB_0c42e4b0:
            param_4 = (uint *)unaff_r6[3];
            if ((byte *)unaff_r6[4] < (byte *)((int)param_4 + 1)) goto LAB_0c42e42e;
            unaff_r6[3] = (int)param_4 + 1;
            *(byte *)param_4 = 0x22;
            puVar25 = unaff_r9 + unaff_r7[8] * 7;
            if ((int)((uint)(byte)unaff_r9[unaff_r7[8] * 7] << 0x1f) < 0) {
              unaff_r5 = (uint *)puVar25[2];
            }
            else {
              unaff_r5 = (uint *)((int)puVar25 + 1);
            }
            unaff_r4 = (uint *)(uint)(byte)*unaff_r5;
            unaff_r7[4] = (uint)puVar25;
            puVar25 = unaff_r5;
            if (unaff_r4 != (uint *)0x0) {
              do {
                puVar25 = (uint *)((int)puVar25 + 1);
              } while (*(byte *)puVar25 != 0);
              unaff_r4 = (uint *)((int)puVar25 - (int)unaff_r5);
            }
            if (unaff_r11 == param_3) {
              if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
              *(undefined1 *)(unaff_r7 + 0x18) = 1;
LAB_0c42e52c:
              unaff_r9 = (uint *)((int)unaff_r4 * 6 + 2);
              pbVar7 = (byte *)unaff_r6[3];
              param_4 = (uint *)unaff_r6[4];
              if (param_4 < pbVar7 + (int)unaff_r9) {
                iVar11 = unaff_r6[2];
                if (iVar11 == 0) {
                  if (*unaff_r6 == 0) {
                    unaff_r7[3] = (uint)param_3;
                    iVar9 = FUN_0c9c1e5c(1);
                    iVar11 = unaff_r6[2];
                    pbVar7 = (byte *)unaff_r6[3];
                    *unaff_r6 = iVar9;
                    unaff_r6[1] = iVar9;
                    param_3 = (uint *)unaff_r7[3];
                  }
                  param_4 = (uint *)unaff_r6[5];
                }
                else {
                  in_r12 = (uint *)((int)param_4 + (1 - iVar11));
                  param_4 = (uint *)((int)param_4 + (((uint)in_r12 >> 1) - iVar11));
                }
                unaff_r8 = (uint *)(pbVar7 + -iVar11);
                unaff_r9 = (uint *)((int)unaff_r9 + (int)unaff_r8);
                if (unaff_r9 < param_4) {
                  unaff_r9 = param_4;
                }
                if (unaff_r9 == (uint *)0x0) {
                  unaff_r7[9] = (uint)unaff_r8;
                  FUN_0ca57f88();
                  uVar15 = unaff_r7[9];
                  unaff_r6[2] = 0;
                  unaff_r6[3] = uVar15;
                  unaff_r6[4] = 0;
                  goto LAB_0c42e42e;
                }
                unaff_r7[3] = (uint)param_3;
                iVar11 = norflash_calib_magic_word_valid_3(iVar11,unaff_r9);
                pbVar7 = (byte *)(iVar11 + (int)unaff_r8);
                param_4 = (uint *)(iVar11 + (int)unaff_r9);
                unaff_r6[2] = iVar11;
                unaff_r6[3] = (int)pbVar7;
                param_3 = (uint *)unaff_r7[3];
                unaff_r6[4] = (int)param_4;
              }
              if (param_4 < pbVar7 + 1) goto LAB_0c42e42e;
              unaff_r6[3] = (int)(pbVar7 + 1);
              *pbVar7 = 0x22;
              if (unaff_r4 != (uint *)0x0) {
                unaff_r7[3] = (uint)param_3;
                puVar25 = unaff_r5;
                do {
                  param_4 = (uint *)((int)puVar25 + 1);
                  bVar3 = (byte)*puVar25;
                  in_r12 = (uint *)(uint)bVar3;
                  pbVar7 = (byte *)unaff_r6[3];
                  uVar15 = in_r12[0xb36af93];
                  unaff_r8 = (uint *)(uint)(byte)uVar15;
                  unaff_r9 = (uint *)unaff_r6[4];
                  puVar25 = (uint *)(pbVar7 + 1);
                  if (unaff_r8 == (uint *)0x0) {
                    if (unaff_r9 < puVar25) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)puVar25;
                    *pbVar7 = bVar3;
                  }
                  else {
                    if (unaff_r9 < puVar25) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)puVar25;
                    *pbVar7 = 0x5c;
                    pbVar7 = (byte *)unaff_r6[3];
                    unaff_r9 = (uint *)(pbVar7 + 1);
                    if ((uint *)unaff_r6[4] < unaff_r9) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)unaff_r9;
                    *pbVar7 = (byte)uVar15;
                    if (unaff_r8 == (uint *)0x75) {
                      puVar8 = (undefined1 *)unaff_r6[3];
                      unaff_r8 = (uint *)(puVar8 + 1);
                      if ((uint *)unaff_r6[4] < unaff_r8) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)unaff_r8;
                      unaff_r8 = (uint *)0x30;
                      *puVar8 = 0x30;
                      puVar8 = (undefined1 *)unaff_r6[3];
                      unaff_r9 = (uint *)(puVar8 + 1);
                      if ((uint *)unaff_r6[4] < unaff_r9) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)unaff_r9;
                      *puVar8 = 0x30;
                      pbVar7 = (byte *)unaff_r6[3];
                      bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
                      unaff_r9 = (uint *)(uint)bVar3;
                      unaff_r8 = (uint *)(pbVar7 + 1);
                      if ((uint *)unaff_r6[4] < unaff_r8) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)unaff_r8;
                      in_r12 = (uint *)((uint)in_r12 & 0xf);
                      *pbVar7 = bVar3;
                      uVar15 = in_r12[0xb36afd3];
                      unaff_r8 = (uint *)(uint)(byte)uVar15;
                      pbVar7 = (byte *)unaff_r6[3];
                      pbVar17 = pbVar7 + 1;
                      if ((byte *)unaff_r6[4] < pbVar17) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)pbVar17;
                      *pbVar7 = (byte)uVar15;
                    }
                  }
                  puVar25 = param_4;
                } while ((uint *)((int)param_4 - (int)unaff_r5) < unaff_r4);
                param_3 = (uint *)unaff_r7[3];
              }
              param_4 = (uint *)unaff_r6[3];
              if ((byte *)unaff_r6[4] < (byte *)((int)param_4 + 1)) goto LAB_0c42e42e;
              unaff_r8 = (uint *)0x2cbdacdc;
              unaff_r6[3] = (int)param_4 + 1;
              *(byte *)param_4 = 0x22;
              pcVar1 = (char *)0x2cbdacdc;
              do {
                pcVar10 = pcVar1;
                pcVar1 = pcVar10 + 1;
              } while (*pcVar1 != '\0');
              unaff_r4 = (uint *)(pcVar10 + -0x2cbdacdb);
              unaff_r5 = (uint *)0x0;
              if (unaff_r11 == param_3) goto LAB_0c42edee;
              param_4 = (uint *)unaff_r7[7];
              if ((uint *)0x7 < param_4) {
                uVar15 = unaff_r11[-2];
                if (uVar15 != 0) {
                  uVar16 = unaff_r11[-1];
                  unaff_r7[3] = (uint)param_3;
                  if ((byte)uVar16 == 0) {
                    bVar28 = (uVar15 & 1) != 0;
                    if (bVar28) {
                      unaff_r9 = (uint *)0x3a;
                    }
                    uVar22 = SUB41(unaff_r9,0);
                    if (!bVar28) {
                      uVar22 = 0x2c;
                    }
                    puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                    *puVar8 = uVar22;
                    uVar15 = unaff_r11[-2];
                    param_3 = (uint *)unaff_r7[3];
                  }
                  else {
                    puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                    *puVar8 = 0x2c;
                    uVar15 = unaff_r11[-2];
                    param_3 = (uint *)unaff_r7[3];
                  }
                }
                unaff_r11[-2] = uVar15 + 1;
                puVar25 = unaff_r4;
LAB_0c42e5cc:
                unaff_r9 = (uint *)((int)puVar25 * 6 + 2);
                puVar8 = (undefined1 *)unaff_r6[3];
                param_4 = (uint *)unaff_r6[4];
                if (param_4 < puVar8 + (int)unaff_r9) {
                  iVar11 = unaff_r6[2];
                  if (iVar11 == 0) {
                    if (*unaff_r6 == 0) {
                      unaff_r7[3] = (uint)param_3;
                      iVar9 = FUN_0c9c1e5c(1);
                      iVar11 = unaff_r6[2];
                      puVar8 = (undefined1 *)unaff_r6[3];
                      *unaff_r6 = iVar9;
                      unaff_r6[1] = iVar9;
                      param_3 = (uint *)unaff_r7[3];
                    }
                    in_r12 = (uint *)unaff_r6[5];
                  }
                  else {
                    in_r12 = (uint *)((int)param_4 +
                                     (((uint)((int)param_4 + (1 - iVar11)) >> 1) - iVar11));
                  }
                  unaff_r4 = (uint *)(puVar8 + -iVar11);
                  unaff_r9 = (uint *)((int)unaff_r9 + (int)unaff_r4);
                  if (unaff_r9 < in_r12) {
                    unaff_r9 = in_r12;
                  }
                  if (unaff_r9 == (uint *)0x0) {
                    param_4 = unaff_r4;
                    FUN_0ca57f88();
                    unaff_r6[3] = (int)unaff_r4;
                    unaff_r6[4] = 0;
                    unaff_r6[2] = 0;
                    goto LAB_0c42e42e;
                  }
                  unaff_r7[2] = (uint)param_3;
                  unaff_r7[3] = (uint)unaff_r4;
                  iVar11 = norflash_calib_magic_word_valid_3(iVar11,unaff_r9);
                  param_3 = (uint *)unaff_r7[2];
                  puVar8 = (undefined1 *)(iVar11 + unaff_r7[3]);
                  param_4 = (uint *)(iVar11 + (int)unaff_r9);
                  unaff_r6[2] = iVar11;
                  unaff_r6[3] = (int)puVar8;
                  unaff_r6[4] = (int)param_4;
                }
                unaff_r4 = puVar25;
                if (param_4 < puVar8 + 1) goto LAB_0c42e42e;
                unaff_r6[3] = (int)(puVar8 + 1);
                *puVar8 = 0x22;
                if (puVar25 != (uint *)0x0) {
                  unaff_r7[3] = (uint)param_3;
                  puVar24 = (uint *)0x2cbdacdc;
                  puVar26 = unaff_r5;
                  while( true ) {
                    pbVar7 = (byte *)unaff_r6[3];
                    param_4 = (uint *)((int)puVar24 + 1);
                    bVar3 = (byte)*puVar24;
                    in_r12 = (uint *)(uint)bVar3;
                    unaff_r9 = (uint *)unaff_r6[4];
                    unaff_r5 = (uint *)(pbVar7 + 1);
                    if (puVar26 == (uint *)0x0) {
                      if (unaff_r9 < unaff_r5) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)unaff_r5;
                      *pbVar7 = bVar3;
                    }
                    else {
                      if (unaff_r9 < unaff_r5) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)unaff_r5;
                      *pbVar7 = 0x5c;
                      unaff_r5 = (uint *)unaff_r6[3];
                      if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                      unaff_r6[3] = (int)unaff_r5 + 1;
                      *(byte *)unaff_r5 = (byte)puVar26;
                      if (puVar26 == (uint *)0x75) {
                        unaff_r5 = (uint *)unaff_r6[3];
                        if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r5 + 1;
                        *(byte *)unaff_r5 = 0x30;
                        unaff_r5 = (uint *)unaff_r6[3];
                        if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r5 + 1;
                        *(byte *)unaff_r5 = 0x30;
                        unaff_r5 = (uint *)unaff_r6[3];
                        bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
                        unaff_r9 = (uint *)(uint)bVar3;
                        if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r5 + 1;
                        *(byte *)unaff_r5 = bVar3;
                        unaff_r5 = (uint *)unaff_r6[3];
                        in_r12 = (uint *)((uint)in_r12 & 0xf);
                        uVar15 = in_r12[0xb36afd3];
                        if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                        unaff_r6[3] = (int)unaff_r5 + 1;
                        *(byte *)unaff_r5 = (byte)uVar15;
                      }
                    }
                    if (puVar25 <= (uint *)((int)param_4 - (int)unaff_r8)) break;
                    puVar26 = (uint *)(uint)*(byte *)(*(byte *)param_4 + 0x2cdabe4c);
                    puVar24 = param_4;
                  }
                  param_3 = (uint *)unaff_r7[3];
                }
                param_4 = (uint *)unaff_r6[3];
                if ((byte *)unaff_r6[4] < (byte *)((int)param_4 + 1)) goto LAB_0c42e42e;
                unaff_r6[3] = (int)param_4 + 1;
                *(byte *)param_4 = 0x22;
                unaff_r4 = *(uint **)(unaff_r7[4] + 0xc);
                if (unaff_r11 == param_3) {
                  if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                  *(undefined1 *)(unaff_r7 + 0x18) = 1;
                }
                else {
                  param_4 = (uint *)unaff_r7[7];
                  if (param_4 < (uint *)0x8) goto LAB_0c42e634;
                  uVar16 = unaff_r11[-2];
                  uVar15 = unaff_r11[-1];
                  if (uVar16 == 0) {
                    uVar16 = 0;
                    if ((byte)uVar15 == 0) {
                      uVar16 = 0;
                      goto LAB_0c42e3e0;
                    }
                  }
                  else {
                    unaff_r7[3] = (uint)param_3;
                    if ((byte)uVar15 == 0) {
                      bVar28 = (uVar16 & 1) != 0;
                      if (bVar28) {
                        unaff_r5 = (uint *)0x3a;
                      }
                      uVar22 = SUB41(unaff_r5,0);
                      if (!bVar28) {
                        uVar22 = 0x2c;
                      }
                      puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                      param_3 = (uint *)unaff_r7[3];
                      *puVar8 = uVar22;
                    }
                    else {
                      puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                      param_3 = (uint *)unaff_r7[3];
                      *puVar8 = 0x2c;
                    }
                    uVar16 = unaff_r11[-2];
                    if (((byte)unaff_r11[-1] == 0) &&
                       (unaff_r5 = (uint *)(uVar16 << 0x1f), -1 < (int)unaff_r5)) goto LAB_0c42e3e0;
                  }
                  unaff_r11[-2] = uVar16 + 1;
                }
                unaff_r9 = (uint *)unaff_r6[3];
                puVar24 = (uint *)unaff_r6[4];
                param_4 = (uint *)((int)unaff_r9 + 0xb);
                puVar25 = unaff_r9;
                if (puVar24 < param_4) {
                  iVar11 = unaff_r6[2];
                  if (iVar11 == 0) {
                    if (*unaff_r6 == 0) {
                      unaff_r7[3] = (uint)param_3;
                      iVar9 = FUN_0c9c1e5c(1);
                      iVar11 = unaff_r6[2];
                      unaff_r9 = (uint *)unaff_r6[3];
                      *unaff_r6 = iVar9;
                      unaff_r6[1] = iVar9;
                      param_3 = (uint *)unaff_r7[3];
                    }
                    param_4 = (uint *)unaff_r6[5];
                  }
                  else {
                    param_4 = (uint *)((int)puVar24 +
                                      (((uint)((int)puVar24 + (1 - iVar11)) >> 1) - iVar11));
                  }
                  unaff_r5 = (uint *)((int)unaff_r9 - iVar11);
                  unaff_r8 = (uint *)((int)unaff_r5 + 0xb);
                  if ((uint *)((int)unaff_r5 + 0xb) < param_4) {
                    unaff_r8 = param_4;
                  }
                  if (unaff_r8 == (uint *)0x0) {
                    FUN_0ca57f88();
                    unaff_r6[2] = 0;
                    unaff_r6[3] = (int)unaff_r5;
                    unaff_r6[4] = 0;
                    goto LAB_0c42e42e;
                  }
                  unaff_r7[3] = (uint)param_3;
                  iVar11 = norflash_calib_magic_word_valid_3(iVar11,unaff_r8);
                  unaff_r9 = (uint *)(iVar11 + (int)unaff_r5);
                  param_4 = (uint *)((int)unaff_r9 + 0xb);
                  unaff_r6[2] = iVar11;
                  unaff_r6[3] = (int)unaff_r9;
                  param_3 = (uint *)unaff_r7[3];
                  unaff_r6[4] = iVar11 + (int)unaff_r8;
                  puVar25 = unaff_r9;
                  if ((uint *)(iVar11 + (int)unaff_r8) < param_4) goto LAB_0c42e42e;
                }
                unaff_r6[3] = (int)param_4;
                unaff_r9 = puVar25;
                if ((int)unaff_r4 < 0) goto LAB_0c42edb6;
LAB_0c42ead2:
                if (unaff_r4 < (uint *)0x2710) {
                  unaff_r5 = (uint *)((int)unaff_r4 * 0x51eb851f);
                  puVar24 = (uint *)((uint)unaff_r4 / 100);
                  uVar15 = (uint)unaff_r4 % 100;
                  if (unaff_r4 < (uint *)0x3e8) {
                    if ((uint *)0x63 < unaff_r4) goto LAB_0c42eafe;
                    if ((uint *)0x9 < unaff_r4) {
                      unaff_r4 = (uint *)0x2cdabf5d;
                      unaff_r7[3] = 0x2cdabf5d;
                      puVar24 = puVar25;
                      goto LAB_0c42eb0a;
                    }
                    unaff_r7[3] = 0x2cdabf5d;
                    unaff_r4 = puVar24;
                  }
                  else {
                    *(byte *)puVar25 = *(byte *)((int)puVar24 * 2 + 0x2cdabf5c);
                    puVar25 = (uint *)((int)puVar25 + 1);
LAB_0c42eafe:
                    unaff_r5 = (uint *)0x2cdabf5d;
                    bVar3 = *(byte *)((int)puVar24 * 2 + 0x2cdabf5d);
                    unaff_r4 = (uint *)(uint)bVar3;
                    unaff_r7[3] = 0x2cdabf5d;
                    *(byte *)puVar25 = bVar3;
                    puVar24 = (uint *)((int)puVar25 + 1);
LAB_0c42eb0a:
                    puVar25 = (uint *)((int)puVar24 + 1);
                    *(byte *)puVar24 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                  }
                  pbVar17 = (byte *)((int)puVar25 + 1);
                  *(byte *)puVar25 = *(byte *)(unaff_r7[3] + uVar15 * 2);
                }
                else if (unaff_r4 < (uint *)0x5f5e100) {
                  in_r12 = (uint *)0x64;
                  unaff_r8 = (uint *)(((uint)unaff_r4 / 10000) / 100);
                  uVar16 = ((uint)unaff_r4 / 10000) % 100;
                  uVar15 = ((uint)unaff_r4 % 10000) / 100;
                  unaff_r5 = (uint *)(((uint)unaff_r4 % 10000) % 100);
                  if (unaff_r4 < (uint *)0x989680) {
                    if ((uint *)0xf423f < unaff_r4) goto LAB_0c42ed66;
                    unaff_r7[3] = 0x2cdabf5d;
                    puVar24 = puVar25;
                    if ((uint *)0x1869f < unaff_r4) goto LAB_0c42ed72;
                  }
                  else {
                    *(byte *)puVar25 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
                    puVar25 = (uint *)((int)puVar25 + 1);
LAB_0c42ed66:
                    unaff_r7[3] = 0x2cdabf5d;
                    *(byte *)puVar25 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5d);
                    puVar24 = (uint *)((int)puVar25 + 1);
LAB_0c42ed72:
                    puVar25 = (uint *)((int)puVar24 + 1);
                    *(byte *)puVar24 = *(byte *)(uVar16 * 2 + 0x2cdabf5c);
                  }
                  pbVar17 = (byte *)((int)puVar25 + 5);
                  *(byte *)puVar25 = *(byte *)(unaff_r7[3] + uVar16 * 2);
                  *(byte *)((int)puVar25 + 1) = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                  unaff_r4 = (uint *)unaff_r7[3];
                  *(byte *)((int)puVar25 + 2) = *(byte *)((int)unaff_r4 + uVar15 * 2);
                  *(byte *)((int)puVar25 + 3) = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
                  *(byte *)(puVar25 + 1) = *(byte *)((int)unaff_r4 + (int)unaff_r5 * 2);
                }
                else {
                  if (unaff_r4 < (uint *)0x3b9aca00) {
                    pbVar7 = (byte *)((int)puVar25 + 1);
                    *(byte *)puVar25 = (char)((uint)unaff_r4 / 100000000) + 0x30;
                    unaff_r7[3] = 0x2cdabf5d;
                  }
                  else {
                    pbVar7 = (byte *)((int)puVar25 + 2);
                    *(byte *)puVar25 = *(byte *)(((uint)unaff_r4 / 100000000) * 2 + 0x2cdabf5c);
                    bVar3 = *(byte *)(((uint)unaff_r4 / 100000000) * 2 + 0x2cdabf5d);
                    unaff_r7[3] = 0x2cdabf5d;
                    *(byte *)((int)puVar25 + 1) = bVar3;
                  }
                  uVar18 = ((uint)unaff_r4 % 100000000) / 10000;
                  uVar15 = ((uint)unaff_r4 % 100000000) % 10000;
                  pbVar17 = pbVar7 + 8;
                  uVar16 = uVar15 / 100;
                  uVar20 = uVar18 / 100;
                  uVar18 = uVar18 % 100;
                  bVar3 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
                  unaff_r8 = (uint *)(uint)bVar3;
                  unaff_r7[2] = uVar15 % 100;
                  unaff_r4 = (uint *)unaff_r7[3];
                  *pbVar7 = bVar3;
                  pbVar7[1] = *(byte *)((int)unaff_r4 + uVar20 * 2);
                  pbVar7[2] = *(byte *)(uVar18 * 2 + 0x2cdabf5c);
                  pbVar7[3] = *(byte *)((int)unaff_r4 + uVar18 * 2);
                  bVar3 = *(byte *)(uVar16 * 2 + 0x2cdabf5c);
                  in_r12 = (uint *)(uint)bVar3;
                  pbVar7[4] = bVar3;
                  pbVar7[5] = *(byte *)((int)unaff_r4 + uVar16 * 2);
                  unaff_r5 = (uint *)unaff_r7[2];
                  pbVar7[6] = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
                  pbVar7[7] = *(byte *)((int)unaff_r4 + (int)unaff_r5 * 2);
                }
                uVar15 = 0xb - ((int)pbVar17 - (int)unaff_r9);
                if ((uint)(unaff_r6[3] - unaff_r6[2]) < uVar15) {
LAB_0c42ede4:
                  param_3 = (uint *)0x0;
                  FUN_0ca3dfe4(0x2cc09334,0x89);
LAB_0c42edee:
                  if ((char)unaff_r7[0x18] == '\0') goto code_r0x0c42edf6;
                }
                else {
                  unaff_r8 = (uint *)0x2cbe094c;
                  unaff_r9 = (uint *)(unaff_r6[3] - uVar15);
                  unaff_r6[3] = (int)unaff_r9;
                  pcVar1 = (char *)0x2cbe094c;
                  do {
                    pcVar10 = pcVar1;
                    pcVar1 = pcVar10 + 1;
                  } while (*pcVar1 != '\0');
                  unaff_r4 = (uint *)(pcVar10 + -0x2cbe094b);
                  unaff_r5 = (uint *)0x0;
                  if (unaff_r11 != param_3) {
                    param_4 = (uint *)unaff_r7[7];
                    if (param_4 < (uint *)0x8) goto LAB_0c42e634;
                    uVar15 = unaff_r11[-2];
                    if (uVar15 != 0) {
                      uVar16 = unaff_r11[-1];
                      unaff_r7[2] = (uint)param_3;
                      if ((byte)uVar16 == 0) {
                        bVar28 = (uVar15 & 1) != 0;
                        if (bVar28) {
                          unaff_r9 = (uint *)0x3a;
                        }
                        uVar22 = SUB41(unaff_r9,0);
                        if (!bVar28) {
                          uVar22 = 0x2c;
                        }
                        puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                        *puVar8 = uVar22;
                        uVar15 = unaff_r11[-2];
                        param_3 = (uint *)unaff_r7[2];
                      }
                      else {
                        puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                        *puVar8 = 0x2c;
                        uVar15 = unaff_r11[-2];
                        param_3 = (uint *)unaff_r7[2];
                      }
                    }
                    unaff_r11[-2] = uVar15 + 1;
                    unaff_r9 = (uint *)unaff_r6[3];
LAB_0c42eb92:
                    puVar25 = (uint *)unaff_r6[4];
                    uVar15 = (int)unaff_r4 * 6 + 2;
                    if (puVar25 < (uint *)((int)unaff_r9 + uVar15)) {
                      iVar11 = unaff_r6[2];
                      if (iVar11 == 0) {
                        if (*unaff_r6 == 0) {
                          unaff_r7[1] = (uint)param_3;
                          unaff_r7[2] = uVar15;
                          iVar9 = FUN_0c9c1e5c(1);
                          param_3 = (uint *)unaff_r7[1];
                          uVar15 = unaff_r7[2];
                          iVar11 = unaff_r6[2];
                          *unaff_r6 = iVar9;
                          unaff_r6[1] = iVar9;
                        }
                        pbVar7 = (byte *)unaff_r6[5];
                        unaff_r9 = (uint *)unaff_r6[3];
                      }
                      else {
                        pbVar7 = (byte *)((int)puVar25 +
                                         (((uint)((int)puVar25 + (1 - iVar11)) >> 1) - iVar11));
                      }
                      pbVar17 = (byte *)((int)unaff_r9 + (uVar15 - iVar11));
                      if (pbVar7 < pbVar17) {
                        pbVar7 = pbVar17;
                      }
                      unaff_r7[1] = (uint)param_3;
                      unaff_r7[2] = (uint)pbVar7;
                      if (pbVar7 == (byte *)0x0) {
                        FUN_0ca57f88();
                        uVar16 = unaff_r7[2];
                        param_3 = (uint *)unaff_r7[1];
                        uVar15 = uVar16;
                      }
                      else {
                        uVar16 = norflash_calib_magic_word_valid_3();
                        param_3 = (uint *)unaff_r7[1];
                        uVar15 = unaff_r7[2];
                      }
                      unaff_r9 = (uint *)((int)unaff_r9 + (uVar16 - iVar11));
                      puVar25 = (uint *)(uVar15 + uVar16);
                      unaff_r6[2] = uVar16;
                      unaff_r6[3] = (int)unaff_r9;
                      unaff_r6[4] = (int)puVar25;
                    }
                    param_4 = (uint *)((int)unaff_r9 + 1);
                    if (puVar25 < param_4) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)param_4;
                    *(byte *)unaff_r9 = 0x22;
                    if (unaff_r4 != (uint *)0x0) {
                      unaff_r9 = (uint *)0x2cdabe4c;
                      unaff_r7[2] = (uint)param_3;
                      in_r12 = (uint *)0x0;
                      puVar25 = (uint *)0x2cbe094c;
                      while( true ) {
                        pbVar7 = (byte *)unaff_r6[3];
                        param_4 = (uint *)((int)puVar25 + 1);
                        bVar3 = (byte)*puVar25;
                        unaff_r5 = (uint *)(pbVar7 + 1);
                        if (in_r12 == (uint *)0x0) {
                          if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5;
                          *pbVar7 = bVar3;
                        }
                        else {
                          if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5;
                          *pbVar7 = 0x5c;
                          unaff_r5 = (uint *)unaff_r6[3];
                          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5 + 1;
                          *(byte *)unaff_r5 = (byte)in_r12;
                          if (in_r12 == (uint *)0x75) {
                            unaff_r5 = (uint *)unaff_r6[3];
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5 + 1;
                            *(byte *)unaff_r5 = 0x30;
                            unaff_r5 = (uint *)unaff_r6[3];
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5 + 1;
                            *(byte *)unaff_r5 = 0x30;
                            unaff_r5 = (uint *)unaff_r6[3];
                            bVar4 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5 + 1;
                            *(byte *)unaff_r5 = bVar4;
                            bVar3 = *(byte *)((bVar3 & 0xf) + 0x2cdabf4c);
                            in_r12 = (uint *)(uint)bVar3;
                            pbVar7 = (byte *)unaff_r6[3];
                            unaff_r5 = (uint *)(pbVar7 + 1);
                            if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5;
                            *pbVar7 = bVar3;
                          }
                        }
                        if (unaff_r4 <= (uint *)((int)puVar25 + -0x2cbe094b)) break;
                        in_r12 = (uint *)(uint)*(byte *)(*(byte *)param_4 + 0x2cdabe4c);
                        puVar25 = param_4;
                      }
                      param_3 = (uint *)unaff_r7[2];
                    }
                    param_4 = (uint *)unaff_r6[3];
                    if ((byte *)unaff_r6[4] < (byte *)((int)param_4 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)param_4 + 1;
                    *(byte *)param_4 = 0x22;
                    unaff_r8 = *(uint **)(unaff_r7[4] + 0x10);
                    if (unaff_r11 == param_3) {
                      if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                      *(undefined1 *)(unaff_r7 + 0x18) = 1;
                    }
                    else {
                      param_4 = (uint *)unaff_r7[7];
                      if (param_4 < (uint *)0x8) goto LAB_0c42e634;
                      uVar16 = unaff_r11[-2];
                      uVar15 = unaff_r11[-1];
                      if (uVar16 == 0) {
                        uVar16 = 0;
                        if ((byte)uVar15 == 0) {
                          uVar16 = 0;
                          goto LAB_0c42e3e0;
                        }
                      }
                      else {
                        unaff_r7[2] = (uint)param_3;
                        if ((byte)uVar15 == 0) {
                          if ((uVar16 & 1) == 0) {
                            unaff_r4 = (uint *)0x2c;
                          }
                          else {
                            unaff_r4 = (uint *)0x3a;
                          }
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          param_3 = (uint *)unaff_r7[2];
                          *puVar8 = (char)unaff_r4;
                        }
                        else {
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          param_3 = (uint *)unaff_r7[2];
                          *puVar8 = 0x2c;
                        }
                        uVar16 = unaff_r11[-2];
                        if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar16 << 0x1f)))
                        goto LAB_0c42e3e0;
                      }
                      unaff_r11[-2] = uVar16 + 1;
                    }
                    unaff_r9 = (uint *)unaff_r6[3];
                    param_4 = (uint *)unaff_r6[4];
                    puVar25 = (uint *)((int)unaff_r9 + 0xb);
                    if (param_4 < puVar25) {
                      iVar11 = unaff_r6[2];
                      puVar25 = unaff_r9;
                      if (iVar11 == 0) {
                        if (*unaff_r6 == 0) {
                          unaff_r7[2] = (uint)param_3;
                          iVar9 = FUN_0c9c1e5c(1);
                          iVar11 = unaff_r6[2];
                          puVar25 = (uint *)unaff_r6[3];
                          *unaff_r6 = iVar9;
                          unaff_r6[1] = iVar9;
                          param_3 = (uint *)unaff_r7[2];
                        }
                        param_4 = (uint *)unaff_r6[5];
                      }
                      else {
                        param_4 = (uint *)((int)param_4 +
                                          (((uint)((int)param_4 + (1 - iVar11)) >> 1) - iVar11));
                      }
                      unaff_r4 = (uint *)((int)puVar25 - iVar11);
                      puVar25 = (uint *)((int)unaff_r4 + 0xb);
                      if ((uint *)((int)unaff_r4 + 0xb) < param_4) {
                        puVar25 = param_4;
                      }
                      if (puVar25 == (uint *)0x0) {
                        FUN_0ca57f88();
                        unaff_r6[2] = 0;
                        unaff_r6[3] = (int)unaff_r4;
                        unaff_r6[4] = 0;
                        unaff_r5 = (uint *)0x0;
                        goto LAB_0c42e42e;
                      }
                      unaff_r7[2] = (uint)param_3;
                      iVar11 = norflash_calib_magic_word_valid_3(iVar11,puVar25);
                      unaff_r9 = (uint *)(iVar11 + (int)unaff_r4);
                      unaff_r5 = (uint *)((int)puVar25 + iVar11);
                      unaff_r6[2] = iVar11;
                      unaff_r6[3] = (int)unaff_r9;
                      puVar25 = (uint *)((int)unaff_r9 + 0xb);
                      param_3 = (uint *)unaff_r7[2];
                      unaff_r6[4] = (int)unaff_r5;
                      if (unaff_r5 < puVar25) goto LAB_0c42e42e;
                    }
                    unaff_r6[3] = (int)puVar25;
                    puVar25 = unaff_r8;
                    puVar24 = unaff_r9;
                    if ((int)unaff_r8 < 0) {
                      *(byte *)unaff_r9 = 0x2d;
                      puVar25 = (uint *)-(int)unaff_r8;
                      puVar24 = (uint *)((int)unaff_r9 + 1);
                    }
                    if (puVar25 < (uint *)0x2710) {
                      unaff_r4 = (uint *)0x64;
                      unaff_r5 = (uint *)((uint)puVar25 % 100);
                      if (puVar25 < (uint *)0x3e8) {
                        if ((uint *)0x63 < puVar25) goto LAB_0c42eeb0;
                        puVar26 = puVar24;
                        if ((uint *)0x9 < puVar25) goto LAB_0c42eeba;
                      }
                      else {
                        *(byte *)puVar24 = *(byte *)(((uint)puVar25 / 100) * 2 + 0x2cdabf5c);
                        puVar24 = (uint *)((int)puVar24 + 1);
LAB_0c42eeb0:
                        unaff_r4 = (uint *)unaff_r7[3];
                        *(byte *)puVar24 = *(byte *)((int)unaff_r4 + ((uint)puVar25 / 100) * 2);
                        puVar26 = (uint *)((int)puVar24 + 1);
LAB_0c42eeba:
                        puVar24 = (uint *)((int)puVar26 + 1);
                        *(byte *)puVar26 = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
                      }
                      *(byte *)puVar24 = *(byte *)(unaff_r7[3] + (int)unaff_r5 * 2);
                      unaff_r7[2] = (uint)((int)puVar24 + 1);
                    }
                    else if (puVar25 < (uint *)0x5f5e100) {
                      in_r12 = (uint *)0x64;
                      unaff_r8 = (uint *)(((uint)puVar25 / 10000) / 100);
                      uVar15 = ((uint)puVar25 / 10000) % 100;
                      unaff_r5 = (uint *)(((uint)puVar25 % 10000) / 100);
                      unaff_r4 = (uint *)(((uint)puVar25 % 10000) % 100);
                      if (puVar25 < (uint *)0x989680) {
                        if ((uint *)0xf423f < puVar25) goto LAB_0c42f1ce;
                        puVar26 = puVar24;
                        if ((uint *)0x1869f < puVar25) goto LAB_0c42f1d8;
                      }
                      else {
                        *(byte *)puVar24 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
                        puVar24 = (uint *)((int)puVar24 + 1);
LAB_0c42f1ce:
                        *(byte *)puVar24 = *(byte *)(unaff_r7[3] + (int)unaff_r8 * 2);
                        puVar26 = (uint *)((int)puVar24 + 1);
LAB_0c42f1d8:
                        puVar24 = (uint *)((int)puVar26 + 1);
                        *(byte *)puVar26 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                      }
                      *(byte *)puVar24 = *(byte *)(unaff_r7[3] + uVar15 * 2);
                      *(byte *)((int)puVar24 + 1) = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
                      *(byte *)((int)puVar24 + 2) = *(byte *)(unaff_r7[3] + (int)unaff_r5 * 2);
                      uVar15 = unaff_r7[3];
                      *(byte *)((int)puVar24 + 3) = *(byte *)((int)unaff_r4 * 2 + 0x2cdabf5c);
                      *(byte *)(puVar24 + 1) = *(byte *)(uVar15 + (int)unaff_r4 * 2);
                      unaff_r7[2] = (uint)((int)puVar24 + 5);
                    }
                    else {
                      if (puVar25 < (uint *)0x3b9aca00) {
                        pbVar7 = (byte *)((int)puVar24 + 1);
                        *(byte *)puVar24 = (char)((uint)puVar25 / 100000000) + 0x30;
                      }
                      else {
                        pbVar7 = (byte *)((int)puVar24 + 2);
                        *(byte *)puVar24 = *(byte *)(((uint)puVar25 / 100000000) * 2 + 0x2cdabf5c);
                        *(byte *)((int)puVar24 + 1) =
                             *(byte *)(unaff_r7[3] + ((uint)puVar25 / 100000000) * 2);
                      }
                      uVar15 = ((uint)puVar25 % 100000000) / 10000;
                      uVar18 = ((uint)puVar25 % 100000000) % 10000;
                      uVar20 = uVar15 / 100;
                      uVar16 = uVar18 / 100;
                      unaff_r7[2] = (uint)(pbVar7 + 8);
                      uVar15 = uVar15 % 100;
                      unaff_r8 = (uint *)(uVar18 % 100);
                      uVar18 = unaff_r7[3];
                      *pbVar7 = *(byte *)(uVar20 * 2 + 0x2cdabf5c);
                      pbVar7[1] = *(byte *)(uVar18 + uVar20 * 2);
                      bVar3 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                      in_r12 = (uint *)(uint)bVar3;
                      pbVar7[2] = bVar3;
                      pbVar7[3] = *(byte *)(uVar18 + uVar15 * 2);
                      pbVar7[4] = *(byte *)(uVar16 * 2 + 0x2cdabf5c);
                      unaff_r5 = (uint *)unaff_r7[3];
                      bVar3 = *(byte *)((int)unaff_r5 + uVar16 * 2);
                      unaff_r4 = (uint *)(uint)bVar3;
                      pbVar7[5] = bVar3;
                      pbVar7[6] = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
                      pbVar7[7] = *(byte *)((int)unaff_r5 + (int)unaff_r8 * 2);
                    }
                    uVar15 = 0xb - (unaff_r7[2] - (int)unaff_r9);
                    if ((uint)(unaff_r6[3] - unaff_r6[2]) < uVar15) goto LAB_0c42ede4;
                    unaff_r6[3] = unaff_r6[3] - uVar15;
                    pcVar1 = (char *)0x2cc1bd64;
                    do {
                      pcVar10 = pcVar1;
                      pcVar1 = pcVar10 + 1;
                    } while (*pcVar1 != '\0');
                    unaff_r9 = (uint *)(pcVar10 + -0x2cc1bd63);
                    unaff_r4 = (uint *)0x0;
                    if (unaff_r11 == param_3) {
                      if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                      *(undefined1 *)(unaff_r7 + 0x18) = 1;
                    }
                    else {
                      param_4 = (uint *)unaff_r7[7];
                      if (param_4 < (uint *)0x8) goto LAB_0c42e634;
                      uVar15 = unaff_r11[-2];
                      if (uVar15 != 0) {
                        uVar16 = unaff_r11[-1];
                        unaff_r7[2] = (uint)param_3;
                        if ((byte)uVar16 == 0) {
                          bVar28 = (uVar15 & 1) != 0;
                          if (bVar28) {
                            unaff_r5 = (uint *)0x3a;
                          }
                          uVar22 = SUB41(unaff_r5,0);
                          if (!bVar28) {
                            uVar22 = 0x2c;
                          }
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          *puVar8 = uVar22;
                          uVar15 = unaff_r11[-2];
                          param_3 = (uint *)unaff_r7[2];
                        }
                        else {
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          *puVar8 = 0x2c;
                          uVar15 = unaff_r11[-2];
                          param_3 = (uint *)unaff_r7[2];
                        }
                      }
                      unaff_r11[-2] = uVar15 + 1;
                    }
                    unaff_r8 = (uint *)((int)unaff_r9 * 6 + 2);
                    unaff_r5 = (uint *)unaff_r6[3];
                    param_4 = (uint *)unaff_r6[4];
                    if (param_4 < (uint *)((int)unaff_r5 + (int)unaff_r8)) {
                      iVar11 = unaff_r6[2];
                      if (iVar11 == 0) {
                        if (*unaff_r6 == 0) {
                          unaff_r7[2] = (uint)param_3;
                          iVar9 = FUN_0c9c1e5c(1);
                          iVar11 = unaff_r6[2];
                          unaff_r5 = (uint *)unaff_r6[3];
                          *unaff_r6 = iVar9;
                          unaff_r6[1] = iVar9;
                          param_3 = (uint *)unaff_r7[2];
                        }
                        param_4 = (uint *)unaff_r6[5];
                      }
                      else {
                        param_4 = (uint *)((int)param_4 +
                                          (((uint)((int)param_4 + (1 - iVar11)) >> 1) - iVar11));
                      }
                      unaff_r8 = (uint *)((int)unaff_r8 + ((int)unaff_r5 - iVar11));
                      if (unaff_r8 < param_4) {
                        unaff_r8 = param_4;
                      }
                      unaff_r7[2] = (uint)param_3;
                      if (unaff_r8 == (uint *)0x0) {
                        FUN_0ca57f88();
                        param_3 = (uint *)unaff_r7[2];
                        iVar9 = 0;
                      }
                      else {
                        iVar9 = norflash_calib_magic_word_valid_3(iVar11,unaff_r8);
                        param_3 = (uint *)unaff_r7[2];
                      }
                      unaff_r5 = (uint *)(((int)unaff_r5 - iVar11) + iVar9);
                      param_4 = (uint *)(iVar9 + (int)unaff_r8);
                      unaff_r6[2] = iVar9;
                      unaff_r6[3] = (int)unaff_r5;
                      unaff_r6[4] = (int)param_4;
                    }
                    if (param_4 < (uint *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)unaff_r5 + 1;
                    *(byte *)unaff_r5 = 0x22;
                    if (unaff_r9 != (uint *)0x0) {
                      unaff_r8 = (uint *)0x2cdabe4c;
                      unaff_r7[2] = (uint)param_3;
                      puVar25 = (uint *)0x2cc1bd64;
                      while( true ) {
                        pbVar7 = (byte *)unaff_r6[3];
                        param_4 = (uint *)((int)puVar25 + 1);
                        bVar3 = (byte)*puVar25;
                        in_r12 = (uint *)unaff_r6[4];
                        unaff_r5 = (uint *)(pbVar7 + 1);
                        if (unaff_r4 == (uint *)0x0) {
                          if (in_r12 < unaff_r5) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5;
                          *pbVar7 = bVar3;
                        }
                        else {
                          if (in_r12 < unaff_r5) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5;
                          *pbVar7 = 0x5c;
                          unaff_r5 = (uint *)unaff_r6[3];
                          if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5 + 1;
                          *(byte *)unaff_r5 = (byte)unaff_r4;
                          if (unaff_r4 == (uint *)0x75) {
                            unaff_r4 = (uint *)unaff_r6[3];
                            unaff_r5 = (uint *)((int)unaff_r4 + 1);
                            if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5;
                            unaff_r5 = (uint *)0x30;
                            *(byte *)unaff_r4 = 0x30;
                            unaff_r4 = (uint *)unaff_r6[3];
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r4 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r4 + 1;
                            *(byte *)unaff_r4 = 0x30;
                            unaff_r5 = (uint *)unaff_r6[3];
                            in_r12 = (uint *)(uint)(bVar3 >> 4);
                            uVar15 = in_r12[0xb36afd3];
                            unaff_r4 = (uint *)0x2cdabf4c;
                            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1))
                            goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5 + 1;
                            *(byte *)unaff_r5 = (byte)uVar15;
                            bVar3 = *(byte *)((bVar3 & 0xf) + 0x2cdabf4c);
                            unaff_r5 = (uint *)(uint)bVar3;
                            pbVar7 = (byte *)unaff_r6[3];
                            unaff_r4 = (uint *)(pbVar7 + 1);
                            if ((uint *)unaff_r6[4] < unaff_r4) goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r4;
                            *pbVar7 = bVar3;
                          }
                        }
                        if (unaff_r9 <= (uint *)((int)puVar25 + -0x2cc1bd63)) break;
                        unaff_r4 = (uint *)(uint)*(byte *)(*(byte *)param_4 + 0x2cdabe4c);
                        puVar25 = param_4;
                      }
                      param_3 = (uint *)unaff_r7[2];
                    }
                    param_4 = (uint *)unaff_r6[3];
                    if ((byte *)unaff_r6[4] < (byte *)((int)param_4 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)param_4 + 1;
                    *(byte *)param_4 = 0x22;
                    unaff_r5 = *(uint **)(unaff_r7[4] + 0x14);
                    if (unaff_r11 == param_3) {
                      if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                      *(undefined1 *)(unaff_r7 + 0x18) = 1;
                    }
                    else {
                      param_4 = (uint *)unaff_r7[7];
                      if (param_4 < (uint *)0x8) goto LAB_0c42e634;
                      uVar16 = unaff_r11[-2];
                      uVar15 = unaff_r11[-1];
                      if (uVar16 == 0) {
                        uVar16 = 0;
                        if ((byte)uVar15 == 0) goto LAB_0c42e3e0;
                        uVar16 = 0;
                      }
                      else {
                        unaff_r7[2] = (uint)param_3;
                        if ((byte)uVar15 == 0) {
                          if ((uVar16 & 1) == 0) {
                            unaff_r4 = (uint *)0x2c;
                          }
                          else {
                            unaff_r4 = (uint *)0x3a;
                          }
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          param_3 = (uint *)unaff_r7[2];
                          *puVar8 = (char)unaff_r4;
                        }
                        else {
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          param_3 = (uint *)unaff_r7[2];
                          *puVar8 = 0x2c;
                        }
                        uVar16 = unaff_r11[-2];
                        if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar16 << 0x1f)))
                        goto LAB_0c42e3e0;
                      }
                      unaff_r11[-2] = uVar16 + 1;
                    }
                    unaff_r9 = (uint *)unaff_r6[3];
                    pbVar17 = (byte *)unaff_r6[4];
                    pbVar7 = (byte *)((int)unaff_r9 + 0xb);
                    if (pbVar17 < pbVar7) {
                      iVar11 = unaff_r6[2];
                      if (iVar11 == 0) {
                        if (*unaff_r6 == 0) {
                          unaff_r7[2] = (uint)param_3;
                          iVar9 = FUN_0c9c1e5c(1);
                          iVar11 = unaff_r6[2];
                          unaff_r9 = (uint *)unaff_r6[3];
                          *unaff_r6 = iVar9;
                          unaff_r6[1] = iVar9;
                          param_3 = (uint *)unaff_r7[2];
                        }
                        param_4 = (uint *)unaff_r6[5];
                      }
                      else {
                        unaff_r4 = (uint *)(pbVar17 + (1 - iVar11));
                        param_4 = (uint *)(pbVar17 + (((uint)unaff_r4 >> 1) - iVar11));
                      }
                      unaff_r9 = (uint *)((int)unaff_r9 - iVar11);
                      unaff_r8 = (uint *)((int)unaff_r9 + 0xb);
                      if ((uint *)((int)unaff_r9 + 0xb) < param_4) {
                        unaff_r8 = param_4;
                      }
                      if (unaff_r8 == (uint *)0x0) {
                        FUN_0ca57f88();
                        unaff_r6[2] = 0;
                        unaff_r6[3] = (int)unaff_r9;
                        unaff_r6[4] = 0;
                        goto LAB_0c42e42e;
                      }
                      unaff_r7[2] = (uint)param_3;
                      iVar11 = norflash_calib_magic_word_valid_3(iVar11,unaff_r8);
                      unaff_r9 = (uint *)((int)unaff_r9 + iVar11);
                      unaff_r6[2] = iVar11;
                      unaff_r6[3] = (int)unaff_r9;
                      pbVar7 = (byte *)((int)unaff_r9 + 0xb);
                      param_3 = (uint *)unaff_r7[2];
                      unaff_r6[4] = iVar11 + (int)unaff_r8;
                      if ((byte *)(iVar11 + (int)unaff_r8) < pbVar7) goto LAB_0c42e42e;
                    }
                    unaff_r6[3] = (int)pbVar7;
                    puVar25 = unaff_r9;
                    if ((int)unaff_r5 < 0) {
                      unaff_r5 = (uint *)-(int)unaff_r5;
                      *(byte *)unaff_r9 = 0x2d;
                      puVar25 = (uint *)((int)unaff_r9 + 1);
                    }
                    if (unaff_r5 < (uint *)0x2710) {
                      unaff_r4 = (uint *)0x64;
                      puVar24 = (uint *)((uint)unaff_r5 % 100);
                      if (unaff_r5 < (uint *)0x3e8) {
                        if ((uint *)0x63 < unaff_r5) goto LAB_0c42f3e4;
                        puVar26 = puVar25;
                        if ((uint *)0x9 < unaff_r5) goto LAB_0c42f3ee;
                      }
                      else {
                        *(byte *)puVar25 = *(byte *)(((uint)unaff_r5 / 100) * 2 + 0x2cdabf5c);
                        puVar25 = (uint *)((int)puVar25 + 1);
LAB_0c42f3e4:
                        unaff_r4 = (uint *)unaff_r7[3];
                        *(byte *)puVar25 = *(byte *)((int)unaff_r4 + ((uint)unaff_r5 / 100) * 2);
                        puVar26 = (uint *)((int)puVar25 + 1);
LAB_0c42f3ee:
                        puVar25 = (uint *)((int)puVar26 + 1);
                        *(byte *)puVar26 = *(byte *)((int)puVar24 * 2 + 0x2cdabf5c);
                      }
                      pbVar17 = (byte *)((int)puVar25 + 1);
                      *(byte *)puVar25 = *(byte *)(unaff_r7[3] + (int)puVar24 * 2);
                      unaff_r5 = puVar24;
                    }
                    else if (unaff_r5 < (uint *)0x5f5e100) {
                      uVar15 = ((uint)unaff_r5 / 10000) / 100;
                      unaff_r8 = (uint *)(((uint)unaff_r5 % 10000) / 100);
                      in_r12 = (uint *)(((uint)unaff_r5 / 10000) % 100);
                      unaff_r4 = (uint *)(((uint)unaff_r5 % 10000) % 100);
                      if (unaff_r5 < (uint *)0x989680) {
                        if ((uint *)0xf423f < unaff_r5) goto LAB_0c42f69c;
                        puVar24 = puVar25;
                        if ((uint *)0x1869f < unaff_r5) goto LAB_0c42f6a6;
                      }
                      else {
                        *(byte *)puVar25 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                        puVar25 = (uint *)((int)puVar25 + 1);
LAB_0c42f69c:
                        *(byte *)puVar25 = *(byte *)(unaff_r7[3] + uVar15 * 2);
                        puVar24 = (uint *)((int)puVar25 + 1);
LAB_0c42f6a6:
                        puVar25 = (uint *)((int)puVar24 + 1);
                        *(byte *)puVar24 = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
                      }
                      unaff_r5 = (uint *)unaff_r7[3];
                      pbVar17 = (byte *)((int)puVar25 + 5);
                      *(byte *)puVar25 = *(byte *)((int)unaff_r5 + (int)in_r12 * 2);
                      *(byte *)((int)puVar25 + 1) = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
                      *(byte *)((int)puVar25 + 2) = *(byte *)((int)unaff_r5 + (int)unaff_r8 * 2);
                      *(byte *)((int)puVar25 + 3) = *(byte *)((int)unaff_r4 * 2 + 0x2cdabf5c);
                      *(byte *)(puVar25 + 1) = *(byte *)((int)unaff_r5 + (int)unaff_r4 * 2);
                    }
                    else {
                      uVar15 = (uint)unaff_r5 / 100000000;
                      if (unaff_r5 < (uint *)0x3b9aca00) {
                        pbVar7 = (byte *)((int)puVar25 + 1);
                        *(byte *)puVar25 = (char)uVar15 + 0x30;
                      }
                      else {
                        pbVar7 = (byte *)((int)puVar25 + 2);
                        *(byte *)puVar25 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                        *(byte *)((int)puVar25 + 1) = *(byte *)(unaff_r7[3] + uVar15 * 2);
                      }
                      uVar15 = ((uint)unaff_r5 % 100000000) / 10000;
                      uVar16 = ((uint)unaff_r5 % 100000000) % 10000;
                      unaff_r8 = (uint *)(uVar15 / 100);
                      uVar18 = uVar16 / 100;
                      uVar15 = uVar15 % 100;
                      in_r12 = (uint *)(uVar16 % 100);
                      pbVar17 = pbVar7 + 8;
                      *pbVar7 = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
                      pbVar7[1] = *(byte *)(unaff_r7[3] + (int)unaff_r8 * 2);
                      pbVar7[2] = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                      unaff_r5 = (uint *)unaff_r7[3];
                      pbVar7[3] = *(byte *)((int)unaff_r5 + uVar15 * 2);
                      pbVar7[4] = *(byte *)(uVar18 * 2 + 0x2cdabf5c);
                      bVar3 = *(byte *)((int)unaff_r5 + uVar18 * 2);
                      unaff_r4 = (uint *)(uint)bVar3;
                      pbVar7[5] = bVar3;
                      pbVar7[6] = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
                      pbVar7[7] = *(byte *)((int)unaff_r5 + (int)in_r12 * 2);
                    }
                    uVar15 = 0xb - ((int)pbVar17 - (int)unaff_r9);
                    if ((uint)(unaff_r6[3] - unaff_r6[2]) < uVar15) goto LAB_0c42ede4;
                    unaff_r6[3] = unaff_r6[3] - uVar15;
                    pcVar1 = (char *)0x2cc1bd54;
                    do {
                      pcVar10 = pcVar1;
                      pcVar1 = pcVar10 + 1;
                    } while (*pcVar1 != '\0');
                    unaff_r9 = (uint *)(pcVar10 + -0x2cc1bd53);
                    unaff_r8 = (uint *)0x0;
                    if (unaff_r11 == param_3) {
                      if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                      *(undefined1 *)(unaff_r7 + 0x18) = 1;
                    }
                    else {
                      param_4 = (uint *)unaff_r7[7];
                      if (param_4 < (uint *)0x8) goto LAB_0c42e634;
                      uVar15 = unaff_r11[-2];
                      if (uVar15 != 0) {
                        uVar16 = unaff_r11[-1];
                        unaff_r7[2] = (uint)param_3;
                        if ((byte)uVar16 == 0) {
                          bVar28 = (uVar15 & 1) != 0;
                          if (bVar28) {
                            unaff_r4 = (uint *)0x3a;
                          }
                          uVar22 = SUB41(unaff_r4,0);
                          if (!bVar28) {
                            uVar22 = 0x2c;
                          }
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          *puVar8 = uVar22;
                          uVar15 = unaff_r11[-2];
                          param_3 = (uint *)unaff_r7[2];
                        }
                        else {
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          *puVar8 = 0x2c;
                          uVar15 = unaff_r11[-2];
                          param_3 = (uint *)unaff_r7[2];
                        }
                      }
                      unaff_r11[-2] = uVar15 + 1;
                    }
                    uVar15 = (int)unaff_r9 * 6 + 2;
                    unaff_r4 = (uint *)unaff_r6[3];
                    unaff_r5 = (uint *)unaff_r6[4];
                    unaff_r7[2] = uVar15;
                    if (unaff_r5 < (uint *)((int)unaff_r4 + uVar15)) {
                      iVar11 = unaff_r6[2];
                      if (iVar11 == 0) {
                        if (*unaff_r6 == 0) {
                          unaff_r7[1] = (uint)param_3;
                          iVar9 = FUN_0c9c1e5c(1);
                          iVar11 = unaff_r6[2];
                          unaff_r4 = (uint *)unaff_r6[3];
                          *unaff_r6 = iVar9;
                          unaff_r6[1] = iVar9;
                          param_3 = (uint *)unaff_r7[1];
                        }
                        pbVar7 = (byte *)unaff_r6[5];
                      }
                      else {
                        pbVar7 = (byte *)((int)unaff_r5 +
                                         (((uint)((int)unaff_r5 + (1 - iVar11)) >> 1) - iVar11));
                      }
                      pbVar17 = (byte *)((int)unaff_r4 + (unaff_r7[2] - iVar11));
                      if (pbVar7 < pbVar17) {
                        pbVar7 = pbVar17;
                      }
                      unaff_r7[2] = (uint)param_3;
                      if (pbVar7 == (byte *)0x0) {
                        FUN_0ca57f88();
                        param_3 = (uint *)unaff_r7[2];
                        iVar9 = 0;
                      }
                      else {
                        iVar9 = norflash_calib_magic_word_valid_3(iVar11,pbVar7);
                        param_3 = (uint *)unaff_r7[2];
                      }
                      unaff_r4 = (uint *)((int)unaff_r4 + (iVar9 - iVar11));
                      unaff_r5 = (uint *)(pbVar7 + iVar9);
                      unaff_r6[2] = iVar9;
                      unaff_r6[3] = (int)unaff_r4;
                      unaff_r6[4] = (int)unaff_r5;
                    }
                    param_4 = (uint *)((int)unaff_r4 + 1);
                    if (unaff_r5 < param_4) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)param_4;
                    *(byte *)unaff_r4 = 0x22;
                    if (unaff_r9 != (uint *)0x0) {
                      unaff_r4 = (uint *)0x0;
                      pbVar7 = (byte *)0x2cc1bd54;
                      while( true ) {
                        pbVar17 = (byte *)unaff_r6[3];
                        bVar3 = *pbVar7;
                        param_4 = (uint *)(uint)bVar3;
                        unaff_r5 = (uint *)unaff_r6[4];
                        puVar25 = (uint *)(pbVar17 + 1);
                        if (unaff_r4 == (uint *)0x0) {
                          if (unaff_r5 < puVar25) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)puVar25;
                          *pbVar17 = bVar3;
                        }
                        else {
                          if (unaff_r5 < puVar25) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)puVar25;
                          *pbVar17 = 0x5c;
                          puVar8 = (undefined1 *)unaff_r6[3];
                          unaff_r5 = (uint *)(puVar8 + 1);
                          if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
                          unaff_r6[3] = (int)unaff_r5;
                          *puVar8 = (char)unaff_r4;
                          if (unaff_r4 == (uint *)0x75) {
                            puVar8 = (undefined1 *)unaff_r6[3];
                            unaff_r4 = (uint *)(puVar8 + 1);
                            if ((uint *)unaff_r6[4] < unaff_r4) goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r4;
                            *puVar8 = 0x30;
                            puVar8 = (undefined1 *)unaff_r6[3];
                            unaff_r5 = (uint *)(puVar8 + 1);
                            unaff_r4 = (uint *)0x30;
                            if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5;
                            *puVar8 = 0x30;
                            unaff_r4 = (uint *)unaff_r6[3];
                            bVar3 = *(byte *)((bVar3 >> 4) + 0x2cdabf4c);
                            in_r12 = (uint *)(uint)bVar3;
                            unaff_r5 = (uint *)((int)unaff_r4 + 1);
                            if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
                            unaff_r6[3] = (int)unaff_r5;
                            *(byte *)unaff_r4 = bVar3;
                            bVar3 = *(byte *)(((uint)param_4 & 0xf) + 0x2cdabf4c);
                            unaff_r4 = (uint *)(uint)bVar3;
                            pbVar17 = (byte *)unaff_r6[3];
                            param_4 = (uint *)unaff_r6[4];
                            puVar25 = (uint *)(pbVar17 + 1);
                            if (param_4 < puVar25) goto LAB_0c42e42e;
                            unaff_r6[3] = (int)puVar25;
                            *pbVar17 = bVar3;
                          }
                        }
                        if (unaff_r9 <= pbVar7 + -0x2cc1bd53) break;
                        unaff_r4 = (uint *)(uint)*(byte *)(pbVar7[1] + 0x2cdabe4c);
                        pbVar7 = pbVar7 + 1;
                      }
                    }
                    param_4 = (uint *)unaff_r6[3];
                    if ((byte *)unaff_r6[4] < (byte *)((int)param_4 + 1)) goto LAB_0c42e42e;
                    unaff_r6[3] = (int)param_4 + 1;
                    *(byte *)param_4 = 0x22;
                    unaff_r4 = *(uint **)(unaff_r7[4] + 0x18);
                    if (unaff_r11 == param_3) {
                      if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                      *(undefined1 *)(unaff_r7 + 0x18) = 1;
                    }
                    else {
                      param_4 = (uint *)unaff_r7[7];
                      if (param_4 < (uint *)0x8) goto LAB_0c42e634;
                      if (unaff_r11[-2] == 0) {
                        uVar16 = 0;
                        if ((byte)unaff_r11[-1] == 0) goto LAB_0c42e3e0;
                        uVar16 = 0;
                      }
                      else {
                        if ((byte)unaff_r11[-1] == 0) {
                          if ((unaff_r11[-2] & 1) == 0) {
                            unaff_r5 = (uint *)0x2c;
                          }
                          else {
                            unaff_r5 = (uint *)0x3a;
                          }
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          *puVar8 = (char)unaff_r5;
                        }
                        else {
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          *puVar8 = 0x2c;
                        }
                        uVar16 = unaff_r11[-2];
                        if (((byte)unaff_r11[-1] == 0) && (-1 < (int)(uVar16 << 0x1f)))
                        goto LAB_0c42e3e0;
                      }
                      unaff_r11[-2] = uVar16 + 1;
                    }
                    unaff_r9 = (uint *)unaff_r6[3];
                    pbVar17 = (byte *)unaff_r6[4];
                    pbVar7 = (byte *)((int)unaff_r9 + 0xb);
                    if (pbVar17 < pbVar7) {
                      iVar11 = unaff_r6[2];
                      if (iVar11 == 0) {
                        if (*unaff_r6 == 0) {
                          iVar9 = FUN_0c9c1e5c(1);
                          iVar11 = unaff_r6[2];
                          unaff_r9 = (uint *)unaff_r6[3];
                          *unaff_r6 = iVar9;
                          unaff_r6[1] = iVar9;
                        }
                        param_4 = (uint *)unaff_r6[5];
                      }
                      else {
                        param_4 = (uint *)(pbVar17 +
                                          (((uint)(pbVar17 + (1 - iVar11)) >> 1) - iVar11));
                      }
                      unaff_r9 = (uint *)((int)unaff_r9 - iVar11);
                      unaff_r8 = (uint *)((int)unaff_r9 + 0xb);
                      if ((uint *)((int)unaff_r9 + 0xb) < param_4) {
                        unaff_r8 = param_4;
                      }
                      if (unaff_r8 == (uint *)0x0) {
                        FUN_0ca57f88();
                        unaff_r6[2] = 0;
                        unaff_r6[3] = (int)unaff_r9;
                        unaff_r6[4] = 0;
                        goto LAB_0c42e42e;
                      }
                      iVar11 = norflash_calib_magic_word_valid_3(iVar11,unaff_r8);
                      unaff_r9 = (uint *)((int)unaff_r9 + iVar11);
                      pbVar7 = (byte *)((int)unaff_r9 + 0xb);
                      unaff_r6[2] = iVar11;
                      unaff_r6[3] = (int)unaff_r9;
                      unaff_r6[4] = iVar11 + (int)unaff_r8;
                      if ((byte *)(iVar11 + (int)unaff_r8) < pbVar7) goto LAB_0c42e42e;
                    }
                    unaff_r6[3] = (int)pbVar7;
                    puVar25 = unaff_r9;
                    if ((int)unaff_r4 < 0) {
                      unaff_r4 = (uint *)-(int)unaff_r4;
                      *(byte *)unaff_r9 = 0x2d;
                      puVar25 = (uint *)((int)unaff_r9 + 1);
                    }
                    if (unaff_r4 < (uint *)0x2710) {
                      uVar15 = (uint)unaff_r4 / 100;
                      uVar16 = (uint)unaff_r4 % 100;
                      if (unaff_r4 < (uint *)0x3e8) {
                        if ((uint *)0x63 < unaff_r4) goto LAB_0c42e766;
                        puVar24 = puVar25;
                        if ((uint *)0x9 < unaff_r4) goto LAB_0c42e770;
                      }
                      else {
                        *(byte *)puVar25 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                        puVar25 = (uint *)((int)puVar25 + 1);
LAB_0c42e766:
                        unaff_r4 = (uint *)unaff_r7[3];
                        *(byte *)puVar25 = *(byte *)((int)unaff_r4 + uVar15 * 2);
                        puVar24 = (uint *)((int)puVar25 + 1);
LAB_0c42e770:
                        puVar25 = (uint *)((int)puVar24 + 1);
                        *(byte *)puVar24 = *(byte *)(uVar16 * 2 + 0x2cdabf5c);
                      }
                      pbVar17 = (byte *)((int)puVar25 + 1);
                      *(byte *)puVar25 = *(byte *)(unaff_r7[3] + uVar16 * 2);
                    }
                    else if (unaff_r4 < (uint *)0x5f5e100) {
                      uVar15 = ((uint)unaff_r4 / 10000) / 100;
                      uVar16 = ((uint)unaff_r4 % 10000) / 100;
                      in_r12 = (uint *)0x989680;
                      unaff_r5 = (uint *)(((uint)unaff_r4 / 10000) % 100);
                      unaff_r8 = (uint *)(((uint)unaff_r4 % 10000) % 100);
                      if (unaff_r4 < (uint *)0x989680) {
                        if ((uint *)0xf423f < unaff_r4) goto LAB_0c42f9e4;
                        puVar24 = puVar25;
                        if ((uint *)0x1869f < unaff_r4) goto LAB_0c42f9ee;
                      }
                      else {
                        *(byte *)puVar25 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                        puVar25 = (uint *)((int)puVar25 + 1);
LAB_0c42f9e4:
                        *(byte *)puVar25 = *(byte *)(unaff_r7[3] + uVar15 * 2);
                        puVar24 = (uint *)((int)puVar25 + 1);
LAB_0c42f9ee:
                        puVar25 = (uint *)((int)puVar24 + 1);
                        *(byte *)puVar24 = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
                      }
                      uVar15 = unaff_r7[3];
                      pbVar17 = (byte *)((int)puVar25 + 5);
                      *(byte *)puVar25 = *(byte *)(uVar15 + (int)unaff_r5 * 2);
                      *(byte *)((int)puVar25 + 1) = *(byte *)(uVar16 * 2 + 0x2cdabf5c);
                      *(byte *)((int)puVar25 + 2) = *(byte *)(uVar15 + uVar16 * 2);
                      *(byte *)((int)puVar25 + 3) = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
                      *(byte *)(puVar25 + 1) = *(byte *)(uVar15 + (int)unaff_r8 * 2);
                    }
                    else {
                      uVar15 = (uint)unaff_r4 / 100000000;
                      if (unaff_r4 < (uint *)0x3b9aca00) {
                        pbVar7 = (byte *)((int)puVar25 + 1);
                        *(byte *)puVar25 = (char)uVar15 + 0x30;
                      }
                      else {
                        pbVar7 = (byte *)((int)puVar25 + 2);
                        *(byte *)puVar25 = *(byte *)(uVar15 * 2 + 0x2cdabf5c);
                        *(byte *)((int)puVar25 + 1) = *(byte *)(unaff_r7[3] + uVar15 * 2);
                      }
                      uVar16 = ((uint)unaff_r4 % 100000000) / 10000;
                      uVar15 = ((uint)unaff_r4 % 100000000) % 10000;
                      uVar18 = uVar16 / 100;
                      unaff_r5 = (uint *)(uVar15 / 100);
                      uVar16 = uVar16 % 100;
                      unaff_r8 = (uint *)(uVar15 % 100);
                      uVar15 = unaff_r7[3];
                      *pbVar7 = *(byte *)(uVar18 * 2 + 0x2cdabf5c);
                      pbVar17 = pbVar7 + 8;
                      pbVar7[1] = *(byte *)(uVar15 + uVar18 * 2);
                      bVar3 = *(byte *)(uVar16 * 2 + 0x2cdabf5c);
                      in_r12 = (uint *)(uint)bVar3;
                      pbVar7[2] = bVar3;
                      pbVar7[3] = *(byte *)(uVar15 + uVar16 * 2);
                      pbVar7[4] = *(byte *)((int)unaff_r5 * 2 + 0x2cdabf5c);
                      bVar3 = *(byte *)(uVar15 + (int)unaff_r5 * 2);
                      unaff_r4 = (uint *)(uint)bVar3;
                      pbVar7[5] = bVar3;
                      pbVar7[6] = *(byte *)((int)unaff_r8 * 2 + 0x2cdabf5c);
                      pbVar7[7] = *(byte *)(uVar15 + (int)unaff_r8 * 2);
                    }
                    uVar15 = 0xb - ((int)pbVar17 - (int)unaff_r9);
                    iVar11 = unaff_r6[2];
                    if ((uint)(unaff_r6[3] - iVar11) < uVar15) goto LAB_0c42ede4;
                    param_4 = (uint *)(unaff_r6[3] - uVar15);
                    uVar15 = unaff_r7[7];
                    unaff_r6[3] = (int)param_4;
                    if (7 < uVar15) {
                      if ((byte)unaff_r11[-1] == 0) {
                        puVar24 = (uint *)unaff_r6[4];
                        puVar25 = (uint *)((int)param_4 + 1);
                        unaff_r7[0x14] = (uint)unaff_r10;
                        if (puVar24 < puVar25) {
                          if (iVar11 == 0) {
                            if (*unaff_r6 == 0) {
                              iVar9 = FUN_0c9c1e5c(1);
                              iVar11 = unaff_r6[2];
                              *unaff_r6 = iVar9;
                              unaff_r6[1] = iVar9;
                            }
                            pbVar7 = (byte *)unaff_r6[5];
                          }
                          else {
                            pbVar7 = (byte *)((int)puVar24 +
                                             (((uint)((int)puVar24 + (1 - iVar11)) >> 1) - iVar11));
                          }
                          param_4 = (uint *)unaff_r6[3];
                          unaff_r8 = (uint *)((int)param_4 - iVar11);
                          pbVar17 = (byte *)((int)unaff_r8 + 1);
                          if ((byte *)((int)unaff_r8 + 1) < pbVar7) {
                            pbVar17 = pbVar7;
                          }
                          if (pbVar17 == (byte *)0x0) {
                            FUN_0ca57f88();
                            unaff_r6[2] = 0;
                            unaff_r6[3] = (int)unaff_r8;
                            unaff_r6[4] = 0;
                            unaff_r5 = (uint *)0x0;
                            goto LAB_0c42e42e;
                          }
                          iVar11 = norflash_calib_magic_word_valid_3(iVar11,pbVar17);
                          param_4 = (uint *)(iVar11 + (int)unaff_r8);
                          unaff_r5 = (uint *)(pbVar17 + iVar11);
                          puVar25 = (uint *)((int)param_4 + 1);
                          unaff_r6[2] = iVar11;
                          unaff_r6[3] = (int)param_4;
                          unaff_r6[4] = (int)unaff_r5;
                          if (unaff_r5 < puVar25) goto LAB_0c42e42e;
                        }
                        uVar15 = unaff_r7[8];
                        unaff_r6[3] = (int)puVar25;
                        unaff_r7[8] = uVar15 + 1;
                        *(byte *)param_4 = 0x7d;
                        puVar25 = unaff_r10;
                        if ((int)unaff_r7[6] <= (int)(uVar15 + 1)) {
                          unaff_r4 = (uint *)unaff_r7[5];
LAB_0c42e7d2:
                          unaff_r5 = (uint *)unaff_r7[0x13];
                          uVar15 = (int)unaff_r10 - (int)unaff_r5;
                          if (uVar15 < 8) {
                            param_3 = (uint *)0x0;
                            FUN_0ca3dfe4(0x2cc1c558,0xe4);
                          }
                          else {
                            param_3 = (uint *)(uint)(byte)unaff_r10[-1];
                            if (param_3 != (uint *)0x0) {
                              unaff_r7[0x14] = (uint)(unaff_r10 + -2);
                              puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                              *puVar8 = 0x5d;
                              puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r7 + 10);
                              *puVar8 = 0;
                              if (unaff_r7[0xd] != unaff_r7[0xc]) {
                                unaff_r7[0xd] = unaff_r7[0xd] - 1;
                                FUN_0c9c2d70(unaff_r4);
                                FUN_0ca57f88(unaff_r5);
                                if (unaff_r7[0x12] != 0) {
                                  FUN_0c9c1eac(unaff_r7[0x12],1);
                                }
                                FUN_0ca57f88(unaff_r7[0xc]);
                                if (unaff_r7[0xb] != 0) {
                                  FUN_0c9c1eac(unaff_r7[0xb],1);
                                }
                                return;
                              }
                              goto LAB_0c42ede4;
                            }
                          }
                          FUN_0ca3dfe4(0x2cc1c558,0xe5);
                          pbVar7 = extraout_r1_00;
                          goto LAB_0c42f166;
                        }
                        while( true ) {
                          param_3 = (uint *)unaff_r7[0x13];
                          param_4 = (uint *)unaff_r7[9];
                          unaff_r9 = (uint *)param_4[0x30];
                          unaff_r4 = (uint *)((int)puVar25 - (int)param_3);
                          unaff_r10 = puVar25;
                          if (param_3 == puVar25) break;
                          if (unaff_r4 < (uint *)0x8) goto LAB_0c42e634;
                          uVar16 = puVar25[-2];
                          uVar15 = puVar25[-1];
                          if (uVar16 == 0) {
                            uVar16 = 0;
                            uVar18 = 0;
                            if ((byte)uVar15 != 0) goto LAB_0c42e31a;
                          }
                          else {
                            unaff_r7[7] = (uint)param_3;
                            if ((byte)uVar15 == 0) {
                              if ((uVar16 & 1) == 0) {
                                unaff_r5 = (uint *)0x2c;
                              }
                              else {
                                unaff_r5 = (uint *)0x3a;
                              }
                              puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                              param_3 = (uint *)unaff_r7[7];
                              *puVar8 = (char)unaff_r5;
                            }
                            else {
                              puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                              param_3 = (uint *)unaff_r7[7];
                              *puVar8 = 0x2c;
                            }
                            uVar16 = puVar25[-2];
                            uVar18 = uVar16;
                            if (((byte)puVar25[-1] != 0) || ((int)(uVar16 << 0x1f) < 0)) {
LAB_0c42e31a:
                              puVar25[-2] = uVar18 + 1;
                              param_4 = (uint *)unaff_r7[0x15];
                              unaff_r11 = puVar25 + 2;
                              if (param_4 < unaff_r11) goto LAB_0c42e89a;
                              unaff_r7[0x14] = (uint)unaff_r11;
                              goto LAB_0c42e330;
                            }
                          }
LAB_0c42e3e0:
                          FUN_0ca3dfe4(0x2cc1c558,0x1c0,0);
                          param_3 = (uint *)unaff_r7[0x13];
                          if (param_3 == (uint *)0x0) {
                            if (unaff_r7[0x11] == 0) {
                              unaff_r7[8] = 0;
                              uVar15 = FUN_0c9c1e5c(1);
                              param_3 = (uint *)unaff_r7[8];
                              unaff_r7[0x11] = uVar15;
                              unaff_r7[0x12] = uVar15;
                            }
                            param_4 = (uint *)unaff_r7[0x16];
                          }
                          else {
                            param_4 = (uint *)((uVar16 - (int)param_3) +
                                              ((uVar16 - (int)param_3) + 1 >> 1));
                          }
                          unaff_r6 = (int *)((int)unaff_r6 - (int)param_3);
                          unaff_r9 = (uint *)(unaff_r6 + 2);
                          if (unaff_r6 + 2 < param_4) {
                            unaff_r9 = param_4;
                          }
                          if (unaff_r9 == (uint *)0x0) goto LAB_0c42ecbe;
                          uVar15 = norflash_calib_magic_word_valid_3(param_3,unaff_r9);
                          unaff_r6 = (int *)((int)unaff_r6 + uVar15);
                          param_4 = (uint *)(uVar15 + (int)unaff_r9);
                          unaff_r10 = (uint *)(unaff_r6 + 2);
                          unaff_r7[0x13] = uVar15;
                          unaff_r7[0x14] = (uint)unaff_r6;
                          unaff_r7[0x15] = (uint)param_4;
                          if (param_4 < unaff_r10) goto LAB_0c42e42e;
                          unaff_r7[0x14] = (uint)unaff_r10;
                          if (unaff_r6 != (int *)0x0) {
                            *unaff_r6 = 0;
                            *(undefined1 *)(unaff_r6 + 1) = 1;
                          }
                          unaff_r6 = (int *)unaff_r7[0x10];
                          puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                          *puVar8 = 0x5b;
                          if ((int)unaff_r5 - (int)unaff_r8 < 1) goto LAB_0c42e7d2;
                          unaff_r7[8] = 0;
                          unaff_r5 = (uint *)((int)unaff_r5 - (int)unaff_r8 >> 2);
                          unaff_r7[5] = (uint)unaff_r4;
                          unaff_r7[6] = (int)unaff_r5 * -0x49249249;
                          puVar25 = unaff_r10;
                        }
                        if ((char)unaff_r7[0x18] == '\0') {
                          *(undefined1 *)(unaff_r7 + 0x18) = 1;
                          param_4 = (uint *)unaff_r7[0x15];
                          unaff_r11 = puVar25 + 2;
                          if (param_4 < unaff_r11) {
LAB_0c42e89a:
                            unaff_r11 = puVar25 + 2;
                            if (param_3 == (uint *)0x0) {
                              if (unaff_r7[0x11] == 0) {
                                unaff_r7[7] = 0;
                                uVar15 = FUN_0c9c1e5c(1);
                                param_3 = (uint *)unaff_r7[7];
                                unaff_r7[0x11] = uVar15;
                                unaff_r7[0x12] = uVar15;
                              }
                              param_4 = (uint *)unaff_r7[0x16];
                            }
                            else {
                              param_4 = (uint *)((int)param_4 +
                                                (((uint)((int)param_4 + (1 - (int)param_3)) >> 1) -
                                                (int)param_3));
                            }
                            puVar24 = unaff_r4 + 2;
                            if (unaff_r4 + 2 < param_4) {
                              puVar24 = param_4;
                            }
                            if (puVar24 == (uint *)0x0) {
                              unaff_r5 = (uint *)0x0;
LAB_0c42ecbe:
                              FUN_0ca57f88(param_3);
                              goto LAB_0c42e42e;
                            }
                            unaff_r10 = (uint *)norflash_calib_magic_word_valid_3(param_3,puVar24);
                            puVar25 = (uint *)((int)unaff_r4 + (int)unaff_r10);
                            unaff_r5 = (uint *)((int)puVar24 + (int)unaff_r10);
                            unaff_r11 = puVar25 + 2;
                            unaff_r7[0x13] = (uint)unaff_r10;
                            unaff_r7[0x14] = (uint)puVar25;
                            unaff_r7[0x15] = (uint)unaff_r5;
                            unaff_r4 = puVar25;
                            if (unaff_r5 < unaff_r11) goto LAB_0c42e42e;
                          }
                          param_3 = unaff_r10;
                          unaff_r7[0x14] = (uint)unaff_r11;
                          unaff_r10 = puVar25;
                          if (puVar25 != (uint *)0x0) {
LAB_0c42e330:
                            *puVar25 = 0;
                            *(byte *)(puVar25 + 1) = 0;
                            unaff_r10 = puVar25;
                          }
                          unaff_r5 = (uint *)unaff_r6[3];
                          puVar25 = (uint *)unaff_r6[4];
                          puVar24 = (uint *)((int)unaff_r5 + 1);
                          if (puVar25 < puVar24) {
                            iVar11 = unaff_r6[2];
                            if (iVar11 == 0) {
                              if (*unaff_r6 == 0) {
                                unaff_r7[7] = (uint)param_3;
                                iVar9 = FUN_0c9c1e5c(1);
                                iVar11 = unaff_r6[2];
                                unaff_r5 = (uint *)unaff_r6[3];
                                *unaff_r6 = iVar9;
                                unaff_r6[1] = iVar9;
                                param_3 = (uint *)unaff_r7[7];
                              }
                              puVar25 = (uint *)unaff_r6[5];
                            }
                            else {
                              puVar25 = (uint *)((int)puVar25 +
                                                (((uint)((int)puVar25 + (1 - iVar11)) >> 1) - iVar11
                                                ));
                            }
                            unaff_r5 = (uint *)((int)unaff_r5 - iVar11);
                            param_4 = (uint *)((int)unaff_r5 + 1);
                            if (puVar25 < param_4) {
                              puVar25 = param_4;
                            }
                            if (puVar25 == (uint *)0x0) {
                              FUN_0ca57f88();
                              unaff_r6[2] = 0;
                              unaff_r6[3] = (int)unaff_r5;
                              unaff_r6[4] = 0;
                              unaff_r4 = (uint *)0x0;
                              goto LAB_0c42e42e;
                            }
                            unaff_r7[7] = (uint)param_3;
                            iVar11 = norflash_calib_magic_word_valid_3(iVar11,puVar25);
                            unaff_r5 = (uint *)((int)unaff_r5 + iVar11);
                            unaff_r4 = (uint *)((int)puVar25 + iVar11);
                            puVar24 = (uint *)((int)unaff_r5 + 1);
                            unaff_r6[2] = iVar11;
                            unaff_r6[3] = (int)unaff_r5;
                            param_3 = (uint *)unaff_r7[7];
                            unaff_r6[4] = (int)unaff_r4;
                            if (unaff_r4 < puVar24) goto LAB_0c42e42e;
                          }
                          unaff_r8 = (uint *)0x2ccd0384;
                          unaff_r6[3] = (int)puVar24;
                          *(byte *)unaff_r5 = 0x7b;
                          pcVar1 = (char *)0x2ccd0384;
                          do {
                            pcVar10 = pcVar1;
                            pcVar1 = pcVar10 + 1;
                          } while (*pcVar1 != '\0');
                          param_4 = (uint *)((int)unaff_r11 - (int)param_3);
                          unaff_r4 = (uint *)(pcVar10 + -0x2ccd0383);
                          unaff_r7[7] = (uint)param_4;
                          unaff_r5 = (uint *)0x0;
                          if (unaff_r11 == param_3) {
                            if ((char)unaff_r7[0x18] != '\0') goto LAB_0c42edaa;
                            *(undefined1 *)(unaff_r7 + 0x18) = 1;
                            goto LAB_0c42e37e;
                          }
                          if (param_4 < (uint *)0x8) goto LAB_0c42e634;
                          param_4 = (uint *)unaff_r11[-2];
                          if (param_4 == (uint *)0x0) goto LAB_0c42e378;
                          goto LAB_0c42e438;
                        }
                        goto LAB_0c42edaa;
                      }
                      FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
                    }
                    cVar29 = '\0';
                    FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
                    goto LAB_0c42ffb4;
                  }
                  if ((char)unaff_r7[0x18] == '\0') {
                    *(undefined1 *)(unaff_r7 + 0x18) = 1;
                    goto LAB_0c42eb92;
                  }
                }
LAB_0c42edaa:
                param_3 = (uint *)0x0;
                FUN_0ca3dfe4(0x2cc1c558,0x1c4);
                unaff_r4 = extraout_r1;
LAB_0c42edb6:
                unaff_r4 = (uint *)-(int)unaff_r4;
                puVar25 = (uint *)((int)unaff_r9 + 1);
                *(byte *)unaff_r9 = 0x2d;
                goto LAB_0c42ead2;
              }
            }
            else {
              param_4 = (uint *)unaff_r7[7];
              if ((uint *)0x7 < param_4) {
                uVar15 = unaff_r11[-2];
                if (uVar15 != 0) {
                  uVar16 = unaff_r11[-1];
                  unaff_r7[3] = (uint)param_3;
                  if ((byte)uVar16 == 0) {
                    if ((uVar15 & 1) == 0) {
                      unaff_r8 = (uint *)0x2c;
                    }
                    else {
                      unaff_r8 = (uint *)0x3a;
                    }
                    puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                    *puVar8 = (char)unaff_r8;
                    uVar15 = unaff_r11[-2];
                    param_3 = (uint *)unaff_r7[3];
                  }
                  else {
                    puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
                    *puVar8 = 0x2c;
                    uVar15 = unaff_r11[-2];
                    param_3 = (uint *)unaff_r7[3];
                  }
                }
                unaff_r11[-2] = uVar15 + 1;
                goto LAB_0c42e52c;
              }
            }
LAB_0c42e634:
            puVar24 = (uint *)0xc42e63f;
            uVar30 = FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c42e63e:
            iVar11 = (int)((ulonglong)uVar30 >> 0x20);
            if (unaff_r9 < unaff_r5) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5;
            *(undefined1 *)uVar30 = 0x5c;
            unaff_r5 = (uint *)unaff_r6[3];
            if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
            unaff_r6[3] = (int)unaff_r5 + 1;
            *(byte *)unaff_r5 = (byte)puVar24;
            if (puVar24 == (uint *)0x75) {
              unaff_r5 = (uint *)unaff_r6[3];
              if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
              unaff_r9 = (uint *)0x30;
              unaff_r6[3] = (int)unaff_r5 + 1;
              *(byte *)unaff_r5 = 0x30;
              unaff_r5 = (uint *)unaff_r6[3];
              if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5 + 1;
              *(byte *)unaff_r5 = 0x30;
              unaff_r9 = (uint *)unaff_r6[3];
              bVar3 = *(byte *)(((uint)in_r12 >> 4) + 0x2cdabf4c);
              unaff_r5 = (uint *)((int)unaff_r9 + 1);
              if ((uint *)unaff_r6[4] < unaff_r5) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5;
              *(byte *)unaff_r9 = bVar3;
              unaff_r5 = (uint *)unaff_r6[3];
              in_r12 = (uint *)((uint)in_r12 & 0xf);
              uVar15 = in_r12[0xb36afd3];
              if ((byte *)unaff_r6[4] < (byte *)((int)unaff_r5 + 1)) goto LAB_0c42e42e;
              unaff_r6[3] = (int)unaff_r5 + 1;
              *(byte *)unaff_r5 = (byte)uVar15;
            }
          }
          puVar24 = (uint *)(uint)*(byte *)(iVar11 + (uint)(byte)*param_4);
          puVar25 = param_4;
        }
      }
LAB_0c42e42e:
      param_3 = (uint *)0x0;
      FUN_0ca3dfe4(0x2cc09334,0x81);
LAB_0c42e438:
      if ((byte)unaff_r11[-1] == 0) {
        if (((uint)param_4 & 1) == 0) {
          uVar15 = 0x2c;
        }
        else {
          uVar15 = 0x3a;
        }
        unaff_r7[3] = (uint)param_3;
        unaff_r7[4] = uVar15;
        puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        param_3 = (uint *)unaff_r7[3];
        *puVar8 = (char)unaff_r7[4];
        param_4 = (uint *)unaff_r11[-2];
      }
      else {
        unaff_r7[4] = (uint)param_3;
        puVar8 = (undefined1 *)FUN_0c42b2d8(unaff_r6);
        *puVar8 = 0x2c;
        param_4 = (uint *)unaff_r11[-2];
        param_3 = (uint *)unaff_r7[4];
      }
LAB_0c42e378:
      unaff_r11[-2] = (uint)((int)param_4 + 1);
LAB_0c42e37e:
      uVar16 = (int)unaff_r4 * 6 + 2;
      param_4 = (uint *)unaff_r6[3];
      in_r12 = (uint *)unaff_r6[4];
    } while ((uint *)((int)param_4 + uVar16) <= in_r12);
    uVar15 = unaff_r6[2];
    unaff_r7[4] = uVar15;
    if (uVar15 == 0) {
      if (*unaff_r6 == 0) {
        unaff_r7[2] = (uint)param_3;
        unaff_r7[3] = uVar16;
        iVar11 = FUN_0c9c1e5c(1);
        param_4 = (uint *)unaff_r6[3];
        *unaff_r6 = iVar11;
        unaff_r6[1] = iVar11;
        unaff_r7[4] = unaff_r6[2];
        param_3 = (uint *)unaff_r7[2];
        uVar16 = unaff_r7[3];
      }
      pbVar17 = (byte *)unaff_r6[5];
    }
    else {
      pbVar17 = (byte *)((int)in_r12 + (((uint)((int)in_r12 + (1 - uVar15)) >> 1) - uVar15));
    }
    uVar15 = (int)param_4 - unaff_r7[4];
    pbVar7 = (byte *)(uVar16 + uVar15);
    if ((byte *)(uVar16 + uVar15) < pbVar17) {
      pbVar7 = pbVar17;
    }
    if (pbVar7 == (byte *)0x0) {
LAB_0c42f166:
      unaff_r7[1] = (uint)param_3;
      unaff_r7[2] = (uint)pbVar7;
      unaff_r7[3] = uVar15;
      FUN_0ca57f88();
      uVar16 = unaff_r7[2];
      uVar18 = unaff_r7[3];
      param_3 = (uint *)unaff_r7[1];
      uVar15 = uVar16;
    }
    else {
      unaff_r7[2] = (uint)param_3;
      unaff_r7[3] = uVar15;
      unaff_r7[4] = (uint)pbVar7;
      uVar16 = norflash_calib_magic_word_valid_3();
      param_3 = (uint *)unaff_r7[2];
      uVar18 = unaff_r7[3];
      uVar15 = unaff_r7[4];
    }
    param_4 = (uint *)(uVar18 + uVar16);
    in_r12 = (uint *)(uVar16 + uVar15);
    unaff_r6[2] = uVar16;
    unaff_r6[3] = (int)param_4;
  } while( true );
code_r0x0c42edf6:
  *(undefined1 *)(unaff_r7 + 0x18) = 1;
  puVar25 = unaff_r4;
  goto LAB_0c42e5cc;
LAB_0c42ffb4:
  puVar25 = unaff_r8;
  if (cVar29 != '\0') goto LAB_0c42ffb6;
  while (unaff_r8 = puVar25 + -7, (int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar25[-5],*unaff_r8 & 0xfffffffe);
    puVar25 = unaff_r8;
    if (unaff_r8 == unaff_r9) goto LAB_0c42ffb6;
  }
  cVar29 = unaff_r8 == unaff_r9;
  goto LAB_0c42ffb4;
code_r0x0c43019a:
  sVar6 = *(short *)((int)puVar25 + 0xe);
LAB_0c43005c:
  puVar19 = puVar19 + 8;
  if (sVar6 != 3) goto LAB_0c43023e;
  puVar14 = (uint *)puVar25[2];
  goto LAB_0c430022;
LAB_0c4306a4:
  puVar24 = (uint *)*unaff_r7;
  if (*(short *)((int)puVar25 + 0xe) == 3) {
LAB_0c4305e4:
    if (puVar19 != (uint *)(puVar25[2] + puVar24[(int)unaff_r11 * 4] * 0x20)) {
      if ((*(ushort *)((int)puVar19 + 0x1e) & 0x20) == 0) {
        *unaff_r7 = *(ushort *)((int)puVar19 + 0x1e) & 0x20;
        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbbc);
        unaff_r7[0x1b] = *unaff_r7;
      }
      else {
        unaff_r7[0x1b] = puVar19[4];
      }
    }
    pcVar1 = (char *)0x2cc1bd54;
    do {
      pcVar10 = pcVar1;
      pcVar1 = pcVar10 + 1;
    } while (*pcVar10 != '\0');
    unaff_r7[0x12] = (uint)(pcVar10 + -0x2cc1bd54);
    unaff_r7[0x13] = 0;
    unaff_r7[0x14] = 0x2cc1bd54;
    *(undefined2 *)(unaff_r7 + 0x15) = 0;
    *(undefined2 *)((int)unaff_r7 + 0x56) = 0x405;
    if (*(short *)((int)puVar25 + 0xe) == 3) {
      puVar19 = (uint *)puVar25[2];
      *unaff_r7 = (uint)puVar24;
      sVar6 = 3;
      do {
        if (sVar6 != 3) goto LAB_0c43023e;
        if (puVar19 == (uint *)(puVar25[2] + *puVar25 * 0x20)) {
LAB_0c4301b8:
          puVar24 = (uint *)*unaff_r7;
          goto LAB_0c4301c0;
        }
        uVar2 = *(ushort *)((int)unaff_r7 + 0x56);
        if ((uVar2 & 0x400) == 0) goto LAB_0c43024a;
        uVar5 = *(ushort *)((int)puVar19 + 0xe);
        if (-1 < (int)((uint)uVar5 << 0x15)) goto LAB_0c430256;
        if ((uVar2 & 0x1000) == 0) {
          uVar15 = unaff_r7[0x12];
        }
        else {
          uVar15 = 0xd - *(byte *)((int)unaff_r7 + 0x55);
        }
        if ((uVar5 & 0x1000) == 0) {
          uVar16 = *puVar19;
        }
        else {
          uVar16 = 0xd - *(byte *)((int)puVar19 + 0xd);
        }
        if (uVar15 == uVar16) {
          puVar24 = unaff_r5;
          if ((uVar2 & 0x1000) == 0) {
            puVar24 = (uint *)unaff_r7[0x14];
          }
          puVar14 = puVar19;
          if ((uVar5 & 0x1000) == 0) {
            puVar14 = (uint *)puVar19[2];
          }
          if (puVar24 == puVar14) goto LAB_0c4301b8;
          iVar11 = FUN_0ca4ed90();
          if (iVar11 == 0) goto LAB_0c4308b6;
          sVar6 = *(short *)((int)puVar25 + 0xe);
        }
        puVar19 = puVar19 + 8;
      } while( true );
    }
    goto LAB_0c430296;
  }
  goto LAB_0c430448;
LAB_0c4308b6:
  puVar24 = (uint *)*unaff_r7;
  if (*(short *)((int)puVar25 + 0xe) == 3) goto LAB_0c4301c0;
LAB_0c430448:
  FUN_0ca3dfe4(0x2cc09220,0x437,0);
  puVar19 = puVar25;
  puVar25 = puVar24;
LAB_0c430454:
  puVar24 = unaff_r7 + 6;
  puVar14 = puVar19;
LAB_0c430402:
  puVar19 = (uint *)puVar14[2];
  goto LAB_0c430404;
LAB_0c4301c0:
  if (puVar19 != (uint *)(puVar25[2] + puVar24[(int)unaff_r11 * 4] * 0x20)) {
    uVar2 = *(ushort *)((int)puVar19 + 0x1e);
    if ((uVar2 & 0x20) == 0) {
      FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbd4);
      unaff_r7[0x1c] = uVar2 & 0x20;
    }
    else {
      unaff_r7[0x1c] = puVar19[4];
    }
  }
  puVar24 = *(uint **)(unaff_r7[1] + 0xc4);
  puVar25 = *(uint **)(unaff_r7[1] + 200);
  if (puVar25 != puVar24) {
    if (puVar24 != (uint *)0x0) {
      uVar15 = (uint)(byte)unaff_r7[0x16];
      if ((int)(uVar15 << 0x1f) < 0) {
        uVar18 = unaff_r7[0x17];
        uVar16 = unaff_r7[0x18];
        if (uVar18 < 0xb) {
          puVar8 = (undefined1 *)((int)puVar24 + 1);
          *(char *)puVar24 = (char)(uVar18 << 1);
        }
        else {
          if (0xffffffef < uVar18) goto LAB_0c4308f0;
          uVar15 = uVar18 + 0x10 & 0xfffffff0;
          *unaff_r7 = uVar15;
          puVar8 = (undefined1 *)FUN_0c9c1e5c(uVar15);
          uVar15 = *unaff_r7;
          puVar24[2] = (uint)puVar8;
          *puVar24 = uVar15 | 1;
          puVar24[1] = uVar18;
        }
        func_0x0c595c58(puVar8,uVar16,uVar18 + 1);
      }
      else {
        uVar15 = unaff_r7[0x17];
        uVar16 = unaff_r7[0x18];
        *puVar24 = *puVar26;
        puVar24[1] = uVar15;
        puVar24[2] = uVar16;
      }
      uVar16 = unaff_r7[0x1a];
      uVar18 = unaff_r7[0x1c];
      uVar15 = unaff_r7[0x19];
      puVar24[5] = unaff_r7[0x1b];
      puVar24[6] = uVar18;
      puVar24[3] = uVar15;
      puVar24[4] = uVar16;
    }
    *(uint **)(unaff_r7[1] + 0xc4) = puVar24 + 7;
    goto LAB_0c43021a;
  }
  uVar18 = (int)puVar25 - *(int *)(unaff_r7[1] + 0xc0);
  iVar11 = (int)uVar18 >> 2;
  uVar15 = 0x9249249;
  uVar16 = iVar11 * -0x49249249 + 1;
  if (0x9249249 < uVar16) goto LAB_0c4308f0;
  if (uVar18 < 0x7fffffd5) {
    uVar20 = iVar11 * 0x6db6db6e;
    if (((uint)(iVar11 * 0x6db6db6e) < uVar16) || (uVar16 = uVar20, uVar20 != 0)) goto LAB_0c43080e;
  }
  else {
    uVar16 = 0x9249249;
LAB_0c43080e:
    uVar20 = uVar16;
    uVar16 = FUN_0c9c1e5c(uVar20 * 0x1c);
  }
  puVar25 = (uint *)(uVar16 + uVar18);
  if (puVar25 != (uint *)0x0) {
    uVar15 = (uint)(byte)unaff_r7[0x16];
    if ((int)(uVar15 << 0x1f) < 0) {
      uVar23 = unaff_r7[0x17];
      uVar18 = unaff_r7[0x18];
      if (uVar23 < 0xb) {
        puVar8 = (undefined1 *)((int)puVar25 + 1);
        *(char *)puVar25 = (char)(uVar23 << 1);
      }
      else {
        if (0xffffffef < uVar23) {
LAB_0c4308f0:
          uVar27 = 0xc4308f5;
          uVar30 = FUN_0ca47fd4();
          uVar13 = (undefined4)((ulonglong)uVar30 >> 0x20);
          piVar21 = (int *)uVar30;
          if ((char)piVar21[0x2d] == '\x01') {
            FUN_0c45f594(1,0x2cc1cc28,0x2cc1cbec,uVar15 + 0x18,*(undefined4 *)(uVar15 + 4),
                         *(undefined4 *)(uVar15 + 0x14),*(undefined4 *)(uVar15 + 0xc),uVar27);
            func_0x0c595ea0(piVar21[0x2c]);
            FUN_0c42fe30(piVar21,uVar13);
            cVar29 = (char)piVar21[0x2d];
          }
          else {
            FUN_0c42fe30(piVar21,uVar13,*(undefined4 *)(uVar15 + 0x10));
            cVar29 = (char)piVar21[0x2d];
          }
          if (cVar29 != '\x01') {
            if (*(char *)((int)piVar21 + 0xda) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c430936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*piVar21 + 0xa8))(piVar21,0x2cbe7f20);
              return;
            }
            return;
          }
          (*(code *)0x1c064fed)(piVar21[0x2c]);
          return;
        }
        uVar15 = uVar23 + 0x10 & 0xfffffff0;
        *unaff_r7 = uVar15;
        puVar8 = (undefined1 *)FUN_0c9c1e5c(uVar15);
        uVar15 = *unaff_r7;
        puVar25[2] = (uint)puVar8;
        *puVar25 = uVar15 | 1;
        puVar25[1] = uVar23;
      }
      func_0x0c595c58(puVar8,uVar18,uVar23 + 1);
    }
    else {
      uVar15 = unaff_r7[0x17];
      uVar18 = unaff_r7[0x18];
      *puVar25 = *puVar26;
      puVar25[1] = uVar15;
      puVar25[2] = uVar18;
    }
    puVar25[4] = unaff_r7[0x1a];
    puVar25[5] = unaff_r7[0x1b];
    puVar25[6] = unaff_r7[0x1c];
    puVar25[3] = unaff_r7[0x19];
  }
  puVar14 = *(uint **)(unaff_r7[1] + 0xc4);
  *unaff_r7 = (uint)unaff_r11;
  puVar19 = *(uint **)(unaff_r7[1] + 0xc0);
  puVar24 = puVar14;
  puVar26 = puVar25;
  while (puVar19 != puVar24) {
    puVar12 = puVar24 + -7;
    uVar15 = puVar24[-6];
    uVar18 = puVar24[-5];
    puVar26[-7] = *puVar12;
    puVar26[-6] = uVar15;
    puVar26[-5] = uVar18;
    *puVar12 = 0;
    puVar24[-6] = 0;
    puVar24[-5] = 0;
    puVar26[-3] = puVar24[-3];
    puVar26[-2] = puVar24[-2];
    puVar26[-1] = puVar24[-1];
    puVar26[-4] = puVar24[-4];
    puVar24 = puVar12;
    puVar26 = puVar26 + -7;
  }
  uVar15 = unaff_r7[1];
  unaff_r11 = (uint *)*unaff_r7;
  puVar26 = *(uint **)(uVar15 + 0xc0);
  iVar11 = *(int *)(uVar15 + 200);
  *(uint **)(uVar15 + 0xc0) =
       puVar25 + (((uint)((int)puVar14 - (int)puVar19) >> 2) * 0x36db6db7 & 0x3fffffff) * -7;
  *(uint *)(uVar15 + 200) = uVar20 * 0x1c + uVar16;
  puVar24 = *(uint **)(uVar15 + 0xc4);
  *(uint **)(uVar15 + 0xc4) = puVar25 + 7;
  while (puVar25 = puVar24, puVar26 != puVar25) {
    puVar24 = puVar25 + -7;
    if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar25[-5],*puVar24 & 0xfffffffe);
    }
  }
  if (puVar26 != (uint *)0x0) {
    FUN_0c9c1eac(puVar26,iVar11 - (int)puVar26);
  }
LAB_0c43021a:
  if ((int)((uint)(byte)unaff_r7[0x16] << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  unaff_r11 = (uint *)((int)unaff_r11 + 1);
  if (*(short *)((int)unaff_r7 + 0x86) != 4) goto LAB_0c430232;
  goto LAB_0c42ffca;
LAB_0c42ffb6:
  sVar6 = *(short *)((int)unaff_r7 + 0x86);
  *(uint **)(unaff_r7[1] + 0xc4) = unaff_r9;
  if (sVar6 == 4) {
    unaff_r11 = (uint *)0x0;
LAB_0c42ffca:
    if (unaff_r11 < (uint *)unaff_r7[0x1e]) {
      puVar24 = (uint *)unaff_r7[0x20];
      puVar25 = puVar24 + (int)unaff_r11 * 4;
      if (*(short *)((int)puVar25 + 0xe) == 3) {
        puVar26 = unaff_r7 + 0x16;
        unaff_r7[0x19] = 0;
        unaff_r7[0x1a] = 0;
        unaff_r7[0x1b] = 0;
        unaff_r7[0x1c] = 0;
        unaff_r7[0x16] = 0;
        unaff_r7[0x17] = 0;
        unaff_r7[0x18] = 0;
        pcVar1 = (char *)0x2ccd0384;
        do {
          pcVar10 = pcVar1;
          pcVar1 = pcVar10 + 1;
        } while (*pcVar1 != '\0');
        unaff_r7[2] = (uint)(pcVar10 + -0x2ccd0383);
        *(undefined2 *)(unaff_r7 + 5) = 0;
        *(undefined2 *)((int)unaff_r7 + 0x16) = 0x405;
        sVar6 = *(short *)((int)puVar25 + 0xe);
        unaff_r7[3] = 0;
        unaff_r7[4] = 0x2ccd0384;
        if (sVar6 != 3) goto LAB_0c430296;
        puVar14 = (uint *)puVar25[2];
        sVar6 = 3;
        puVar19 = puVar14;
LAB_0c430022:
        if (puVar19 == puVar14 + *puVar25 * 8) goto LAB_0c4302aa;
        uVar2 = *(ushort *)((int)unaff_r7 + 0x16);
        if ((int)((uint)uVar2 << 0x15) < 0) {
          uVar5 = *(ushort *)((int)puVar19 + 0xe);
          if ((uVar5 & 0x400) != 0) {
            if ((uVar2 & 0x1000) == 0) {
              uVar15 = unaff_r7[2];
              if ((uVar5 & 0x1000) != 0) goto LAB_0c430134;
              if (uVar15 == *puVar19) {
                puVar14 = (uint *)unaff_r7[4];
                goto LAB_0c430184;
              }
            }
            else {
              uVar15 = 0xd - *(byte *)((int)unaff_r7 + 0x15);
              if ((uVar5 & 0x1000) == 0) {
                if (uVar15 == *puVar19) {
                  puVar14 = unaff_r7 + 2;
LAB_0c430184:
                  puVar12 = (uint *)puVar19[2];
                  goto LAB_0c430186;
                }
              }
              else {
LAB_0c430134:
                if (uVar15 == 0xd - *(byte *)((int)puVar19 + 0xd)) {
                  if ((uVar2 & 0x1000) != 0) goto LAB_0c4302a2;
                  puVar14 = (uint *)unaff_r7[4];
                  puVar12 = puVar19;
LAB_0c430186:
                  do {
                    if (puVar12 != puVar14) {
                      *unaff_r7 = (uint)puVar19;
                      iVar11 = FUN_0ca4ed90();
                      puVar19 = (uint *)*unaff_r7;
                      if (iVar11 != 0) goto code_r0x0c43019a;
                      if (*(short *)((int)puVar25 + 0xe) != 3) goto LAB_0c430448;
                    }
LAB_0c4302aa:
                    if (puVar19 != (uint *)(puVar25[2] + puVar24[(int)unaff_r11 * 4] * 0x20)) {
                      if ((int)((uint)*(ushort *)((int)puVar19 + 0x1e) << 0x15) < 0) {
                        if ((int)((uint)*(ushort *)((int)puVar19 + 0x1e) << 0x13) < 0) {
                          puVar19 = puVar19 + 4;
                        }
                        else {
                          puVar19 = (uint *)puVar19[6];
                        }
                        FUN_0c9c2d70(puVar26,puVar19);
                      }
                      else {
                        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb68);
                        FUN_0c9c2d70(puVar26,0x2ccef414);
                      }
                    }
                    pcVar1 = (char *)0x2cbdacdc;
                    do {
                      pcVar10 = pcVar1;
                      pcVar1 = pcVar10 + 1;
                    } while (*pcVar1 != '\0');
                    unaff_r7[6] = (uint)(pcVar10 + -0x2cbdacdb);
                    *(undefined2 *)(unaff_r7 + 9) = 0;
                    *(undefined2 *)((int)unaff_r7 + 0x26) = 0x405;
                    sVar6 = *(short *)((int)puVar25 + 0xe);
                    unaff_r7[7] = 0;
                    unaff_r7[8] = 0x2cbdacdc;
                    if (sVar6 == 3) {
                      *unaff_r7 = (uint)puVar24;
                      puVar19 = (uint *)puVar25[2];
                      sVar6 = 3;
                      if (puVar19 == puVar19 + *puVar25 * 8) goto LAB_0c430350;
LAB_0c43030a:
                      uVar2 = *(ushort *)((int)unaff_r7 + 0x26);
                      if ((int)((uint)uVar2 << 0x15) < 0) {
                        uVar5 = *(ushort *)((int)puVar19 + 0xe);
                        if ((uVar5 & 0x400) != 0) {
                          puVar14 = puVar19;
                          if ((uVar2 & 0x1000) == 0) {
                            uVar15 = unaff_r7[6];
                            if ((uVar5 & 0x1000) == 0) {
                              if (uVar15 != *puVar19) goto LAB_0c430336;
                              puVar24 = (uint *)unaff_r7[8];
                              goto LAB_0c430402;
                            }
                          }
                          else {
                            uVar15 = 0xd - *(byte *)((int)unaff_r7 + 0x25);
                            if ((uVar5 & 0x1000) == 0) {
                              if (*puVar19 == uVar15) goto LAB_0c430454;
                              goto LAB_0c430336;
                            }
                          }
                          if (uVar15 != 0xd - *(byte *)((int)puVar19 + 0xd)) goto LAB_0c430336;
                          if ((uVar2 & 0x1000) == 0) {
                            puVar24 = (uint *)unaff_r7[8];
                          }
                          else {
                            puVar24 = unaff_r7 + 6;
                          }
LAB_0c430404:
                          bVar28 = puVar19 == puVar24;
                          puVar19 = puVar14;
                          if (bVar28) {
LAB_0c430350:
                            puVar24 = (uint *)*unaff_r7;
                            puVar14 = puVar19;
LAB_0c430358:
                            if (puVar14 != (uint *)(puVar25[2] + puVar24[(int)unaff_r11 * 4] * 0x20)
                               ) {
                              if ((*(ushort *)((int)puVar14 + 0x1e) & 0x20) == 0) {
                                *unaff_r7 = *(ushort *)((int)puVar14 + 0x1e) & 0x20;
                                FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb84);
                                unaff_r7[0x19] = *unaff_r7;
                              }
                              else {
                                unaff_r7[0x19] = puVar14[4];
                              }
                            }
                            pcVar1 = (char *)0x2cbe094c;
                            do {
                              pcVar10 = pcVar1;
                              pcVar1 = pcVar10 + 1;
                            } while (*pcVar1 != '\0');
                            unaff_r7[10] = (uint)(pcVar10 + -0x2cbe094b);
                            *(undefined2 *)(unaff_r7 + 0xd) = 0;
                            *(undefined2 *)((int)unaff_r7 + 0x36) = 0x405;
                            sVar6 = *(short *)((int)puVar25 + 0xe);
                            unaff_r7[0xb] = 0;
                            unaff_r7[0xc] = 0x2cbe094c;
                            if (sVar6 == 3) {
                              puVar14 = (uint *)puVar25[2];
                              *unaff_r7 = (uint)puVar24;
                              sVar6 = 3;
                              puVar19 = puVar14;
                              while (puVar19 != puVar14 + *puVar25 * 8) {
                                uVar2 = *(ushort *)((int)unaff_r7 + 0x36);
                                if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c43024a;
                                uVar5 = *(ushort *)((int)puVar19 + 0xe);
                                if ((uVar5 & 0x400) == 0) goto LAB_0c430256;
                                if ((uVar2 & 0x1000) == 0) {
                                  uVar15 = unaff_r7[10];
                                  if ((uVar5 & 0x1000) != 0) goto LAB_0c430462;
                                  if (uVar15 == *puVar19) {
                                    puVar24 = (uint *)unaff_r7[0xc];
                                    goto LAB_0c43048c;
                                  }
                                }
                                else {
                                  uVar15 = 0xd - *(byte *)((int)unaff_r7 + 0x35);
                                  if ((uVar5 & 0x1000) == 0) {
                                    if (uVar15 != *puVar19) goto LAB_0c4303e2;
                                    puVar24 = unaff_r7 + 10;
LAB_0c43048c:
                                    puVar14 = (uint *)puVar19[2];
                                  }
                                  else {
LAB_0c430462:
                                    if (uVar15 != 0xd - *(byte *)((int)puVar19 + 0xd))
                                    goto LAB_0c4303e2;
                                    puVar14 = puVar19;
                                    if ((uVar2 & 0x1000) == 0) {
                                      puVar24 = (uint *)unaff_r7[0xc];
                                    }
                                    else {
                                      puVar24 = unaff_r7 + 10;
                                    }
                                  }
                                  if (puVar14 == puVar24) break;
                                  iVar11 = FUN_0ca4ed90();
                                  if (iVar11 == 0) {
                                    puVar24 = (uint *)*unaff_r7;
                                    if (*(short *)((int)puVar25 + 0xe) == 3) goto LAB_0c4304cc;
                                    goto LAB_0c430448;
                                  }
                                  sVar6 = *(short *)((int)puVar25 + 0xe);
                                }
LAB_0c4303e2:
                                puVar19 = puVar19 + 8;
                                if (sVar6 != 3) goto LAB_0c43023e;
                                puVar14 = (uint *)puVar25[2];
                              }
                              puVar24 = (uint *)*unaff_r7;
LAB_0c4304cc:
                              if (puVar19 !=
                                  (uint *)(puVar25[2] + puVar24[(int)unaff_r11 * 4] * 0x20)) {
                                uVar2 = *(ushort *)((int)puVar19 + 0x1e);
                                *unaff_r7 = uVar2 & 0x20;
                                if ((uVar2 & 0x20) == 0) {
                                  FUN_0c45f594(2,0x2cc1cb24,0x2cc1cba0);
                                  unaff_r7[0x1a] = *unaff_r7;
                                }
                                else {
                                  unaff_r7[0x1a] = puVar19[4];
                                }
                              }
                              pcVar1 = (char *)0x2cc1bd64;
                              do {
                                pcVar10 = pcVar1;
                                pcVar1 = pcVar10 + 1;
                              } while (*pcVar10 != '\0');
                              unaff_r7[0xe] = (uint)(pcVar10 + -0x2cc1bd64);
                              unaff_r7[0xf] = 0;
                              unaff_r7[0x10] = 0x2cc1bd64;
                              *(undefined2 *)(unaff_r7 + 0x11) = 0;
                              *(undefined2 *)((int)unaff_r7 + 0x46) = 0x405;
                              if (*(short *)((int)puVar25 + 0xe) == 3) {
                                puVar19 = (uint *)puVar25[2];
                                *unaff_r7 = (uint)puVar24;
                                sVar6 = 3;
                                do {
                                  if (sVar6 != 3) goto LAB_0c43023e;
                                  if (puVar19 == (uint *)(puVar25[2] + *puVar25 * 0x20)) {
LAB_0c4305dc:
                                    puVar24 = (uint *)*unaff_r7;
                                    goto LAB_0c4305e4;
                                  }
                                  uVar2 = *(ushort *)((int)unaff_r7 + 0x46);
                                  if ((uVar2 & 0x400) == 0) goto LAB_0c43024a;
                                  uVar5 = *(ushort *)((int)puVar19 + 0xe);
                                  if (-1 < (int)((uint)uVar5 << 0x15)) goto LAB_0c430256;
                                  if ((uVar2 & 0x1000) == 0) {
                                    uVar15 = unaff_r7[0xe];
                                  }
                                  else {
                                    uVar15 = 0xd - *(byte *)((int)unaff_r7 + 0x45);
                                  }
                                  if ((uVar5 & 0x1000) == 0) {
                                    uVar16 = *puVar19;
                                  }
                                  else {
                                    uVar16 = 0xd - *(byte *)((int)puVar19 + 0xd);
                                  }
                                  if (uVar15 == uVar16) {
                                    puVar24 = unaff_r4;
                                    if ((uVar2 & 0x1000) == 0) {
                                      puVar24 = (uint *)unaff_r7[0x10];
                                    }
                                    puVar14 = puVar19;
                                    if ((uVar5 & 0x1000) == 0) {
                                      puVar14 = (uint *)puVar19[2];
                                    }
                                    if (puVar24 == puVar14) goto LAB_0c4305dc;
                                    iVar11 = FUN_0ca4ed90();
                                    if (iVar11 == 0) goto LAB_0c4306a4;
                                    sVar6 = *(short *)((int)puVar25 + 0xe);
                                  }
                                  puVar19 = puVar19 + 8;
                                } while( true );
                              }
                            }
                            goto LAB_0c430296;
                          }
                          iVar11 = FUN_0ca4ed90();
                          if (iVar11 == 0) {
                            puVar24 = (uint *)*unaff_r7;
                            if (*(short *)((int)puVar25 + 0xe) == 3) goto LAB_0c430358;
                            goto LAB_0c430448;
                          }
                          sVar6 = *(short *)((int)puVar25 + 0xe);
LAB_0c430336:
                          puVar19 = puVar19 + 8;
                          if (sVar6 != 3) goto LAB_0c43023e;
                          if (puVar19 == (uint *)(puVar25[2] + *puVar25 * 0x20)) goto LAB_0c430350;
                          goto LAB_0c43030a;
                        }
                        goto LAB_0c430256;
                      }
                      goto LAB_0c43024a;
                    }
LAB_0c430296:
                    puVar19 = (uint *)0x405;
                    FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4302a2:
                    puVar14 = unaff_r7 + 2;
                    puVar12 = puVar19;
                  } while( true );
                }
              }
            }
            goto LAB_0c43005c;
          }
          goto LAB_0c430256;
        }
        goto LAB_0c43024a;
      }
      goto LAB_0c430262;
    }
    goto LAB_0c43026e;
  }
LAB_0c430232:
  FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
LAB_0c43023e:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c43024a:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c430256:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c430262:
  FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb4c,unaff_r11);
LAB_0c43026e:
  piVar21 = (int *)unaff_r7[0x23];
  if (piVar21 != (int *)0x0) {
    iVar11 = *piVar21;
    while (iVar11 != 0) {
      if (piVar21[2] == iVar11) {
        *(undefined4 *)(iVar11 + 4) = 0;
        break;
      }
      iVar11 = *(int *)(iVar11 + 8);
      FUN_0ca57f88();
      *piVar21 = iVar11;
    }
    if (piVar21[4] != 0) {
      FUN_0c9c1eac(piVar21[4],1);
    }
    FUN_0c9c1eac(piVar21,0x14);
  }
  FUN_0ca57f88(unaff_r7[0x26]);
  if (unaff_r7[0x25] != 0) {
    FUN_0c9c1eac(unaff_r7[0x25],1);
  }
  return;
}


