// set_style @ 0xc3c1490  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_style(void)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined1 unaff_r4;
  int iVar22;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  unaff_r7[0x15] = unaff_r5;
  *(undefined1 *)(unaff_r7 + 0x1a) = unaff_r4;
  iVar4 = FUN_0c3c0864();
  iVar24 = unaff_r6 + 0x34;
  FUN_0c3bbfe0(iVar24,1);
  uVar28 = 0;
  sVar3 = *(short *)(unaff_r6 + 0x30);
  unaff_r7[7] = 0;
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  iVar23 = (int)sVar3;
  unaff_r7[0xb] = 0;
  do {
    do {
      while( true ) {
        uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
        FUN_0c1d8a86(*(undefined4 *)(unaff_r6 + 0x28),unaff_r7 + 0x10,unaff_r7 + 0xf,unaff_r7 + 0xe)
        ;
        uVar19 = *(byte *)((int)unaff_r7 + 0x6b) & 1;
        if ((*(byte *)((int)unaff_r7 + 0x6b) & 1) == 0) break;
        if (unaff_r7[0x10] == 0x23) {
          uVar16 = unaff_r7[0xb];
          if (uVar16 != 0) {
            if (uVar16 == 1) {
              unaff_r7[0xb] = 0;
            }
            else if (uVar16 == 2) {
              uVar19 = 0;
              goto LAB_0c3c1514;
            }
            break;
          }
        }
        else {
          if (unaff_r7[0xb] != 1) break;
          uVar19 = 1;
          if (unaff_r7[0x10] == 0x20) {
            uVar19 = 2;
          }
        }
LAB_0c3c1514:
        unaff_r7[0xb] = uVar19;
      }
      if ((unaff_r7[0x10] == 0) || (unaff_r7[0x10] == 10)) goto LAB_0c3c15a0;
      uVar19 = FUN_0c1d2984();
      unaff_r7[10] = uVar19;
    } while (uVar19 == 0);
    unaff_r7[4] = (int)(short)unaff_r7[10];
    uVar26 = FUN_0c3bc0b0();
    uVar26 = FUN_0c485d6c((int)uVar28,uVar8,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    uVar7 = (undefined4)((ulonglong)uVar26 >> 0x20);
    FUN_0c486004(iVar23);
    uVar27 = hal_codec_set_adc_hbf_bypass_cnt();
    iVar5 = FUN_0c4865f8((int)uVar26,uVar7,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
    if (iVar5 != 0) break;
    uVar28 = FUN_0c3bc0b0();
    uVar28 = FUN_0c485d6c((int)uVar26,uVar7,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
    iVar5 = FUN_0c1d78e8(unaff_r7[10] * unaff_r7[8] * 4);
    if (iVar5 == 0) {
      FUN_0c3bbfe0(iVar24,1);
      FUN_0c1d97ec(3,0x2c74e147,0x214,0x2c74e45d);
      goto LAB_0c3c16f6;
    }
    iVar20 = FUN_0c1bef90(0x2c68259c);
    pag_main_anim_state_changed_cb();
    *(uint *)(iVar20 + 0x3c) =
         (unaff_r7[10] & 0x7ff) << 10 | 5 | unaff_r7[8] << 0x15 | *(uint *)(iVar20 + 0x3c) & 0x3e0;
    *(int *)(iVar20 + 0x44) = iVar5;
    ingore_call_or_msg(iVar20,iVar20 + 0x3c);
    FUN_0c1c1c88(iVar20 + 0x3c);
    piVar9 = (int *)FUN_0c1d7e94(iVar24);
    *piVar9 = iVar20;
    piVar9[1] = iVar5;
    *(uint *)(iVar4 + 0x3c) =
         *(uint *)(iVar4 + 0x3c) & 0xffe003ff |
         (((*(uint *)(iVar4 + 0x3c) << 0xb) >> 0x15) + 0xf & 0x7f0) << 10;
    unaff_r7[3] = *(uint *)(iVar4 + 0x44);
    uVar8 = FUN_0c2e6ca0(iVar4 + 0x3c);
    *(undefined4 *)(iVar4 + 0x44) = uVar8;
    bVar1 = *(byte *)(iVar20 + 0x3c);
    bVar2 = *(byte *)(iVar4 + 0x3c) ^ bVar1;
    uVar19 = bVar2 & 0x1f;
    if ((bVar2 & 0x1f) == 0) {
      uVar16 = ((uint)(*(int *)(iVar4 + 0x3c) << 0xb) >> 0x15) - unaff_r7[7];
      if ((int)unaff_r7[4] <= (int)uVar16) {
        uVar16 = unaff_r7[4];
      }
      uVar21 = (uint)(*(int *)(iVar20 + 0x3c) << 0xb) >> 0x15;
      if ((int)uVar21 <= (int)uVar16) {
        uVar16 = uVar21;
      }
      uVar21 = ((uint)*(ushort *)(iVar4 + 0x3e) << 0x10) >> 0x15;
      if ((int)unaff_r7[8] <= (int)uVar21) {
        uVar21 = unaff_r7[8];
      }
      uVar17 = ((uint)*(ushort *)(iVar20 + 0x3e) << 0x10) >> 0x15;
      if ((int)uVar17 <= (int)uVar21) {
        uVar21 = uVar17;
      }
      if ((int)(uVar16 | uVar21) < 0) {
        uVar8 = 0x5d;
        goto LAB_0c3c17b8;
      }
      unaff_r7[2] = (int)(short)uVar21;
      iVar5 = FUN_0c1c13f8(bVar1 & 0x1f);
      uVar17 = (uint)(iVar5 << 0x15) >> 0x18;
      unaff_r7[4] = (int)(short)(ushort)(byte)((uint)(iVar5 << 0x15) >> 0x18) *
                    (int)(short)unaff_r7[7];
      uVar16 = uVar16 * uVar17;
      uVar21 = uVar19;
      for (; (int)(short)uVar19 < (int)unaff_r7[2]; uVar19 = uVar19 + 1) {
        iVar12 = *(int *)(iVar4 + 0x44);
        iVar5 = *(int *)(iVar20 + 0x44);
        *unaff_r7 = uVar17;
        unaff_r7[1] = uVar16;
        watch_breath(iVar5 + uVar21,iVar12 + unaff_r7[4]);
        uVar17 = *unaff_r7;
        iVar5 = *(int *)(iVar20 + 0x3c);
        unaff_r7[4] = ((uint)(*(int *)(iVar4 + 0x3c) << 0xb) >> 0x15) * uVar17 + unaff_r7[4];
        uVar21 = ((uint)(iVar5 << 0xb) >> 0x15) * uVar17 + uVar21;
        uVar16 = unaff_r7[1];
      }
    }
    else {
      uVar8 = 0x52;
LAB_0c3c17b8:
      FUN_0c1d97ec(3,0x2c74e2a7,uVar8,0x2c74e416);
    }
    *(uint *)(iVar4 + 0x44) = unaff_r7[3];
    unaff_r7[7] = (int)(short)((short)unaff_r7[10] + (short)unaff_r7[7] + (short)unaff_r7[6]);
  } while( true );
  puVar6 = (undefined4 *)FUN_0c1d7e94(iVar24);
  uVar7 = FUN_0c3c0864();
  *puVar6 = uVar7;
  puVar6[1] = 0;
  uVar28 = FUN_0c485d6c((int)uVar28,uVar8);
LAB_0c3c15a0:
  uVar25 = (undefined4)((ulonglong)uVar28 >> 0x20);
  uVar7 = (undefined4)uVar28;
  uVar28 = FUN_0c486004((int)*(short *)(unaff_r6 + 0x2e));
  uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
  if (*(short *)(unaff_r6 + 0x30) < 0) {
    if (unaff_r7[5] == 2) {
      uVar26 = FUN_0c486004(iVar23);
      uVar26 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar7,uVar25);
      uVar26 = FUN_0c4860d8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
    }
    else {
      if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
      uVar26 = FUN_0c486004(iVar23);
      uVar26 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar7,uVar25);
    }
    uVar28 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar28,uVar8,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  }
  else {
    if (unaff_r7[5] == 2) {
      uVar26 = FUN_0c486004(iVar23);
      uVar26 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar7,uVar25);
      uVar26 = FUN_0c4860d8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
    }
    else {
      if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
      uVar26 = FUN_0c486004(iVar23);
      uVar26 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar7,uVar25);
    }
    uVar28 = FUN_0c485d6c((int)uVar28,uVar8,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  }
LAB_0c3c15e4:
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    FUN_0c1bbaba(*(int *)(unaff_r6 + 0x24),1);
    FUN_0c1c2840();
  }
  unaff_r7[0x10] = 0xe001e001;
  FUN_0c1c0ad4();
  iVar23 = FUN_0c1ba7f6();
  bVar1 = *(byte *)(unaff_r6 + 0x46);
  uVar18 = (ushort)bVar1;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar18 = (short)*(ushort *)(iVar23 + 8) >> 1;
    }
    else {
      uVar18 = *(ushort *)(iVar23 + 8);
      if (bVar1 != 2) {
        uVar18 = 0;
      }
    }
  }
  sVar3 = *(short *)(unaff_r6 + 0x2c) - uVar18;
  uVar8 = FUN_0c1ba802();
  uVar26 = FUN_0c3bc0b0((int)sVar3,uVar8);
  uVar8 = (undefined4)((ulonglong)uVar26 >> 0x20);
  iVar24 = FUN_0c1d7fe2(iVar24);
  if (iVar24 == 0) {
    FUN_0c1bc880();
    iVar24 = (*(ushort *)(unaff_r6 + 0x18) + 1) - (uint)*(ushort *)(unaff_r6 + 0x14);
    iVar23 = (int)(short)iVar24 - (iVar24 * 0x10000 >> 0x1f) >> 1;
    iVar24 = (*(ushort *)(unaff_r6 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r6 + 0x16);
    iVar5 = (int)(short)iVar24 - (iVar24 * 0x10000 >> 0x1f) >> 1;
    unaff_r7[0xb] = *(uint *)(unaff_r6 + 0x38);
    iVar24 = (int)unaff_r7[8] >> 1;
    iVar20 = (int)(short)(sVar3 + (short)iVar24);
    while( true ) {
      uVar25 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar7 = (undefined4)uVar28;
      if (unaff_r7[0xb] == 0) break;
      iVar22 = *(int *)unaff_r7[0xb];
      iVar12 = (int)*(short *)(iVar22 + 0x2c) >> 1;
      if (*(short *)(unaff_r6 + 0x30) < 0) {
        uVar27 = FUN_0c3bc0b0(iVar20);
        uVar13 = (undefined4)((ulonglong)uVar27 >> 0x20);
        uVar28 = FUN_0c4860d8((int)uVar27,uVar13,0,0x3fe00000);
        uVar29 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar7,uVar25,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        uVar15 = (undefined4)((ulonglong)uVar29 >> 0x20);
        uVar30 = FUN_0c486004(iVar20);
        uVar14 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar28 = FUN_0c4860d8((int)uVar29,uVar15,0x54442d11,_clear_state);
        uVar10 = FUN_0c48632c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x40668000);
        uVar28 = FUN_0c4897b8(uVar10);
        uVar28 = FUN_0c4860d8((int)uVar30,uVar14,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        uVar31 = FUN_0c486004(iVar23);
        uVar28 = FUN_0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar31,
                              (int)((ulonglong)uVar31 >> 0x20));
        uVar31 = FUN_0c486004(iVar12);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar31,
                   (int)((ulonglong)uVar31 >> 0x20));
        sVar3 = FUN_0c486638();
        unaff_r7[8] = (int)sVar3;
        uVar28 = FUN_0c48f4c8(uVar10);
        uVar28 = FUN_0c4860d8((int)uVar30,uVar14,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        uVar30 = FUN_0c486004(iVar5);
        uVar28 = FUN_0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar30,
                              (int)((ulonglong)uVar30 >> 0x20));
        uVar30 = FUN_0c486004(iVar24);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar30,
                   (int)((ulonglong)uVar30 >> 0x20));
        sVar3 = FUN_0c486638();
        uVar28 = FUN_0c485d6c((int)uVar29,uVar15,0,0x4070e000);
        while( true ) {
          uVar15 = (undefined4)((ulonglong)uVar28 >> 0x20);
          uVar10 = (undefined4)uVar28;
          iVar11 = FUN_0c4865f8(uVar10,uVar15,0,0x40768000);
          if (iVar11 == 0) break;
          uVar28 = hal_codec_set_adc_hbf_bypass_cnt(uVar10,uVar15,0,0x40768000);
        }
        uRam200a1cc5 = 0;
        nfccard_add_more_byd_key_success(iVar22,unaff_r7[8]);
        uRam200a1cc5 = 1;
        nfc_nfcid_crack_sector_callback(iVar22,(int)sVar3);
        ar_EG(iVar22,iVar12,iVar24);
        FUN_0c4860d8(uVar10,uVar15,0,0x40240000);
        sVar3 = FUN_0c486638();
        pl_PL(iVar22,(int)sVar3);
        uVar28 = hal_codec_set_adc_hbf_bypass_cnt(uVar7,uVar25,(int)uVar27,uVar13);
        uVar28 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar26,uVar8);
      }
      else {
        uVar29 = FUN_0c3bc0b0(iVar20);
        uVar13 = (undefined4)((ulonglong)uVar29 >> 0x20);
        uVar28 = FUN_0c4860d8((int)uVar29,uVar13,0,0x3fe00000);
        uVar30 = FUN_0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar7,uVar25);
        uVar15 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar31 = FUN_0c486004(iVar20);
        uVar14 = (undefined4)((ulonglong)uVar31 >> 0x20);
        uVar28 = FUN_0c4860d8((int)uVar30,uVar15,_is_visible,0x400921fb);
        uVar10 = FUN_0c48632c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x40668000);
        uVar28 = FUN_0c4897b8(uVar10);
        uVar27 = FUN_0c48f4c8(uVar10);
        uRam200a1cc5 = 0;
        *(undefined8 *)(unaff_r7 + 8) = uVar27;
        uVar28 = FUN_0c4860d8((int)uVar31,uVar14,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        uVar27 = FUN_0c486004(iVar23);
        uVar28 = FUN_0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar27,
                              (int)((ulonglong)uVar27 >> 0x20));
        uVar27 = FUN_0c486004(iVar12);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar27,
                   (int)((ulonglong)uVar27 >> 0x20));
        sVar3 = FUN_0c486638();
        nfccard_add_more_byd_key_success(iVar22,(int)sVar3);
        uRam200a1cc5 = 1;
        uVar28 = FUN_0c4860d8((int)uVar31,uVar14,unaff_r7[8],unaff_r7[9]);
        uVar27 = FUN_0c486004(iVar5);
        uVar28 = FUN_0c485d6c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar27,
                              (int)((ulonglong)uVar27 >> 0x20));
        uVar27 = FUN_0c486004(iVar24);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar27,
                   (int)((ulonglong)uVar27 >> 0x20));
        sVar3 = FUN_0c486638();
        nfc_nfcid_crack_sector_callback(iVar22,(int)sVar3);
        ar_EG(iVar22,iVar12,iVar24);
        uVar28 = FUN_0c485d6c((int)uVar30,uVar15,0,0x40568000);
        FUN_0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x40240000);
        sVar3 = FUN_0c486638();
        pl_PL(iVar22,(int)sVar3);
        uVar28 = FUN_0c485d6c(uVar7,uVar25,(int)uVar29,uVar13);
        uVar28 = FUN_0c485d6c((int)uVar26,uVar8,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      }
      unaff_r7[0xb] = *(uint *)(unaff_r7[0xb] + *(int *)(unaff_r6 + 0x34) + 4);
    }
    FUN_0c1c2840();
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      FUN_0c1bba44(*(int *)(unaff_r6 + 0x24),1);
    }
  }
LAB_0c3c16f6:
  if (iVar4 != 0) {
    FUN_0c1c2784(iVar4);
  }
  return;
}


