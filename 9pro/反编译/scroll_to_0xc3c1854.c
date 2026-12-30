// scroll_to @ 0xc3c1854  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scroll_to(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int unaff_r4;
  int iVar21;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r10;
  uint unaff_r11;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined8 unaff_d8;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  
  do {
    unaff_r7[1] = param_3;
    watch_breath(param_1 + unaff_r11,param_2 + param_4);
    uVar20 = *unaff_r7;
    iVar11 = *(int *)(unaff_r4 + 0x3c);
    unaff_r7[4] = ((uint)(*(int *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) * uVar20 + unaff_r7[4];
    param_3 = unaff_r7[1];
    unaff_r5 = unaff_r5 + 1;
    unaff_r11 = ((uint)(iVar11 << 0xb) >> 0x15) * uVar20 + unaff_r11;
LAB_0c3c1842:
    if ((int)unaff_r7[2] <= (int)(short)unaff_r5) {
      do {
        *(uint *)(unaff_r10 + 0x44) = unaff_r7[3];
        unaff_r7[7] = (int)(short)((short)unaff_r7[10] + (short)unaff_r7[7] + (short)unaff_r7[6]);
        do {
          while( true ) {
            FUN_0c1d8a86(*(undefined4 *)(unaff_r6 + 0x28),unaff_r7 + 0x10,unaff_r7 + 0xf,
                         unaff_r7 + 0xe);
            uVar20 = *(byte *)((int)unaff_r7 + 0x6b) & 1;
            if ((*(byte *)((int)unaff_r7 + 0x6b) & 1) == 0) break;
            if (unaff_r7[0x10] == 0x23) {
              uVar15 = unaff_r7[0xb];
              if (uVar15 != 0) {
                if (uVar15 == 1) {
                  unaff_r7[0xb] = 0;
                }
                else if (uVar15 == 2) {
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
        uVar24 = FUN_0c3bc0b0();
        uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar24 = FUN_0c485d6c((int)unaff_d8,uVar10,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
        FUN_0c486004();
        uVar25 = hal_codec_set_adc_hbf_bypass_cnt();
        iVar11 = FUN_0c4865f8((int)uVar24,uVar6,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        if (iVar11 != 0) {
          puVar5 = (undefined4 *)FUN_0c1d7e94();
          uVar6 = FUN_0c3c0864();
          *puVar5 = uVar6;
          puVar5[1] = 0;
          unaff_d8 = FUN_0c485d6c((int)unaff_d8,uVar10);
LAB_0c3c15a0:
          uVar24 = FUN_0c486004((int)*(short *)(unaff_r6 + 0x2e));
          uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
          uVar23 = (undefined4)unaff_d8;
          uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          if (*(short *)(unaff_r6 + 0x30) < 0) {
            if (unaff_r7[5] == 2) {
              uVar25 = FUN_0c486004();
              uVar25 = hal_codec_set_adc_hbf_bypass_cnt
                                 ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar23,uVar6);
              uVar25 = FUN_0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x3fe00000);
            }
            else {
              if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
              uVar25 = FUN_0c486004();
              uVar25 = hal_codec_set_adc_hbf_bypass_cnt
                                 ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar23,uVar6);
            }
            uVar24 = hal_codec_set_adc_hbf_bypass_cnt
                               ((int)uVar24,uVar10,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          }
          else {
            if (unaff_r7[5] == 2) {
              uVar25 = FUN_0c486004();
              uVar25 = hal_codec_set_adc_hbf_bypass_cnt
                                 ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar23,uVar6);
              uVar25 = FUN_0c4860d8((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x3fe00000);
            }
            else {
              if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
              uVar25 = FUN_0c486004();
              uVar25 = hal_codec_set_adc_hbf_bypass_cnt
                                 ((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar23,uVar6);
            }
            uVar24 = FUN_0c485d6c((int)uVar24,uVar10,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
          }
LAB_0c3c15e4:
          if (*(int *)(unaff_r6 + 0x24) != 0) {
            FUN_0c1bbaba(*(int *)(unaff_r6 + 0x24),1);
            FUN_0c1c2840();
          }
          unaff_r7[0x10] = 0xe001e001;
          FUN_0c1c0ad4();
          iVar11 = FUN_0c1ba7f6();
          bVar2 = *(byte *)(unaff_r6 + 0x46);
          uVar16 = (ushort)bVar2;
          if (bVar2 != 0) {
            if (bVar2 == 1) {
              uVar16 = (short)*(ushort *)(iVar11 + 8) >> 1;
            }
            else {
              uVar16 = *(ushort *)(iVar11 + 8);
              if (bVar2 != 2) {
                uVar16 = 0;
              }
            }
          }
          sVar4 = *(short *)(unaff_r6 + 0x2c) - uVar16;
          uVar10 = FUN_0c1ba802();
          uVar25 = FUN_0c3bc0b0((int)sVar4,uVar10);
          uVar10 = (undefined4)((ulonglong)uVar25 >> 0x20);
          iVar11 = FUN_0c1d7fe2();
          if (iVar11 == 0) {
            FUN_0c1bc880();
            iVar11 = (*(ushort *)(unaff_r6 + 0x18) + 1) - (uint)*(ushort *)(unaff_r6 + 0x14);
            iVar17 = (int)(short)iVar11 - (iVar11 * 0x10000 >> 0x1f) >> 1;
            iVar11 = (*(ushort *)(unaff_r6 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r6 + 0x16);
            iVar18 = (int)(short)iVar11 - (iVar11 * 0x10000 >> 0x1f) >> 1;
            unaff_r7[0xb] = *(uint *)(unaff_r6 + 0x38);
            iVar11 = (int)unaff_r7[8] >> 1;
            iVar19 = (int)(short)(sVar4 + (short)iVar11);
            while( true ) {
              uVar23 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar6 = (undefined4)uVar24;
              if (unaff_r7[0xb] == 0) break;
              iVar21 = *(int *)unaff_r7[0xb];
              iVar1 = (int)*(short *)(iVar21 + 0x2c) >> 1;
              if (*(short *)(unaff_r6 + 0x30) < 0) {
                uVar22 = FUN_0c3bc0b0(iVar19);
                uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
                uVar24 = FUN_0c4860d8((int)uVar22,uVar12,0,0x3fe00000);
                uVar26 = hal_codec_set_adc_hbf_bypass_cnt
                                   (uVar6,uVar23,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
                uVar14 = (undefined4)((ulonglong)uVar26 >> 0x20);
                uVar27 = FUN_0c486004(iVar19);
                uVar13 = (undefined4)((ulonglong)uVar27 >> 0x20);
                uVar24 = FUN_0c4860d8((int)uVar26,uVar14,0x54442d11,_clear_state);
                uVar8 = FUN_0c48632c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40668000);
                uVar24 = FUN_0c4897b8(uVar8);
                uVar24 = FUN_0c4860d8((int)uVar27,uVar13,(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                uVar28 = FUN_0c486004(iVar17);
                uVar24 = FUN_0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar28,
                                      (int)((ulonglong)uVar28 >> 0x20));
                uVar28 = FUN_0c486004(iVar1);
                hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20));
                sVar4 = FUN_0c486638();
                unaff_r7[8] = (int)sVar4;
                uVar24 = FUN_0c48f4c8(uVar8);
                uVar24 = FUN_0c4860d8((int)uVar27,uVar13,(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                uVar27 = FUN_0c486004(iVar18);
                uVar24 = FUN_0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                                      (int)((ulonglong)uVar27 >> 0x20));
                uVar27 = FUN_0c486004(iVar11);
                hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar27,
                           (int)((ulonglong)uVar27 >> 0x20));
                sVar4 = FUN_0c486638();
                uVar24 = FUN_0c485d6c((int)uVar26,uVar14,0,0x4070e000);
                while( true ) {
                  uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
                  uVar8 = (undefined4)uVar24;
                  iVar9 = FUN_0c4865f8(uVar8,uVar14,0,0x40768000);
                  if (iVar9 == 0) break;
                  uVar24 = hal_codec_set_adc_hbf_bypass_cnt(uVar8,uVar14,0,0x40768000);
                }
                uRam200a1cc5 = 0;
                nfccard_add_more_byd_key_success(iVar21,unaff_r7[8]);
                uRam200a1cc5 = 1;
                nfc_nfcid_crack_sector_callback(iVar21,(int)sVar4);
                ar_EG(iVar21,iVar1,iVar11);
                FUN_0c4860d8(uVar8,uVar14,0,0x40240000);
                sVar4 = FUN_0c486638();
                pl_PL(iVar21,(int)sVar4);
                uVar24 = hal_codec_set_adc_hbf_bypass_cnt(uVar6,uVar23,(int)uVar22,uVar12);
                uVar24 = hal_codec_set_adc_hbf_bypass_cnt
                                   ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,uVar10)
                ;
              }
              else {
                uVar26 = FUN_0c3bc0b0(iVar19);
                uVar12 = (undefined4)((ulonglong)uVar26 >> 0x20);
                uVar24 = FUN_0c4860d8((int)uVar26,uVar12,0,0x3fe00000);
                uVar27 = FUN_0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar6,uVar23);
                uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
                uVar28 = FUN_0c486004(iVar19);
                uVar13 = (undefined4)((ulonglong)uVar28 >> 0x20);
                uVar24 = FUN_0c4860d8((int)uVar27,uVar14,_is_visible,0x400921fb);
                uVar8 = FUN_0c48632c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40668000);
                uVar24 = FUN_0c4897b8(uVar8);
                uVar22 = FUN_0c48f4c8(uVar8);
                uRam200a1cc5 = 0;
                *(undefined8 *)(unaff_r7 + 8) = uVar22;
                uVar24 = FUN_0c4860d8((int)uVar28,uVar13,(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
                uVar22 = FUN_0c486004(iVar17);
                uVar24 = FUN_0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                                      (int)((ulonglong)uVar22 >> 0x20));
                uVar22 = FUN_0c486004(iVar1);
                hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                           (int)((ulonglong)uVar22 >> 0x20));
                sVar4 = FUN_0c486638();
                nfccard_add_more_byd_key_success(iVar21,(int)sVar4);
                uRam200a1cc5 = 1;
                uVar24 = FUN_0c4860d8((int)uVar28,uVar13,unaff_r7[8],unaff_r7[9]);
                uVar22 = FUN_0c486004(iVar18);
                uVar24 = FUN_0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                                      (int)((ulonglong)uVar22 >> 0x20));
                uVar22 = FUN_0c486004(iVar11);
                hal_codec_set_adc_hbf_bypass_cnt
                          ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar22,
                           (int)((ulonglong)uVar22 >> 0x20));
                sVar4 = FUN_0c486638();
                nfc_nfcid_crack_sector_callback(iVar21,(int)sVar4);
                ar_EG(iVar21,iVar1,iVar11);
                uVar24 = FUN_0c485d6c((int)uVar27,uVar14,0,0x40568000);
                FUN_0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
                sVar4 = FUN_0c486638();
                pl_PL(iVar21,(int)sVar4);
                uVar24 = FUN_0c485d6c(uVar6,uVar23,(int)uVar26,uVar12);
                uVar24 = FUN_0c485d6c((int)uVar25,uVar10,(int)uVar24,
                                      (int)((ulonglong)uVar24 >> 0x20));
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
        uVar25 = FUN_0c3bc0b0();
        unaff_d8 = FUN_0c485d6c((int)uVar24,uVar6,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        iVar11 = FUN_0c1d78e8(unaff_r7[10] * unaff_r7[8] * 4);
        if (iVar11 == 0) {
          FUN_0c3bbfe0();
          FUN_0c1d97ec(3,0x2c74e147,0x214,0x2c74e45d);
          goto LAB_0c3c16f6;
        }
        unaff_r4 = FUN_0c1bef90(0x2c68259c);
        pag_main_anim_state_changed_cb();
        *(uint *)(unaff_r4 + 0x3c) =
             (unaff_r7[10] & 0x7ff) << 10 | 5 | unaff_r7[8] << 0x15 |
             *(uint *)(unaff_r4 + 0x3c) & 0x3e0;
        *(int *)(unaff_r4 + 0x44) = iVar11;
        ingore_call_or_msg(unaff_r4,unaff_r4 + 0x3c);
        FUN_0c1c1c88(unaff_r4 + 0x3c);
        piVar7 = (int *)FUN_0c1d7e94();
        *piVar7 = unaff_r4;
        piVar7[1] = iVar11;
        *(uint *)(unaff_r10 + 0x3c) =
             *(uint *)(unaff_r10 + 0x3c) & 0xffe003ff |
             (((*(uint *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) + 0xf & 0x7f0) << 10;
        unaff_r7[3] = *(uint *)(unaff_r10 + 0x44);
        uVar10 = FUN_0c2e6ca0(unaff_r10 + 0x3c);
        *(undefined4 *)(unaff_r10 + 0x44) = uVar10;
        bVar2 = *(byte *)(unaff_r4 + 0x3c);
        bVar3 = *(byte *)(unaff_r10 + 0x3c) ^ bVar2;
        unaff_r5 = bVar3 & 0x1f;
        if ((bVar3 & 0x1f) == 0) {
          param_3 = ((uint)(*(int *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) - unaff_r7[7];
          if ((int)unaff_r7[4] <= (int)param_3) {
            param_3 = unaff_r7[4];
          }
          uVar20 = (uint)(*(int *)(unaff_r4 + 0x3c) << 0xb) >> 0x15;
          if ((int)uVar20 <= (int)param_3) {
            param_3 = uVar20;
          }
          uVar20 = ((uint)*(ushort *)(unaff_r10 + 0x3e) << 0x10) >> 0x15;
          if ((int)unaff_r7[8] <= (int)uVar20) {
            uVar20 = unaff_r7[8];
          }
          uVar15 = ((uint)*(ushort *)(unaff_r4 + 0x3e) << 0x10) >> 0x15;
          if ((int)uVar15 <= (int)uVar20) {
            uVar20 = uVar15;
          }
          if (-1 < (int)(param_3 | uVar20)) goto LAB_0c3c1824;
          uVar10 = 0x5d;
        }
        else {
          uVar10 = 0x52;
        }
        FUN_0c1d97ec(3,0x2c74e2a7,uVar10,0x2c74e416);
      } while( true );
    }
    param_2 = *(int *)(unaff_r10 + 0x44);
    param_1 = *(int *)(unaff_r4 + 0x44);
    *unaff_r7 = uVar20;
    param_4 = unaff_r7[4];
  } while( true );
LAB_0c3c1824:
  unaff_r7[2] = (int)(short)uVar20;
  iVar11 = FUN_0c1c13f8(bVar2 & 0x1f);
  uVar20 = (uint)(iVar11 << 0x15) >> 0x18;
  unaff_r7[4] = (int)(short)(ushort)(byte)((uint)(iVar11 << 0x15) >> 0x18) * (int)(short)unaff_r7[7]
  ;
  param_3 = param_3 * uVar20;
  unaff_r11 = unaff_r5;
  goto LAB_0c3c1842;
}


