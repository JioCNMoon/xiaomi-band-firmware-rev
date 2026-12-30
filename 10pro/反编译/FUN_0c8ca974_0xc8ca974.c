// FUN_0c8ca974 @ 0xc8ca974  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c8ca974(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  byte bVar15;
  undefined4 *unaff_r5;
  uint *puVar16;
  uint uVar17;
  int unaff_r6;
  int unaff_r7;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  undefined4 *puVar26;
  uint *puVar27;
  char in_NG;
  undefined8 unaff_d8;
  undefined8 uVar28;
  int iStack_12c;
  undefined8 uStack_128;
  int iStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_fc;
  undefined8 uStack_f4;
  int iStack_ec;
  uint uStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
  byte *pbStack_dc;
  uint uStack_d8;
  undefined4 *puStack_d4;
  uint *puStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint *puStack_8c;
  uint *puStack_88;
  int *piStack_84;
  undefined1 *puStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  uint uStack_6c;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  
  if (in_NG == '\0') {
    uVar6 = param_4[1];
    uVar8 = param_4[2];
    *unaff_r5 = *param_4;
    unaff_r5[1] = uVar6;
    unaff_r5[2] = uVar8;
  }
  else {
    uVar18 = param_4[1];
    uVar6 = param_4[2];
    if (uVar18 < 0xb) {
      *(char *)(unaff_r7 + 0x34) = (char)(uVar18 << 1);
      iVar11 = unaff_r7 + 0x35;
    }
    else {
      if (0xffffffef < uVar18) goto LAB_0c8cad24;
      uVar23 = uVar18 + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c689664(uVar23);
      *(uint *)(unaff_r7 + 0x34) = uVar23 | 1;
      *(uint *)(unaff_r7 + 0x38) = uVar18;
      *(int *)(unaff_r7 + 0x3c) = iVar11;
    }
    func_0x0ca00680(iVar11,uVar6,uVar18 + 1);
  }
  puVar2 = (uint *)FUN_0c96fbf8();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    puVar13 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),
                                   *(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
    if (puVar2 != (uint *)0x0) goto LAB_0c8caa6e;
LAB_0c8ca99a:
    puVar2 = *(uint **)(unaff_r7 + 0x18);
    if (puVar2 == (uint *)0x0) goto LAB_0c8ca9be;
    puVar13 = *(uint **)(unaff_r7 + 0x1c);
    if (puVar2 != puVar13) {
      do {
        while (puVar27 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar27 << 0x1f)) {
          puVar13 = puVar27;
          if (puVar2 == puVar27) goto LAB_0c8ca9b0;
        }
        FUN_0c688864(puVar13[-1],*puVar27 & 0xfffffffe);
        puVar13 = puVar27;
      } while (puVar2 != puVar27);
LAB_0c8ca9b0:
      puVar13 = *(uint **)(unaff_r7 + 0x18);
    }
  }
  else {
    puVar13 = puVar2;
    if (puVar2 == (uint *)0x0) goto LAB_0c8ca99a;
LAB_0c8caa6e:
    uVar6 = FUN_0c8ac8c8(*(undefined4 *)(unaff_r6 + 4),*(undefined4 *)(unaff_r7 + 8));
    iVar11 = *(int *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 8) = uVar6;
    param_3 = (uint)*(byte *)(iVar11 + 0xc) << 0x1f;
    if ((int)param_3 < 0) {
      uVar18 = *(uint *)(iVar11 + 0x10);
      uVar6 = *(undefined4 *)(iVar11 + 0x14);
      if (uVar18 < 0xb) {
        *(char *)(unaff_r7 + 0x34) = (char)(uVar18 << 1);
        iVar11 = unaff_r7 + 0x35;
      }
      else {
        if (0xffffffef < uVar18) goto LAB_0c8cad24;
        uVar23 = uVar18 + 0x10 & 0xfffffff0;
        iVar11 = FUN_0c689664(uVar23);
        *(uint *)(unaff_r7 + 0x34) = uVar23 | 1;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        *(int *)(unaff_r7 + 0x3c) = iVar11;
      }
      func_0x0ca00680(iVar11,uVar6,uVar18 + 1);
    }
    else {
      uVar6 = *(undefined4 *)(iVar11 + 0x10);
      uVar8 = *(undefined4 *)(iVar11 + 0x14);
      *unaff_r5 = *(undefined4 *)(iVar11 + 0xc);
      unaff_r5[1] = uVar6;
      unaff_r5[2] = uVar8;
    }
    puVar2 = (uint *)FUN_0c96fbf8();
    puVar13 = puVar2;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      puVar13 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),
                                     *(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
    }
    if (puVar2 == (uint *)0x0) goto LAB_0c8ca99a;
    uVar6 = FUN_0c8ac8c8(*(undefined4 *)(unaff_r6 + 4),*(undefined4 *)(unaff_r7 + 0xc));
    iVar12 = *(int *)(unaff_r7 + 0x18);
    iVar11 = *(int *)(unaff_r7 + 0x1c) - iVar12;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
    if (iVar11 == 0x24) {
      iVar9 = 0x18;
      iVar11 = -1;
      iVar3 = 0;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
LAB_0c8cabc4:
      if ((int)((uint)*(byte *)(iVar12 + iVar9) << 0x1f) < 0) {
        iVar12 = *(int *)(iVar12 + iVar9 + 8);
      }
      else {
        iVar12 = iVar12 + iVar9 + 1;
      }
      puVar13 = (uint *)FUN_0c970968(iVar12,unaff_r7 + 0x14);
      if (puVar13 == (uint *)0x0) goto LAB_0c8ca99a;
      if (0 < iVar11) {
        iVar11 = *(int *)(unaff_r7 + 0x18);
        param_3 = (uint)*(byte *)(iVar11 + 0x18) << 0x1f;
        if ((int)param_3 < 0) {
          uVar18 = *(uint *)(iVar11 + 0x1c);
          uVar6 = *(undefined4 *)(iVar11 + 0x20);
          if (uVar18 < 0xb) {
            *(char *)(unaff_r7 + 0x34) = (char)(uVar18 << 1);
            iVar11 = unaff_r7 + 0x35;
          }
          else {
            if (0xffffffef < uVar18) {
LAB_0c8cad24:
              uVar28 = heapcheck();
              piVar7 = (int *)((ulonglong)uVar28 >> 0x20);
              puVar13 = (uint *)uVar28;
              bVar1 = (byte)*puVar13;
              puVar2 = (uint *)(bVar1 & 1);
              puVar26 = (undefined4 *)(bVar1 & 1);
              if ((bVar1 & 1) == 0) {
                puVar27 = (uint *)(uint)(bVar1 >> 1);
                pbVar24 = (byte *)((int)puVar13 + 1);
              }
              else {
                puVar27 = (uint *)puVar13[1];
                pbVar24 = (byte *)puVar13[2];
              }
              uStack_6c = param_3;
              if (0 < (int)puVar27) {
                pbVar19 = pbVar24 + (int)puVar27;
                pbVar4 = pbVar24;
                puVar14 = puVar27;
                while (pbVar4 = (byte *)func_0x0ca011a0(pbVar4,0x25,puVar14), pbVar4 != (byte *)0x0)
                {
                  if (*pbVar4 == 0x25) {
                    if ((pbVar19 != pbVar4) && ((int)pbVar4 - (int)pbVar24 != -1)) {
                      pbVar4 = (byte *)func_0x0ca011a0(pbVar24,0x25,puVar27);
                      if ((pbVar4 == (byte *)0x0) || (pbVar19 == pbVar4)) goto LAB_0c8caea8;
                      if (pbVar19 != pbVar4 + 1) goto code_r0x0c8cae8c;
                      if ((bVar1 & 1) != 0) goto LAB_0c8caef4;
                      goto LAB_0c8caeaa;
                    }
                    break;
                  }
                  pbVar4 = pbVar4 + 1;
                  puVar14 = (uint *)(pbVar19 + -(int)pbVar4);
                  if ((int)puVar14 < 1) break;
                }
              }
              pbVar20 = (byte *)0x0;
              unaff_d8 = 0;
              pbVar19 = (byte *)0x2;
              uStack_3c = (uint)CONCAT21(uRam2cca7290,4);
              uStack_48 = (uint)CONCAT21(uRam2cca72fc,4);
              pbVar4 = pbVar20;
              pbVar24 = pbVar19;
              if ((bVar1 & 1) != 0) goto LAB_0c8cae32;
LAB_0c8cadb8:
              uStack_60 = 0;
              iStack_58 = 0;
              uStack_54 = *puVar13;
              puStack_50 = (uint *)puVar13[1];
              uStack_4c = puVar13[2];
              pbVar4 = pbVar20;
              pbVar24 = pbVar19;
              do {
                puVar26 = &uStack_54;
                iVar11 = FUN_0c965e4c(puVar26,&uStack_60,(int)&uStack_48 + (-(int)pbVar4 & 0xcU));
                if ((int)(uStack_54 << 0x1f) < 0) {
                  FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
                }
                puVar27 = (uint *)uStack_60;
                if (iVar11 != 0) {
                  if ((int)uStack_60._4_4_ - (int)(uint *)uStack_60 == 0xc) {
                    iStack_64 = 0;
                    puVar2 = (uint *)((uint)(byte)*(uint *)uStack_60 << 0x1f);
                    if ((int)puVar2 < 0) {
                      puVar14 = (uint *)((uint *)uStack_60)[1];
                      pbVar24 = (byte *)((uint *)uStack_60)[2];
                      if (puVar14 < (uint *)0xb) {
                        uStack_54 = CONCAT31(uStack_54._1_3_,(char)((int)puVar14 << 1));
                        uVar18 = (int)&uStack_54 + 1;
                      }
                      else {
                        puVar27 = (uint *)uStack_60;
                        if ((uint *)0xffffffef < puVar14) goto LAB_0c8cb0b0;
                        uVar18 = FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
                        uStack_54 = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
                        puStack_50 = puVar14;
                        uStack_4c = uVar18;
                      }
                      func_0x0ca00680(uVar18,pbVar24,(byte *)((int)puVar14 + 1));
                    }
                    else {
                      uStack_54 = *(uint *)uStack_60;
                      puStack_50 = (uint *)((uint *)uStack_60)[1];
                      uStack_4c = ((uint *)uStack_60)[2];
                    }
                    puVar2 = (uint *)FUN_0c96fc58(puVar26,&iStack_64);
                    if ((int)(uStack_54 << 0x1f) < 0) {
                      FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
                    }
                    if (puVar2 != (uint *)0x0) {
                      if (pbVar4 == (byte *)0x0) {
                        iVar11 = FUN_0c8ac8c8();
                      }
                      else {
                        iVar11 = (int)((float)(longlong)iStack_64 *
                                      *(float *)(*(int *)(uStack_6c + 4) + 0x280));
                      }
                      *piVar7 = iVar11;
                    }
                    puVar27 = (uint *)uStack_60;
                  }
                  else {
                    puVar2 = (uint *)0x0;
                  }
LAB_0c8caf12:
                  if (puVar27 != (uint *)0x0) {
                    puVar13 = puVar27;
                    puVar14 = uStack_60._4_4_;
                    if (uStack_60._4_4_ != puVar27) {
                      do {
                        puVar13 = puVar14 + -3;
                        if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
                          FUN_0c688864(puVar14[-1],*puVar13 & 0xfffffffe);
                        }
                        puVar14 = puVar13;
                      } while (puVar13 != puVar27);
                      puVar13 = (uint *)uStack_60;
                    }
                    uStack_60 = CONCAT44(puVar27,(uint *)uStack_60);
                    FUN_0c688864(puVar13,iStack_58 - (int)puVar13);
                  }
                  if ((int)(uStack_3c << 0x1f) < 0) {
                    FUN_0c688864(uStack_34,uStack_3c & 0xfffffffe);
                  }
                  goto joined_r0x0c8caee4;
                }
                if (pbVar24 == (byte *)0x1) {
                  puVar2 = (uint *)0x0;
                  goto LAB_0c8caf12;
                }
                puVar2 = (uint *)0x0;
                if ((uint *)uStack_60 != (uint *)0x0) {
                  puVar14 = (uint *)uStack_60;
                  puVar16 = uStack_60._4_4_;
                  puVar2 = uStack_60._4_4_;
                  if (uStack_60._4_4_ != (uint *)uStack_60) {
                    do {
                      while (puVar2 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
                        puVar16 = puVar2;
                        if (puVar2 == puVar27) goto LAB_0c8cae0c;
                      }
                      FUN_0c688864(puVar16[-1],*puVar2 & 0xfffffffe);
                      puVar16 = puVar2;
                    } while (puVar2 != puVar27);
LAB_0c8cae0c:
                    puVar14 = (uint *)uStack_60;
                  }
                  uStack_60 = CONCAT44(puVar27,(uint *)uStack_60);
                  FUN_0c688864(puVar14,iStack_58 - (int)puVar14);
                }
                pbVar19 = (byte *)0x1;
                pbVar20 = (byte *)0x1;
                pbVar4 = (byte *)0x1;
                pbVar24 = pbVar20;
                if ((*puVar13 & 1) == 0) goto LAB_0c8cadb8;
LAB_0c8cae32:
                iStack_58 = 0;
                uStack_60 = 0;
                puVar14 = (uint *)puVar13[1];
                puVar26 = (undefined4 *)puVar13[2];
                if (puVar14 < (uint *)0xb) {
                  uStack_54 = CONCAT31(uStack_54._1_3_,(char)((int)puVar14 << 1));
                  uVar18 = (int)&uStack_54 + 1;
                }
                else {
                  puVar27 = puVar13;
                  if ((uint *)0xffffffef < puVar14) goto LAB_0c8cb0b0;
                  uVar18 = FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
                  uStack_54 = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
                  puStack_50 = puVar14;
                  uStack_4c = uVar18;
                }
                func_0x0ca00680(uVar18,puVar26,(byte *)((int)puVar14 + 1));
              } while( true );
            }
            uVar23 = uVar18 + 0x10 & 0xfffffff0;
            iVar11 = FUN_0c689664(uVar23);
            *(uint *)(unaff_r7 + 0x34) = uVar23 | 1;
            *(uint *)(unaff_r7 + 0x38) = uVar18;
            *(int *)(unaff_r7 + 0x3c) = iVar11;
          }
          func_0x0ca00680(iVar11,uVar6,uVar18 + 1);
        }
        else {
          uVar6 = *(undefined4 *)(iVar11 + 0x1c);
          uVar8 = *(undefined4 *)(iVar11 + 0x20);
          *unaff_r5 = *(undefined4 *)(iVar11 + 0x18);
          unaff_r5[1] = uVar6;
          unaff_r5[2] = uVar8;
        }
        iVar11 = FUN_0c96fbf8();
        puVar13 = (uint *)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f);
        if ((int)puVar13 < 0) {
          puVar13 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),
                                         *(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
        }
        if (iVar11 == 0) goto LAB_0c8ca99a;
        iVar11 = *(int *)(unaff_r7 + 4);
        if (iVar11 < 1) {
          iVar11 = 2;
        }
        uVar6 = FUN_0c8ac8c8(*(undefined4 *)(unaff_r6 + 4),iVar11);
        *(undefined4 *)(unaff_r7 + 4) = uVar6;
      }
      if (iVar3 != 0) {
        func_0x0ca01008(*(undefined4 *)(unaff_r6 + 0x14),*(undefined4 *)(unaff_r7 + 0x10),0);
      }
    }
    else {
      if (iVar11 == 0x30) {
        iVar9 = 0x24;
        iVar11 = 2;
        iVar3 = 0;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        goto LAB_0c8cabc4;
      }
      if (iVar11 == 0x3c) {
        param_3 = (uint)*(byte *)(iVar12 + 0x24);
        if ((int)(param_3 << 0x1f) < 0) {
          uVar18 = *(uint *)(iVar12 + 0x28);
          uVar6 = *(undefined4 *)(iVar12 + 0x2c);
          if (uVar18 < 0xb) {
            *(char *)(unaff_r7 + 0x34) = (char)(uVar18 << 1);
            iVar11 = unaff_r7 + 0x35;
          }
          else {
            if (0xffffffef < uVar18) goto LAB_0c8cad24;
            uVar23 = uVar18 + 0x10 & 0xfffffff0;
            iVar11 = FUN_0c689664(uVar23);
            *(uint *)(unaff_r7 + 0x34) = uVar23 | 1;
            *(uint *)(unaff_r7 + 0x38) = uVar18;
            *(int *)(unaff_r7 + 0x3c) = iVar11;
          }
          func_0x0ca00680(iVar11,uVar6,uVar18 + 1);
        }
        else {
          uVar6 = *(undefined4 *)(iVar12 + 0x28);
          uVar8 = *(undefined4 *)(iVar12 + 0x2c);
          *unaff_r5 = *(undefined4 *)(iVar12 + 0x24);
          unaff_r5[1] = uVar6;
          unaff_r5[2] = uVar8;
        }
        iVar3 = FUN_0c96fbf8();
        puVar13 = (uint *)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f);
        if ((int)puVar13 < 0) {
          puVar13 = (uint *)FUN_0c8c76fc();
        }
        if (iVar3 == 0) goto LAB_0c8ca99a;
        uVar6 = FUN_0c8ac8c8(*(undefined4 *)(unaff_r6 + 4),*(undefined4 *)(unaff_r7 + 0x10));
        iVar9 = 0x30;
        iVar11 = 2;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        iVar12 = *(int *)(unaff_r7 + 0x18);
        goto LAB_0c8cabc4;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
    }
    func_0x0ca003b8(*(undefined4 *)(unaff_r6 + 0x14),*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0ca00630(*(undefined4 *)(unaff_r6 + 0x14),*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0ca00128(*(undefined4 *)(unaff_r6 + 0x14),*(undefined4 *)(unaff_r7 + 4),0);
    uVar8 = *(undefined4 *)(unaff_r6 + 0x14);
    uVar6 = FUN_0c971878(*(undefined4 *)(unaff_r7 + 0x14));
    *(char *)(unaff_r7 + 0x34) = (char)uVar6;
    *(char *)(unaff_r7 + 0x35) = (char)((uint)uVar6 >> 8);
    *(char *)(unaff_r7 + 0x36) = (char)((uint)uVar6 >> 0x10);
    func_0x0ca00c70(uVar8,*(undefined4 *)(unaff_r7 + 0x34),0);
    puVar13 = (uint *)func_0x0ca00848(*(undefined4 *)(unaff_r6 + 0x14),
                                      *(undefined1 *)(unaff_r7 + 0x17),0);
    puVar2 = *(uint **)(unaff_r7 + 0x18);
    if (puVar2 == (uint *)0x0) goto LAB_0c8ca9be;
    puVar13 = *(uint **)(unaff_r7 + 0x1c);
    if (puVar2 != puVar13) {
      do {
        puVar13 = puVar13 + -3;
        bVar1 = (byte)*puVar13;
        while (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (puVar2 == puVar13) goto LAB_0c8ca9b0;
          puVar13 = puVar13 + -3;
          bVar1 = (byte)*puVar13;
        }
        FUN_0c688864(puVar13[2],*puVar13 & 0xfffffffe);
      } while (puVar2 != puVar13);
      goto LAB_0c8ca9b0;
    }
  }
  *(uint **)(unaff_r7 + 0x1c) = puVar2;
  puVar13 = (uint *)FUN_0c688864(puVar13,*(int *)(unaff_r7 + 0x20) - (int)puVar13);
LAB_0c8ca9be:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    puVar2 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),
                                  *(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    return puVar2;
  }
  return puVar13;
code_r0x0c8cae8c:
  pbVar10 = pbVar19 + -1;
  pbVar20 = pbVar4;
  do {
    pbVar4 = pbVar4 + 1;
    pbVar19 = pbVar20;
    if (*pbVar4 != 0x25) {
      pbVar19 = pbVar20 + 1;
      *pbVar20 = *pbVar4;
    }
    pbVar20 = pbVar19;
  } while (pbVar4 != pbVar10);
  puVar2 = (uint *)((byte)*puVar13 & 1);
LAB_0c8caea8:
  pbVar4 = pbVar19;
  if (puVar2 == (uint *)0x0) {
LAB_0c8caeaa:
    pbVar19 = (byte *)((int)puVar13 + 1);
    pbVar20 = pbVar19 + (byte)((byte)*puVar13 >> 1);
  }
  else {
LAB_0c8caef4:
    pbVar19 = (byte *)puVar13[2];
    pbVar20 = pbVar19 + puVar13[1];
  }
  FUN_0c15d810(puVar13,(int)pbVar4 - (int)pbVar19,(int)pbVar20 - (int)pbVar4);
  if (-1 < (int)((uint)(byte)*puVar13 << 0x1f)) {
    uStack_48 = *puVar13;
    puStack_44 = (uint *)puVar13[1];
    uStack_40 = puVar13[2];
    goto LAB_0c8caed4;
  }
  puVar2 = (uint *)puVar13[1];
  pbVar4 = (byte *)puVar13[2];
  if (puVar2 < (uint *)0xb) {
    uStack_48 = CONCAT31(uStack_48._1_3_,(char)((int)puVar2 << 1));
    uVar18 = (int)&uStack_48 + 1;
  }
  else {
    puVar14 = puVar13;
    if ((uint *)0xffffffef < puVar2) {
LAB_0c8cb0b0:
      uVar8 = 0xc8cb0b5;
      uVar28 = heapcheck();
      uVar6 = (undefined4)((ulonglong)uVar28 >> 0x20);
      iVar11 = (int)uVar28;
      puStack_8c = puVar14;
      puStack_88 = puVar2;
      piStack_84 = piVar7;
      puStack_80 = auStack_70;
      pbStack_7c = pbVar4;
      pbStack_78 = pbVar24;
      uStack_74 = uVar8;
      if (*(int *)(iVar11 + 0x254) == 0) {
        puStack_80 = auStack_70;
        puVar5 = (undefined4 *)FUN_0c689664(0x4c);
        if (puVar5 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar11 + 0x254) = 0;
          return (uint *)0x0;
        }
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[10] = 0;
        puVar5[0xc] = 0;
        puVar5[0xd] = 0;
        puVar5[0xe] = 0;
        puVar5[0xf] = 0;
        puVar5[0x11] = 0;
        puVar5[0x12] = 0;
        puVar5[2] = 0;
        *(undefined1 *)(puVar5 + 0xb) = 0;
        *(undefined1 *)(puVar5 + 0x10) = 0;
        *(undefined4 **)(iVar11 + 0x254) = puVar5;
        puVar5[3] = 3;
        *(undefined1 *)(puVar5 + 4) = 5;
      }
      uStack_a8 = 0;
      iStack_a0 = 0;
      uVar18 = func_0x0ca00c88(uVar6);
      if (uVar18 < 0xb) {
        uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar18 << 1));
        uVar23 = (int)&uStack_9c + 1;
        if (uVar18 != 0) goto LAB_0c8cb178;
      }
      else {
        pbVar4 = (byte *)(uVar18 + 0x10 & 0xfffffff0);
        uVar23 = FUN_0c689664(pbVar4);
        uStack_9c = (uint)pbVar4 | 1;
        uStack_98 = uVar18;
        uStack_94 = uVar23;
LAB_0c8cb178:
        uVar23 = func_0x0ca01220(uVar23,uVar6,uVar18);
      }
      *(undefined1 *)(uVar23 + uVar18) = 0;
      FUN_0c965e3c(&uStack_9c,&uStack_a8);
      if ((int)(uStack_9c << 0x1f) < 0) {
        FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
      }
      if ((int)uStack_a8._4_4_ - (int)(uint *)uStack_a8 == 0xc) {
        if ((int)((uint)(byte)*(uint *)uStack_a8 << 0x1f) < 0) {
          uVar18 = ((uint *)uStack_a8)[1];
        }
        else {
          uVar18 = (uint)(byte)((byte)*(uint *)uStack_a8 >> 1);
        }
        if (uVar18 == 4) {
          uStack_c8 = 4;
          iVar12 = FUN_0c15da8c((uint *)uStack_a8,0,0xffffffff,0x2cb57fb0);
          if (iVar12 == 0) {
            *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 0;
            puVar2 = (uint *)0x0;
            puVar13 = (uint *)uStack_a8;
            goto LAB_0c8cb122;
          }
          if ((int)((uint)(byte)*(uint *)uStack_a8 << 0x1f) < 0) {
            uVar18 = ((uint *)uStack_a8)[1];
          }
          else {
            uVar18 = (uint)(byte)((byte)*(uint *)uStack_a8 >> 1);
          }
        }
        puVar2 = (uint *)uStack_a8;
        if (uVar18 == 5) {
          uStack_c8 = 5;
          iVar12 = FUN_0c15da8c((uint *)uStack_a8,0,0xffffffff,0x2cca6d34);
          if (iVar12 == 0) {
            *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 1;
            puVar2 = (uint *)0x0;
            puVar13 = (uint *)uStack_a8;
            goto LAB_0c8cb122;
          }
          puVar2 = (uint *)uStack_a8;
          if ((int)((uint)(byte)*(uint *)uStack_a8 << 0x1f) < 0) {
            uVar18 = ((uint *)uStack_a8)[1];
          }
          else {
            uVar18 = (uint)(byte)((byte)*(uint *)uStack_a8 >> 1);
          }
        }
        if (uVar18 == 7) {
          uStack_c8 = uVar18;
          iVar12 = FUN_0c15da8c(puVar2,0,0xffffffff,0x2cca6d2c);
          puVar2 = (uint *)uStack_a8;
          if (iVar12 == 0) {
            *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 2;
            puVar2 = (uint *)0x0;
            puVar13 = (uint *)uStack_a8;
            goto LAB_0c8cb122;
          }
        }
        uVar18 = 0;
        iStack_c0 = 0;
        iStack_bc = 0;
        if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
          uVar23 = puVar2[1];
          uVar25 = puVar2[2];
          if (uVar23 < 0xb) {
            uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar23 << 1));
            uVar18 = (int)&uStack_9c + 1;
          }
          else {
            if (0xffffffef < uVar23) {
LAB_0c8cb4f0:
              uVar6 = 0xc8cb4f5;
              uVar28 = heapcheck();
              iVar12 = (int)((ulonglong)uVar28 >> 0x20);
              puVar2 = (uint *)uVar28;
              bVar1 = (byte)*puVar2;
              bVar15 = bVar1 & 1;
              if ((bVar1 & 1) == 0) {
                uVar21 = (uint)(bVar1 >> 1);
                pbVar24 = (byte *)((int)puVar2 + 1);
              }
              else {
                uVar21 = puVar2[1];
                pbVar24 = (byte *)puVar2[2];
              }
              uStack_f4 = unaff_d8;
              iStack_ec = iVar11;
              uStack_e8 = uVar23;
              puStack_e4 = &uStack_9c;
              piStack_e0 = &iStack_c0;
              pbStack_dc = pbVar4;
              uStack_d8 = uVar25;
              puStack_d4 = puVar26;
              puStack_d0 = puVar27;
              uStack_cc = uVar6;
              if (0 < (int)uVar21) {
                pbVar19 = pbVar24 + uVar21;
                pbVar4 = pbVar24;
                uVar23 = uVar21;
                while (pbVar4 = (byte *)func_0x0ca011a0(pbVar4,0x25,uVar23), pbVar4 != (byte *)0x0)
                {
                  if (*pbVar4 == 0x25) {
                    if ((pbVar19 != pbVar4) && ((int)pbVar4 - (int)pbVar24 != -1)) {
                      pbVar24 = (byte *)func_0x0ca011a0(pbVar24,0x25,uVar21);
                      pbVar4 = pbVar19;
                      if ((pbVar24 != (byte *)0x0) &&
                         ((pbVar19 != pbVar24 &&
                          (pbVar4 = pbVar24, bVar15 = bVar1 & 1, pbVar19 != pbVar24 + 1)))) {
                        pbVar20 = pbVar24;
                        do {
                          pbVar24 = pbVar24 + 1;
                          pbVar4 = pbVar20;
                          if (*pbVar24 != 0x25) {
                            pbVar4 = pbVar20 + 1;
                            *pbVar20 = *pbVar24;
                          }
                          pbVar20 = pbVar4;
                        } while (pbVar24 != pbVar19 + -1);
                        bVar15 = (byte)*puVar2 & 1;
                      }
                      if (bVar15 == 0) {
                        pbVar24 = (byte *)((int)puVar2 + 1);
                        pbVar19 = pbVar24 + (byte)((byte)*puVar2 >> 1);
                      }
                      else {
                        pbVar24 = (byte *)puVar2[2];
                        pbVar19 = pbVar24 + puVar2[1];
                      }
                      FUN_0c15d810(puVar2,(int)pbVar4 - (int)pbVar24,(int)pbVar19 - (int)pbVar4);
                      if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
                        uVar18 = puVar2[1];
                        uVar23 = puVar2[2];
                        if (uVar18 < 0xb) {
                          uStack_110 = CONCAT31(uStack_110._1_3_,(char)(uVar18 << 1));
                          uVar25 = (int)&uStack_110 + 1;
                        }
                        else {
                          if (0xffffffef < uVar18) {
LAB_0c8cb880:
                            heapcheck();
                            return (uint *)0x2013d3ac;
                          }
                          uVar21 = uVar18 + 0x10 & 0xfffffff0;
                          uVar25 = FUN_0c689664(uVar21);
                          uStack_110 = uVar21 | 1;
                          uStack_10c = uVar18;
                          uStack_108 = uVar25;
                        }
                        func_0x0ca00680(uVar25,uVar23,uVar18 + 1);
                      }
                      else {
                        uStack_110 = *puVar2;
                        uStack_10c = puVar2[1];
                        uStack_108 = puVar2[2];
                      }
                      puVar2 = (uint *)FUN_0c96fc58(&uStack_110,iVar12 + 8);
joined_r0x0c8cb6b6:
                      if (-1 < (int)(uStack_110 << 0x1f)) {
                        return puVar2;
                      }
                      FUN_0c688864(uStack_108,uStack_110 & 0xfffffffe);
                      return puVar2;
                    }
                    break;
                  }
                  pbVar4 = pbVar4 + 1;
                  uVar23 = (int)pbVar19 - (int)pbVar4;
                  if ((int)uVar23 < 1) break;
                }
              }
              iVar22 = 0;
              iVar11 = 2;
              uStack_104 = (uint)CONCAT21(uRam2cca7290,4);
              uStack_110 = (uint)CONCAT21(uRam2cca72fc,4);
              iVar3 = iVar22;
              iVar9 = iVar11;
              if ((bVar1 & 1) != 0) goto LAB_0c8cb602;
LAB_0c8cb588:
              uStack_128 = 0;
              iStack_120 = 0;
              uStack_11c = *puVar2;
              uStack_118 = puVar2[1];
              uStack_114 = puVar2[2];
              iVar3 = iVar22;
              iVar9 = iVar11;
              do {
                iVar11 = FUN_0c965e4c(&uStack_11c,&uStack_128,(int)&uStack_110 + (-iVar3 & 0xcU));
                if ((int)(uStack_11c << 0x1f) < 0) {
                  FUN_0c688864(uStack_114,uStack_11c & 0xfffffffe);
                }
                puVar13 = (uint *)uStack_128;
                if (iVar11 != 0) {
                  if ((int)uStack_128._4_4_ - (int)(uint *)uStack_128 == 0xc) {
                    iStack_12c = 0;
                    if ((int)((uint)(byte)*(uint *)uStack_128 << 0x1f) < 0) {
                      uVar23 = ((uint *)uStack_128)[1];
                      uVar25 = ((uint *)uStack_128)[2];
                      if (uVar23 < 0xb) {
                        uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uVar23 << 1));
                        uVar21 = (int)&uStack_11c + 1;
                      }
                      else {
                        if (0xffffffef < uVar23) goto LAB_0c8cb880;
                        uVar17 = uVar23 + 0x10 & 0xfffffff0;
                        uVar21 = FUN_0c689664(uVar17);
                        uStack_11c = uVar17 | 1;
                        uStack_118 = uVar23;
                        uStack_114 = uVar21;
                      }
                      func_0x0ca00680(uVar21,uVar25,uVar23 + 1);
                    }
                    else {
                      uStack_11c = *(uint *)uStack_128;
                      uStack_118 = ((uint *)uStack_128)[1];
                      uStack_114 = ((uint *)uStack_128)[2];
                    }
                    puVar2 = (uint *)FUN_0c96fc58(&uStack_11c,&iStack_12c);
                    if ((int)(uStack_11c << 0x1f) < 0) {
                      FUN_0c688864(uStack_114,uStack_11c & 0xfffffffe);
                    }
                    if (puVar2 != (uint *)0x0) {
                      if (iVar3 == 0) {
                        iVar11 = FUN_0c8ac8c8();
                      }
                      else {
                        iVar11 = (int)((float)(longlong)iStack_12c *
                                      *(float *)(*(int *)(uVar18 + 4) + 0x280));
                      }
                      *(int *)(iVar12 + 4) = iVar11;
                    }
                    puVar13 = (uint *)uStack_128;
                  }
                  else {
                    puVar2 = (uint *)0x0;
                  }
LAB_0c8cb6e4:
                  if (puVar13 != (uint *)0x0) {
                    puVar27 = puVar13;
                    puVar14 = uStack_128._4_4_;
                    if (uStack_128._4_4_ != puVar13) {
                      do {
                        puVar27 = puVar14 + -3;
                        if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
                          FUN_0c688864(puVar14[-1],*puVar27 & 0xfffffffe);
                        }
                        puVar14 = puVar27;
                      } while (puVar27 != puVar13);
                      puVar27 = (uint *)uStack_128;
                    }
                    uStack_128 = CONCAT44(puVar13,(uint *)uStack_128);
                    FUN_0c688864(puVar27,iStack_120 - (int)puVar27);
                  }
                  if ((int)(uStack_104 << 0x1f) < 0) {
                    FUN_0c688864(uStack_fc,uStack_104 & 0xfffffffe);
                  }
                  goto joined_r0x0c8cb6b6;
                }
                if (iVar9 == 1) {
                  puVar2 = (uint *)0x0;
                  goto LAB_0c8cb6e4;
                }
                if ((uint *)uStack_128 != (uint *)0x0) {
                  puVar27 = (uint *)uStack_128;
                  puVar14 = uStack_128._4_4_;
                  if (uStack_128._4_4_ != (uint *)uStack_128) {
                    do {
                      while (puVar27 = puVar14 + -3, -1 < (int)((uint)(byte)*puVar27 << 0x1f)) {
                        puVar14 = puVar27;
                        if (puVar27 == puVar13) goto LAB_0c8cb5dc;
                      }
                      FUN_0c688864(puVar14[-1],*puVar27 & 0xfffffffe);
                      puVar14 = puVar27;
                    } while (puVar27 != puVar13);
LAB_0c8cb5dc:
                    puVar27 = (uint *)uStack_128;
                  }
                  uStack_128 = CONCAT44(puVar13,(uint *)uStack_128);
                  FUN_0c688864(puVar27,iStack_120 - (int)puVar27);
                }
                iVar11 = 1;
                iVar22 = 1;
                iVar3 = 1;
                iVar9 = iVar22;
                if ((*puVar2 & 1) == 0) goto LAB_0c8cb588;
LAB_0c8cb602:
                iStack_120 = 0;
                uStack_128 = 0;
                uVar23 = puVar2[1];
                uVar25 = puVar2[2];
                if (uVar23 < 0xb) {
                  uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uVar23 << 1));
                  uVar21 = (int)&uStack_11c + 1;
                }
                else {
                  if (0xffffffef < uVar23) goto LAB_0c8cb880;
                  uVar17 = uVar23 + 0x10 & 0xfffffff0;
                  uVar21 = FUN_0c689664(uVar17);
                  uStack_11c = uVar17 | 1;
                  uStack_118 = uVar23;
                  uStack_114 = uVar21;
                }
                func_0x0ca00680(uVar21,uVar25,uVar23 + 1);
              } while( true );
            }
            uVar21 = uVar23 + 0x10 & 0xfffffff0;
            uVar18 = FUN_0c689664(uVar21);
            uStack_9c = uVar21 | 1;
            uStack_98 = uVar23;
            uStack_94 = uVar18;
          }
          func_0x0ca00680(uVar18,uVar25,uVar23 + 1);
        }
        else {
          uStack_9c = *puVar2;
          uStack_98 = puVar2[1];
          uStack_94 = puVar2[2];
        }
        puVar13 = (uint *)FUN_0c8cad28(&uStack_9c,&iStack_c0,iVar11);
        puVar2 = puVar13;
        if ((int)(uStack_9c << 0x1f) < 0) {
          puVar2 = (uint *)FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
        }
        if (puVar13 == (uint *)0x0) {
          *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 0;
        }
        else {
          *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 3;
          if (iStack_bc < 1) {
            if (iStack_c0 < 1) {
              *(undefined1 *)(*(int *)(iVar11 + 0x254) + 0x2c) = 0;
            }
            else {
              *(int *)(*(int *)(iVar11 + 0x254) + 0x30) = iStack_c0;
              *(int *)(*(int *)(iVar11 + 0x254) + 0x38) = iStack_c0;
            }
          }
          else {
            *(int *)(*(int *)(iVar11 + 0x254) + 0x34) = iStack_bc;
            *(int *)(*(int *)(iVar11 + 0x254) + 0x3c) = iStack_bc;
          }
        }
        goto LAB_0c8cb368;
      }
      puVar2 = (uint *)uStack_a8;
      puVar13 = (uint *)uStack_a8;
      if ((int)uStack_a8._4_4_ - (int)(uint *)uStack_a8 == 0x18) {
        iStack_b8 = 0;
        iStack_b4 = 0;
        iStack_b0 = 0;
        iStack_ac = 0;
        uVar18 = (uint)(byte)*(uint *)uStack_a8 << 0x1f;
        if ((int)uVar18 < 0) {
          uVar23 = ((uint *)uStack_a8)[1];
          uVar25 = ((uint *)uStack_a8)[2];
          if (uVar23 < 0xb) {
            uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar23 << 1));
            uVar18 = (int)&uStack_9c + 1;
          }
          else {
            if (0xffffffef < uVar23) goto LAB_0c8cb4f0;
            pbVar4 = (byte *)(uVar23 + 0x10 & 0xfffffff0);
            uVar18 = FUN_0c689664(pbVar4);
            uStack_9c = (uint)pbVar4 | 1;
            uStack_98 = uVar23;
            uStack_94 = uVar18;
          }
          func_0x0ca00680(uVar18,uVar25,uVar23 + 1);
        }
        else {
          uStack_9c = *(uint *)uStack_a8;
          uStack_98 = ((uint *)uStack_a8)[1];
          uStack_94 = ((uint *)uStack_a8)[2];
        }
        puVar13 = (uint *)FUN_0c8cad28(&uStack_9c,&iStack_b8,iVar11);
        puVar2 = puVar13;
        if ((int)(uStack_9c << 0x1f) < 0) {
          puVar2 = (uint *)FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
        }
        iVar12 = *(int *)(iVar11 + 0x254);
        if (puVar13 == (uint *)0x0) {
LAB_0c8cb304:
          *(char *)(iVar12 + 0x2c) = (char)puVar13;
        }
        else {
          *(undefined1 *)(iVar12 + 0x2c) = 3;
          if (0 < iStack_b4) {
            *(int *)(*(int *)(iVar11 + 0x254) + 0x34) = iStack_b4;
LAB_0c8cb1d6:
            uVar18 = (uint)*(byte *)((int)(uint *)uStack_a8 + 0xc);
            if ((int)(uVar18 << 0x1f) < 0) {
              uVar23 = *(uint *)((int)(uint *)uStack_a8 + 0x10);
              uVar25 = *(uint *)((int)(uint *)uStack_a8 + 0x14);
              if (uVar23 < 0xb) {
                uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uVar23 << 1));
                uVar18 = (int)&uStack_9c + 1;
              }
              else {
                if (0xffffffef < uVar23) goto LAB_0c8cb4f0;
                uVar21 = uVar23 + 0x10 & 0xfffffff0;
                uVar18 = FUN_0c689664(uVar21);
                uStack_9c = uVar21 | 1;
                uStack_98 = uVar23;
                uStack_94 = uVar18;
              }
              func_0x0ca00680(uVar18,uVar25,uVar23 + 1);
            }
            else {
              uStack_9c = *(uint *)((int)(uint *)uStack_a8 + 0xc);
              uStack_98 = *(uint *)((int)(uint *)uStack_a8 + 0x10);
              uStack_94 = *(uint *)((int)(uint *)uStack_a8 + 0x14);
            }
            puVar13 = (uint *)FUN_0c8cad28(&uStack_9c,&iStack_b0,iVar11);
            puVar2 = puVar13;
            if ((int)(uStack_9c << 0x1f) < 0) {
              puVar2 = (uint *)FUN_0c688864(uStack_94,uStack_9c & 0xfffffffe);
            }
            iVar12 = *(int *)(iVar11 + 0x254);
            if (puVar13 != (uint *)0x0) {
              *(undefined1 *)(iVar12 + 0x2c) = 3;
              if (iStack_ac < 1) {
                iVar12 = *(int *)(iVar11 + 0x254);
                if (iStack_b0 < 1) goto LAB_0c8cb4ba;
                *(int *)(iVar12 + 0x38) = iStack_b0;
              }
              else {
                *(int *)(*(int *)(iVar11 + 0x254) + 0x3c) = iStack_ac;
              }
LAB_0c8cb368:
              puVar13 = (uint *)uStack_a8;
              goto LAB_0c8cb122;
            }
            goto LAB_0c8cb304;
          }
          iVar12 = *(int *)(iVar11 + 0x254);
          if (0 < iStack_b8) {
            *(int *)(iVar12 + 0x30) = iStack_b8;
            goto LAB_0c8cb1d6;
          }
LAB_0c8cb4ba:
          *(undefined1 *)(iVar12 + 0x2c) = 0;
        }
        puVar13 = (uint *)uStack_a8;
        if ((uint *)uStack_a8 != (uint *)0x0) {
          puVar2 = uStack_a8._4_4_;
          if ((uint *)uStack_a8 != uStack_a8._4_4_) {
            do {
              while (puVar27 = puVar2 + -3, -1 < (int)((uint)(byte)*puVar27 << 0x1f)) {
                puVar2 = puVar27;
                if (puVar13 == puVar27) goto LAB_0c8cb322;
              }
              FUN_0c688864(puVar2[-1],*puVar27 & 0xfffffffe);
              puVar2 = puVar27;
            } while (puVar13 != puVar27);
LAB_0c8cb322:
            puVar2 = (uint *)uStack_a8;
          }
          uStack_a8 = CONCAT44(puVar13,(uint *)uStack_a8);
          puVar2 = (uint *)FUN_0c688864(puVar2,iStack_a0 - (int)puVar2);
        }
        return puVar2;
      }
LAB_0c8cb122:
      if (puVar13 == (uint *)0x0) {
        return puVar2;
      }
      puVar2 = puVar13;
      puVar27 = uStack_a8._4_4_;
      if (uStack_a8._4_4_ != puVar13) {
        do {
          while (puVar2 = puVar27 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
            puVar27 = puVar2;
            if (puVar2 == puVar13) goto LAB_0c8cb138;
          }
          FUN_0c688864(puVar27[-1],*puVar2 & 0xfffffffe);
          puVar27 = puVar2;
        } while (puVar2 != puVar13);
LAB_0c8cb138:
        puVar2 = (uint *)uStack_a8;
      }
      uStack_a8 = CONCAT44(puVar13,(uint *)uStack_a8);
      puVar2 = (uint *)FUN_0c688864(puVar2,iStack_a0 - (int)puVar2);
      return puVar2;
    }
    uVar18 = FUN_0c689664((uint)(puVar2 + 4) & 0xfffffff0);
    uStack_48 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
    puStack_44 = puVar2;
    uStack_40 = uVar18;
  }
  func_0x0ca00680(uVar18,pbVar4,(byte *)((int)puVar2 + 1));
LAB_0c8caed4:
  puVar2 = (uint *)FUN_0c96fc58(&uStack_48,piVar7 + 1);
joined_r0x0c8caee4:
  if (-1 < (int)(uStack_48 << 0x1f)) {
    return puVar2;
  }
  FUN_0c688864(uStack_40,uStack_48 & 0xfffffffe);
  return puVar2;
}


