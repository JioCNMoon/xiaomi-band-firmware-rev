// get_screen @ 0xc3c181c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_screen(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 in_r3;
  int iVar23;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r10;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack00000000;
  
code_r0x0c3c181c:
  uVar16 = 0x5d;
  uStack00000000 = in_r3;
LAB_0c3c17b8:
  FUN_0c1d97ec(3,0x2c74e2a7,uVar16,0x2c74e416);
  do {
    *(uint *)(unaff_r10 + 0x44) = unaff_r7[3];
    unaff_r7[7] = (int)(short)((short)unaff_r7[10] + (short)unaff_r7[7] + (short)unaff_r7[6]);
    do {
      while( true ) {
        FUN_0c1d8a86(*(undefined4 *)(unaff_r6 + 0x28),unaff_r7 + 0x10,unaff_r7 + 0xf,unaff_r7 + 0xe)
        ;
        uVar18 = *(byte *)((int)unaff_r7 + 0x6b) & 1;
        if ((*(byte *)((int)unaff_r7 + 0x6b) & 1) == 0) break;
        if (unaff_r7[0x10] == 0x23) {
          uVar14 = unaff_r7[0xb];
          if (uVar14 != 0) {
            if (uVar14 == 1) {
              unaff_r7[0xb] = 0;
            }
            else if (uVar14 == 2) {
              uVar18 = 0;
              goto LAB_0c3c1514;
            }
            break;
          }
        }
        else {
          if (unaff_r7[0xb] != 1) break;
          uVar18 = 1;
          if (unaff_r7[0x10] == 0x20) {
            uVar18 = 2;
          }
        }
LAB_0c3c1514:
        unaff_r7[0xb] = uVar18;
      }
      if ((unaff_r7[0x10] == 0) || (unaff_r7[0x10] == 10)) goto LAB_0c3c15a0;
      uVar18 = FUN_0c1d2984();
      unaff_r7[10] = uVar18;
    } while (uVar18 == 0);
    unaff_r7[4] = (int)(short)unaff_r7[10];
    uVar26 = FUN_0c3bc0b0();
    uVar16 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar26 = FUN_0c485d6c((int)unaff_d8,uVar16,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
    uVar7 = (undefined4)((ulonglong)uVar26 >> 0x20);
    FUN_0c486004();
    uVar27 = hal_codec_set_adc_hbf_bypass_cnt();
    iVar5 = FUN_0c4865f8((int)uVar26,uVar7,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
    if (iVar5 != 0) {
      puVar6 = (undefined4 *)FUN_0c1d7e94();
      uVar7 = FUN_0c3c0864();
      *puVar6 = uVar7;
      puVar6[1] = 0;
      unaff_d8 = FUN_0c485d6c((int)unaff_d8,uVar16);
LAB_0c3c15a0:
      uVar26 = FUN_0c486004((int)*(short *)(unaff_r6 + 0x2e));
      uVar16 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar25 = (undefined4)unaff_d8;
      uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      if (*(short *)(unaff_r6 + 0x30) < 0) {
        if (unaff_r7[5] == 2) {
          uVar27 = FUN_0c486004();
          uVar27 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar25,uVar7);
          uVar27 = FUN_0c4860d8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x3fe00000);
        }
        else {
          if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
          uVar27 = FUN_0c486004();
          uVar27 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar25,uVar7);
        }
        uVar26 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar26,uVar16,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
      }
      else {
        if (unaff_r7[5] == 2) {
          uVar27 = FUN_0c486004();
          uVar27 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar25,uVar7);
          uVar27 = FUN_0c4860d8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x3fe00000);
        }
        else {
          if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
          uVar27 = FUN_0c486004();
          uVar27 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar25,uVar7);
        }
        uVar26 = FUN_0c485d6c((int)uVar26,uVar16,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
      }
LAB_0c3c15e4:
      if (*(int *)(unaff_r6 + 0x24) != 0) {
        FUN_0c1bbaba(*(int *)(unaff_r6 + 0x24),1);
        FUN_0c1c2840();
      }
      unaff_r7[0x10] = 0xe001e001;
      FUN_0c1c0ad4();
      iVar5 = FUN_0c1ba7f6();
      bVar2 = *(byte *)(unaff_r6 + 0x46);
      uVar17 = (ushort)bVar2;
      if (bVar2 != 0) {
        if (bVar2 == 1) {
          uVar17 = (short)*(ushort *)(iVar5 + 8) >> 1;
        }
        else {
          uVar17 = *(ushort *)(iVar5 + 8);
          if (bVar2 != 2) {
            uVar17 = 0;
          }
        }
      }
      sVar4 = *(short *)(unaff_r6 + 0x2c) - uVar17;
      uVar16 = FUN_0c1ba802();
      uVar27 = FUN_0c3bc0b0((int)sVar4,uVar16);
      uVar16 = (undefined4)((ulonglong)uVar27 >> 0x20);
      iVar5 = FUN_0c1d7fe2();
      if (iVar5 == 0) {
        FUN_0c1bc880();
        iVar5 = (*(ushort *)(unaff_r6 + 0x18) + 1) - (uint)*(ushort *)(unaff_r6 + 0x14);
        iVar19 = (int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1;
        iVar5 = (*(ushort *)(unaff_r6 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r6 + 0x16);
        iVar20 = (int)(short)iVar5 - (iVar5 * 0x10000 >> 0x1f) >> 1;
        unaff_r7[0xb] = *(uint *)(unaff_r6 + 0x38);
        iVar5 = (int)unaff_r7[8] >> 1;
        iVar21 = (int)(short)(sVar4 + (short)iVar5);
        while( true ) {
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          uVar7 = (undefined4)uVar26;
          if (unaff_r7[0xb] == 0) break;
          iVar23 = *(int *)unaff_r7[0xb];
          iVar1 = (int)*(short *)(iVar23 + 0x2c) >> 1;
          if (*(short *)(unaff_r6 + 0x30) < 0) {
            uVar24 = FUN_0c3bc0b0(iVar21);
            uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar26 = FUN_0c4860d8((int)uVar24,uVar11,0,0x3fe00000);
            uVar28 = hal_codec_set_adc_hbf_bypass_cnt
                               (uVar7,uVar25,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
            uVar29 = FUN_0c486004(iVar21);
            uVar12 = (undefined4)((ulonglong)uVar29 >> 0x20);
            uVar26 = FUN_0c4860d8((int)uVar28,uVar13,0x54442d11,_clear_state);
            uVar9 = FUN_0c48632c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40668000);
            uVar26 = FUN_0c4897b8(uVar9);
            uVar26 = FUN_0c4860d8((int)uVar29,uVar12,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            uVar30 = FUN_0c486004(iVar19);
            uVar26 = FUN_0c485d6c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar30,
                                  (int)((ulonglong)uVar30 >> 0x20));
            uVar30 = FUN_0c486004(iVar1);
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar30,
                       (int)((ulonglong)uVar30 >> 0x20));
            sVar4 = FUN_0c486638();
            unaff_r7[8] = (int)sVar4;
            uVar26 = FUN_0c48f4c8(uVar9);
            uVar26 = FUN_0c4860d8((int)uVar29,uVar12,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            uVar29 = FUN_0c486004(iVar20);
            uVar26 = FUN_0c485d6c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar29,
                                  (int)((ulonglong)uVar29 >> 0x20));
            uVar29 = FUN_0c486004(iVar5);
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar29,
                       (int)((ulonglong)uVar29 >> 0x20));
            sVar4 = FUN_0c486638();
            uVar26 = FUN_0c485d6c((int)uVar28,uVar13,0,0x4070e000);
            while( true ) {
              uVar13 = (undefined4)((ulonglong)uVar26 >> 0x20);
              uVar9 = (undefined4)uVar26;
              iVar10 = FUN_0c4865f8(uVar9,uVar13,0,0x40768000);
              if (iVar10 == 0) break;
              uVar26 = hal_codec_set_adc_hbf_bypass_cnt(uVar9,uVar13,0,0x40768000);
            }
            uRam200a1cc5 = 0;
            nfccard_add_more_byd_key_success(iVar23,unaff_r7[8]);
            uRam200a1cc5 = 1;
            nfc_nfcid_crack_sector_callback(iVar23,(int)sVar4);
            ar_EG(iVar23,iVar1,iVar5);
            FUN_0c4860d8(uVar9,uVar13,0,0x40240000);
            sVar4 = FUN_0c486638();
            pl_PL(iVar23,(int)sVar4);
            uVar26 = hal_codec_set_adc_hbf_bypass_cnt(uVar7,uVar25,(int)uVar24,uVar11);
            uVar26 = hal_codec_set_adc_hbf_bypass_cnt
                               ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,uVar16);
          }
          else {
            uVar28 = FUN_0c3bc0b0(iVar21);
            uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
            uVar26 = FUN_0c4860d8((int)uVar28,uVar11,0,0x3fe00000);
            uVar29 = FUN_0c485d6c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar7,uVar25);
            uVar13 = (undefined4)((ulonglong)uVar29 >> 0x20);
            uVar30 = FUN_0c486004(iVar21);
            uVar12 = (undefined4)((ulonglong)uVar30 >> 0x20);
            uVar26 = FUN_0c4860d8((int)uVar29,uVar13,_is_visible,0x400921fb);
            uVar9 = FUN_0c48632c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40668000);
            uVar26 = FUN_0c4897b8(uVar9);
            uVar24 = FUN_0c48f4c8(uVar9);
            uRam200a1cc5 = 0;
            *(undefined8 *)(unaff_r7 + 8) = uVar24;
            uVar26 = FUN_0c4860d8((int)uVar30,uVar12,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            uVar24 = FUN_0c486004(iVar19);
            uVar26 = FUN_0c485d6c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar24,
                                  (int)((ulonglong)uVar24 >> 0x20));
            uVar24 = FUN_0c486004(iVar1);
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar24,
                       (int)((ulonglong)uVar24 >> 0x20));
            sVar4 = FUN_0c486638();
            nfccard_add_more_byd_key_success(iVar23,(int)sVar4);
            uRam200a1cc5 = 1;
            uVar26 = FUN_0c4860d8((int)uVar30,uVar12,unaff_r7[8],unaff_r7[9]);
            uVar24 = FUN_0c486004(iVar20);
            uVar26 = FUN_0c485d6c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar24,
                                  (int)((ulonglong)uVar24 >> 0x20));
            uVar24 = FUN_0c486004(iVar5);
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar24,
                       (int)((ulonglong)uVar24 >> 0x20));
            sVar4 = FUN_0c486638();
            nfc_nfcid_crack_sector_callback(iVar23,(int)sVar4);
            ar_EG(iVar23,iVar1,iVar5);
            uVar26 = FUN_0c485d6c((int)uVar29,uVar13,0,0x40568000);
            FUN_0c4860d8((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40240000);
            sVar4 = FUN_0c486638();
            pl_PL(iVar23,(int)sVar4);
            uVar26 = FUN_0c485d6c(uVar7,uVar25,(int)uVar28,uVar11);
            uVar26 = FUN_0c485d6c((int)uVar27,uVar16,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
          }
          unaff_r7[0xb] = *(uint *)(unaff_r7[0xb] + *(int *)(unaff_r6 + 0x34) + 4);
        }
        FUN_0c1c2840();
        if (*(int *)(unaff_r6 + 0x24) != 0) {
          FUN_0c1bba44(*(int *)(unaff_r6 + 0x24),1);
        }
      }
LAB_0c3c16f6:
      if (unaff_r10 != 0) {
        FUN_0c1c2784();
      }
      return;
    }
    uVar27 = FUN_0c3bc0b0();
    unaff_d8 = FUN_0c485d6c((int)uVar26,uVar7,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
    iVar5 = FUN_0c1d78e8(unaff_r7[10] * unaff_r7[8] * 4);
    if (iVar5 == 0) {
      FUN_0c3bbfe0();
      uStack00000000 = 0x2c74e165;
      FUN_0c1d97ec(3,0x2c74e147,0x214,0x2c74e45d);
      goto LAB_0c3c16f6;
    }
    iVar19 = FUN_0c1bef90(0x2c68259c);
    pag_main_anim_state_changed_cb();
    *(uint *)(iVar19 + 0x3c) =
         (unaff_r7[10] & 0x7ff) << 10 | 5 | unaff_r7[8] << 0x15 | *(uint *)(iVar19 + 0x3c) & 0x3e0;
    *(int *)(iVar19 + 0x44) = iVar5;
    ingore_call_or_msg(iVar19,iVar19 + 0x3c);
    FUN_0c1c1c88(iVar19 + 0x3c);
    piVar8 = (int *)FUN_0c1d7e94();
    *piVar8 = iVar19;
    piVar8[1] = iVar5;
    *(uint *)(unaff_r10 + 0x3c) =
         *(uint *)(unaff_r10 + 0x3c) & 0xffe003ff |
         (((*(uint *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) + 0xf & 0x7f0) << 10;
    unaff_r7[3] = *(uint *)(unaff_r10 + 0x44);
    uVar16 = FUN_0c2e6ca0(unaff_r10 + 0x3c);
    *(undefined4 *)(unaff_r10 + 0x44) = uVar16;
    bVar2 = *(byte *)(iVar19 + 0x3c);
    bVar3 = *(byte *)(unaff_r10 + 0x3c) ^ bVar2;
    uVar18 = bVar3 & 0x1f;
    if ((bVar3 & 0x1f) != 0) break;
    uVar14 = ((uint)(*(int *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) - unaff_r7[7];
    if ((int)unaff_r7[4] <= (int)uVar14) {
      uVar14 = unaff_r7[4];
    }
    uVar22 = (uint)(*(int *)(iVar19 + 0x3c) << 0xb) >> 0x15;
    if ((int)uVar22 <= (int)uVar14) {
      uVar14 = uVar22;
    }
    uVar22 = ((uint)*(ushort *)(unaff_r10 + 0x3e) << 0x10) >> 0x15;
    if ((int)unaff_r7[8] <= (int)uVar22) {
      uVar22 = unaff_r7[8];
    }
    uVar15 = ((uint)*(ushort *)(iVar19 + 0x3e) << 0x10) >> 0x15;
    if ((int)uVar15 <= (int)uVar22) {
      uVar22 = uVar15;
    }
    if ((int)(uVar14 | uVar22) < 0) {
      in_r3 = 0x2c74e2ec;
      goto code_r0x0c3c181c;
    }
    unaff_r7[2] = (int)(short)uVar22;
    iVar5 = FUN_0c1c13f8(bVar2 & 0x1f);
    uVar15 = (uint)(iVar5 << 0x15) >> 0x18;
    unaff_r7[4] = (int)(short)(ushort)(byte)((uint)(iVar5 << 0x15) >> 0x18) *
                  (int)(short)unaff_r7[7];
    uVar14 = uVar14 * uVar15;
    uVar22 = uVar18;
    for (; (int)(short)uVar18 < (int)unaff_r7[2]; uVar18 = uVar18 + 1) {
      iVar20 = *(int *)(unaff_r10 + 0x44);
      iVar5 = *(int *)(iVar19 + 0x44);
      *unaff_r7 = uVar15;
      unaff_r7[1] = uVar14;
      watch_breath(iVar5 + uVar22,iVar20 + unaff_r7[4]);
      uVar15 = *unaff_r7;
      iVar5 = *(int *)(iVar19 + 0x3c);
      unaff_r7[4] = ((uint)(*(int *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) * uVar15 + unaff_r7[4];
      uVar22 = ((uint)(iVar5 << 0xb) >> 0x15) * uVar15 + uVar22;
      uVar14 = unaff_r7[1];
    }
  } while( true );
  uVar16 = 0x52;
  uStack00000000 = 0x2c74e2c0;
  goto LAB_0c3c17b8;
}


