// FUN_0c41541c @ 0xc41541c  (thumb)

uint * FUN_0c41541c(uint *param_1,uint *param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *extraout_r1;
  byte bVar8;
  uint *puVar9;
  int iVar10;
  char *pcVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined1 uVar17;
  uint *puVar18;
  undefined1 *puVar19;
  int iVar20;
  uint *unaff_r6;
  uint *puVar21;
  int *unaff_r9;
  uint uVar22;
  uint *unaff_r11;
  uint *puVar23;
  uint *in_r12;
  uint uVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  uint uStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  undefined1 auStack_80 [8];
  uint *puStack_78;
  undefined1 auStack_74 [8];
  uint *puStack_6c;
  int iStack_68;
  int iStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  undefined4 uStack_34;
  char cStack_30;
  
  piStack_50 = &iStack_68;
  iStack_68 = 0;
  iStack_64 = 0;
  puStack_60 = (uint *)0x0;
  puStack_5c = (uint *)0x0;
  uStack_58 = 0;
  uStack_54 = 0x100;
  iStack_4c = 0;
  iStack_48 = 0;
  puStack_44 = (uint *)0x0;
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  puStack_38 = (uint *)0x100;
  uStack_34 = 0x144;
  cStack_30 = '\0';
  FUN_0c415304(&piStack_50,4);
  puVar21 = puStack_40 + 2;
  puVar13 = puStack_3c;
  puVar18 = puStack_40;
  puVar23 = unaff_r11;
  if (puStack_3c < puVar21) goto LAB_0c4155da;
LAB_0c41546e:
  unaff_r9 = piStack_50;
  if (puVar18 != (uint *)0x0) {
    *puVar18 = 0;
    *(byte *)(puVar18 + 1) = 1;
  }
  puStack_40 = puVar21;
  puVar3 = (undefined1 *)FUN_0c4121e0(piStack_50);
  *puVar3 = 0x5b;
  puVar9 = param_1;
  if (param_2[0x3d] == param_2[0x3c]) goto LAB_0c4159d4;
  puVar12 = (uint *)0x0;
  puStack_90 = (uint *)0x0;
  puStack_9c = param_1;
  puStack_8c = param_2;
LAB_0c41549e:
  unaff_r11 = puStack_44;
  param_1 = (uint *)((int)puVar21 - (int)puStack_44);
  puVar23 = puStack_44;
  if (puStack_44 == puVar21) {
    if (cStack_30 != '\0') goto LAB_0c415f8e;
    cStack_30 = '\x01';
    unaff_r6 = puVar21 + 2;
    if (unaff_r6 <= puStack_3c) goto LAB_0c4154fa;
    goto LAB_0c415a7e;
  }
  puVar9 = param_1;
  puVar26 = puVar21;
  if (param_1 < (uint *)0x8) goto LAB_0c4157ee;
  if (puVar21[-2] == 0) {
    puVar13 = (uint *)0x0;
    puVar23 = (uint *)0x0;
    if ((byte)puVar21[-1] == 0) goto LAB_0c4155ce;
  }
  else {
    if ((byte)puVar21[-1] == 0) {
      bVar28 = (puVar21[-2] & 1) != 0;
      if (bVar28) {
        puVar18 = (uint *)0x3a;
      }
      uVar17 = SUB41(puVar18,0);
      if (!bVar28) {
        uVar17 = 0x2c;
      }
      puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
      *puVar3 = uVar17;
    }
    else {
      puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
      *puVar3 = 0x2c;
    }
    puVar13 = (uint *)puVar21[-2];
    puVar23 = puVar13;
    if ((byte)puVar21[-1] == 0) goto LAB_0c415622;
  }
  do {
    puVar21[-2] = (uint)((int)puVar23 + 1);
    unaff_r6 = puVar21 + 2;
    puStack_98 = puStack_3c;
    puVar23 = unaff_r11;
    if (puStack_3c < unaff_r6) {
      if (unaff_r11 == (uint *)0x0) {
        puVar13 = puStack_38;
        if (iStack_4c == 0) {
          iStack_4c = FUN_0c9c1e5c(1);
          puVar13 = puStack_38;
          iStack_48 = iStack_4c;
        }
      }
      else {
LAB_0c415a7e:
        puVar13 = (uint *)((int)puStack_3c +
                          (((uint)((int)puStack_3c + (1 - (int)unaff_r11)) >> 1) - (int)unaff_r11));
        puVar23 = unaff_r11;
        puStack_98 = puStack_3c;
      }
      puVar18 = param_1 + 2;
      if (param_1 + 2 < puVar13) {
        puVar18 = puVar13;
      }
      unaff_r11 = puVar23;
      if (puVar18 == (uint *)0x0) goto LAB_0c415f2e;
      puVar23 = (uint *)norflash_calib_magic_word_valid_3(puVar23,puVar18);
      puVar21 = (uint *)((int)puVar23 + (int)param_1);
      puVar13 = (uint *)((int)puVar23 + (int)puVar18);
      unaff_r6 = puVar21 + 2;
      puStack_44 = puVar23;
      puStack_3c = puVar13;
      puStack_98 = puVar13;
      if (unaff_r6 <= puVar13) {
        puStack_40 = unaff_r6;
        if (puVar21 != (uint *)0x0) goto LAB_0c4154fc;
        goto LAB_0c415506;
      }
    }
    else {
LAB_0c4154fa:
      puStack_40 = unaff_r6;
LAB_0c4154fc:
      puStack_98 = puStack_3c;
      puVar13 = (uint *)0x0;
      puStack_40 = unaff_r6;
      *puVar21 = 0;
      *(byte *)(puVar21 + 1) = 0;
LAB_0c415506:
      puVar3 = (undefined1 *)unaff_r9[3];
      puVar18 = (uint *)unaff_r9[4];
      puVar9 = (uint *)(puVar3 + 1);
      if (puVar9 <= puVar18) {
LAB_0c415512:
        param_2 = (uint *)0x2cc1c4c4;
        unaff_r9[3] = (int)puVar9;
        *puVar3 = 0x7b;
        pcVar11 = (char *)0x2cc1c4c4;
        do {
          pcVar16 = pcVar11;
          pcVar11 = pcVar16 + 1;
        } while (*pcVar11 != '\0');
        puStack_94 = (uint *)((int)unaff_r6 - (int)puVar23);
        param_1 = (uint *)(pcVar16 + -0x2cc1c4c3);
        puVar18 = (uint *)0x0;
        if (unaff_r6 == puVar23) {
          if (cStack_30 != '\0') goto LAB_0c415f8e;
          cStack_30 = '\x01';
        }
        else {
          puVar12 = puStack_94;
          puVar9 = param_1;
          puVar26 = puVar21;
          if (puStack_94 < (uint *)0x8) goto LAB_0c4157ee;
          uVar14 = unaff_r6[-2];
          if (uVar14 != 0) {
            if ((byte)unaff_r6[-1] == 0) {
              if ((uVar14 & 1) == 0) {
                puStack_a0 = (uint *)0x2c;
              }
              else {
                puStack_a0 = (uint *)0x3a;
              }
              puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
              *puVar3 = (char)puStack_a0;
              uVar14 = unaff_r6[-2];
            }
            else {
              puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
              *puVar3 = 0x2c;
              uVar14 = unaff_r6[-2];
            }
          }
          unaff_r6[-2] = uVar14 + 1;
        }
        iVar10 = (int)param_1 * 6 + 2;
        puVar13 = (uint *)unaff_r9[3];
        pbVar6 = (byte *)unaff_r9[4];
        if (pbVar6 < (byte *)((int)puVar13 + iVar10)) {
          iVar20 = unaff_r9[2];
          if (iVar20 == 0) {
            if (*unaff_r9 == 0) {
              iVar5 = FUN_0c9c1e5c(1);
              iVar20 = unaff_r9[2];
              puVar13 = (uint *)unaff_r9[3];
              *unaff_r9 = iVar5;
              unaff_r9[1] = iVar5;
            }
            in_r12 = (uint *)unaff_r9[5];
          }
          else {
            in_r12 = (uint *)(pbVar6 + (((uint)(pbVar6 + (1 - iVar20)) >> 1) - iVar20));
          }
          puVar12 = (uint *)((int)puVar13 - iVar20);
          puVar9 = (uint *)(iVar10 + (int)puVar12);
          if (puVar9 < in_r12) {
            puVar9 = in_r12;
          }
          puVar26 = puVar9;
          if (puVar9 == (uint *)0x0) goto LAB_0c4161d0;
          puVar26 = (uint *)norflash_calib_magic_word_valid_3();
          puStack_a0 = puVar9;
          goto LAB_0c415c08;
        }
LAB_0c415580:
        if ((byte *)((int)puVar13 + 1) <= pbVar6) {
          unaff_r9[3] = (int)puVar13 + 1;
          *(byte *)puVar13 = 0x22;
          if (param_1 == (uint *)0x0) goto LAB_0c41563c;
          puVar13 = (uint *)0x2cc1c4c4;
          iVar10 = 0x2cdabe4c;
          in_r12 = puVar18;
          puStack_a0 = unaff_r6;
LAB_0c41559a:
          pbVar6 = (byte *)unaff_r9[3];
          puVar12 = (uint *)((int)puVar13 + 1);
          uVar14 = *puVar13;
          uVar29 = CONCAT44(iVar10,(uint)(byte)uVar14);
          puVar25 = (uint *)unaff_r9[4];
          puVar18 = (uint *)(pbVar6 + 1);
          puVar9 = param_1;
          puVar26 = puVar21;
          if (in_r12 != (uint *)0x0) goto LAB_0c4157f8;
          puVar13 = puVar12;
          if (puVar18 <= puVar25) {
            unaff_r9[3] = (int)puVar18;
            *pbVar6 = (byte)uVar14;
LAB_0c4155ba:
            unaff_r6 = puStack_a0;
            if ((uint *)((int)puVar13 - (int)param_2) < param_1) break;
LAB_0c41563c:
            puVar13 = (uint *)unaff_r9[3];
            if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
            unaff_r9[3] = (int)puVar13 + 1;
            *(byte *)puVar13 = 0x22;
            puStack_a0 = (uint *)((int)puStack_90 * 0x1c);
            func_0x0c597568((uint)*(uint3 *)(puStack_8c[0x3c] + (int)puStack_90 * 0x1c + 7),0xff);
            FUN_0c4accec(auStack_80);
            puVar18 = puStack_78;
            if (-1 < (int)(auStack_80._0_4_ << 0x1f)) {
              puVar18 = (uint *)(auStack_80 + 1);
            }
            param_1 = (uint *)(uint)(byte)*puVar18;
            puVar13 = puVar18;
            if (param_1 != (uint *)0x0) {
              do {
                puVar13 = (uint *)((int)puVar13 + 1);
              } while (*(byte *)puVar13 != 0);
              param_1 = (uint *)((int)puVar13 - (int)puVar18);
            }
            puVar26 = puVar21;
            puVar12 = puStack_94;
            if (unaff_r6 == puVar23) {
              if (cStack_30 != '\0') goto LAB_0c415f8e;
              cStack_30 = '\x01';
LAB_0c4156e0:
              iVar10 = (int)param_1 * 6 + 2;
              pbVar6 = (byte *)unaff_r9[3];
              puVar9 = (uint *)unaff_r9[4];
              if (puVar9 < pbVar6 + iVar10) {
                in_r12 = (uint *)unaff_r9[2];
                if (in_r12 == (uint *)0x0) {
                  if (*unaff_r9 == 0) {
                    iVar20 = FUN_0c9c1e5c(1);
                    in_r12 = (uint *)unaff_r9[2];
                    pbVar6 = (byte *)unaff_r9[3];
                    *unaff_r9 = iVar20;
                    unaff_r9[1] = iVar20;
                  }
                  pbVar15 = (byte *)unaff_r9[5];
                }
                else {
                  pbVar15 = (byte *)((int)puVar9 +
                                    (((uint)((int)puVar9 + (1 - (int)in_r12)) >> 1) - (int)in_r12));
                }
                param_2 = (uint *)(pbVar6 + -(int)in_r12);
                pbVar7 = (byte *)(iVar10 + (int)param_2);
                if (pbVar7 < pbVar15) {
                  pbVar7 = pbVar15;
                }
                if (pbVar7 == (byte *)0x0) {
                  FUN_0ca57f88(in_r12);
                  iVar10 = 0;
                }
                else {
                  iVar10 = norflash_calib_magic_word_valid_3(in_r12);
                }
                pbVar6 = (byte *)(iVar10 + (int)param_2);
                puVar9 = (uint *)(pbVar7 + iVar10);
                unaff_r9[2] = iVar10;
                unaff_r9[3] = (int)pbVar6;
                unaff_r9[4] = (int)puVar9;
              }
              puVar13 = (uint *)(pbVar6 + 1);
              if (puVar13 <= puVar9) {
                unaff_r9[3] = (int)puVar13;
                *pbVar6 = 0x22;
                puVar9 = puVar18;
                if (param_1 != (uint *)0x0) {
                  do {
                    puVar13 = (uint *)((int)puVar9 + 1);
                    bVar8 = (byte)*puVar9;
                    pbVar6 = (byte *)unaff_r9[3];
                    cVar1 = *(char *)(bVar8 + 0x2cdabe4c);
                    param_2 = (uint *)unaff_r9[4];
                    in_r12 = (uint *)(pbVar6 + 1);
                    if (cVar1 == '\0') {
                      if (param_2 < in_r12) goto LAB_0c415618;
                      unaff_r9[3] = (int)in_r12;
                      *pbVar6 = bVar8;
                      puVar25 = in_r12;
                    }
                    else {
                      if (param_2 < in_r12) goto LAB_0c415618;
                      unaff_r9[3] = (int)in_r12;
                      in_r12 = (uint *)0x5c;
                      *pbVar6 = 0x5c;
                      pcVar11 = (char *)unaff_r9[3];
                      param_2 = (uint *)(pcVar11 + 1);
                      if ((uint *)unaff_r9[4] < param_2) goto LAB_0c415618;
                      unaff_r9[3] = (int)param_2;
                      *pcVar11 = cVar1;
                      puVar25 = (uint *)0x5c;
                      if (cVar1 == 'u') {
                        puVar3 = (undefined1 *)unaff_r9[3];
                        puVar19 = puVar3 + 1;
                        if ((undefined1 *)unaff_r9[4] < puVar19) goto LAB_0c415618;
                        unaff_r9[3] = (int)puVar19;
                        *puVar3 = 0x30;
                        puVar3 = (undefined1 *)unaff_r9[3];
                        param_2 = (uint *)(puVar3 + 1);
                        if ((uint *)unaff_r9[4] < param_2) goto LAB_0c415618;
                        unaff_r9[3] = (int)param_2;
                        *puVar3 = 0x30;
                        in_r12 = (uint *)unaff_r9[3];
                        bVar2 = *(byte *)((bVar8 >> 4) + 0x2cdabf4c);
                        param_2 = (uint *)(uint)bVar2;
                        if ((byte *)unaff_r9[4] < (byte *)((int)in_r12 + 1)) goto LAB_0c415618;
                        unaff_r9[3] = (int)in_r12 + 1;
                        *(byte *)in_r12 = bVar2;
                        uVar17 = *(undefined1 *)((bVar8 & 0xf) + 0x2cdabf4c);
                        puVar3 = (undefined1 *)unaff_r9[3];
                        puVar19 = puVar3 + 1;
                        if ((undefined1 *)unaff_r9[4] < puVar19) goto LAB_0c415618;
                        unaff_r9[3] = (int)puVar19;
                        *puVar3 = uVar17;
                        puVar25 = in_r12;
                      }
                    }
                    puVar9 = puVar13;
                    in_r12 = puVar25;
                  } while ((uint *)((int)puVar13 - (int)puVar18) < param_1);
                }
                puVar13 = (uint *)unaff_r9[3];
                if ((byte *)((int)puVar13 + 1) <= (byte *)unaff_r9[4]) {
                  unaff_r9[3] = (int)puVar13 + 1;
                  *(byte *)puVar13 = 0x22;
                  if ((int)(auStack_80._0_4_ << 0x1f) < 0) {
                    FUN_0c9c1eac(puStack_78,auStack_80._0_4_ & 0xfffffffe);
                  }
                  pcVar11 = (char *)0x2cc1c4ec;
                  do {
                    pcVar16 = pcVar11;
                    pcVar11 = pcVar16 + 1;
                  } while (*pcVar11 != '\0');
                  param_1 = (uint *)(pcVar16 + -0x2cc1c4eb);
                  puVar18 = (uint *)0x0;
                  puVar9 = param_1;
                  if (unaff_r6 == puVar23) {
                    if (cStack_30 != '\0') goto LAB_0c415f8e;
                    cStack_30 = '\x01';
                    goto LAB_0c415784;
                  }
                  if ((uint *)0x7 < puStack_94) {
                    uVar14 = unaff_r6[-2];
                    if (uVar14 != 0) {
                      if ((byte)unaff_r6[-1] != 0) goto LAB_0c415f9a;
                      bVar28 = (uVar14 & 1) != 0;
                      if (bVar28) {
                        param_2 = (uint *)0x3a;
                      }
                      uVar17 = SUB41(param_2,0);
                      if (!bVar28) {
                        uVar17 = 0x2c;
                      }
                      puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                      *puVar3 = uVar17;
                      uVar14 = unaff_r6[-2];
                    }
                    do {
                      unaff_r6[-2] = uVar14 + 1;
                      puVar9 = param_1;
LAB_0c415784:
                      param_2 = (uint *)((int)puVar9 * 6 + 2);
                      pbVar6 = (byte *)unaff_r9[3];
                      puVar13 = (uint *)unaff_r9[4];
                      if (puVar13 < pbVar6 + (int)param_2) {
                        iVar10 = unaff_r9[2];
                        if (iVar10 == 0) {
                          if (*unaff_r9 == 0) {
                            iVar20 = FUN_0c9c1e5c(1);
                            iVar10 = unaff_r9[2];
                            pbVar6 = (byte *)unaff_r9[3];
                            *unaff_r9 = iVar20;
                            unaff_r9[1] = iVar20;
                          }
                          puVar13 = (uint *)unaff_r9[5];
                        }
                        else {
                          puVar13 = (uint *)((int)puVar13 +
                                            (((uint)((int)puVar13 + (1 - iVar10)) >> 1) - iVar10));
                        }
                        param_1 = (uint *)(pbVar6 + -iVar10);
                        param_2 = (uint *)((int)param_2 + (int)param_1);
                        if (param_2 < puVar13) {
                          param_2 = puVar13;
                        }
                        if (param_2 == (uint *)0x0) {
                          FUN_0ca57f88();
                          unaff_r9[3] = (int)param_1;
                          unaff_r9[4] = 0;
                          unaff_r9[2] = 0;
                          puStack_8c = param_2;
                          goto LAB_0c415618;
                        }
                        iVar10 = norflash_calib_magic_word_valid_3(iVar10,param_2);
                        puVar13 = (uint *)(iVar10 + (int)param_2);
                        pbVar6 = (byte *)((int)param_1 + iVar10);
                        unaff_r9[2] = iVar10;
                        unaff_r9[3] = (int)pbVar6;
                        unaff_r9[4] = (int)puVar13;
                      }
                      param_1 = puVar9;
                      if (puVar13 < pbVar6 + 1) goto LAB_0c415618;
                      unaff_r9[3] = (int)(pbVar6 + 1);
                      *pbVar6 = 0x22;
                      if (puVar9 != (uint *)0x0) {
                        puVar12 = (uint *)0x2cc1c4ec;
                        puVar26 = puVar18;
                        while( true ) {
                          pbVar6 = (byte *)unaff_r9[3];
                          puVar13 = (uint *)((int)puVar12 + 1);
                          bVar8 = (byte)*puVar12;
                          in_r12 = (uint *)unaff_r9[4];
                          puVar18 = (uint *)(pbVar6 + 1);
                          if (puVar26 == (uint *)0x0) {
                            if (in_r12 < puVar18) goto LAB_0c415618;
                            unaff_r9[3] = (int)puVar18;
                            *pbVar6 = bVar8;
                          }
                          else {
                            if (in_r12 < puVar18) goto LAB_0c415618;
                            unaff_r9[3] = (int)puVar18;
                            *pbVar6 = 0x5c;
                            in_r12 = (uint *)unaff_r9[3];
                            puVar18 = (uint *)unaff_r9[4];
                            if (puVar18 < (uint *)((int)in_r12 + 1)) goto LAB_0c415618;
                            unaff_r9[3] = (int)in_r12 + 1;
                            *(byte *)in_r12 = (byte)puVar26;
                            if (puVar26 == (uint *)0x75) {
                              puVar19 = (undefined1 *)unaff_r9[3];
                              puVar3 = puVar19 + 1;
                              if ((undefined1 *)unaff_r9[4] < puVar3) goto LAB_0c415618;
                              in_r12 = (uint *)0x30;
                              unaff_r9[3] = (int)puVar3;
                              *puVar19 = 0x30;
                              puVar19 = (undefined1 *)unaff_r9[3];
                              puVar3 = puVar19 + 1;
                              if ((undefined1 *)unaff_r9[4] < puVar3) goto LAB_0c415618;
                              unaff_r9[3] = (int)puVar3;
                              *puVar19 = 0x30;
                              pbVar6 = (byte *)unaff_r9[3];
                              in_r12 = (uint *)0x2cdabf4c;
                              bVar2 = *(byte *)((bVar8 >> 4) + 0x2cdabf4c);
                              param_2 = (uint *)(uint)bVar2;
                              pbVar15 = pbVar6 + 1;
                              if ((byte *)unaff_r9[4] < pbVar15) goto LAB_0c415618;
                              unaff_r9[3] = (int)pbVar15;
                              *pbVar6 = bVar2;
                              bVar8 = *(byte *)((bVar8 & 0xf) + 0x2cdabf4c);
                              in_r12 = (uint *)(uint)bVar8;
                              pbVar6 = (byte *)unaff_r9[3];
                              puVar18 = (uint *)(pbVar6 + 1);
                              if ((uint *)unaff_r9[4] < puVar18) goto LAB_0c415618;
                              unaff_r9[3] = (int)puVar18;
                              *pbVar6 = bVar8;
                            }
                          }
                          if (puVar9 <= (uint *)((int)puVar12 + -0x2cc1c4eb)) break;
                          puVar26 = (uint *)(uint)*(byte *)(*(byte *)puVar13 + 0x2cdabe4c);
                          puVar12 = puVar13;
                        }
                      }
                      puVar13 = (uint *)unaff_r9[3];
                      if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
                      unaff_r9[3] = (int)puVar13 + 1;
                      *(byte *)puVar13 = 0x22;
                      func_0x0c597568(*(undefined4 *)((int)puStack_a0 + puStack_8c[0x3c] + 4),0xff);
                      FUN_0c4accec(auStack_74);
                      param_2 = puStack_6c;
                      if (-1 < (int)(auStack_74._0_4_ << 0x1f)) {
                        param_2 = (uint *)(auStack_74 + 1);
                      }
                      puVar13 = param_2;
                      if ((byte)*param_2 == 0) {
                        uStack_a4 = 0;
                      }
                      else {
                        do {
                          puVar13 = (uint *)((int)puVar13 + 1);
                        } while (*(byte *)puVar13 != 0);
                        uStack_a4 = (int)puVar13 - (int)param_2;
                      }
                      puVar26 = puVar21;
                      puVar12 = puStack_94;
                      if (unaff_r6 == puVar23) {
                        if (cStack_30 == '\0') {
                          cStack_30 = '\x01';
                          goto LAB_0c415d32;
                        }
                      }
                      else {
                        if (puStack_94 < (uint *)0x8) break;
                        uVar14 = unaff_r6[-2];
                        if (uVar14 != 0) {
                          if ((byte)unaff_r6[-1] == 0) {
                            bVar28 = (uVar14 & 1) != 0;
                            if (bVar28) {
                              puVar9 = (uint *)0x3a;
                            }
                            uVar17 = SUB41(puVar9,0);
                            if (!bVar28) {
                              uVar17 = 0x2c;
                            }
                            puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                            *puVar3 = uVar17;
                            uVar14 = unaff_r6[-2];
                          }
                          else {
                            puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                            *puVar3 = 0x2c;
                            uVar14 = unaff_r6[-2];
                          }
                        }
                        unaff_r6[-2] = uVar14 + 1;
LAB_0c415d32:
                        param_1 = (uint *)(uStack_a4 * 6 + 2);
                        puVar18 = (uint *)unaff_r9[3];
                        puVar13 = (uint *)unaff_r9[4];
                        if (puVar13 < (uint *)((int)puVar18 + (int)param_1)) {
                          iVar10 = unaff_r9[2];
                          if (iVar10 == 0) {
                            if (*unaff_r9 == 0) {
                              iVar20 = FUN_0c9c1e5c(1);
                              iVar10 = unaff_r9[2];
                              puVar18 = (uint *)unaff_r9[3];
                              *unaff_r9 = iVar20;
                              unaff_r9[1] = iVar20;
                            }
                            puVar13 = (uint *)unaff_r9[5];
                          }
                          else {
                            puVar13 = (uint *)((int)puVar13 +
                                              (((uint)((int)puVar13 + (1 - iVar10)) >> 1) - iVar10))
                            ;
                          }
                          iVar20 = (int)puVar18 - iVar10;
                          param_1 = (uint *)((int)param_1 + iVar20);
                          if (param_1 < puVar13) {
                            param_1 = puVar13;
                          }
                          if (param_1 == (uint *)0x0) {
                            FUN_0ca57f88();
                            unaff_r9[3] = iVar20;
                            unaff_r9[4] = 0;
                            unaff_r9[2] = 0;
                            goto LAB_0c415618;
                          }
                          iVar10 = norflash_calib_magic_word_valid_3(iVar10,param_1);
                          puVar18 = (uint *)(iVar20 + iVar10);
                          puVar13 = (uint *)(iVar10 + (int)param_1);
                          unaff_r9[2] = iVar10;
                          unaff_r9[3] = (int)puVar18;
                          unaff_r9[4] = (int)puVar13;
                        }
                        if (puVar13 < (uint *)((int)puVar18 + 1)) goto LAB_0c415618;
                        unaff_r9[3] = (int)puVar18 + 1;
                        *(byte *)puVar18 = 0x22;
                        puVar13 = param_2;
                        if (uStack_a4 != 0) {
                          do {
                            puVar9 = (uint *)((int)puVar13 + 1);
                            bVar8 = (byte)*puVar13;
                            puVar13 = (uint *)(uint)bVar8;
                            pbVar6 = (byte *)unaff_r9[3];
                            uVar14 = puVar13[0xb36af93];
                            puVar18 = (uint *)(uint)(byte)uVar14;
                            in_r12 = (uint *)unaff_r9[4];
                            param_1 = (uint *)(pbVar6 + 1);
                            if (puVar18 == (uint *)0x0) {
                              if (in_r12 < param_1) goto LAB_0c415618;
                              unaff_r9[3] = (int)param_1;
                              *pbVar6 = bVar8;
                            }
                            else {
                              if (in_r12 < param_1) goto LAB_0c415618;
                              unaff_r9[3] = (int)param_1;
                              *pbVar6 = 0x5c;
                              param_1 = (uint *)unaff_r9[3];
                              if ((byte *)unaff_r9[4] < (byte *)((int)param_1 + 1))
                              goto LAB_0c415618;
                              unaff_r9[3] = (int)param_1 + 1;
                              *(byte *)param_1 = (byte)uVar14;
                              if (puVar18 == (uint *)0x75) {
                                param_1 = (uint *)unaff_r9[3];
                                if ((byte *)unaff_r9[4] < (byte *)((int)param_1 + 1))
                                goto LAB_0c415618;
                                unaff_r9[3] = (int)param_1 + 1;
                                *(byte *)param_1 = 0x30;
                                param_1 = (uint *)unaff_r9[3];
                                if ((byte *)unaff_r9[4] < (byte *)((int)param_1 + 1))
                                goto LAB_0c415618;
                                unaff_r9[3] = (int)param_1 + 1;
                                *(byte *)param_1 = 0x30;
                                puVar3 = (undefined1 *)unaff_r9[3];
                                uVar17 = *(undefined1 *)((bVar8 >> 4) + 0x2cdabf4c);
                                in_r12 = (uint *)(puVar3 + 1);
                                param_1 = (uint *)0x2cdabf4c;
                                if ((uint *)unaff_r9[4] < in_r12) goto LAB_0c415618;
                                unaff_r9[3] = (int)in_r12;
                                *puVar3 = uVar17;
                                bVar8 = *(byte *)(((uint)puVar13 & 0xf) + 0x2cdabf4c);
                                puVar18 = (uint *)(uint)bVar8;
                                pbVar6 = (byte *)unaff_r9[3];
                                puVar13 = (uint *)unaff_r9[4];
                                param_1 = (uint *)(pbVar6 + 1);
                                if (puVar13 < param_1) goto LAB_0c415618;
                                unaff_r9[3] = (int)param_1;
                                *pbVar6 = bVar8;
                              }
                            }
                            puVar13 = puVar9;
                          } while ((uint)((int)puVar9 - (int)param_2) < uStack_a4);
                        }
                        puVar13 = (uint *)unaff_r9[3];
                        if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
                        unaff_r9[3] = (int)puVar13 + 1;
                        *(byte *)puVar13 = 0x22;
                        if ((int)(auStack_74._0_4_ << 0x1f) < 0) {
                          FUN_0c9c1eac(puStack_6c,auStack_74._0_4_ & 0xfffffffe);
                        }
                        pcVar11 = (char *)0x2cbef4a4;
                        do {
                          pcVar16 = pcVar11;
                          pcVar11 = pcVar16 + 1;
                        } while (*pcVar11 != '\0');
                        param_2 = (uint *)(pcVar16 + -0x2cbef4a3);
                        puVar9 = (uint *)0x0;
                        param_1 = puVar9;
                        if (unaff_r6 == puVar23) {
                          if (cStack_30 != '\0') goto LAB_0c415f8e;
                          cStack_30 = '\x01';
                        }
                        else {
                          if (puStack_94 < (uint *)0x8) break;
                          uVar14 = unaff_r6[-2];
                          if (uVar14 != 0) {
                            if ((byte)unaff_r6[-1] == 0) {
                              bVar28 = (uVar14 & 1) != 0;
                              if (bVar28) {
                                puVar18 = (uint *)0x3a;
                              }
                              uVar17 = SUB41(puVar18,0);
                              if (!bVar28) {
                                uVar17 = 0x2c;
                              }
                              puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                              *puVar3 = uVar17;
                              uVar14 = unaff_r6[-2];
                            }
                            else {
                              puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                              *puVar3 = 0x2c;
                              uVar14 = unaff_r6[-2];
                            }
                          }
                          unaff_r6[-2] = uVar14 + 1;
                        }
                        iVar10 = (int)param_2 * 6 + 2;
                        puVar18 = (uint *)unaff_r9[3];
                        puVar13 = (uint *)unaff_r9[4];
                        if (puVar13 < (uint *)((int)puVar18 + iVar10)) {
                          iVar20 = unaff_r9[2];
                          if (iVar20 == 0) {
                            if (*unaff_r9 == 0) {
                              iVar5 = FUN_0c9c1e5c(1);
                              iVar20 = unaff_r9[2];
                              puVar18 = (uint *)unaff_r9[3];
                              *unaff_r9 = iVar5;
                              unaff_r9[1] = iVar5;
                            }
                            puVar13 = (uint *)unaff_r9[5];
                          }
                          else {
                            puVar13 = (uint *)((int)puVar13 +
                                              (((uint)((int)puVar13 + (1 - iVar20)) >> 1) - iVar20))
                            ;
                          }
                          puVar18 = (uint *)((int)puVar18 - iVar20);
                          puVar25 = (uint *)(iVar10 + (int)puVar18);
                          if (puVar25 < puVar13) {
                            puVar25 = puVar13;
                          }
                          if (puVar25 == (uint *)0x0) {
                            FUN_0ca57f88(iVar20,0);
                            unaff_r9[2] = 0;
                            unaff_r9[3] = (int)puVar18;
                            unaff_r9[4] = 0;
                            puVar23 = (uint *)0x0;
                            puStack_8c = puVar18;
                            goto LAB_0c415618;
                          }
                          iVar10 = norflash_calib_magic_word_valid_3();
                          puVar18 = (uint *)((int)puVar18 + iVar10);
                          puVar13 = (uint *)(iVar10 + (int)puVar25);
                          unaff_r9[2] = iVar10;
                          unaff_r9[3] = (int)puVar18;
                          unaff_r9[4] = (int)puVar13;
                        }
                        if (puVar13 < (uint *)((int)puVar18 + 1)) goto LAB_0c415618;
                        unaff_r9[3] = (int)puVar18 + 1;
                        *(byte *)puVar18 = 0x22;
                        if (param_2 != (uint *)0x0) {
                          puVar25 = (uint *)0x2cbef4a4;
                          while( true ) {
                            pbVar6 = (byte *)unaff_r9[3];
                            puVar13 = (uint *)((int)puVar25 + 1);
                            bVar8 = (byte)*puVar25;
                            puVar18 = (uint *)unaff_r9[4];
                            puVar4 = (uint *)(pbVar6 + 1);
                            param_1 = puVar9;
                            if (puVar9 == (uint *)0x0) {
                              if (puVar18 < puVar4) goto LAB_0c415618;
                              unaff_r9[3] = (int)puVar4;
                              *pbVar6 = bVar8;
                            }
                            else {
                              if (puVar18 < puVar4) goto LAB_0c415618;
                              unaff_r9[3] = (int)puVar4;
                              *pbVar6 = 0x5c;
                              puVar3 = (undefined1 *)unaff_r9[3];
                              puVar18 = (uint *)(puVar3 + 1);
                              if ((uint *)unaff_r9[4] < puVar18) goto LAB_0c415618;
                              unaff_r9[3] = (int)puVar18;
                              *puVar3 = (char)puVar9;
                              if (puVar9 == (uint *)0x75) {
                                puVar3 = (undefined1 *)unaff_r9[3];
                                param_1 = (uint *)(puVar3 + 1);
                                if ((uint *)unaff_r9[4] < param_1) goto LAB_0c415618;
                                unaff_r9[3] = (int)param_1;
                                *puVar3 = 0x30;
                                puVar3 = (undefined1 *)unaff_r9[3];
                                puVar19 = puVar3 + 1;
                                param_1 = (uint *)0x30;
                                if ((undefined1 *)unaff_r9[4] < puVar19) goto LAB_0c415618;
                                unaff_r9[3] = (int)puVar19;
                                *puVar3 = 0x30;
                                param_1 = (uint *)unaff_r9[3];
                                bVar2 = *(byte *)((bVar8 >> 4) + 0x2cdabf4c);
                                in_r12 = (uint *)(uint)bVar2;
                                puVar18 = (uint *)((int)param_1 + 1);
                                if ((uint *)unaff_r9[4] < puVar18) goto LAB_0c415618;
                                unaff_r9[3] = (int)puVar18;
                                *(byte *)param_1 = bVar2;
                                bVar8 = *(byte *)((bVar8 & 0xf) + 0x2cdabf4c);
                                puVar9 = (uint *)(uint)bVar8;
                                pbVar15 = (byte *)unaff_r9[3];
                                pbVar6 = pbVar15 + 1;
                                param_1 = puVar9;
                                if ((byte *)unaff_r9[4] < pbVar6) goto LAB_0c415618;
                                unaff_r9[3] = (int)pbVar6;
                                *pbVar15 = bVar8;
                              }
                            }
                            if (param_2 <= (uint *)((int)puVar25 + -0x2cbef4a3)) break;
                            puVar9 = (uint *)(uint)*(byte *)(*(byte *)puVar13 + 0x2cdabe4c);
                            puVar25 = puVar13;
                          }
                        }
                        puVar13 = (uint *)unaff_r9[3];
                        param_1 = puVar9;
                        if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
                        unaff_r9[3] = (int)puVar13 + 1;
                        *(byte *)puVar13 = 0x22;
                        unaff_r11 = puVar23;
                        if (unaff_r6 == puVar23) {
                          if (cStack_30 == '\0') {
                            cStack_30 = '\x01';
                            if (puStack_98 < puVar21 + 4) goto LAB_0c4167d8;
                            goto LAB_0c416258;
                          }
                        }
                        else {
                          if (puStack_94 < (uint *)0x8) break;
                          if (unaff_r6[-2] == 0) {
                            puVar13 = (uint *)0x0;
                            if ((byte)unaff_r6[-1] == 0) {
                              puVar13 = (uint *)0x0;
                              goto LAB_0c4155ce;
                            }
                          }
                          else {
                            if ((byte)unaff_r6[-1] == 0) {
                              if ((unaff_r6[-2] & 1) == 0) {
                                puVar9 = (uint *)0x2c;
                              }
                              else {
                                puVar9 = (uint *)0x3a;
                              }
                              puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                              *puVar3 = (char)puVar9;
                            }
                            else {
                              puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                              *puVar3 = 0x2c;
                            }
                            puVar13 = (uint *)unaff_r6[-2];
                            if (((byte)unaff_r6[-1] == 0) &&
                               (puVar9 = (uint *)((int)puVar13 << 0x1f), param_1 = puVar9,
                               -1 < (int)puVar9)) goto LAB_0c4155ce;
                          }
                          unaff_r6[-2] = (uint)((int)puVar13 + 1);
                          if (puStack_98 < puVar21 + 4) {
                            if (puVar23 == (uint *)0x0) {
                              puVar13 = puStack_38;
                              if (iStack_4c == 0) {
                                iStack_4c = FUN_0c9c1e5c(1);
                                puVar13 = puStack_38;
                                iStack_48 = iStack_4c;
                              }
                            }
                            else {
LAB_0c4167d8:
                              puVar13 = (uint *)((int)puStack_98 +
                                                (((uint)((int)puStack_98 + (1 - (int)puVar23)) >> 1)
                                                - (int)puVar23));
                            }
                            puVar21 = puVar21 + 4;
                            param_1 = puStack_94 + 2;
                            if (puStack_94 + 2 < puVar13) {
                              param_1 = puVar13;
                            }
                            if (param_1 == (uint *)0x0) goto LAB_0c415f2e;
                            puStack_44 = (uint *)norflash_calib_magic_word_valid_3(puVar23,param_1);
                            puStack_3c = (uint *)((int)param_1 + (int)puStack_44);
                            unaff_r6 = (uint *)((int)puStack_94 + (int)puStack_44);
                            puVar23 = unaff_r6 + 2;
                            param_1 = puStack_3c;
                            if (puStack_3c < puVar23) goto LAB_0c415618;
                            puStack_40 = puVar23;
                            if (unaff_r6 != (uint *)0x0) goto LAB_0c416268;
                            puVar23 = (uint *)0x8;
                          }
                          else {
LAB_0c416258:
                            puVar23 = unaff_r6 + 2;
                            puVar13 = puStack_98;
                            param_1 = puVar9;
                            puVar21 = puVar21 + 4;
                            if (puStack_98 < puVar23) goto LAB_0c415618;
                            puStack_40 = puVar23;
LAB_0c416268:
                            puStack_40 = puVar23;
                            *unaff_r6 = 0;
                            *(byte *)(unaff_r6 + 1) = 1;
                          }
                          puVar9 = (uint *)unaff_r9[3];
                          pbVar15 = (byte *)unaff_r9[4];
                          pbVar6 = (byte *)((int)puVar9 + 1);
                          if (pbVar15 < pbVar6) {
                            iVar10 = unaff_r9[2];
                            if (iVar10 == 0) {
                              if (*unaff_r9 == 0) {
                                iVar20 = FUN_0c9c1e5c(1);
                                iVar10 = unaff_r9[2];
                                puVar9 = (uint *)unaff_r9[3];
                                *unaff_r9 = iVar20;
                                unaff_r9[1] = iVar20;
                              }
                              puVar13 = (uint *)unaff_r9[5];
                            }
                            else {
                              puVar13 = (uint *)(pbVar15 +
                                                (((uint)(pbVar15 + (1 - iVar10)) >> 1) - iVar10));
                            }
                            param_1 = (uint *)((int)puVar9 - iVar10);
                            puVar21 = (uint *)((int)param_1 + 1);
                            if ((uint *)((int)param_1 + 1) < puVar13) {
                              puVar21 = puVar13;
                            }
                            if (puVar21 == (uint *)0x0) {
                              FUN_0ca57f88();
                              unaff_r9[2] = 0;
                              unaff_r9[3] = (int)param_1;
                              unaff_r9[4] = 0;
                              goto LAB_0c415618;
                            }
                            iVar10 = norflash_calib_magic_word_valid_3(iVar10,puVar21);
                            puVar9 = (uint *)((int)param_1 + iVar10);
                            pbVar6 = (byte *)((int)puVar9 + 1);
                            unaff_r9[2] = iVar10;
                            unaff_r9[3] = (int)puVar9;
                            unaff_r9[4] = iVar10 + (int)puVar21;
                            param_1 = puVar9;
                            if ((byte *)(iVar10 + (int)puVar21) < pbVar6) goto LAB_0c415618;
                          }
                          puVar26 = puStack_44;
                          unaff_r9[3] = (int)pbVar6;
                          *(byte *)puVar9 = 0x5b;
                          puVar12 = *(uint **)((int)puStack_a0 + puStack_8c[0x3c] + 0xc);
                          puVar21 = puStack_44;
                          if (puVar12 == *(uint **)((int)puStack_a0 + puStack_8c[0x3c] + 0x10)) {
                            if ((uint)((int)puVar23 - (int)puStack_44) < 8) goto LAB_0c4161b2;
LAB_0c416846:
                            puVar12 = (uint *)(uint)(byte)puVar23[-1];
                            puVar25 = unaff_r6;
                            puVar21 = puVar26;
                            if (puVar12 == (uint *)0x0) goto LAB_0c4161bc;
                            puVar3 = (undefined1 *)unaff_r9[3];
                            puVar13 = (uint *)unaff_r9[4];
                            puVar18 = (uint *)(puVar3 + 1);
                            puStack_40 = unaff_r6;
                            if (puVar13 < puVar18) {
                              iVar10 = unaff_r9[2];
                              if (iVar10 == 0) {
                                if (*unaff_r9 == 0) {
                                  iVar20 = FUN_0c9c1e5c(1);
                                  iVar10 = unaff_r9[2];
                                  puVar3 = (undefined1 *)unaff_r9[3];
                                  *unaff_r9 = iVar20;
                                  unaff_r9[1] = iVar20;
                                }
                                puVar13 = (uint *)unaff_r9[5];
                              }
                              else {
                                puVar13 = (uint *)((int)puVar13 +
                                                  (((uint)((int)puVar13 + (1 - iVar10)) >> 1) -
                                                  iVar10));
                              }
                              iVar20 = (int)puVar3 - iVar10;
                              param_1 = (uint *)(iVar20 + 1);
                              if ((uint *)(iVar20 + 1) < puVar13) {
                                param_1 = puVar13;
                              }
                              if (param_1 == (uint *)0x0) goto LAB_0c41608e;
                              iVar10 = norflash_calib_magic_word_valid_3(iVar10,param_1);
                              puVar3 = (undefined1 *)(iVar20 + iVar10);
                              puVar9 = (uint *)((int)param_1 + iVar10);
                              puVar18 = (uint *)(puVar3 + 1);
                              unaff_r9[2] = iVar10;
                              unaff_r9[3] = (int)puVar3;
                              unaff_r9[4] = (int)puVar9;
                              param_1 = puVar9;
                              if (puVar9 < puVar18) goto LAB_0c415618;
                            }
                            unaff_r9[3] = (int)puVar18;
                            *puVar3 = 0x5d;
                            pcVar11 = (char *)0x2cbdb434;
                            do {
                              pcVar16 = pcVar11;
                              pcVar11 = pcVar16 + 1;
                            } while (*pcVar11 != '\0');
                            puVar23 = (uint *)(pcVar16 + -0x2cbdb433);
                            puVar12 = (uint *)((int)unaff_r6 - (int)puVar26);
                            puVar18 = (uint *)0x0;
                            puStack_94 = puVar12;
                            if (unaff_r6 == puVar26) {
                              param_1 = puVar9;
                              if (cStack_30 != '\0') goto LAB_0c415f8e;
                              cStack_30 = '\x01';
                            }
                            else {
                              if (puVar12 < (uint *)0x8) break;
                              uVar14 = unaff_r6[-2];
                              if (uVar14 != 0) {
                                if ((byte)unaff_r6[-1] == 0) {
                                  bVar28 = (uVar14 & 1) != 0;
                                  if (bVar28) {
                                    puVar9 = (uint *)0x3a;
                                  }
                                  uVar17 = SUB41(puVar9,0);
                                  if (!bVar28) {
                                    uVar17 = 0x2c;
                                  }
                                  puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                                  *puVar3 = uVar17;
                                  uVar14 = unaff_r6[-2];
                                }
                                else {
                                  puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                                  *puVar3 = 0x2c;
                                  uVar14 = unaff_r6[-2];
                                }
                              }
                              unaff_r6[-2] = uVar14 + 1;
                            }
                            param_2 = (uint *)((int)puVar23 * 6 + 2);
                            param_1 = (uint *)unaff_r9[3];
                            puVar13 = (uint *)unaff_r9[4];
                            if (puVar13 < (uint *)((int)param_1 + (int)param_2)) {
                              iVar10 = unaff_r9[2];
                              if (iVar10 == 0) {
                                if (*unaff_r9 == 0) {
                                  iVar20 = FUN_0c9c1e5c(1);
                                  iVar10 = unaff_r9[2];
                                  param_1 = (uint *)unaff_r9[3];
                                  *unaff_r9 = iVar20;
                                  unaff_r9[1] = iVar20;
                                }
                                puVar13 = (uint *)unaff_r9[5];
                              }
                              else {
                                puVar13 = (uint *)((int)puVar13 +
                                                  (((uint)((int)puVar13 + (1 - iVar10)) >> 1) -
                                                  iVar10));
                              }
                              param_2 = (uint *)((int)param_2 + ((int)param_1 - iVar10));
                              if (param_2 < puVar13) {
                                param_2 = puVar13;
                              }
                              if (param_2 == (uint *)0x0) {
                                FUN_0ca57f88();
                                iVar20 = 0;
                              }
                              else {
                                iVar20 = norflash_calib_magic_word_valid_3(iVar10,param_2);
                              }
                              param_1 = (uint *)(((int)param_1 - iVar10) + iVar20);
                              puVar13 = (uint *)(iVar20 + (int)param_2);
                              unaff_r9[2] = iVar20;
                              unaff_r9[3] = (int)param_1;
                              unaff_r9[4] = (int)puVar13;
                            }
                            if (puVar13 < (uint *)((int)param_1 + 1)) goto LAB_0c415618;
                            unaff_r9[3] = (int)param_1 + 1;
                            *(byte *)param_1 = 0x22;
                            if (puVar23 != (uint *)0x0) {
                              puVar9 = (uint *)0x2cbdb434;
                              while( true ) {
                                pbVar6 = (byte *)unaff_r9[3];
                                in_r12 = (uint *)((int)puVar9 + 1);
                                bVar8 = (byte)*puVar9;
                                puVar13 = (uint *)(uint)bVar8;
                                pbVar15 = pbVar6 + 1;
                                if (puVar18 == (uint *)0x0) {
                                  if ((byte *)unaff_r9[4] < pbVar15) goto LAB_0c415618;
                                  unaff_r9[3] = (int)pbVar15;
                                  *pbVar6 = bVar8;
                                }
                                else {
                                  if ((byte *)unaff_r9[4] < pbVar15) goto LAB_0c415618;
                                  unaff_r9[3] = (int)pbVar15;
                                  *pbVar6 = 0x5c;
                                  puVar19 = (undefined1 *)unaff_r9[3];
                                  puVar3 = puVar19 + 1;
                                  if ((undefined1 *)unaff_r9[4] < puVar3) goto LAB_0c415618;
                                  unaff_r9[3] = (int)puVar3;
                                  *puVar19 = (char)puVar18;
                                  if (puVar18 == (uint *)0x75) {
                                    puVar19 = (undefined1 *)unaff_r9[3];
                                    puVar3 = puVar19 + 1;
                                    if ((undefined1 *)unaff_r9[4] < puVar3) goto LAB_0c415618;
                                    unaff_r9[3] = (int)puVar3;
                                    *puVar19 = 0x30;
                                    puVar3 = (undefined1 *)unaff_r9[3];
                                    param_1 = (uint *)(puVar3 + 1);
                                    if ((uint *)unaff_r9[4] < param_1) goto LAB_0c415618;
                                    unaff_r9[3] = (int)param_1;
                                    *puVar3 = 0x30;
                                    pbVar6 = (byte *)unaff_r9[3];
                                    bVar8 = *(byte *)((bVar8 >> 4) + 0x2cdabf4c);
                                    puVar18 = (uint *)(uint)bVar8;
                                    param_1 = (uint *)(pbVar6 + 1);
                                    if ((uint *)unaff_r9[4] < param_1) goto LAB_0c415618;
                                    unaff_r9[3] = (int)param_1;
                                    *pbVar6 = bVar8;
                                    bVar8 = *(byte *)(((uint)puVar13 & 0xf) + 0x2cdabf4c);
                                    puVar13 = (uint *)unaff_r9[3];
                                    if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1))
                                    goto LAB_0c415618;
                                    unaff_r9[3] = (int)puVar13 + 1;
                                    *(byte *)puVar13 = bVar8;
                                  }
                                }
                                if (puVar23 <= (uint *)((int)puVar9 + -0x2cbdb433)) break;
                                puVar18 = (uint *)(uint)*(byte *)(*(byte *)in_r12 + 0x2cdabe4c);
                                puVar9 = in_r12;
                              }
                            }
                            puVar13 = (uint *)unaff_r9[3];
                            if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
                            unaff_r9[3] = (int)puVar13 + 1;
                            *(byte *)puVar13 = 0x22;
                            puVar9 = (uint *)(uint)*(byte *)((int)puStack_a0 +
                                                            puStack_8c[0x3c] + 0x18);
                            param_1 = puVar9;
                            if (unaff_r6 != puVar26) goto code_r0x0c4158e6;
                            if (cStack_30 == '\0') {
                              cStack_30 = '\x01';
                              goto LAB_0c415928;
                            }
                          }
                          else {
                            if (puVar23 != puStack_44) {
                              puVar25 = (uint *)*puVar12;
                              param_2 = puVar25;
                              if (7 < (uint)((int)puVar23 - (int)puStack_44)) {
                                puVar13 = (uint *)0x0;
                                uVar14 = puVar23[-2];
                                param_1 = (uint *)(uint)(byte)puVar23[-1];
                                puStack_98 = puStack_44;
                                param_2 = (uint *)0x0;
                                unaff_r11 = puVar23;
                                puStack_94 = unaff_r6;
                                if (uVar14 == 0) goto LAB_0c4163ac;
LAB_0c4162ca:
                                puVar18 = (uint *)unaff_r9[3];
                                puVar12 = (uint *)unaff_r9[4];
                                puVar9 = (uint *)((int)puVar18 + 1);
                                if (param_1 == (uint *)0x0) {
                                  if ((uVar14 & 1) == 0) {
                                    param_1 = (uint *)0x2c;
                                  }
                                  else {
                                    param_1 = (uint *)0x3a;
                                  }
                                  if (puVar12 < puVar9) {
                                    iVar10 = unaff_r9[2];
                                    if (iVar10 == 0) {
                                      if (*unaff_r9 == 0) {
                                        iVar20 = FUN_0c9c1e5c(1);
                                        iVar10 = unaff_r9[2];
                                        puVar18 = (uint *)unaff_r9[3];
                                        *unaff_r9 = iVar20;
                                        unaff_r9[1] = iVar20;
                                      }
                                      puVar12 = (uint *)unaff_r9[5];
                                    }
                                    else {
                                      puVar12 = (uint *)((int)puVar12 +
                                                        (((uint)((int)puVar12 + (1 - iVar10)) >> 1)
                                                        - iVar10));
                                    }
                                    puVar13 = (uint *)((int)puVar18 - iVar10);
                                    puVar21 = (uint *)((int)puVar13 + 1);
                                    if ((uint *)((int)puVar13 + 1) < puVar12) {
                                      puVar21 = puVar12;
                                    }
                                    if (puVar21 == (uint *)0x0) {
                                      FUN_0ca57f88();
                                      unaff_r9[2] = 0;
                                      unaff_r9[3] = (int)puVar13;
                                      unaff_r9[4] = 0;
                                      puStack_8c = puVar13;
                                      goto LAB_0c415618;
                                    }
                                    iVar10 = norflash_calib_magic_word_valid_3(iVar10,puVar21);
                                    puVar18 = (uint *)((int)puVar13 + iVar10);
                                    unaff_r9[2] = iVar10;
                                    unaff_r9[3] = (int)puVar18;
                                    puVar9 = (uint *)((int)puVar18 + 1);
                                    unaff_r9[4] = iVar10 + (int)puVar21;
                                    puVar13 = puVar12;
                                    if ((uint *)(iVar10 + (int)puVar21) < puVar9) goto LAB_0c415618;
                                  }
                                  unaff_r9[3] = (int)puVar9;
                                  *(byte *)puVar18 = (byte)param_1;
                                }
                                else {
                                  if (puVar12 < puVar9) {
                                    iVar10 = unaff_r9[2];
                                    if (iVar10 == 0) {
                                      if (*unaff_r9 == 0) {
                                        iVar20 = FUN_0c9c1e5c(1);
                                        iVar10 = unaff_r9[2];
                                        puVar18 = (uint *)unaff_r9[3];
                                        *unaff_r9 = iVar20;
                                        unaff_r9[1] = iVar20;
                                      }
                                      puVar13 = (uint *)unaff_r9[5];
                                    }
                                    else {
                                      puVar13 = (uint *)((int)puVar12 +
                                                        (((uint)((int)puVar12 + (1 - iVar10)) >> 1)
                                                        - iVar10));
                                    }
                                    iVar20 = (int)puVar18 - iVar10;
                                    param_1 = (uint *)(iVar20 + 1);
                                    if ((uint *)(iVar20 + 1) < puVar13) {
                                      param_1 = puVar13;
                                    }
                                    if (param_1 == (uint *)0x0) {
LAB_0c416ab0:
                                      FUN_0ca57f88();
                                      unaff_r9[2] = (int)param_1;
                                      unaff_r9[3] = iVar20;
                                      unaff_r9[4] = (int)param_1;
                                      puStack_8c = param_1;
                                      goto LAB_0c415618;
                                    }
                                    iVar10 = norflash_calib_magic_word_valid_3(iVar10,param_1);
                                    puVar18 = (uint *)(iVar20 + iVar10);
                                    param_1 = (uint *)((int)param_1 + iVar10);
                                    unaff_r9[2] = iVar10;
                                    unaff_r9[3] = (int)puVar18;
                                    puVar9 = (uint *)((int)puVar18 + 1);
                                    unaff_r9[4] = (int)param_1;
                                    if (param_1 < puVar9) goto LAB_0c415618;
                                  }
                                  unaff_r9[3] = (int)puVar9;
                                  *(byte *)puVar18 = 0x2c;
                                }
                                uVar14 = puVar23[-2];
                                if (((byte)puVar23[-1] == 0) &&
                                   (puVar13 = (uint *)0x0, -1 < (int)(uVar14 << 0x1f)))
                                goto LAB_0c4155ce;
                                do {
                                  puVar23[-2] = uVar14 + 1;
                                  puVar18 = (uint *)unaff_r9[3];
                                  puVar13 = (uint *)unaff_r9[4];
                                  puVar9 = (uint *)((int)puVar18 + 0xb);
                                  if (puVar13 < puVar9) {
                                    iVar10 = unaff_r9[2];
                                    if (iVar10 == 0) {
                                      if (*unaff_r9 == 0) {
                                        iVar20 = FUN_0c9c1e5c(1);
                                        iVar10 = unaff_r9[2];
                                        puVar18 = (uint *)unaff_r9[3];
                                        *unaff_r9 = iVar20;
                                        unaff_r9[1] = iVar20;
                                      }
                                      puVar13 = (uint *)unaff_r9[5];
                                    }
                                    else {
                                      puVar13 = (uint *)((int)puVar13 +
                                                        (((uint)((int)puVar13 + (1 - iVar10)) >> 1)
                                                        - iVar10));
                                    }
                                    iVar20 = (int)puVar18 - iVar10;
                                    param_1 = (uint *)(iVar20 + 0xb);
                                    if ((uint *)(iVar20 + 0xb) < puVar13) {
                                      param_1 = puVar13;
                                    }
                                    if (param_1 == (uint *)0x0) goto LAB_0c416ab0;
                                    iVar10 = norflash_calib_magic_word_valid_3(iVar10,param_1);
                                    puVar18 = (uint *)(iVar20 + iVar10);
                                    param_1 = (uint *)((int)param_1 + iVar10);
                                    puVar9 = (uint *)((int)puVar18 + 0xb);
                                    unaff_r9[2] = iVar10;
                                    unaff_r9[3] = (int)puVar18;
                                    unaff_r9[4] = (int)param_1;
                                    if (param_1 < puVar9) goto LAB_0c415618;
                                  }
                                  unaff_r9[3] = (int)puVar9;
                                  puVar13 = puVar25;
                                  puVar12 = puVar18;
                                  if ((int)puVar25 < 0) {
                                    *(byte *)puVar18 = 0x2d;
                                    puVar13 = (uint *)-(int)puVar25;
                                    puVar12 = (uint *)((int)puVar18 + 1);
                                  }
                                  if (puVar13 < (uint *)0x2710) {
                                    puVar9 = (uint *)((uint)puVar13 % 100);
                                    if (puVar13 < (uint *)0x3e8) {
                                      if ((uint *)0x63 < puVar13) goto LAB_0c41634a;
                                      puVar4 = puVar12;
                                      if ((uint *)0x9 < puVar13) goto LAB_0c416354;
                                    }
                                    else {
                                      *(byte *)puVar12 =
                                           *(byte *)(((uint)puVar13 / 100) * 2 + 0x2cdabf5c);
                                      puVar12 = (uint *)((int)puVar12 + 1);
LAB_0c41634a:
                                      *(byte *)puVar12 =
                                           *(byte *)(((uint)puVar13 / 100) * 2 + 0x2cdabf5d);
                                      puVar4 = (uint *)((int)puVar12 + 1);
LAB_0c416354:
                                      puVar12 = (uint *)((int)puVar4 + 1);
                                      *(byte *)puVar4 = *(byte *)((int)puVar9 * 2 + 0x2cdabf5c);
                                    }
                                    pbVar15 = (byte *)((int)puVar12 + 1);
                                    *(byte *)puVar12 = *(byte *)((int)puVar9 * 2 + 0x2cdabf5d);
                                  }
                                  else if (puVar13 < (uint *)0x5f5e100) {
                                    in_r12 = (uint *)0x64;
                                    uVar22 = ((uint)puVar13 / 10000) / 100;
                                    puVar21 = (uint *)(((uint)puVar13 / 10000) % 100);
                                    uVar14 = ((uint)puVar13 % 10000) / 100;
                                    puVar25 = (uint *)(((uint)puVar13 % 10000) % 100);
                                    if (puVar13 < (uint *)0x989680) {
                                      if ((uint *)0xf423f < puVar13) goto LAB_0c416428;
                                      puVar9 = puVar12;
                                      if ((uint *)0x1869f < puVar13) goto LAB_0c416432;
                                    }
                                    else {
                                      *(byte *)puVar12 = *(byte *)(uVar22 * 2 + 0x2cdabf5c);
                                      puVar12 = (uint *)((int)puVar12 + 1);
LAB_0c416428:
                                      *(byte *)puVar12 = *(byte *)(uVar22 * 2 + 0x2cdabf5d);
                                      puVar9 = (uint *)((int)puVar12 + 1);
LAB_0c416432:
                                      puVar12 = (uint *)((int)puVar9 + 1);
                                      *(byte *)puVar9 = *(byte *)((int)puVar21 * 2 + 0x2cdabf5c);
                                    }
                                    pbVar15 = (byte *)((int)puVar12 + 5);
                                    *(byte *)puVar12 = *(byte *)((int)puVar21 * 2 + 0x2cdabf5d);
                                    bVar8 = *(byte *)(uVar14 * 2 + 0x2cdabf5c);
                                    puVar9 = (uint *)(uint)bVar8;
                                    *(byte *)((int)puVar12 + 1) = bVar8;
                                    *(byte *)((int)puVar12 + 2) = *(byte *)(uVar14 * 2 + 0x2cdabf5d)
                                    ;
                                    *(byte *)((int)puVar12 + 3) =
                                         *(byte *)((int)puVar25 * 2 + 0x2cdabf5c);
                                    *(byte *)(puVar12 + 1) =
                                         *(byte *)((int)puVar25 * 2 + 0x2cdabf5d);
                                  }
                                  else {
                                    if (puVar13 < (uint *)0x3b9aca00) {
                                      pbVar6 = (byte *)((int)puVar12 + 1);
                                      *(byte *)puVar12 = (char)((uint)puVar13 / 100000000) + 0x30;
                                    }
                                    else {
                                      pbVar6 = (byte *)((int)puVar12 + 2);
                                      *(byte *)puVar12 =
                                           *(byte *)(((uint)puVar13 / 100000000) * 2 + 0x2cdabf5c);
                                      *(byte *)((int)puVar12 + 1) =
                                           *(byte *)(((uint)puVar13 / 100000000) * 2 + 0x2cdabf5d);
                                    }
                                    uVar22 = ((uint)puVar13 % 100000000) / 10000;
                                    uVar27 = ((uint)puVar13 % 100000000) % 10000;
                                    pbVar15 = pbVar6 + 8;
                                    uVar24 = uVar22 / 100;
                                    uVar14 = uVar27 / 100;
                                    uVar22 = uVar22 % 100;
                                    puVar21 = (uint *)(uVar27 % 100);
                                    *pbVar6 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
                                    pbVar6[1] = *(byte *)(uVar24 * 2 + 0x2cdabf5d);
                                    bVar8 = *(byte *)(uVar22 * 2 + 0x2cdabf5c);
                                    in_r12 = (uint *)(uint)bVar8;
                                    pbVar6[2] = bVar8;
                                    pbVar6[3] = *(byte *)(uVar22 * 2 + 0x2cdabf5d);
                                    bVar8 = *(byte *)(uVar14 * 2 + 0x2cdabf5c);
                                    puVar25 = (uint *)(uint)bVar8;
                                    pbVar6[4] = bVar8;
                                    bVar8 = *(byte *)(uVar14 * 2 + 0x2cdabf5d);
                                    puVar9 = (uint *)(uint)bVar8;
                                    pbVar6[5] = bVar8;
                                    pbVar6[6] = *(byte *)((int)puVar21 * 2 + 0x2cdabf5c);
                                    pbVar6[7] = *(byte *)((int)puVar21 * 2 + 0x2cdabf5d);
                                  }
                                  puVar12 = (uint *)(0xb - ((int)pbVar15 - (int)puVar18));
                                  if ((uint *)(unaff_r9[3] - unaff_r9[2]) < puVar12)
                                  goto LAB_0c4161c6;
                                  param_2 = (uint *)((uint)((int)param_2 + 1) & 0xffff);
                                  unaff_r9[3] = unaff_r9[3] - (int)puVar12;
                                  iVar10 = *(int *)((int)puStack_a0 + puStack_8c[0x3c] + 0xc);
                                  puVar13 = (uint *)(*(int *)((int)puStack_a0 +
                                                             puStack_8c[0x3c] + 0x10) - iVar10);
                                  if ((uint *)((int)puVar13 >> 2) <= param_2) goto LAB_0c416846;
                                  uVar14 = puVar23[-2];
                                  puVar25 = *(uint **)(iVar10 + (int)param_2 * 4);
                                  param_1 = (uint *)(uint)(byte)puVar23[-1];
                                  if (uVar14 != 0) goto LAB_0c4162ca;
LAB_0c4163ac:
                                  if (param_1 == (uint *)0x0) {
                                    param_1 = (uint *)0x0;
                                    puStack_94 = unaff_r6;
                                    goto LAB_0c4155ce;
                                  }
                                } while( true );
                              }
                              break;
                            }
                            puVar18 = (uint *)0x0;
                            puVar25 = unaff_r6;
                            while (param_1 = (uint *)puVar12[(int)puVar18], unaff_r6 = puVar25,
                                  cStack_30 == '\0') {
                              cStack_30 = '\x01';
                              puVar25 = (uint *)unaff_r9[3];
                              puVar13 = (uint *)unaff_r9[4];
                              puVar9 = (uint *)((int)puVar25 + 0xb);
                              param_2 = puStack_8c;
                              if (puVar13 < puVar9) {
                                iVar10 = unaff_r9[2];
                                if (iVar10 == 0) {
                                  if (*unaff_r9 == 0) {
                                    iVar20 = FUN_0c9c1e5c(1);
                                    iVar10 = unaff_r9[2];
                                    puVar25 = (uint *)unaff_r9[3];
                                    *unaff_r9 = iVar20;
                                    unaff_r9[1] = iVar20;
                                  }
                                  puVar13 = (uint *)unaff_r9[5];
                                }
                                else {
                                  puVar13 = (uint *)((int)puVar13 +
                                                    (((uint)((int)puVar13 + (1 - iVar10)) >> 1) -
                                                    iVar10));
                                }
                                iVar20 = (int)puVar25 - iVar10;
                                puVar21 = (uint *)(iVar20 + 0xb);
                                if ((uint *)(iVar20 + 0xb) < puVar13) {
                                  puVar21 = puVar13;
                                }
                                if (puVar21 == (uint *)0x0) {
                                  FUN_0ca57f88();
                                  unaff_r9[2] = 0;
                                  unaff_r9[3] = iVar20;
                                  unaff_r9[4] = 0;
                                  goto LAB_0c415618;
                                }
                                iVar10 = norflash_calib_magic_word_valid_3(iVar10,puVar21);
                                puVar25 = (uint *)(iVar20 + iVar10);
                                puVar13 = (uint *)(iVar10 + (int)puVar21);
                                puVar9 = (uint *)((int)puVar25 + 0xb);
                                unaff_r9[2] = iVar10;
                                unaff_r9[3] = (int)puVar25;
                                unaff_r9[4] = (int)puVar13;
                                if (puVar13 < puVar9) goto LAB_0c415618;
                              }
                              unaff_r9[3] = (int)puVar9;
                              puVar13 = puVar25;
                              if ((int)param_1 < 0) {
                                param_1 = (uint *)-(int)param_1;
                                *(byte *)puVar25 = 0x2d;
                                puVar13 = (uint *)((int)puVar25 + 1);
                              }
                              if (param_1 < (uint *)0x2710) {
                                puVar9 = (uint *)((uint)param_1 / 100);
                                if (param_1 < (uint *)0x3e8) {
                                  if ((uint *)0x63 < param_1) goto LAB_0c416a16;
                                  puVar12 = puVar13;
                                  if ((uint *)0x9 < param_1) goto LAB_0c416a20;
                                }
                                else {
                                  *(byte *)puVar13 = *(byte *)((int)puVar9 * 2 + 0x2cdabf5c);
                                  puVar13 = (uint *)((int)puVar13 + 1);
LAB_0c416a16:
                                  bVar8 = *(byte *)((int)puVar9 * 2 + 0x2cdabf5d);
                                  puVar9 = (uint *)(uint)bVar8;
                                  *(byte *)puVar13 = bVar8;
                                  puVar12 = (uint *)((int)puVar13 + 1);
LAB_0c416a20:
                                  puVar13 = (uint *)((int)puVar12 + 1);
                                  *(byte *)puVar12 =
                                       *(byte *)(((uint)param_1 % 100) * 2 + 0x2cdabf5c);
                                }
                                pbVar6 = (byte *)((int)puVar13 + 1);
                                *(byte *)puVar13 = *(byte *)(((uint)param_1 % 100) * 2 + 0x2cdabf5d)
                                ;
                              }
                              else if (param_1 < (uint *)0x5f5e100) {
                                puVar21 = (uint *)0x64;
                                in_r12 = (uint *)(((uint)param_1 / 10000) / 100);
                                uVar24 = ((uint)param_1 % 10000) / 100;
                                uVar22 = ((uint)param_1 / 10000) % 100;
                                uVar14 = ((uint)param_1 % 10000) % 100;
                                if (param_1 < (uint *)0x989680) {
                                  if ((uint *)0xf423f < param_1) goto LAB_0c4169ae;
                                  puVar9 = puVar13;
                                  if ((uint *)0x1869f < param_1) goto LAB_0c4169b8;
                                }
                                else {
                                  *(byte *)puVar13 = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
                                  puVar13 = (uint *)((int)puVar13 + 1);
LAB_0c4169ae:
                                  *(byte *)puVar13 = *(byte *)((int)in_r12 * 2 + 0x2cdabf5d);
                                  puVar9 = (uint *)((int)puVar13 + 1);
LAB_0c4169b8:
                                  bVar8 = *(byte *)(uVar22 * 2 + 0x2cdabf5c);
                                  in_r12 = (uint *)(uint)bVar8;
                                  puVar13 = (uint *)((int)puVar9 + 1);
                                  *(byte *)puVar9 = bVar8;
                                }
                                pbVar6 = (byte *)((int)puVar13 + 5);
                                *(byte *)puVar13 = *(byte *)(uVar22 * 2 + 0x2cdabf5d);
                                *(byte *)((int)puVar13 + 1) = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
                                bVar8 = *(byte *)(uVar24 * 2 + 0x2cdabf5d);
                                puVar9 = (uint *)(uint)bVar8;
                                *(byte *)((int)puVar13 + 2) = bVar8;
                                *(byte *)((int)puVar13 + 3) = *(byte *)(uVar14 * 2 + 0x2cdabf5c);
                                *(byte *)(puVar13 + 1) = *(byte *)(uVar14 * 2 + 0x2cdabf5d);
                              }
                              else {
                                uVar14 = (uint)param_1 / 100000000;
                                if (param_1 < (uint *)0x3b9aca00) {
                                  pbVar15 = (byte *)((int)puVar13 + 1);
                                  *(byte *)puVar13 = (char)uVar14 + 0x30;
                                }
                                else {
                                  pbVar15 = (byte *)((int)puVar13 + 2);
                                  *(byte *)puVar13 = *(byte *)(uVar14 * 2 + 0x2cdabf5c);
                                  *(byte *)((int)puVar13 + 1) = *(byte *)(uVar14 * 2 + 0x2cdabf5d);
                                }
                                uVar24 = ((uint)param_1 % 100000000) / 10000;
                                uVar14 = ((uint)param_1 % 100000000) % 10000;
                                puVar23 = (uint *)(uVar24 / 100);
                                uVar22 = uVar14 / 100;
                                uVar24 = uVar24 % 100;
                                puVar9 = (uint *)(uVar14 % 100);
                                pbVar6 = pbVar15 + 8;
                                *pbVar15 = *(byte *)((int)puVar23 * 2 + 0x2cdabf5c);
                                pbVar15[1] = *(byte *)((int)puVar23 * 2 + 0x2cdabf5d);
                                bVar8 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
                                puVar21 = (uint *)(uint)bVar8;
                                pbVar15[2] = bVar8;
                                pbVar15[3] = *(byte *)(uVar24 * 2 + 0x2cdabf5d);
                                pbVar15[4] = *(byte *)(uVar22 * 2 + 0x2cdabf5c);
                                bVar8 = *(byte *)(uVar22 * 2 + 0x2cdabf5d);
                                in_r12 = (uint *)(uint)bVar8;
                                pbVar15[5] = bVar8;
                                pbVar15[6] = *(byte *)((int)puVar9 * 2 + 0x2cdabf5c);
                                pbVar15[7] = *(byte *)((int)puVar9 * 2 + 0x2cdabf5d);
                              }
                              puVar12 = (uint *)(0xb - ((int)pbVar6 - (int)puVar25));
                              if ((uint *)(unaff_r9[3] - unaff_r9[2]) < puVar12) goto LAB_0c4161c6;
                              unaff_r9[3] = unaff_r9[3] - (int)puVar12;
                              puVar18 = (uint *)((uint)((int)puVar18 + 1) & 0xffff);
                              puVar12 = *(uint **)((int)puStack_a0 + puStack_8c[0x3c] + 0xc);
                              unaff_r6 = puVar25;
                              if ((uint *)(*(int *)((int)puStack_a0 + puStack_8c[0x3c] + 0x10) -
                                           (int)puVar12 >> 2) <= puVar18) goto LAB_0c4161b2;
                            }
                          }
                        }
                      }
LAB_0c415f8e:
                      FUN_0ca3dfe4(0x2cc1c558,0x1c4,0);
LAB_0c415f9a:
                      puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                      *puVar3 = 0x2c;
                      uVar14 = unaff_r6[-2];
                    } while( true );
                  }
                  goto LAB_0c4157ee;
                }
              }
              goto LAB_0c415618;
            }
            puVar9 = param_1;
            if ((uint *)0x7 < puStack_94) {
              uVar14 = unaff_r6[-2];
              if (uVar14 != 0) {
                if ((byte)unaff_r6[-1] == 0) {
                  if ((uVar14 & 1) == 0) {
                    param_2 = (uint *)0x2c;
                  }
                  else {
                    param_2 = (uint *)0x3a;
                  }
                  puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                  *puVar3 = (char)param_2;
                  uVar14 = unaff_r6[-2];
                }
                else {
                  puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
                  *puVar3 = 0x2c;
                  uVar14 = unaff_r6[-2];
                }
              }
              unaff_r6[-2] = uVar14 + 1;
              goto LAB_0c4156e0;
            }
            goto LAB_0c4157ee;
          }
        }
        goto LAB_0c415618;
      }
      iVar10 = unaff_r9[2];
      if (iVar10 == 0) {
        if (*unaff_r9 == 0) {
          iVar20 = FUN_0c9c1e5c(1);
          iVar10 = unaff_r9[2];
          puVar3 = (undefined1 *)unaff_r9[3];
          *unaff_r9 = iVar20;
          unaff_r9[1] = iVar20;
        }
        puVar18 = (uint *)unaff_r9[5];
      }
      else {
        puVar18 = (uint *)((int)puVar18 + (((uint)((int)puVar18 + (1 - iVar10)) >> 1) - iVar10));
      }
      iVar20 = (int)puVar3 - iVar10;
      param_1 = (uint *)(iVar20 + 1);
      if ((uint *)(iVar20 + 1) < puVar18) {
        param_1 = puVar18;
      }
      if (param_1 == (uint *)0x0) {
LAB_0c41608e:
        FUN_0ca57f88();
        unaff_r9[2] = (int)param_1;
        unaff_r9[3] = iVar20;
        unaff_r9[4] = (int)param_1;
      }
      else {
        iVar10 = norflash_calib_magic_word_valid_3(iVar10,param_1);
        puVar3 = (undefined1 *)(iVar20 + iVar10);
        param_1 = (uint *)((int)param_1 + iVar10);
        puVar9 = (uint *)(puVar3 + 1);
        unaff_r9[2] = iVar10;
        unaff_r9[3] = (int)puVar3;
        unaff_r9[4] = (int)param_1;
        if (puVar9 <= param_1) goto LAB_0c415512;
      }
    }
LAB_0c415618:
    FUN_0ca3dfe4(0x2cc09334,0x81,0);
    unaff_r11 = puVar23;
LAB_0c415622:
    puVar18 = (uint *)((int)puVar13 << 0x1f);
    puVar23 = puVar13;
    if (-1 < (int)puVar18) {
LAB_0c4155ce:
      FUN_0ca3dfe4(0x2cc1c558,0x1c0,0);
LAB_0c4155da:
      puVar23 = puStack_44;
      if (puStack_44 == (uint *)0x0) {
        puVar13 = puStack_38;
        if (iStack_4c == 0) {
          puStack_8c = puStack_44;
          iStack_4c = FUN_0c9c1e5c(1);
          puVar13 = puStack_38;
          iStack_48 = iStack_4c;
        }
      }
      else {
        puVar13 = (uint *)((int)puVar13 +
                          (((uint)((int)puVar13 + (1 - (int)puStack_44)) >> 1) - (int)puStack_44));
      }
      puVar9 = (uint *)(((int)puVar18 - (int)puVar23) + 8);
      if (puVar9 < puVar13) {
        puVar9 = puVar13;
      }
      if (puVar9 == (uint *)0x0) {
LAB_0c415f2e:
        FUN_0ca57f88(puVar23);
        puVar23 = unaff_r11;
      }
      else {
        puStack_44 = (uint *)norflash_calib_magic_word_valid_3(puVar23,puVar9);
        puVar18 = (uint *)(((int)puVar18 - (int)puVar23) + (int)puStack_44);
        unaff_r6 = (uint *)((int)puVar9 + (int)puStack_44);
        puVar21 = puVar18 + 2;
        puVar23 = unaff_r11;
        puStack_40 = puVar18;
        puStack_3c = unaff_r6;
        if (puVar21 <= unaff_r6) goto LAB_0c41546e;
      }
      goto LAB_0c415618;
    }
  } while( true );
  in_r12 = (uint *)(uint)*(byte *)(iVar10 + (uint)(byte)*puVar13);
  goto LAB_0c41559a;
code_r0x0c4158e6:
  if ((uint *)0x7 < puVar12) {
    unaff_r11 = puVar23;
    if (unaff_r6[-2] == 0) {
      puVar13 = (uint *)0x0;
      if ((byte)unaff_r6[-1] == 0) goto LAB_0c4155ce;
      puVar13 = (uint *)0x0;
    }
    else {
      if ((byte)unaff_r6[-1] == 0) {
        if ((unaff_r6[-2] & 1) == 0) {
          puVar18 = (uint *)0x2c;
        }
        else {
          puVar18 = (uint *)0x3a;
        }
        puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
        *puVar3 = (char)puVar18;
      }
      else {
        puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
        *puVar3 = 0x2c;
      }
      puVar13 = (uint *)unaff_r6[-2];
      if (((byte)unaff_r6[-1] == 0) && (-1 < (int)puVar13 << 0x1f)) goto LAB_0c4155ce;
    }
    unaff_r6[-2] = (uint)((int)puVar13 + 1);
LAB_0c415928:
    pbVar6 = (byte *)unaff_r9[3];
    puVar13 = (uint *)unaff_r9[4];
    if (puVar9 != (uint *)0x0) {
      if (puVar13 < pbVar6 + 4) goto LAB_0c416ca0;
      goto LAB_0c41593a;
    }
    if (puVar13 < pbVar6 + 5) {
      iVar10 = unaff_r9[2];
      if (iVar10 == 0) {
        if (*unaff_r9 == 0) {
          iVar20 = FUN_0c9c1e5c(1);
          iVar10 = unaff_r9[2];
          pbVar6 = (byte *)unaff_r9[3];
          *unaff_r9 = iVar20;
          unaff_r9[1] = iVar20;
        }
        pbVar15 = (byte *)unaff_r9[5];
      }
      else {
        pbVar15 = (byte *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar10)) >> 1) - iVar10));
      }
      puVar9 = (uint *)(pbVar6 + -iVar10);
      pbVar7 = (byte *)((int)puVar9 + 5);
      if ((byte *)((int)puVar9 + 5) < pbVar15) {
        pbVar7 = pbVar15;
      }
      if (pbVar7 == (byte *)0x0) {
        FUN_0ca57f88();
        iVar10 = 0;
      }
      else {
        iVar10 = norflash_calib_magic_word_valid_3(iVar10,pbVar7);
      }
      pbVar6 = (byte *)(iVar10 + (int)puVar9);
      puVar13 = (uint *)(pbVar7 + iVar10);
      unaff_r9[2] = iVar10;
      unaff_r9[3] = (int)pbVar6;
      unaff_r9[4] = (int)puVar13;
    }
    param_1 = puVar9;
    if (puVar13 < pbVar6 + 1) goto LAB_0c415618;
    unaff_r9[3] = (int)(pbVar6 + 1);
    *pbVar6 = 0x66;
    puVar13 = (uint *)unaff_r9[3];
    if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
    unaff_r9[3] = (int)puVar13 + 1;
    *(byte *)puVar13 = 0x61;
    puVar13 = (uint *)unaff_r9[3];
    if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
    unaff_r9[3] = (int)puVar13 + 1;
    *(byte *)puVar13 = 0x6c;
    puVar13 = (uint *)unaff_r9[3];
    if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
    bVar8 = 0x73;
    unaff_r9[3] = (int)puVar13 + 1;
    goto LAB_0c415970;
  }
LAB_0c4157ee:
  pbVar6 = (byte *)0x0;
  puVar25 = (uint *)0xc4157f9;
  uVar29 = FUN_0ca3dfe4(0x2cc09334,0x90);
LAB_0c4157f8:
  iVar10 = (int)((ulonglong)uVar29 >> 0x20);
  puVar13 = puVar12;
  param_1 = puVar9;
  puVar21 = puVar26;
  if (puVar25 < puVar18) goto LAB_0c415618;
  unaff_r9[3] = (int)puVar18;
  *pbVar6 = 0x5c;
  puVar19 = (undefined1 *)unaff_r9[3];
  puVar3 = puVar19 + 1;
  if ((undefined1 *)unaff_r9[4] < puVar3) goto LAB_0c415618;
  unaff_r9[3] = (int)puVar3;
  *puVar19 = (char)in_r12;
  if (in_r12 == (uint *)0x75) {
    puVar19 = (undefined1 *)unaff_r9[3];
    puVar3 = puVar19 + 1;
    if ((undefined1 *)unaff_r9[4] < puVar3) goto LAB_0c415618;
    in_r12 = (uint *)0x30;
    unaff_r9[3] = (int)puVar3;
    *puVar19 = 0x30;
    puVar19 = (undefined1 *)unaff_r9[3];
    puVar3 = puVar19 + 1;
    if ((undefined1 *)unaff_r9[4] < puVar3) goto LAB_0c415618;
    unaff_r9[3] = (int)puVar3;
    *puVar19 = 0x30;
    puVar3 = (undefined1 *)unaff_r9[3];
    uVar17 = *(undefined1 *)(((uint)uVar29 >> 4) + 0x2cdabf4c);
    in_r12 = (uint *)(puVar3 + 1);
    if ((uint *)unaff_r9[4] < in_r12) goto LAB_0c415618;
    unaff_r9[3] = (int)in_r12;
    *puVar3 = uVar17;
    bVar8 = *(byte *)(((uint)uVar29 & 0xf) + 0x2cdabf4c);
    in_r12 = (uint *)(uint)bVar8;
    pbVar6 = (byte *)unaff_r9[3];
    pbVar15 = pbVar6 + 1;
    if ((byte *)unaff_r9[4] < pbVar15) goto LAB_0c415618;
    unaff_r9[3] = (int)pbVar15;
    *pbVar6 = bVar8;
  }
  goto LAB_0c4155ba;
LAB_0c415970:
  *(byte *)puVar13 = bVar8;
  puVar13 = (uint *)unaff_r9[3];
  param_1 = puVar9;
  if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
  unaff_r9[3] = (int)puVar13 + 1;
  *(byte *)puVar13 = 0x65;
  puVar13 = puVar12;
  if ((uint *)0x7 < puVar12) {
    puVar13 = (uint *)(uint)(byte)unaff_r6[-1];
    if (puVar13 == (uint *)0x0) goto code_r0x0c415998;
    FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
  }
  pbVar6 = (byte *)0x0;
  FUN_0ca3dfe4(0x2cc1c558,0xd6);
LAB_0c416ca0:
  iVar10 = unaff_r9[2];
  if (iVar10 == 0) {
    if (*unaff_r9 == 0) {
      iVar20 = FUN_0c9c1e5c(1);
      iVar10 = unaff_r9[2];
      pbVar6 = (byte *)unaff_r9[3];
      *unaff_r9 = iVar20;
      unaff_r9[1] = iVar20;
    }
    puVar13 = (uint *)unaff_r9[5];
  }
  else {
    puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar10)) >> 1) - iVar10));
  }
  puVar9 = (uint *)(pbVar6 + -iVar10);
  puVar18 = puVar9 + 1;
  if (puVar9 + 1 < puVar13) {
    puVar18 = puVar13;
  }
  if (puVar18 == (uint *)0x0) {
    FUN_0ca57f88();
    iVar10 = 0;
  }
  else {
    iVar10 = norflash_calib_magic_word_valid_3(iVar10,puVar18);
  }
  pbVar6 = (byte *)(iVar10 + (int)puVar9);
  puVar13 = (uint *)(iVar10 + (int)puVar18);
  unaff_r9[2] = iVar10;
  unaff_r9[3] = (int)pbVar6;
  unaff_r9[4] = (int)puVar13;
LAB_0c41593a:
  param_1 = puVar9;
  if (puVar13 < pbVar6 + 1) goto LAB_0c415618;
  unaff_r9[3] = (int)(pbVar6 + 1);
  *pbVar6 = 0x74;
  puVar13 = (uint *)unaff_r9[3];
  if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
  unaff_r9[3] = (int)puVar13 + 1;
  *(byte *)puVar13 = 0x72;
  puVar13 = (uint *)unaff_r9[3];
  if ((byte *)unaff_r9[4] < (byte *)((int)puVar13 + 1)) goto LAB_0c415618;
  bVar8 = 0x75;
  unaff_r9[3] = (int)puVar13 + 1;
  goto LAB_0c415970;
code_r0x0c415998:
  puVar18 = (uint *)unaff_r9[3];
  puVar13 = (uint *)unaff_r9[4];
  puVar9 = (uint *)((int)puVar18 + 1);
  puVar21 = unaff_r6 + -2;
  puStack_40 = puVar21;
  if (puVar13 < puVar9) {
    iVar10 = unaff_r9[2];
    if (iVar10 == 0) {
      if (*unaff_r9 == 0) {
        iVar20 = FUN_0c9c1e5c(1);
        iVar10 = unaff_r9[2];
        puVar18 = (uint *)unaff_r9[3];
        *unaff_r9 = iVar20;
        unaff_r9[1] = iVar20;
      }
      puVar13 = (uint *)unaff_r9[5];
    }
    else {
      puVar13 = (uint *)((int)puVar13 + (((uint)((int)puVar13 + (1 - iVar10)) >> 1) - iVar10));
    }
    iVar20 = (int)puVar18 - iVar10;
    puVar9 = (uint *)(iVar20 + 1);
    if ((uint *)(iVar20 + 1) < puVar13) {
      puVar9 = puVar13;
    }
    if (puVar9 == (uint *)0x0) {
      FUN_0ca57f88();
      unaff_r9[2] = 0;
      unaff_r9[3] = iVar20;
      unaff_r9[4] = 0;
      goto LAB_0c415618;
    }
    iVar10 = norflash_calib_magic_word_valid_3(iVar10,puVar9);
    puVar18 = (uint *)(iVar20 + iVar10);
    unaff_r6 = (uint *)((int)puVar9 + iVar10);
    puVar9 = (uint *)((int)puVar18 + 1);
    unaff_r9[2] = iVar10;
    unaff_r9[3] = (int)puVar18;
    unaff_r9[4] = (int)unaff_r6;
    if (unaff_r6 < puVar9) goto LAB_0c415618;
  }
  unaff_r9[3] = (int)puVar9;
  *(byte *)puVar18 = 0x7d;
  puVar12 = (uint *)(((int)(puStack_8c[0x3d] - puStack_8c[0x3c]) >> 2) * -0x49249249);
  puStack_90 = (uint *)((int)puStack_90 + 1);
  puVar9 = puStack_9c;
  if (puStack_90 < puVar12) goto LAB_0c41549e;
LAB_0c4159d4:
  puVar25 = puStack_44;
  puVar12 = (uint *)((int)puVar21 - (int)puStack_44);
  unaff_r6 = puStack_44;
  if (puVar12 < (uint *)0x8) {
LAB_0c4161b2:
    FUN_0ca3dfe4(0x2cc1c558,0xe4,0);
    puVar25 = unaff_r6;
  }
  else {
    puVar12 = (uint *)(uint)(byte)puVar21[-1];
    if (puVar12 != (uint *)0x0) {
      puStack_40 = puVar21 + -2;
      puVar3 = (undefined1 *)FUN_0c4121e0(unaff_r9);
      *puVar3 = 0x5d;
      puVar3 = (undefined1 *)FUN_0c4121e0(&iStack_68);
      puVar21 = puStack_60;
      *puVar3 = 0;
      puVar12 = puStack_5c;
      if (puStack_5c != puStack_60) {
        puStack_5c = (uint *)((int)puStack_5c + -1);
        uVar14 = func_0x0c5975d8(puStack_60);
        if (uVar14 < 0xb) {
          pbVar6 = (byte *)((int)puVar9 + 1);
          *(byte *)puVar9 = (byte)(uVar14 << 1);
          if (uVar14 == 0) goto LAB_0c415a32;
        }
        else {
          uVar22 = uVar14 + 0x10 & 0xfffffff0;
          pbVar6 = (byte *)FUN_0c9c1e5c(uVar22);
          *puVar9 = uVar22 | 1;
          puVar9[1] = uVar14;
          puVar9[2] = (uint)pbVar6;
        }
        pbVar6 = (byte *)func_0x0c595c58(pbVar6,puVar21,uVar14);
LAB_0c415a32:
        pbVar6[uVar14] = 0;
        FUN_0ca57f88(puVar25);
        if (iStack_48 != 0) {
          FUN_0c9c1eac(iStack_48,1);
        }
        FUN_0ca57f88(puStack_60);
        if (iStack_64 != 0) {
          FUN_0c9c1eac(iStack_64,1);
        }
        return puVar9;
      }
      goto LAB_0c4161c6;
    }
  }
LAB_0c4161bc:
  FUN_0ca3dfe4(0x2cc1c558,0xe5,0);
LAB_0c4161c6:
  FUN_0ca3dfe4(0x2cc09334,0x89,0);
  puVar26 = extraout_r1;
  param_1 = puVar9;
  unaff_r6 = puVar25;
LAB_0c4161d0:
  FUN_0ca57f88();
  puVar9 = puVar26;
  puStack_a0 = puVar12;
LAB_0c415c08:
  puVar13 = (uint *)((int)puVar12 + (int)puVar26);
  pbVar6 = (byte *)((int)puVar9 + (int)puVar26);
  unaff_r9[2] = (int)puVar26;
  unaff_r9[3] = (int)puVar13;
  unaff_r9[4] = (int)pbVar6;
  goto LAB_0c415580;
}


