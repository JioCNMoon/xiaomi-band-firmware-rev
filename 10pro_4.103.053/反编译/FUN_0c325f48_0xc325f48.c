// FUN_0c325f48 @ 0xc325f48  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c325f48(undefined1 *param_1,int param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint extraout_r1;
  byte *pbVar15;
  byte *pbVar16;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  char *pcVar21;
  undefined1 *unaff_r4;
  ushort *puVar22;
  uint uVar23;
  uint unaff_r5;
  char *pcVar24;
  uint uVar25;
  uint unaff_r6;
  byte *pbVar26;
  ushort *puVar27;
  ushort *puVar28;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  byte *pbVar29;
  uint uVar30;
  byte *in_r12;
  ushort *puVar31;
  undefined4 *puVar32;
  undefined4 in_lr;
  byte *pbVar36;
  bool bVar37;
  uint *puVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  uint uStack_110;
  undefined1 *puStack_10c;
  uint uStack_108;
  undefined1 *puStack_104;
  byte *pbStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined1 *puStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_b0 [4];
  int iStack_ac;
  uint uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined1 *puStack_84;
  undefined4 uStack_68;
  char *pcStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_44;
  ushort uStack_28;
  undefined4 uStack_26;
  undefined1 uStack_22;
  ushort uStack_20;
  undefined4 uStack_1e;
  undefined1 uStack_1a;
  undefined1 uStack_18;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  
  puVar31 = &uStack_28;
  puVar28 = &uStack_28;
  puVar27 = &uStack_28;
  puVar22 = &uStack_28;
  uVar17 = *(uint *)(param_1 + 0xa0);
  if ((int)(uVar17 << 0x1f) < 0) {
    puVar27 = (ushort *)unaff_r7;
    if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x16)) {
      bVar37 = (int)(uVar17 << 0x1d) < 0;
      if (bVar37) {
        uVar17 = uVar17 | 8;
      }
      if (bVar37) {
        *(uint *)(param_1 + 0xa0) = uVar17;
      }
      if (param_3 == 7) {
        FUN_0c31f788(param_1,&uStack_28,7);
        FUN_0c318c5c(param_1,&uStack_28,7);
        pbVar10 = (byte *)FUN_0c324150(param_1);
        if (pbVar10 == (byte *)0x0) {
          uStack_20 = (ushort)((uStack_28 & 0xff) << 8) | uStack_28 >> 8;
          uStack_1a = uStack_22;
          uStack_1e = uStack_26;
          pbVar10 = (byte *)FUN_0c327f68(param_1,param_2,&uStack_20);
        }
        return pbVar10;
      }
      FUN_0c3245cc(param_1,param_3);
      iVar14 = 0x2cd01e3c;
    }
    else {
      FUN_0c3245cc(param_1,param_3);
      iVar14 = 0x2cbf61a4;
    }
  }
  else {
    in_lr = 0xc325fed;
    uVar39 = FUN_0c31bc90(param_1,0x2cbf7420);
    uVar6 = (undefined4)((ulonglong)uVar39 >> 0x20);
    param_1 = (undefined1 *)uVar39;
    uVar3 = (undefined1)uVar39;
    puVar32 = &uStack_68;
    puVar33 = &uStack_68;
    puVar34 = &uStack_68;
    puVar35 = &uStack_68;
    iVar14 = *(int *)(param_1 + 0x2b0);
    uStack_18 = uVar3;
    if (iVar14 != 0) {
      if (iVar14 != 1) {
        *(int *)(param_1 + 0x2b0) = iVar14 + -1;
        if (iVar14 + -1 == 1) {
          puStack_44 = (undefined1 *)&uStack_28;
          FUN_0c3245cc(param_1,param_3);
          iVar14 = 0x2cbf7664;
          register0x00000054 = (BADSPACEBASE *)&uStack_28;
          unaff_r4 = puStack_44;
          goto code_r0x0c31bcb0;
        }
        goto LAB_0c32601a;
      }
      puVar27 = &uStack_28;
      puVar8 = param_1;
      uVar17 = param_3;
      puStack_44 = (undefined1 *)&uStack_28;
code_r0x0c3245cc:
      *(undefined4 *)(puVar27 + -2) = in_lr;
      *(undefined4 *)(puVar27 + -4) = unaff_r8;
      *(ushort **)(puVar27 + -6) = puVar28;
      *(uint *)(puVar27 + -8) = unaff_r6;
      *(uint *)(puVar27 + -10) = unaff_r5;
      *(ushort **)(puVar27 + -0xc) = puVar22;
      if (uVar17 == 0) {
LAB_0c324672:
        iVar14 = *(int *)(puVar8 + 0x148) << 2;
        uVar17 = *(uint *)(puVar8 + 0xa4);
        if (iVar14 < 0) goto LAB_0c324616;
LAB_0c324680:
        if ((int)(uVar17 << 0x14) < 0) goto LAB_0c324684;
      }
      else {
        if (puVar8 == (undefined1 *)0x0) {
          do {
            if (uVar17 < 0x401) {
              uVar17 = 0;
            }
            else {
              uVar17 = uVar17 - 0x400;
            }
          } while (uVar17 != 0);
          goto LAB_0c324672;
        }
        do {
          unaff_r5 = uVar17;
          if (0x3ff < uVar17) {
            unaff_r5 = 0x400;
          }
          FUN_0c31f788(puVar8,puVar27 + -0x20c,unaff_r5);
          uVar17 = uVar17 - unaff_r5;
          FUN_0c318c5c(puVar8,puVar27 + -0x20c,unaff_r5);
        } while (uVar17 != 0);
        uVar17 = *(uint *)(puVar8 + 0xa4);
        iVar14 = *(int *)(puVar8 + 0x148) << 2;
        if (-1 < iVar14) goto LAB_0c324680;
LAB_0c324616:
        if ((uVar17 & 0x300) == 0x300) {
LAB_0c324684:
          *(undefined4 *)(puVar8 + 0x2dc) = 0x81;
          FUN_0c31f788(puVar8,puVar27 + -0x20c,4);
          return (byte *)0x0;
        }
      }
      *(undefined4 *)(puVar8 + 0x2dc) = 0x81;
      FUN_0c31f788(puVar8,puVar27 + -0x20c,4);
      uVar17 = *(uint *)(puVar27 + -0x20c);
      if (*(uint *)(puVar8 + 0x164) ==
          (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
          uVar17 >> 0x18)) {
        return (byte *)0x0;
      }
      iVar13 = *(int *)(puVar8 + 0x148);
      if (iVar13 << 2 < 0) {
        if (-1 < *(int *)(puVar8 + 0xa4) << 0x16) goto LAB_0c32464e;
      }
      else {
        iVar13 = *(int *)(puVar8 + 0xa4) << 0x15;
        if (iVar13 < 0) {
LAB_0c32464e:
          FUN_0c31b8f4(puVar8,0x2cbf7340);
          return (byte *)0x1;
        }
      }
      uVar6 = 0xc3246a5;
      uVar39 = FUN_0c31bc90(puVar8,0x2cbf7340);
      uVar17 = (uint)((ulonglong)uVar39 >> 0x20);
      iVar9 = (int)uVar39;
      *(char *)(iVar9 + 0xd) = (char)uVar39;
      *(undefined4 *)(puVar27 + -0x20e) = uVar6;
      *(ushort **)(puVar27 + -0x210) = puVar27 + -0x20c;
      *(undefined1 **)(puVar27 + -0x212) = puVar8;
      *(uint *)(puVar27 + -0x214) = unaff_r5;
      *(int *)(puVar27 + -0x216) = iVar14;
      *(int *)(puVar27 + -0x218) = iVar13;
      if (*(int *)(iVar9 + 0x2c0) == 0) {
        uVar23 = *(uint *)(iVar9 + 0x2b4);
      }
      else {
        FUN_0c31c09c();
        uVar23 = *(uint *)(iVar9 + 0x2b4);
        *(undefined4 *)(iVar9 + 0x2c0) = 0;
      }
      if ((uVar23 != 0) && (uVar23 < uVar17)) {
LAB_0c3246fe:
        FUN_0c3245cc(iVar9,uVar17);
        FUN_0c31bcb0(iVar9,0x2cbf73ec);
        return (byte *)0x0;
      }
      uVar23 = *(uint *)(iVar9 + 0x148);
      *(uint *)(iVar9 + 0x2b8) =
           uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
           uVar23 >> 0x18;
      *(uint *)(iVar9 + 0x2c4) = uVar17;
      *(char *)(iVar9 + 0x2c8) = (char)*(undefined4 *)(iVar9 + 0xa0);
      *(undefined1 *)(iVar9 + 700) = 0;
      if (uVar17 == 0) {
        *(undefined4 *)(iVar9 + 0x2c0) = 0;
      }
      else {
        iVar14 = FUN_0c31c068(iVar9,uVar17);
        *(int *)(iVar9 + 0x2c0) = iVar14;
        if (iVar14 == 0) goto LAB_0c3246fe;
        FUN_0c31f788(iVar9,iVar14,uVar17);
        FUN_0c318c5c(iVar9,iVar14,uVar17);
      }
      FUN_0c324150(iVar9);
      return (byte *)0x1;
    }
LAB_0c32601a:
    uVar17 = *(uint *)(param_1 + 0xa0);
    if ((int)(uVar17 << 0x1f) < 0) {
      bVar37 = (int)(uVar17 << 0x1d) < 0;
      pcVar24 = *(char **)(param_1 + 0x2d0);
      if (bVar37) {
        uVar17 = uVar17 | 8;
      }
      if (bVar37) {
        *(uint *)(param_1 + 0xa0) = uVar17;
      }
      uVar17 = param_3 + 1;
      puStack_44 = (undefined1 *)&uStack_28;
      if (pcVar24 != (char *)0x0) {
        puStack_44 = (undefined1 *)&uStack_28;
        if (uVar17 <= *(uint *)(param_1 + 0x2d4)) goto LAB_0c326042;
        *(undefined4 *)(param_1 + 0x2d0) = 0;
        *(undefined4 *)(param_1 + 0x2d4) = 0;
        puStack_44 = (undefined1 *)&uStack_28;
        FUN_0c31c09c(param_1,pcVar24);
      }
      pcVar24 = (char *)FUN_0c31bf40(param_1,uVar17);
      if (pcVar24 != (char *)0x0) {
        func_0x0c596e18(pcVar24,0,uVar17);
        *(char **)(param_1 + 0x2d0) = pcVar24;
        *(uint *)(param_1 + 0x2d4) = uVar17;
LAB_0c326042:
        FUN_0c31f788(param_1,pcVar24,param_3);
        FUN_0c318c5c(param_1,pcVar24,param_3);
        pbVar10 = (byte *)FUN_0c324150(param_1);
        if (pbVar10 == (byte *)0x0) {
          pcVar24[param_3] = '\0';
          cVar1 = *pcVar24;
          pcStack_60 = pcVar24;
          while (cVar1 != '\0') {
            pcStack_60 = pcStack_60 + 1;
            cVar1 = *pcStack_60;
          }
          if (pcVar24 + param_3 != pcStack_60) {
            pcStack_60 = pcStack_60 + 1;
          }
          uStack_54 = 0;
          uStack_68 = 0xffffffff;
          uStack_50 = 0;
          uStack_58 = 0;
          pcStack_64 = pcVar24;
          uStack_5c = func_0x0c5975d8();
          pbVar10 = (byte *)FUN_0c327d14(param_1,uVar6,&uStack_68,1);
          if (pbVar10 != (byte *)0x0) {
            pbVar10 = (byte *)FUN_0c31b824(param_1,0x2cbf76a0);
            return pbVar10;
          }
        }
        return pbVar10;
      }
      FUN_0c31b8f4(param_1,0x2cbf767c);
      iVar14 = 0x2cbf6e20;
      register0x00000054 = (BADSPACEBASE *)&uStack_28;
      unaff_r4 = puStack_44;
      puVar27 = puVar31;
      goto code_r0x0c31bcb0;
    }
    in_lr = 0xc326123;
    uVar23 = param_3;
    puStack_44 = (undefined1 *)&uStack_28;
    uVar5 = FUN_0c31bc90(param_1,0x2cbf7420);
    param_1[0x1a] = uVar5;
    param_1[0x19] = uVar3;
    uStack_50._0_2_ = CONCAT11(uVar3,(undefined1)uStack_50);
    puVar22 = *(ushort **)(param_1 + 0x60);
    bVar4 = (byte)puVar22;
    param_1[0x10] = bVar4;
    iVar14 = *(int *)((int)puVar22 + 0x2b0);
    uVar17 = uVar23;
    unaff_r8 = uVar6;
    puStack_84 = param_1;
    if (iVar14 == 0) {
LAB_0c32615e:
      uVar18 = *(uint *)((int)puVar22 + 0xa0);
      if (-1 < (int)(uVar18 << 0x1f)) {
        in_lr = 0xc3262e3;
        uVar39 = FUN_0c31bc90(puVar22,0x2cbf7420);
        pbVar10 = (byte *)((ulonglong)uVar39 >> 0x20);
        *(byte *)(uVar23 + 0x1b) = bVar4;
        *(byte *)((int)uVar39 + 0x13) = bVar4;
        *(int *)(pbVar10 + 0x14) = (int)uVar39;
        *(byte *)((int)puVar22 + 0x19) = bVar4;
        bVar2 = *(byte *)(uVar23 + 7);
        param_1 = (undefined1 *)(uint)bVar2;
        pbVar10[0x1b] = bVar4;
        *(byte *)((int)puVar22 + 0x10) = bVar2;
        iVar14 = *(int *)(param_1 + 0x2b0);
        puStack_d4 = (undefined1 *)puVar22;
        uStack_d0 = uVar23;
        uStack_cc = extraout_r1;
        uStack_c4 = uVar6;
        if (iVar14 == 0) {
LAB_0c326326:
          pbVar19 = *(byte **)(param_1 + 0xa0);
          if (-1 < (int)pbVar19 << 0x1f) {
            uVar6 = 0xc326517;
            uVar23 = uVar17;
            puStack_c8 = auStack_b0;
            uVar39 = FUN_0c31bc90(param_1,0x2cbf7420);
            pbVar26 = (byte *)((ulonglong)uVar39 >> 0x20);
            pbVar26[0x1c] = (byte)uVar39;
            *(int *)(pbVar26 + 0x14) = (int)uVar39;
            uVar3 = (undefined1)uVar17;
            *(undefined1 *)((int)uVar39 + 0x13) = uVar3;
            *(undefined1 *)(uVar17 + 0x19) = uVar3;
            uStack_e0._0_2_ = CONCAT11(uVar3,(undefined1)uStack_e0);
            bVar4 = param_1[7];
            uVar18 = (uint)bVar4;
            *(byte *)(uVar17 + 0x10) = bVar4;
            uStack_110 = uVar17;
            puStack_10c = param_1;
            uStack_108 = extraout_r1;
            pbStack_100 = pbVar10;
            uStack_fc = uVar6;
            if (*(int *)(uVar18 + 0x264) == 0) {
              if (pbVar19 == (byte *)0x0) {
                pbVar19 = *(byte **)(uVar18 + 0x268);
              }
              if (pbVar19 == (byte *)0x3) {
                puStack_104 = (undefined1 *)&iStack_f8;
                pbVar12 = (byte *)FUN_0c3246a8(uVar18,uVar23);
                if (pbVar12 != (byte *)0x0) {
LAB_0c3265b4:
                  iVar14 = *(int *)(uVar18 + 0x2b0);
                  if (iVar14 != 1) {
                    if (iVar14 != 2) {
                      if (iVar14 != 0) {
                        *(int *)(uVar18 + 0x2b0) = iVar14 + -1;
                      }
                      pbVar10 = (byte *)FUN_0c3281dc(uVar18,pbVar26,uVar18 + 0x2b8,1);
LAB_0c3265d6:
                      if (*(int *)(uVar18 + 0x2c0) == 0) {
                        return pbVar10;
                      }
                      pbVar10 = (byte *)FUN_0c31c09c(uVar18);
                      *(undefined4 *)(uVar18 + 0x2c0) = 0;
                      return pbVar10;
                    }
                    *(undefined4 *)(uVar18 + 0x2b0) = 1;
                    pbVar12 = (byte *)FUN_0c31bcb0(uVar18,0x2cbf7664);
                  }
                }
              }
              else if (pbVar19 == (byte *)0x2) {
                pbVar19 = (byte *)(*(int *)(uVar18 + 0x148) << 2);
                if ((int)pbVar19 < 0) {
                  puStack_104 = (undefined1 *)&iStack_f8;
                  pbVar12 = (byte *)FUN_0c3246a8(uVar18,uVar23);
                  if (pbVar12 == (byte *)0x0) goto LAB_0c3265f4;
                }
                else {
                  puStack_104 = (undefined1 *)&iStack_f8;
                  pbVar12 = (byte *)FUN_0c3245cc();
                }
LAB_0c3265ac:
                uVar23 = *(int *)(uVar18 + 0x148) << 2;
                if ((int)uVar23 < 0) goto LAB_0c3265b4;
              }
              else {
                puStack_104 = (undefined1 *)&iStack_f8;
                pbVar12 = (byte *)FUN_0c3245cc(uVar18);
              }
LAB_0c3265f4:
              if (*(int *)(uVar18 + 0x2c0) != 0) {
                pbVar12 = (byte *)FUN_0c31c09c(uVar18);
                *(undefined4 *)(uVar18 + 0x2c0) = 0;
              }
LAB_0c326584:
              UNRECOVERED_JUMPTABLE = (code *)(*(int *)(uVar18 + 0x148) << 2);
              if ((int)UNRECOVERED_JUMPTABLE < 0) {
                return pbVar12;
              }
              FUN_0c31bc90(uVar18,0x2cbf7798);
            }
            else {
              puStack_104 = (undefined1 *)&iStack_f8;
              pbVar10 = (byte *)FUN_0c3246a8(uVar18,uVar23);
              if (pbVar10 == (byte *)0x0) {
LAB_0c326574:
                pbVar12 = pbVar10;
                if (*(int *)(uVar18 + 0x2c0) != 0) {
                  pbVar12 = (byte *)FUN_0c31c09c(uVar18);
                  *(byte **)(uVar18 + 0x2c0) = pbVar10;
                }
                goto LAB_0c326584;
              }
              UNRECOVERED_JUMPTABLE = *(code **)(uVar18 + 0x264);
              pbVar10 = (byte *)(*UNRECOVERED_JUMPTABLE)(uVar18,uVar18 + 0x2b8);
              if (-1 < (int)pbVar10) {
                if (pbVar10 != (byte *)0x0) goto LAB_0c3265d6;
                pbVar12 = (byte *)0x0;
                if ((int)pbVar19 < 2) {
                  if (*(int *)(uVar18 + 0x268) < 2) {
                    FUN_0c31b8f4(uVar18,0x2cbf7734);
                    pbVar12 = (byte *)FUN_0c31bad0(uVar18,0x2cbf774c);
                  }
                }
                else {
                  if (pbVar19 == (byte *)0x3) goto LAB_0c3265b4;
                  if (pbVar19 != (byte *)0x2) goto LAB_0c326574;
                }
                goto LAB_0c3265ac;
              }
            }
            uVar39 = FUN_0c31bc90(uVar18,0x2cbf7720);
            pbVar36 = (byte *)((ulonglong)uVar39 >> 0x20);
            iVar14 = (int)uVar39;
            *(byte *)(uVar18 + 0x19) = bVar4;
            pbVar26[0x1c] = bVar4;
            pbVar36[0x1d] = bVar4;
            UNRECOVERED_JUMPTABLE[0x1e] = SUB81(uVar39,0);
            *(code *)(uVar18 + 0x1c) = SUB81(uVar39,0);
            bVar4 = *(byte *)(iVar14 + 0x183);
            uVar17 = (uint)bVar4;
            pbVar16 = *(byte **)(iVar14 + 300);
            bVar2 = *(byte *)(iVar14 + 0x179);
            uVar11 = (uint)bVar2;
            pbVar12 = pbVar19;
            if (uVar17 != 0) {
              pbVar15 = (byte *)(*(int *)(iVar14 + 0x150) + 1);
              if (*(byte **)(iVar14 + 0x15c) != (byte *)0x0) {
                if (uVar17 < 8) {
                  pbVar12 = (byte *)((int)pbVar16 * uVar17 + 7 >> 3);
                }
                else {
                  pbVar12 = (byte *)((int)pbVar16 * (uint)(bVar4 >> 3));
                }
                if (*(byte **)(iVar14 + 0x15c) == pbVar12) goto LAB_0c3266ac;
                uVar6 = 0xc3267e7;
                uVar40 = FUN_0c31bab8(iVar14,0x2cbf77d0,pbVar16,iVar14,UNRECOVERED_JUMPTABLE,uVar18,
                                      pbVar19,pbVar26,&uStack_110,pbVar10);
                uVar39 = CONCAT44(uVar6,iVar14);
LAB_0c3267e6:
                pbVar19 = (byte *)uVar40;
                pbVar36 = (byte *)uVar39;
                pbVar12 = (byte *)(uVar17 << 0x1d);
                if (pbVar12 == (byte *)0x0) {
                  pbVar36 = (byte *)(uint)(bVar4 >> 3);
                  iVar14 = (int)pbVar36 * (int)in_r12;
                  pbVar12 = (byte *)((int)((ulonglong)uVar39 >> 0x20) + iVar14);
                  pbVar26 = (byte *)((int)pbVar36 * (int)pbVar16 - iVar14);
                  pbVar10 = (byte *)((int)((ulonglong)uVar40 >> 0x20) + iVar14);
                  pbVar16 = pbVar36;
                  if ((uVar23 != 0) &&
                     (pbVar16 = (byte *)((int)pbVar36 << (6 - uVar11 >> 1 & 0xff)),
                     pbVar26 <= pbVar16)) {
                    pbVar16 = pbVar26;
                  }
                  pbVar36 = (byte *)((int)pbVar36 << (7 - uVar11 >> 1 & 0xff));
                  if (pbVar16 == (byte *)0x2) {
                    do {
                      *pbVar12 = *pbVar10;
                      pbVar12[1] = pbVar10[1];
                      if (pbVar26 <= pbVar36) {
                        return pbVar19;
                      }
                      pbVar26 = pbVar26 + -(int)pbVar36;
                      pbVar10 = pbVar10 + (int)pbVar36;
                      pbVar12 = pbVar12 + (int)pbVar36;
                    } while (pbVar26 != (byte *)0x1);
                    *pbVar12 = *pbVar10;
                    return pbVar19;
                  }
                  if (pbVar16 == (byte *)0x3) {
                    *pbVar12 = *pbVar10;
                    pbVar12[1] = pbVar10[1];
                    pbVar12[2] = pbVar10[2];
                    for (; pbVar36 < pbVar26; pbVar26 = pbVar26 + -(int)pbVar36) {
                      pbVar10 = pbVar10 + (int)pbVar36;
                      pbVar12 = pbVar12 + (int)pbVar36;
                      *pbVar12 = *pbVar10;
                      pbVar12[1] = pbVar10[1];
                      pbVar12[2] = pbVar10[2];
                    }
                    return pbVar19;
                  }
                  if (pbVar16 == (byte *)0x1) {
                    *pbVar12 = *pbVar10;
                    pbVar16 = pbVar36;
                    for (; pbVar36 < pbVar26; pbVar26 = pbVar26 + -(int)pbVar36) {
                      pbVar12[(int)pbVar16] = pbVar10[(int)pbVar16];
                      pbVar16 = pbVar16 + (int)pbVar36;
                    }
                    return pbVar19;
                  }
                  if ((byte *)0xf < pbVar16) {
LAB_0c3268fa:
                    while (pbVar19 = (byte *)func_0x0c595e30(pbVar12,pbVar10,pbVar16),
                          pbVar36 < pbVar26) {
                      pbVar26 = pbVar26 + -(int)pbVar36;
                      if (pbVar26 <= pbVar16) {
                        pbVar16 = pbVar26;
                      }
                      pbVar10 = pbVar10 + (int)pbVar36;
                      pbVar12 = pbVar12 + (int)pbVar36;
                    }
                    return pbVar19;
                  }
                  pbVar19 = (byte *)(((uint)pbVar12 | (uint)pbVar10) << 0x1f);
                  if (((int)pbVar19 < 0) || ((int)(((uint)pbVar16 | (uint)pbVar36) << 0x1f) < 0))
                  goto LAB_0c3268fa;
                  iVar14 = (int)pbVar36 - (int)pbVar16;
                  pbVar15 = pbVar12;
                  if ((((uint)pbVar16 | (uint)pbVar36 | (uint)pbVar12 | (uint)pbVar10) & 3) == 0) {
                    while( true ) {
                      do {
                        pbVar29 = pbVar10 + 4;
                        pbVar20 = pbVar12 + 4;
                        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar10;
                        pbVar12 = pbVar20;
                        pbVar10 = pbVar29;
                      } while (pbVar15 + ((int)pbVar16 - (int)pbVar20) != (byte *)0x0);
                      if (pbVar26 <= pbVar36) break;
                      pbVar26 = pbVar26 + -(int)pbVar36;
                      pbVar12 = pbVar20 + iVar14;
                      pbVar10 = pbVar29 + iVar14;
                      pbVar15 = pbVar12;
                      if (pbVar26 < pbVar16) {
                        pbVar12 = pbVar12 + -1;
                        pbVar16 = pbVar10;
                        do {
                          pbVar36 = pbVar16 + 1;
                          pbVar12 = pbVar12 + 1;
                          *pbVar12 = *pbVar16;
                          pbVar16 = pbVar36;
                        } while (pbVar26 + (int)pbVar10 != pbVar36);
                        return pbVar19;
                      }
                    }
                    return pbVar19;
                  }
                  do {
                    do {
                      pbVar29 = pbVar10 + 2;
                      pbVar20 = pbVar12 + 2;
                      *(undefined2 *)pbVar12 = *(undefined2 *)pbVar10;
                      pbVar12 = pbVar20;
                      pbVar10 = pbVar29;
                    } while (pbVar15 + ((int)pbVar16 - (int)pbVar20) != (byte *)0x0);
                    if (pbVar26 <= pbVar36) {
                      return pbVar19;
                    }
                    pbVar26 = pbVar26 + -(int)pbVar36;
                    pbVar12 = pbVar20 + iVar14;
                    pbVar10 = pbVar29 + iVar14;
                    pbVar15 = pbVar12;
                  } while (pbVar16 <= pbVar26);
                  pbVar36 = pbVar26 + -1;
                  if ((byte *)0x5 < pbVar36) {
                    pbVar36 = pbVar10 + 1;
                    pbVar16 = (byte *)0x0;
                    if ((uint)((int)pbVar12 - (int)pbVar36) < 3) {
                      *pbVar12 = *pbVar10;
                      goto LAB_0c326996;
                    }
                    goto LAB_0c326a7c;
                  }
                }
                else {
                  pbVar19 = (byte *)FUN_0c31bab8(pbVar36,0x2cbf7810);
                }
                *pbVar12 = *pbVar10;
                if (pbVar36 == (byte *)0x0) {
                  return pbVar19;
                }
                pbVar36 = pbVar10 + 1;
LAB_0c326996:
                pbVar12[1] = *pbVar36;
                if (pbVar26 == (byte *)0x2) {
                  return pbVar19;
                }
                pbVar12[2] = pbVar10[2];
                if (pbVar26 == (byte *)0x3) {
                  return pbVar19;
                }
                pbVar12[3] = pbVar10[3];
                if (pbVar26 == (byte *)0x4) {
                  return pbVar19;
                }
                pbVar12[4] = pbVar10[4];
                if (pbVar26 == (byte *)0x5) {
                  return pbVar19;
                }
                pbVar12[5] = pbVar10[5];
                if (pbVar26 == (byte *)0x6) {
                  return pbVar19;
                }
                pbVar12[6] = pbVar10[6];
                if (pbVar26 == (byte *)0x7) {
                  return pbVar19;
                }
                pbVar12[7] = pbVar10[7];
                if (pbVar26 == (byte *)0x8) {
                  return pbVar19;
                }
                pbVar12[8] = pbVar10[8];
                if (pbVar26 == (byte *)0x9) {
                  return pbVar19;
                }
                pbVar12[9] = pbVar10[9];
                if (pbVar26 == (byte *)0xa) {
                  return pbVar19;
                }
                pbVar12[10] = pbVar10[10];
                if (pbVar26 == (byte *)0xb) {
                  return pbVar19;
                }
                pbVar12[0xb] = pbVar10[0xb];
                if (pbVar26 == (byte *)0xc) {
                  return pbVar19;
                }
                pbVar12[0xc] = pbVar10[0xc];
                if (pbVar26 == (byte *)0xd) {
                  return pbVar19;
                }
                pbVar12[0xd] = pbVar10[0xd];
                return pbVar19;
              }
LAB_0c3266ac:
              if (pbVar16 != (byte *)0x0) {
                uVar30 = (int)pbVar16 * uVar17;
                uVar18 = uVar30 & 7;
                if (uVar18 == 0) {
                  cVar1 = *(char *)(iVar14 + 0x178);
                  pbVar26 = (byte *)0x0;
                  pbVar19 = pbVar26;
                  pbVar10 = pbVar26;
                }
                else {
                  if (uVar17 < 8) {
                    uVar25 = uVar30 + 7 >> 3;
                  }
                  else {
                    uVar25 = (int)pbVar16 * (uint)(bVar4 >> 3);
                  }
                  if ((*(uint *)(iVar14 + 0xa8) & 0x10000) == 0) {
                    pbVar10 = (byte *)(0xff >> uVar18);
                  }
                  else {
                    pbVar10 = (byte *)(0xff << uVar18);
                  }
                  cVar1 = *(char *)(iVar14 + 0x178);
                  pbVar26 = (byte *)(uint)pbVar36[uVar25 - 1];
                  pbVar19 = pbVar36 + (uVar25 - 1);
                }
                if (cVar1 != '\0') {
                  pbVar12 = *(byte **)(iVar14 + 0xa8);
                  uVar40 = CONCAT44(pbVar15,pbVar12);
                  if (((((uint)pbVar12 & 2) != 0) && (uVar11 < 6)) &&
                     ((uVar23 == 0 || ((uVar23 == 1 && ((bVar2 & 1) != 0)))))) {
                    in_r12 = (byte *)((uVar11 & 1) << (3 - (uVar11 + 1 >> 1) & 0xff) & 7);
                    if (pbVar16 <= in_r12) {
                      return pbVar12;
                    }
                    if (uVar17 < 8) {
                      if (((uint)pbVar12 & 0x10000) == 0) {
                        if (uVar23 == 0) {
                          iVar14 = 0;
                          if (uVar17 != 1) {
                            if (uVar17 == 2) {
                              iVar14 = 1;
                            }
                            else {
                              iVar14 = 2;
                            }
                          }
                          pbVar12 = *(byte **)((uVar11 + iVar14 * 6 + 0x12) * 4 + 0x2cd9eca8);
                        }
                        else {
                          iVar14 = 0;
                          if (uVar17 != 1) {
                            if (uVar17 == 2) {
                              iVar14 = 1;
                            }
                            else {
                              iVar14 = 2;
                            }
                          }
                          pbVar12 = *(byte **)((iVar14 * 3 + (uint)(bVar2 >> 1) + 9) * 4 +
                                              0x2cd9ed38);
                        }
                      }
                      else if (uVar23 == 0) {
                        iVar14 = 0;
                        if (uVar17 != 1) {
                          if (uVar17 == 2) {
                            iVar14 = 1;
                          }
                          else {
                            iVar14 = 2;
                          }
                        }
                        pbVar12 = *(byte **)((uVar11 + iVar14 * 6) * 4 + 0x2cd9eca8);
                      }
                      else {
                        if (uVar17 == 1) {
                          iVar14 = 0;
                        }
                        else if (uVar17 == 2) {
                          iVar14 = 1;
                        }
                        else {
                          iVar14 = 2;
                        }
                        pbVar12 = *(byte **)((iVar14 * 3 + (uint)(bVar2 >> 1)) * 4 + 0x2cd9ed38);
                      }
                      while( true ) {
                        if (((uint)pbVar12 & 0xff) != 0) {
                          if (((uint)pbVar12 & 0xff) == 0xff) {
                            *pbVar36 = *pbVar15;
                          }
                          else {
                            *pbVar36 = *pbVar36 ^ (*pbVar36 ^ *pbVar15) & (byte)pbVar12;
                          }
                        }
                        if (pbVar16 <= (byte *)(8 / uVar17)) break;
                        pbVar16 = pbVar16 + -(int)(8 / uVar17);
                        pbVar36 = pbVar36 + 1;
                        pbVar15 = pbVar15 + 1;
                        pbVar12 = (byte *)((uint)pbVar12 >> 8 | (int)pbVar12 << 0x18);
                      }
                      goto LAB_0c3267b4;
                    }
                    goto LAB_0c3267e6;
                  }
                }
                if (uVar17 < 8) {
                  uVar17 = uVar30 + 7 >> 3;
                }
                else {
                  uVar17 = (uint)(bVar4 >> 3) * (int)pbVar16;
                }
                pbVar12 = (byte *)func_0x0c595e30(pbVar36,pbVar15,uVar17);
LAB_0c3267b4:
                if (pbVar19 != (byte *)0x0) {
                  *pbVar19 = *pbVar19 ^ ((byte)pbVar26 ^ *pbVar19) & (byte)pbVar10;
                }
                return pbVar12;
              }
              iVar14 = FUN_0c31bab8(iVar14,0x2cbf77f4,0,iVar14,UNRECOVERED_JUMPTABLE,uVar18,pbVar19,
                                    pbVar26,&uStack_110,pbVar10);
            }
            FUN_0c31bab8(iVar14,0x2cbf77b4);
LAB_0c326a7c:
            pbVar19 = (byte *)((uint)pbVar26 & 0xfffffffc);
            do {
              *(undefined4 *)(pbVar12 + (int)pbVar16) = *(undefined4 *)(pbVar10 + (int)pbVar16);
              pbVar16 = pbVar16 + 4;
            } while (pbVar19 != pbVar16);
            pbVar16 = pbVar26 + -(int)pbVar19;
            if (pbVar19 == pbVar26) {
              return pbVar16;
            }
            pbVar12[((uint)pbVar26 >> 2) * 4] = pbVar10[((uint)pbVar26 >> 2) * 4];
            if (pbVar16 == (byte *)0x1) {
              return (byte *)0x1;
            }
            (pbVar12 + (int)pbVar19)[1] = (pbVar10 + (int)pbVar19)[1];
            if (pbVar16 == (byte *)0x2) {
              return (byte *)0x2;
            }
            (pbVar12 + (int)pbVar19)[2] = (pbVar10 + (int)pbVar19)[2];
            return pbVar16;
          }
          bVar37 = (int)pbVar19 << 0x1d < 0;
          iVar13 = *(int *)(param_1 + 0x2d0);
          if (bVar37) {
            pbVar19 = (byte *)((uint)pbVar19 | 8);
          }
          if (bVar37) {
            *(byte **)(param_1 + 0xa0) = pbVar19;
          }
          uVar23 = uVar17 + 1;
          puStack_c8 = auStack_b0;
          if (iVar13 == 0) {
LAB_0c3263ba:
            iVar13 = FUN_0c31bf40(param_1,uVar23);
            if (iVar13 == 0) {
              FUN_0c31b8f4(param_1,0x2cbf767c);
              FUN_0c3245cc(param_1,uVar17);
              iVar14 = 0x2cbf6e20;
              register0x00000054 = (BADSPACEBASE *)auStack_b0;
              unaff_r4 = puStack_d4;
              unaff_r5 = uStack_d0;
              puVar27 = (ushort *)puStack_c8;
              goto code_r0x0c31bcb0;
            }
            func_0x0c596e18(iVar13,0,uVar23);
            *(int *)(param_1 + 0x2d0) = iVar13;
            *(uint *)(param_1 + 0x2d4) = uVar23;
          }
          else {
            puStack_c8 = auStack_b0;
            if (*(uint *)(param_1 + 0x2d4) < uVar23) {
              *(undefined4 *)(param_1 + 0x2d0) = 0;
              *(undefined4 *)(param_1 + 0x2d4) = 0;
              puStack_c8 = auStack_b0;
              FUN_0c31c09c(param_1,iVar13);
              goto LAB_0c3263ba;
            }
          }
          FUN_0c31f788(param_1,iVar13,uVar17);
          FUN_0c318c5c(param_1,iVar13,uVar17);
          pbVar19 = (byte *)FUN_0c324150(param_1);
          if (pbVar19 != (byte *)0x0) {
            return pbVar19;
          }
          if (uVar17 != 0) {
            pcVar24 = (char *)(iVar13 + -1);
            uVar23 = 0;
            do {
              uVar18 = uVar23;
              pcVar24 = pcVar24 + 1;
              if (*pcVar24 == '\0') {
                uVar11 = uVar18;
                uVar18 = uVar18 - 1;
                break;
              }
              uVar23 = uVar18 + 1;
              uVar11 = uVar17;
            } while (uVar17 != uVar18 + 1);
            if (uVar18 < 0x4f) {
              if (uVar17 < uVar11 + 5) goto LAB_0c3263d4;
              cVar1 = *(char *)(iVar13 + uVar11 + 1);
              if ((cVar1 != '\0') && ((cVar1 != '\x01' || (*(char *)(iVar13 + uVar11 + 2) != '\0')))
                 ) {
                iVar14 = 0x2cbf7708;
                goto LAB_0c3263d6;
              }
              uVar18 = uVar11 + 3;
              uVar23 = uVar18;
              if (uVar18 < uVar17) {
                pcVar24 = (char *)(uVar11 + 2 + iVar13);
                do {
                  pcVar24 = pcVar24 + 1;
                  uVar11 = uVar23 + 1;
                  if (*pcVar24 == '\0') break;
                  uVar23 = uVar11;
                } while (uVar11 < uVar17);
              }
              uVar30 = uVar23 + 1;
              uVar11 = uVar30;
              if (uVar30 < uVar17) {
                pcVar24 = (char *)(uVar23 + iVar13);
                do {
                  pcVar24 = pcVar24 + 1;
                  uVar23 = uVar11 + 1;
                  if (*pcVar24 == '\0') break;
                  uVar11 = uVar23;
                } while (uVar23 < uVar17);
              }
              uVar11 = uVar11 + 1;
              if (cVar1 == '\0') {
                if (uVar17 < uVar11) goto LAB_0c3263d4;
                *(undefined1 *)(iVar13 + uVar17) = 0;
                iStack_f8 = uVar17 - uVar11;
                uStack_f4 = 1;
              }
              else {
                if (uVar17 <= uVar11) {
LAB_0c3263d4:
                  iVar14 = 0x2cbf6148;
                  goto LAB_0c3263d6;
                }
                iStack_f8 = -1;
                iVar14 = FUN_0c3241d0(param_1,uVar17,uVar11,&iStack_f8);
                if (iVar14 == 1) {
                  iVar13 = *(int *)(param_1 + 0x2d0);
                  *(undefined1 *)(iVar13 + iStack_f8 + uVar11) = 0;
                }
                else {
                  iVar14 = *(int *)(param_1 + 200);
                  if (iVar14 != 0) goto LAB_0c3263d6;
                  *(undefined1 *)(iVar13 + iStack_f8 + uVar11) = 0;
                }
                uStack_f4 = 2;
              }
              uStack_e0 = iVar13 + uVar18;
              iStack_ec = iVar13 + uVar11;
              iStack_dc = iVar13 + uVar30;
              uStack_e8 = 0;
              iStack_f0 = iVar13;
              iStack_e4 = iStack_f8;
              iVar14 = FUN_0c327d14(param_1,pbVar10,&uStack_f4,1);
              if (iVar14 == 0) {
                return (byte *)0x0;
              }
              iVar14 = 0x2cbe79e8;
              goto LAB_0c3263d6;
            }
          }
          iVar14 = 0x2cbf74c4;
          register0x00000054 = (BADSPACEBASE *)auStack_b0;
          unaff_r4 = puStack_d4;
          unaff_r5 = uStack_d0;
          puVar27 = (ushort *)puStack_c8;
        }
        else {
          if (iVar14 == 1) {
            puVar27 = (ushort *)auStack_b0;
            puVar8 = param_1;
            unaff_r5 = uVar23;
            unaff_r6 = extraout_r1;
            puVar28 = (ushort *)auStack_b0;
            puStack_c8 = auStack_b0;
            goto code_r0x0c3245cc;
          }
          *(int *)(param_1 + 0x2b0) = iVar14 + -1;
          if (iVar14 + -1 != 1) goto LAB_0c326326;
          puStack_c8 = auStack_b0;
          FUN_0c3245cc(param_1,uVar17);
          iVar14 = 0x2cbf7664;
LAB_0c3263d6:
          register0x00000054 = (BADSPACEBASE *)auStack_b0;
          unaff_r4 = puStack_d4;
          unaff_r5 = uStack_d0;
          puVar27 = (ushort *)puStack_c8;
        }
        goto code_r0x0c31bcb0;
      }
      bVar37 = (int)(uVar18 << 0x1d) < 0;
      iVar14 = *(int *)((int)puVar22 + 0x2d0);
      if (bVar37) {
        uVar18 = uVar18 | 8;
      }
      if (bVar37) {
        *(uint *)((int)puVar22 + 0xa0) = uVar18;
      }
      if (iVar14 == 0) {
LAB_0c326226:
        iVar14 = FUN_0c31bf40(puVar22,uVar23);
        if (iVar14 == 0) {
          FUN_0c3245cc(puVar22,uVar23);
          iVar14 = 0x2cbf6e20;
          register0x00000054 = (BADSPACEBASE *)&uStack_68;
          param_1 = (undefined1 *)puVar22;
          unaff_r4 = puStack_84;
          puVar27 = (ushort *)puVar35;
          goto code_r0x0c31bcb0;
        }
        func_0x0c596e18(iVar14,0,uVar23);
        *(int *)((int)puVar22 + 0x2d0) = iVar14;
        *(uint *)((int)puVar22 + 0x2d4) = uVar23;
      }
      else if (*(uint *)((int)puVar22 + 0x2d4) < uVar23) {
        *(undefined4 *)((int)puVar22 + 0x2d0) = 0;
        *(undefined4 *)((int)puVar22 + 0x2d4) = 0;
        FUN_0c31c09c(puVar22,iVar14);
        goto LAB_0c326226;
      }
      FUN_0c31f788(puVar22,iVar14,uVar23);
      FUN_0c318c5c(puVar22,iVar14,uVar23);
      pbVar10 = (byte *)FUN_0c324150(puVar22);
      if (pbVar10 != (byte *)0x0) {
        return pbVar10;
      }
      unaff_r4 = puStack_84;
      if (uVar23 != 0) {
        pcVar24 = (char *)(iVar14 + -1);
        uVar17 = 0;
        do {
          uVar18 = uVar17;
          pcVar24 = pcVar24 + 1;
          if (*pcVar24 == '\0') {
            uVar11 = uVar18;
            uVar18 = uVar18 - 1;
            break;
          }
          uVar17 = uVar18 + 1;
          uVar11 = uVar23;
        } while (uVar23 != uVar18 + 1);
        if (uVar18 < 0x4f) {
          if (uVar23 < uVar11 + 3) {
            iVar14 = 0x2cbf6148;
            register0x00000054 = (BADSPACEBASE *)&uStack_68;
            param_1 = (undefined1 *)puVar22;
            puVar27 = (ushort *)puVar33;
            goto code_r0x0c31bcb0;
          }
          bVar4 = *(byte *)(iVar14 + uVar11 + 1);
          uVar17 = (uint)bVar4;
          if (uVar17 == 0) {
            iStack_ac = -1;
            pbVar10 = (byte *)FUN_0c3241d0(puVar22,uVar23,uVar11 + 2,&iStack_ac);
            if (pbVar10 == (byte *)0x1) {
              iVar14 = *(int *)((int)puVar22 + 0x2d0);
              if (iVar14 == 0) {
                iVar14 = 0x2cbf76cc;
              }
              else {
                iStack_a0 = uVar11 + 2 + iVar14;
                *(byte *)(iVar14 + iStack_ac + uVar11 + 2) = bVar4;
                iStack_9c = iStack_ac;
                uStack_a8 = uVar17;
                iStack_a4 = iVar14;
                uStack_98 = uVar17;
                uStack_94 = uVar17;
                uStack_90 = uVar17;
                iVar14 = FUN_0c327d14(puVar22,extraout_r1,&uStack_a8,1);
                if (iVar14 == 0) {
                  return (byte *)0x0;
                }
                iVar14 = 0x2cbe79e8;
              }
            }
            else {
              iVar14 = *(int *)((int)puVar22 + 200);
              if (iVar14 == 0) {
                return pbVar10;
              }
            }
          }
          else {
            iVar14 = 0x2cbf76ec;
          }
          goto LAB_0c3261de;
        }
      }
      iVar14 = 0x2cbf74c4;
      register0x00000054 = (BADSPACEBASE *)&uStack_68;
      param_1 = (undefined1 *)puVar22;
      puVar27 = (ushort *)puVar34;
    }
    else {
      if (iVar14 == 1) {
        puVar27 = (ushort *)&uStack_68;
        puVar8 = (undefined1 *)puVar22;
        puVar22 = (ushort *)param_1;
        unaff_r6 = param_3;
        puVar28 = (ushort *)&uStack_68;
        goto code_r0x0c3245cc;
      }
      *(int *)((int)puVar22 + 0x2b0) = iVar14 + -1;
      if (iVar14 + -1 != 1) goto LAB_0c32615e;
      FUN_0c3245cc(puVar22,uVar23);
      iVar14 = 0x2cbf7664;
LAB_0c3261de:
      register0x00000054 = (BADSPACEBASE *)&uStack_68;
      param_1 = (undefined1 *)puVar22;
      unaff_r4 = puStack_84;
      puVar27 = (ushort *)puVar32;
    }
  }
code_r0x0c31bcb0:
  uVar39 = CONCAT44(iVar14,param_1);
  iVar14 = *(int *)(param_1 + 0xa4) << 0xb;
  if (-1 < iVar14) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(ushort **)((int)register0x00000054 + -8) = puVar27;
    uVar6 = 0xc31bcc5;
    uVar39 = FUN_0c31bc90();
    pcVar24 = (char *)((ulonglong)uVar39 >> 0x20);
    iVar13 = (int)uVar39;
    *(undefined4 *)((int)register0x00000054 + -0xc) = uVar6;
    *(ushort **)((int)register0x00000054 + -0x10) = (ushort *)((int)register0x00000054 + -8);
    puVar38 = (uint *)((int)register0x00000054 + -0x14);
    *puVar38 = (uint)unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = iVar14;
    uVar17 = *(uint *)(iVar13 + 0xa0) & 0x8000;
    if (*(int *)(iVar13 + 0xa4) << 0xb < 0) {
      if ((uVar17 == 0) || (uVar17 = *(uint *)(iVar13 + 0x148), uVar17 == 0)) {
        UNRECOVERED_JUMPTABLE = *(code **)((int)register0x00000054 + -0x18);
        uVar23 = *puVar38;
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *puVar38 = unaff_r5;
        *(uint *)((int)register0x00000054 + -0x18) = uVar23;
        pcVar21 = pcVar24;
        if (iVar13 != 0) {
          if (*pcVar24 == '#') {
            if (pcVar24[1] == ' ') {
              pcVar21 = pcVar24 + 1;
            }
            else if (pcVar24[2] == ' ') {
              pcVar21 = pcVar24 + 2;
            }
            else if (pcVar24[3] == ' ') {
              pcVar21 = pcVar24 + 3;
            }
            else if (pcVar24[4] == ' ') {
              pcVar21 = pcVar24 + 4;
            }
            else if (pcVar24[5] == ' ') {
              pcVar21 = pcVar24 + 5;
            }
            else if (pcVar24[6] == ' ') {
              pcVar21 = pcVar24 + 6;
            }
            else if (pcVar24[7] == ' ') {
              pcVar21 = pcVar24 + 7;
            }
            else if (pcVar24[8] == ' ') {
              pcVar21 = pcVar24 + 8;
            }
            else if (pcVar24[9] == ' ') {
              pcVar21 = pcVar24 + 9;
            }
            else if (pcVar24[10] == ' ') {
              pcVar21 = pcVar24 + 10;
            }
            else if (pcVar24[0xb] == ' ') {
              pcVar21 = pcVar24 + 0xb;
            }
            else if (pcVar24[0xc] == ' ') {
              pcVar21 = pcVar24 + 0xc;
            }
            else if (pcVar24[0xd] == ' ') {
              pcVar21 = pcVar24 + 0xd;
            }
            else if (pcVar24[0xe] == ' ') {
              pcVar21 = pcVar24 + 0xe;
            }
            else {
              pcVar21 = pcVar24 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar13 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            pbVar10 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar13,pcVar21);
            return pbVar10;
          }
        }
        uVar6 = FUN_0ca47eb0(2,pcVar24,uVar17,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar6,0x2cbf6854,pcVar21);
        iVar14 = FUN_0ca47eb0(2);
        uVar17 = *(uint *)((int)register0x00000054 + -0x18);
        uVar23 = *puVar38;
        uVar6 = *(undefined4 *)((int)register0x00000054 + -0x10);
        uVar7 = *(undefined4 *)((int)register0x00000054 + -0xc);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar17 == 0) || (*(int *)(iVar13 + 0x148) == 0)) {
        FUN_0c31bab8(iVar13,pcVar24);
      }
      uVar39 = FUN_0c31bc90();
    }
    unaff_r4 = (undefined1 *)*puVar38;
    puVar27 = *(ushort **)((int)register0x00000054 + -0x10);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0xc);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  }
  uVar6 = (undefined4)((ulonglong)uVar39 >> 0x20);
  iVar14 = (int)uVar39;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(ushort **)((int)register0x00000054 + -8) = puVar27;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x10) = (uint)unaff_r4;
  puVar22 = (ushort *)((int)register0x00000054 + -0xe8);
  if (iVar14 == 0) {
    uVar7 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar7,0x2cbf6854,uVar6);
    iVar14 = FUN_0ca47eb0(2);
    uVar17 = *(uint *)((int)register0x00000054 + -0x10);
    uVar23 = *(uint *)((int)register0x00000054 + -0xc);
    uVar6 = *(undefined4 *)((int)register0x00000054 + -8);
    uVar7 = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(undefined4 *)((int)register0x00000054 + -4) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -8) = uVar6;
    *(uint *)((int)register0x00000054 + -0xc) = uVar23;
    *(uint *)((int)register0x00000054 + -0x10) = uVar17;
    pbVar10 = (byte *)0xa;
    FUN_0ca47e70(iVar14);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar13 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar14);
    if ((iVar13 < 1) ||
       (((int)((uint)*(byte *)(iVar14 + 0x7e) << 0x1d) < 0 &&
        (iVar13 = FUN_0ca47954(iVar14), iVar13 < 0)))) {
      pbVar10 = (byte *)0xffffffff;
    }
    FUN_0ca47e80(iVar14);
    return pbVar10;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar14 + 0x148),(ushort *)((int)register0x00000054 + -0xe8),uVar6);
  if ((char)*(ushort *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xe7);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xe5);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xe3);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xe1);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xdf);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xde) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xdd);
    }
    else if ((char)*(ushort *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar22 = (ushort *)((int)register0x00000054 + -0xdb);
    }
    else {
      if ((char)*(ushort *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar14 + 0x7c);
        puVar22 = (ushort *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar22 = (ushort *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar14 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar6 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar6,0x2cbf6854,puVar22);
    uVar6 = FUN_0ca47eb0(2);
    pbVar10 = (byte *)FUN_0ca47a88(10,uVar6);
    return pbVar10;
  }
  pbVar10 = (byte *)(*UNRECOVERED_JUMPTABLE)(iVar14,puVar22);
  return pbVar10;
}


