// FUN_0c3c1390 @ 0xc3c1390  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c1390(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  ushort uVar21;
  ushort uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined4 uVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iStack_c8;
  int iStack_bc;
  short sStack_b0;
  int *piStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined4 uStack_84;
  short sStack_76;
  undefined1 uStack_70;
  byte bStack_6d;
  
  uStack_a4 = 0;
  uStack_a0 = 0;
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  iVar6 = FUN_0c1ba7f6(param_1,0);
  uVar7 = FUN_0c1d1dec(param_1,0);
  uVar3 = FUN_0c1ba7e8(param_1,0);
  uVar8 = FUN_0c1ba802(param_1,0);
  iVar9 = watch_spo2(param_1,0);
  FUN_0c1d9f40(&uStack_a4,*(undefined4 *)(param_1 + 0x28),iVar6,uVar8,0,0x1fff,0);
  uVar22 = *(ushort *)(iVar6 + 8);
  uVar23 = (uint)(short)uVar22;
  bVar1 = *(byte *)(param_1 + 0x46);
  uVar21 = (ushort)bVar1;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar21 = (short)uVar22 / 2;
    }
    else {
      uVar21 = uVar22;
      if (bVar1 != 2) {
        uVar21 = 0;
      }
    }
  }
  iVar24 = (int)(short)(*(short *)(param_1 + 0x2c) - uVar21);
  FUN_0c1d9f40(&uStack_a4,_get_parent,iVar6,0,0,0x1fff,0);
  uVar32 = FUN_0c3bc0b0(iVar24,(int)(short)uStack_a4);
  uVar31 = (undefined4)((ulonglong)uVar32 >> 0x20);
  sVar4 = (*(short *)(param_1 + 0x2c) + uVar22) * 2;
  *(short *)(param_1 + 0x40) = sVar4;
  *(short *)(param_1 + 0x42) = sVar4;
  FUN_0c1c3e1c(auStack_94);
  uVar25 = (uint)*(byte *)(param_1 + 0x44) << 0x1f;
  bVar30 = (int)uVar25 < 0;
  if (bVar30) {
    uVar25 = (uint)bStack_6d;
  }
  if (bVar30) {
    bStack_6d = (byte)uVar25 | 1;
  }
  iStack_90 = iVar6;
  uStack_84 = uVar7;
  sStack_76 = (short)uVar8;
  uStack_70 = uVar3;
  iVar10 = FUN_0c3c0864(0,auStack_94,*(undefined4 *)(param_1 + 0x28));
  iVar29 = param_1 + 0x34;
  FUN_0c3bbfe0(iVar29,1);
  uVar35 = 0;
  sVar4 = *(short *)(param_1 + 0x30);
  iStack_bc = 0;
  if (sVar4 < 0) {
    sVar4 = -sVar4;
  }
  iVar28 = (int)sVar4;
  bVar1 = 0;
LAB_0c3c14cc:
  bVar2 = bVar1;
  uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
  FUN_0c1d8a86(*(undefined4 *)(param_1 + 0x28),&iStack_98,&uStack_9c,&uStack_a0);
  if ((bStack_6d & 1) != 0) {
    if (iStack_98 != 0x23) {
      if (bVar2 != 1) goto LAB_0c3c151c;
      bVar1 = bVar2;
      if (iStack_98 == 0x20) {
        bVar1 = 2;
      }
      goto LAB_0c3c14cc;
    }
    bVar1 = bStack_6d & 1;
    if (bVar2 == 0) goto LAB_0c3c14cc;
    if (bVar2 == 1) {
      bVar2 = 0;
      goto LAB_0c3c151c;
    }
    if (bVar2 == 2) {
      bVar1 = 0;
      goto LAB_0c3c14cc;
    }
  }
LAB_0c3c151c:
  if ((iStack_98 == 0) || (iStack_98 == 10)) goto LAB_0c3c15a0;
  uVar25 = FUN_0c1d2984(iVar6,iStack_98,uStack_9c);
  bVar1 = bVar2;
  if (uVar25 == 0) goto LAB_0c3c14cc;
  sStack_b0 = (short)uVar25;
  uVar26 = (uint)sStack_b0;
  uVar33 = FUN_0c3bc0b0(iVar24,uVar26);
  uVar33 = FUN_0c485d6c((int)uVar35,uVar7,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
  uVar27 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uVar34 = FUN_0c486004(iVar28);
  uVar34 = hal_codec_set_adc_hbf_bypass_cnt
                     ((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar32,uVar31);
  iVar11 = FUN_0c4865f8((int)uVar33,uVar27,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
  if (iVar11 == 0) {
    uVar35 = FUN_0c3bc0b0(iVar24,uVar8);
    uVar35 = FUN_0c485d6c((int)uVar33,uVar27,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
    iVar11 = FUN_0c1d78e8(uVar25 * uVar23 * 4);
    if (iVar11 == 0) {
      FUN_0c3bbfe0(iVar29,1);
      FUN_0c1d97ec(3,0x2c74e147,0x214,0x2c74e45d,0x2c74e165);
      goto LAB_0c3c16f6;
    }
    iVar15 = FUN_0c1bef90(0x2c68259c,param_1);
    pag_main_anim_state_changed_cb();
    *(uint *)(iVar15 + 0x3c) =
         (uVar25 & 0x7ff) << 10 | 5 | uVar23 << 0x15 | *(uint *)(iVar15 + 0x3c) & 0x3e0;
    *(int *)(iVar15 + 0x44) = iVar11;
    ingore_call_or_msg(iVar15,iVar15 + 0x3c);
    FUN_0c1c1c88(iVar15 + 0x3c);
    piVar13 = (int *)FUN_0c1d7e94(iVar29);
    *piVar13 = iVar15;
    piVar13[1] = iVar11;
    *(uint *)(iVar10 + 0x3c) =
         *(uint *)(iVar10 + 0x3c) & 0xffe003ff |
         (((*(uint *)(iVar10 + 0x3c) << 0xb) >> 0x15) + 0xf & 0x7f0) << 10;
    uVar27 = *(undefined4 *)(iVar10 + 0x44);
    uVar7 = FUN_0c2e6ca0(iVar10 + 0x3c);
    *(undefined4 *)(iVar10 + 0x44) = uVar7;
    bVar2 = *(byte *)(iVar10 + 0x3c) ^ *(byte *)(iVar15 + 0x3c);
    uVar25 = bVar2 & 0x1f;
    if ((bVar2 & 0x1f) == 0) {
      uVar19 = ((uint)(*(int *)(iVar10 + 0x3c) << 0xb) >> 0x15) - iStack_bc;
      if ((int)uVar26 <= (int)uVar19) {
        uVar19 = uVar26;
      }
      uVar26 = (uint)(*(int *)(iVar15 + 0x3c) << 0xb) >> 0x15;
      if ((int)uVar26 <= (int)uVar19) {
        uVar19 = uVar26;
      }
      uVar26 = ((uint)*(ushort *)(iVar10 + 0x3e) << 0x10) >> 0x15;
      if ((int)uVar23 <= (int)uVar26) {
        uVar26 = uVar23;
      }
      uVar20 = ((uint)*(ushort *)(iVar15 + 0x3e) << 0x10) >> 0x15;
      if ((int)uVar20 <= (int)uVar26) {
        uVar26 = uVar20;
      }
      if ((int)(uVar19 | uVar26) < 0) {
        uVar7 = 0x5d;
        uVar14 = 0x2c74e2ec;
        goto LAB_0c3c17b8;
      }
      iVar11 = FUN_0c1c13f8(*(byte *)(iVar15 + 0x3c) & 0x1f);
      uVar20 = (uint)(iVar11 << 0x15) >> 0x18;
      iStack_c8 = (int)(short)(ushort)(byte)((uint)(iVar11 << 0x15) >> 0x18) * (int)(short)iStack_bc
      ;
      uVar19 = uVar25;
      for (; (short)uVar25 < (short)uVar26; uVar25 = uVar25 + 1) {
        watch_breath(*(int *)(iVar15 + 0x44) + uVar19,*(int *)(iVar10 + 0x44) + iStack_c8);
        iStack_c8 = ((uint)(*(int *)(iVar10 + 0x3c) << 0xb) >> 0x15) * uVar20 + iStack_c8;
        uVar19 = ((uint)(*(int *)(iVar15 + 0x3c) << 0xb) >> 0x15) * uVar20 + uVar19;
      }
    }
    else {
      uVar7 = 0x52;
      uVar14 = 0x2c74e2c0;
LAB_0c3c17b8:
      FUN_0c1d97ec(3,0x2c74e2a7,uVar7,0x2c74e416,uVar14);
    }
    *(undefined4 *)(iVar10 + 0x44) = uVar27;
    iStack_bc = (int)(short)(sStack_b0 + (short)iStack_bc + (short)uVar8);
    goto LAB_0c3c14cc;
  }
  puVar12 = (undefined4 *)FUN_0c1d7e94(iVar29);
  uVar8 = FUN_0c3c0864(param_1,auStack_94,_get_parent);
  *puVar12 = uVar8;
  puVar12[1] = 0;
  uVar35 = FUN_0c485d6c((int)uVar35,uVar7,(int)uVar32,uVar31);
LAB_0c3c15a0:
  uVar31 = (undefined4)((ulonglong)uVar35 >> 0x20);
  uVar8 = (undefined4)uVar35;
  uVar32 = FUN_0c486004((int)*(short *)(param_1 + 0x2e));
  uVar7 = (undefined4)((ulonglong)uVar32 >> 0x20);
  if (*(short *)(param_1 + 0x30) < 0) {
    if (iVar9 == 2) {
      uVar35 = FUN_0c486004(iVar28);
      uVar35 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar8,uVar31);
      uVar35 = FUN_0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
    }
    else {
      if (iVar9 != 3) goto LAB_0c3c15e4;
      uVar35 = FUN_0c486004(iVar28);
      uVar35 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar8,uVar31);
    }
    uVar32 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar32,uVar7,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  }
  else {
    if (iVar9 == 2) {
      uVar35 = FUN_0c486004(iVar28);
      uVar35 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar8,uVar31);
      uVar35 = FUN_0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
    }
    else {
      if (iVar9 != 3) goto LAB_0c3c15e4;
      uVar35 = FUN_0c486004(iVar28);
      uVar35 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar8,uVar31);
    }
    uVar32 = FUN_0c485d6c((int)uVar32,uVar7,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  }
LAB_0c3c15e4:
  uVar7 = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0c1bbaba(*(int *)(param_1 + 0x24),1);
    FUN_0c1c2840(param_1,*(undefined4 *)(param_1 + 0x24));
  }
  iStack_98 = -0x1ffe1fff;
  FUN_0c1c0ad4(param_1,0x2e,&iStack_98);
  iVar6 = FUN_0c1ba7f6(param_1,0);
  bVar1 = *(byte *)(param_1 + 0x46);
  uVar22 = (ushort)bVar1;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar22 = (short)*(ushort *)(iVar6 + 8) >> 1;
    }
    else {
      uVar22 = *(ushort *)(iVar6 + 8);
      if (bVar1 != 2) {
        uVar22 = 0;
      }
    }
  }
  sVar4 = *(short *)(param_1 + 0x2c) - uVar22;
  uVar8 = FUN_0c1ba802(param_1,0);
  uVar35 = FUN_0c3bc0b0((int)sVar4,uVar8);
  uVar8 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iVar6 = FUN_0c1d7fe2(iVar29);
  if (iVar6 == 0) {
    FUN_0c1bc880(param_1);
    iVar6 = (*(ushort *)(param_1 + 0x18) + 1) - (uint)*(ushort *)(param_1 + 0x14);
    iVar9 = (int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1;
    iVar6 = (*(ushort *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16);
    iVar24 = (int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1;
    piStack_ac = *(int **)(param_1 + 0x38);
    iVar6 = (int)uVar23 >> 1;
    iVar29 = (int)(short)(sVar4 + (short)iVar6);
    while( true ) {
      uVar27 = (undefined4)((ulonglong)uVar32 >> 0x20);
      uVar31 = (undefined4)uVar32;
      if (piStack_ac == (int *)0x0) break;
      iVar11 = *piStack_ac;
      iVar28 = (int)*(short *)(iVar11 + 0x2c) >> 1;
      if (*(short *)(param_1 + 0x30) < 0) {
        uVar33 = FUN_0c3bc0b0(iVar29);
        uVar16 = (undefined4)((ulonglong)uVar33 >> 0x20);
        uVar32 = FUN_0c4860d8((int)uVar33,uVar16,0,0x3fe00000);
        uVar34 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar31,uVar27,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
        uVar18 = (undefined4)((ulonglong)uVar34 >> 0x20);
        uVar36 = FUN_0c486004(iVar29);
        uVar17 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar32 = FUN_0c4860d8((int)uVar34,uVar18,0x54442d11,_clear_state);
        uVar14 = FUN_0c48632c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0,0x40668000);
        uVar32 = FUN_0c4897b8(uVar14);
        uVar32 = FUN_0c4860d8((int)uVar36,uVar17,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
        uVar37 = FUN_0c486004(iVar9);
        uVar32 = FUN_0c485d6c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar37,
                              (int)((ulonglong)uVar37 >> 0x20));
        uVar37 = FUN_0c486004(iVar28);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar37,
                   (int)((ulonglong)uVar37 >> 0x20));
        sVar4 = FUN_0c486638();
        uVar32 = FUN_0c48f4c8(uVar14);
        uVar32 = FUN_0c4860d8((int)uVar36,uVar17,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
        uVar36 = FUN_0c486004(iVar24);
        uVar32 = FUN_0c485d6c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar36,
                              (int)((ulonglong)uVar36 >> 0x20));
        uVar36 = FUN_0c486004(iVar6);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar36,
                   (int)((ulonglong)uVar36 >> 0x20));
        sVar5 = FUN_0c486638();
        uVar32 = FUN_0c485d6c((int)uVar34,uVar18,0,0x4070e000);
        while( true ) {
          uVar18 = (undefined4)((ulonglong)uVar32 >> 0x20);
          uVar14 = (undefined4)uVar32;
          iVar15 = FUN_0c4865f8(uVar14,uVar18,0,0x40768000);
          if (iVar15 == 0) break;
          uVar32 = hal_codec_set_adc_hbf_bypass_cnt(uVar14,uVar18,0,0x40768000);
        }
        uRam200a1cc5 = 0;
        nfccard_add_more_byd_key_success(iVar11,(int)sVar4);
        uRam200a1cc5 = 1;
        nfc_nfcid_crack_sector_callback(iVar11,(int)sVar5);
        ar_EG(iVar11,iVar28,iVar6);
        FUN_0c4860d8(uVar14,uVar18,0,0x40240000);
        sVar4 = FUN_0c486638();
        pl_PL(iVar11,(int)sVar4);
        uVar32 = hal_codec_set_adc_hbf_bypass_cnt(uVar31,uVar27,(int)uVar33,uVar16);
        uVar32 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar35,uVar8);
      }
      else {
        uVar33 = FUN_0c3bc0b0(iVar29);
        uVar16 = (undefined4)((ulonglong)uVar33 >> 0x20);
        uVar32 = FUN_0c4860d8((int)uVar33,uVar16,0,0x3fe00000);
        uVar34 = FUN_0c485d6c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),uVar31,uVar27);
        uVar18 = (undefined4)((ulonglong)uVar34 >> 0x20);
        uVar36 = FUN_0c486004(iVar29);
        uVar17 = (undefined4)((ulonglong)uVar36 >> 0x20);
        uVar32 = FUN_0c4860d8((int)uVar34,uVar18,_is_visible,0x400921fb);
        uVar14 = FUN_0c48632c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0,0x40668000);
        uVar32 = FUN_0c4897b8(uVar14);
        FUN_0c48f4c8(uVar14);
        uRam200a1cc5 = 0;
        uVar32 = FUN_0c4860d8((int)uVar36,uVar17,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
        uVar37 = FUN_0c486004(iVar9);
        uVar32 = FUN_0c485d6c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar37,
                              (int)((ulonglong)uVar37 >> 0x20));
        uVar37 = FUN_0c486004(iVar28);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar37,
                   (int)((ulonglong)uVar37 >> 0x20));
        sVar4 = FUN_0c486638();
        nfccard_add_more_byd_key_success(iVar11,(int)sVar4);
        uRam200a1cc5 = 1;
        uVar32 = FUN_0c4860d8((int)uVar36,uVar17,extraout_s0,extraout_s1);
        uVar36 = FUN_0c486004(iVar24);
        uVar32 = FUN_0c485d6c((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar36,
                              (int)((ulonglong)uVar36 >> 0x20));
        uVar36 = FUN_0c486004(iVar6);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),(int)uVar36,
                   (int)((ulonglong)uVar36 >> 0x20));
        sVar4 = FUN_0c486638();
        nfc_nfcid_crack_sector_callback(iVar11,(int)sVar4);
        ar_EG(iVar11,iVar28,iVar6);
        uVar32 = FUN_0c485d6c((int)uVar34,uVar18,0,0x40568000);
        FUN_0c4860d8((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0,0x40240000);
        sVar4 = FUN_0c486638();
        pl_PL(iVar11,(int)sVar4);
        uVar32 = FUN_0c485d6c(uVar31,uVar27,(int)uVar33,uVar16);
        uVar32 = FUN_0c485d6c((int)uVar35,uVar8,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
      }
      piStack_ac = *(int **)((int)piStack_ac + *(int *)(param_1 + 0x34) + 4);
    }
    FUN_0c1c2840(param_1,uVar7);
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0c1bba44(*(int *)(param_1 + 0x24),1);
    }
  }
LAB_0c3c16f6:
  if (iVar10 != 0) {
    FUN_0c1c2784(iVar10);
  }
  return;
}


