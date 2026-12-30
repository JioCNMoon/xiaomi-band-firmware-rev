// end_y @ 0xc3c13f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void end_y(void)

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
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined1 unaff_r4;
  int iVar23;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int iVar24;
  int iVar25;
  bool bVar26;
  uint unaff_s18;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  FUN_0c1d9f40(unaff_r7 + 0xd);
  unaff_r7[8] = (int)*(short *)(unaff_s18 + 8);
  FUN_0c1d9f40(unaff_r7 + 0xd,_get_parent);
  uVar27 = FUN_0c3bc0b0();
  uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
  sVar3 = (*(short *)(unaff_r6 + 0x2c) + (short)unaff_r7[8]) * 2;
  *(short *)(unaff_r6 + 0x40) = sVar3;
  *(short *)(unaff_r6 + 0x42) = sVar3;
  FUN_0c1c3e1c(unaff_r7 + 0x11);
  uVar16 = *(undefined4 *)(unaff_r6 + 0x28);
  uVar20 = (uint)*(byte *)(unaff_r6 + 0x44) << 0x1f;
  bVar26 = (int)uVar20 < 0;
  if (bVar26) {
    uVar20 = (uint)*(byte *)((int)unaff_r7 + 0x6b);
  }
  if (bVar26) {
    *(byte *)((int)unaff_r7 + 0x6b) = (byte)uVar20 | 1;
  }
  *(short *)((int)unaff_r7 + 0x62) = (short)unaff_r7[6];
  unaff_r7[0x12] = unaff_s18;
  unaff_r7[0x15] = unaff_r5;
  *(undefined1 *)(unaff_r7 + 0x1a) = unaff_r4;
  iVar4 = FUN_0c3c0864(0,unaff_r7 + 0x11,uVar16);
  iVar25 = unaff_r6 + 0x34;
  FUN_0c3bbfe0(iVar25,1);
  uVar30 = 0;
  sVar3 = *(short *)(unaff_r6 + 0x30);
  unaff_r7[7] = 0;
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  iVar24 = (int)sVar3;
  unaff_r7[0xb] = 0;
  do {
    do {
      while( true ) {
        uVar16 = (undefined4)((ulonglong)uVar30 >> 0x20);
        FUN_0c1d8a86(*(undefined4 *)(unaff_r6 + 0x28),unaff_r7 + 0x10,unaff_r7 + 0xf,unaff_r7 + 0xe)
        ;
        uVar20 = *(byte *)((int)unaff_r7 + 0x6b) & 1;
        if ((*(byte *)((int)unaff_r7 + 0x6b) & 1) == 0) break;
        if (unaff_r7[0x10] == 0x23) {
          uVar17 = unaff_r7[0xb];
          if (uVar17 != 0) {
            if (uVar17 == 1) {
              unaff_r7[0xb] = 0;
            }
            else if (uVar17 == 2) {
              uVar20 = 0;
              goto LAB_0c3c1514;
            }
            break;
          }
        }
        else {
          if (unaff_r7[0xb] != 1) break;
          uVar20 = 1;
          if (unaff_r7[0x10] == 0x20) {
            uVar20 = 2;
          }
        }
LAB_0c3c1514:
        unaff_r7[0xb] = uVar20;
      }
      if ((unaff_r7[0x10] == 0) || (unaff_r7[0x10] == 10)) goto LAB_0c3c15a0;
      uVar20 = FUN_0c1d2984();
      unaff_r7[10] = uVar20;
    } while (uVar20 == 0);
    unaff_r7[4] = (int)(short)unaff_r7[10];
    uVar28 = FUN_0c3bc0b0();
    uVar28 = FUN_0c485d6c((int)uVar30,uVar16,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
    uVar7 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uVar29 = FUN_0c486004(iVar24);
    uVar29 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar27,uVar8);
    iVar5 = FUN_0c4865f8((int)uVar28,uVar7,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
    if (iVar5 != 0) break;
    uVar30 = FUN_0c3bc0b0();
    uVar30 = FUN_0c485d6c((int)uVar28,uVar7,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    iVar5 = FUN_0c1d78e8(unaff_r7[10] * unaff_r7[8] * 4);
    if (iVar5 == 0) {
      FUN_0c3bbfe0(iVar25,1);
      FUN_0c1d97ec(3,0x2c74e147,0x214,0x2c74e45d);
      goto LAB_0c3c16f6;
    }
    iVar21 = FUN_0c1bef90(0x2c68259c);
    pag_main_anim_state_changed_cb();
    *(uint *)(iVar21 + 0x3c) =
         (unaff_r7[10] & 0x7ff) << 10 | 5 | unaff_r7[8] << 0x15 | *(uint *)(iVar21 + 0x3c) & 0x3e0;
    *(int *)(iVar21 + 0x44) = iVar5;
    ingore_call_or_msg(iVar21,iVar21 + 0x3c);
    FUN_0c1c1c88(iVar21 + 0x3c);
    piVar9 = (int *)FUN_0c1d7e94(iVar25);
    *piVar9 = iVar21;
    piVar9[1] = iVar5;
    *(uint *)(iVar4 + 0x3c) =
         *(uint *)(iVar4 + 0x3c) & 0xffe003ff |
         (((*(uint *)(iVar4 + 0x3c) << 0xb) >> 0x15) + 0xf & 0x7f0) << 10;
    unaff_r7[3] = *(uint *)(iVar4 + 0x44);
    uVar16 = FUN_0c2e6ca0(iVar4 + 0x3c);
    *(undefined4 *)(iVar4 + 0x44) = uVar16;
    bVar1 = *(byte *)(iVar21 + 0x3c);
    bVar2 = *(byte *)(iVar4 + 0x3c) ^ bVar1;
    uVar20 = bVar2 & 0x1f;
    if ((bVar2 & 0x1f) == 0) {
      uVar17 = ((uint)(*(int *)(iVar4 + 0x3c) << 0xb) >> 0x15) - unaff_r7[7];
      if ((int)unaff_r7[4] <= (int)uVar17) {
        uVar17 = unaff_r7[4];
      }
      uVar22 = (uint)(*(int *)(iVar21 + 0x3c) << 0xb) >> 0x15;
      if ((int)uVar22 <= (int)uVar17) {
        uVar17 = uVar22;
      }
      uVar22 = ((uint)*(ushort *)(iVar4 + 0x3e) << 0x10) >> 0x15;
      if ((int)unaff_r7[8] <= (int)uVar22) {
        uVar22 = unaff_r7[8];
      }
      uVar18 = ((uint)*(ushort *)(iVar21 + 0x3e) << 0x10) >> 0x15;
      if ((int)uVar18 <= (int)uVar22) {
        uVar22 = uVar18;
      }
      if ((int)(uVar17 | uVar22) < 0) {
        uVar16 = 0x5d;
        goto LAB_0c3c17b8;
      }
      unaff_r7[2] = (int)(short)uVar22;
      iVar5 = FUN_0c1c13f8(bVar1 & 0x1f);
      uVar18 = (uint)(iVar5 << 0x15) >> 0x18;
      unaff_r7[4] = (int)(short)(ushort)(byte)((uint)(iVar5 << 0x15) >> 0x18) *
                    (int)(short)unaff_r7[7];
      uVar17 = uVar17 * uVar18;
      uVar22 = uVar20;
      for (; (int)(short)uVar20 < (int)unaff_r7[2]; uVar20 = uVar20 + 1) {
        iVar12 = *(int *)(iVar4 + 0x44);
        iVar5 = *(int *)(iVar21 + 0x44);
        *unaff_r7 = uVar18;
        unaff_r7[1] = uVar17;
        watch_breath(iVar5 + uVar22,iVar12 + unaff_r7[4]);
        uVar18 = *unaff_r7;
        iVar5 = *(int *)(iVar21 + 0x3c);
        unaff_r7[4] = ((uint)(*(int *)(iVar4 + 0x3c) << 0xb) >> 0x15) * uVar18 + unaff_r7[4];
        uVar22 = ((uint)(iVar5 << 0xb) >> 0x15) * uVar18 + uVar22;
        uVar17 = unaff_r7[1];
      }
    }
    else {
      uVar16 = 0x52;
LAB_0c3c17b8:
      FUN_0c1d97ec(3,0x2c74e2a7,uVar16,0x2c74e416);
    }
    *(uint *)(iVar4 + 0x44) = unaff_r7[3];
    unaff_r7[7] = (int)(short)((short)unaff_r7[10] + (short)unaff_r7[7] + (short)unaff_r7[6]);
  } while( true );
  puVar6 = (undefined4 *)FUN_0c1d7e94(iVar25);
  uVar7 = FUN_0c3c0864();
  *puVar6 = uVar7;
  puVar6[1] = 0;
  uVar30 = FUN_0c485d6c((int)uVar30,uVar16,(int)uVar27,uVar8);
LAB_0c3c15a0:
  uVar7 = (undefined4)((ulonglong)uVar30 >> 0x20);
  uVar16 = (undefined4)uVar30;
  uVar27 = FUN_0c486004((int)*(short *)(unaff_r6 + 0x2e));
  uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
  if (*(short *)(unaff_r6 + 0x30) < 0) {
    if (unaff_r7[5] == 2) {
      uVar30 = FUN_0c486004(iVar24);
      uVar30 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar16,uVar7);
      uVar30 = FUN_0c4860d8((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fe00000);
    }
    else {
      if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
      uVar30 = FUN_0c486004(iVar24);
      uVar30 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar16,uVar7);
    }
    uVar27 = hal_codec_set_adc_hbf_bypass_cnt
                       ((int)uVar27,uVar8,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
  }
  else {
    if (unaff_r7[5] == 2) {
      uVar30 = FUN_0c486004(iVar24);
      uVar30 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar16,uVar7);
      uVar30 = FUN_0c4860d8((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0x3fe00000);
    }
    else {
      if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
      uVar30 = FUN_0c486004(iVar24);
      uVar30 = hal_codec_set_adc_hbf_bypass_cnt
                         ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),uVar16,uVar7);
    }
    uVar27 = FUN_0c485d6c((int)uVar27,uVar8,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
  }
LAB_0c3c15e4:
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    FUN_0c1bbaba(*(int *)(unaff_r6 + 0x24),1);
    FUN_0c1c2840();
  }
  unaff_r7[0x10] = 0xe001e001;
  FUN_0c1c0ad4();
  iVar24 = FUN_0c1ba7f6();
  bVar1 = *(byte *)(unaff_r6 + 0x46);
  uVar19 = (ushort)bVar1;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar19 = (short)*(ushort *)(iVar24 + 8) >> 1;
    }
    else {
      uVar19 = *(ushort *)(iVar24 + 8);
      if (bVar1 != 2) {
        uVar19 = 0;
      }
    }
  }
  sVar3 = *(short *)(unaff_r6 + 0x2c) - uVar19;
  uVar8 = FUN_0c1ba802();
  uVar30 = FUN_0c3bc0b0((int)sVar3,uVar8);
  uVar8 = (undefined4)((ulonglong)uVar30 >> 0x20);
  iVar25 = FUN_0c1d7fe2(iVar25);
  if (iVar25 == 0) {
    FUN_0c1bc880();
    iVar25 = (*(ushort *)(unaff_r6 + 0x18) + 1) - (uint)*(ushort *)(unaff_r6 + 0x14);
    iVar24 = (int)(short)iVar25 - (iVar25 * 0x10000 >> 0x1f) >> 1;
    iVar25 = (*(ushort *)(unaff_r6 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r6 + 0x16);
    iVar5 = (int)(short)iVar25 - (iVar25 * 0x10000 >> 0x1f) >> 1;
    unaff_r7[0xb] = *(uint *)(unaff_r6 + 0x38);
    iVar25 = (int)unaff_r7[8] >> 1;
    iVar21 = (int)(short)(sVar3 + (short)iVar25);
    while( true ) {
      uVar7 = (undefined4)((ulonglong)uVar27 >> 0x20);
      uVar16 = (undefined4)uVar27;
      if (unaff_r7[0xb] == 0) break;
      iVar23 = *(int *)unaff_r7[0xb];
      iVar12 = (int)*(short *)(iVar23 + 0x2c) >> 1;
      if (*(short *)(unaff_r6 + 0x30) < 0) {
        uVar28 = FUN_0c3bc0b0(iVar21);
        uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
        uVar27 = FUN_0c4860d8((int)uVar28,uVar13,0,0x3fe00000);
        uVar29 = hal_codec_set_adc_hbf_bypass_cnt
                           (uVar16,uVar7,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar15 = (undefined4)((ulonglong)uVar29 >> 0x20);
        uVar31 = FUN_0c486004(iVar21);
        uVar14 = (undefined4)((ulonglong)uVar31 >> 0x20);
        uVar27 = FUN_0c4860d8((int)uVar29,uVar15,0x54442d11,_clear_state);
        uVar10 = FUN_0c48632c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40668000);
        uVar27 = FUN_0c4897b8(uVar10);
        uVar27 = FUN_0c4860d8((int)uVar31,uVar14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar32 = FUN_0c486004(iVar24);
        uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar32,
                              (int)((ulonglong)uVar32 >> 0x20));
        uVar32 = FUN_0c486004(iVar12);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar32,
                   (int)((ulonglong)uVar32 >> 0x20));
        sVar3 = FUN_0c486638();
        unaff_r7[8] = (int)sVar3;
        uVar27 = FUN_0c48f4c8(uVar10);
        uVar27 = FUN_0c4860d8((int)uVar31,uVar14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar31 = FUN_0c486004(iVar5);
        uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar31,
                              (int)((ulonglong)uVar31 >> 0x20));
        uVar31 = FUN_0c486004(iVar25);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar31,
                   (int)((ulonglong)uVar31 >> 0x20));
        sVar3 = FUN_0c486638();
        uVar27 = FUN_0c485d6c((int)uVar29,uVar15,0,0x4070e000);
        while( true ) {
          uVar15 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar10 = (undefined4)uVar27;
          iVar11 = FUN_0c4865f8(uVar10,uVar15,0,0x40768000);
          if (iVar11 == 0) break;
          uVar27 = hal_codec_set_adc_hbf_bypass_cnt(uVar10,uVar15,0,0x40768000);
        }
        uRam200a1cc5 = 0;
        nfccard_add_more_byd_key_success(iVar23,unaff_r7[8]);
        uRam200a1cc5 = 1;
        nfc_nfcid_crack_sector_callback(iVar23,(int)sVar3);
        ar_EG(iVar23,iVar12,iVar25);
        FUN_0c4860d8(uVar10,uVar15,0,0x40240000);
        sVar3 = FUN_0c486638();
        pl_PL(iVar23,(int)sVar3);
        uVar27 = hal_codec_set_adc_hbf_bypass_cnt(uVar16,uVar7,(int)uVar28,uVar13);
        uVar27 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar30,uVar8);
      }
      else {
        uVar29 = FUN_0c3bc0b0(iVar21);
        uVar13 = (undefined4)((ulonglong)uVar29 >> 0x20);
        uVar27 = FUN_0c4860d8((int)uVar29,uVar13,0,0x3fe00000);
        uVar31 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar16,uVar7);
        uVar15 = (undefined4)((ulonglong)uVar31 >> 0x20);
        uVar32 = FUN_0c486004(iVar21);
        uVar14 = (undefined4)((ulonglong)uVar32 >> 0x20);
        uVar27 = FUN_0c4860d8((int)uVar31,uVar15,_is_visible,0x400921fb);
        uVar10 = FUN_0c48632c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40668000);
        uVar27 = FUN_0c4897b8(uVar10);
        uVar28 = FUN_0c48f4c8(uVar10);
        uRam200a1cc5 = 0;
        *(undefined8 *)(unaff_r7 + 8) = uVar28;
        uVar27 = FUN_0c4860d8((int)uVar32,uVar14,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar28 = FUN_0c486004(iVar24);
        uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                              (int)((ulonglong)uVar28 >> 0x20));
        uVar28 = FUN_0c486004(iVar12);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                   (int)((ulonglong)uVar28 >> 0x20));
        sVar3 = FUN_0c486638();
        nfccard_add_more_byd_key_success(iVar23,(int)sVar3);
        uRam200a1cc5 = 1;
        uVar27 = FUN_0c4860d8((int)uVar32,uVar14,unaff_r7[8],unaff_r7[9]);
        uVar28 = FUN_0c486004(iVar5);
        uVar27 = FUN_0c485d6c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                              (int)((ulonglong)uVar28 >> 0x20));
        uVar28 = FUN_0c486004(iVar25);
        hal_codec_set_adc_hbf_bypass_cnt
                  ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                   (int)((ulonglong)uVar28 >> 0x20));
        sVar3 = FUN_0c486638();
        nfc_nfcid_crack_sector_callback(iVar23,(int)sVar3);
        ar_EG(iVar23,iVar12,iVar25);
        uVar27 = FUN_0c485d6c((int)uVar31,uVar15,0,0x40568000);
        FUN_0c4860d8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
        sVar3 = FUN_0c486638();
        pl_PL(iVar23,(int)sVar3);
        uVar27 = FUN_0c485d6c(uVar16,uVar7,(int)uVar29,uVar13);
        uVar27 = FUN_0c485d6c((int)uVar30,uVar8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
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


