// FUN_0c3c17e4 @ 0xc3c17e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c17e4(byte param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int unaff_r4;
  int iVar20;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r10;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 unaff_d8;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
code_r0x0c3c17e4:
  if ((int)param_4 <= (int)param_3) {
    param_3 = param_4;
  }
  uVar19 = (uint)(*(int *)(unaff_r4 + 0x3c) << 0xb) >> 0x15;
  if ((int)uVar19 <= (int)param_3) {
    param_3 = uVar19;
  }
  uVar19 = ((uint)*(ushort *)(unaff_r10 + 0x3e) << 0x10) >> 0x15;
  if ((int)unaff_r7[8] <= (int)uVar19) {
    uVar19 = unaff_r7[8];
  }
  uVar13 = ((uint)*(ushort *)(unaff_r4 + 0x3e) << 0x10) >> 0x15;
  if ((int)uVar13 <= (int)uVar19) {
    uVar19 = uVar13;
  }
  if (-1 < (int)(param_3 | uVar19)) {
    unaff_r7[2] = (int)(short)uVar19;
    iVar4 = FUN_0c1c13f8(param_1 & 0x1f);
    uVar13 = (uint)(iVar4 << 0x15) >> 0x18;
    unaff_r7[4] = (int)(short)(ushort)(byte)((uint)(iVar4 << 0x15) >> 0x18) *
                  (int)(short)unaff_r7[7];
    param_3 = param_3 * uVar13;
    uVar19 = unaff_r5;
    do {
      if ((int)unaff_r7[2] <= (int)(short)unaff_r5) goto LAB_0c3c17c0;
      iVar16 = *(int *)(unaff_r10 + 0x44);
      iVar4 = *(int *)(unaff_r4 + 0x44);
      *unaff_r7 = uVar13;
      unaff_r7[1] = param_3;
      watch_breath(iVar4 + uVar19,iVar16 + unaff_r7[4]);
      uVar13 = *unaff_r7;
      iVar4 = *(int *)(unaff_r4 + 0x3c);
      unaff_r7[4] = ((uint)(*(int *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) * uVar13 + unaff_r7[4];
      uVar19 = ((uint)(iVar4 << 0xb) >> 0x15) * uVar13 + uVar19;
      param_3 = unaff_r7[1];
      unaff_r5 = unaff_r5 + 1;
    } while( true );
  }
  uVar14 = 0x5d;
  do {
    FUN_0c1d97ec(3,0x2c74e2a7,uVar14,0x2c74e416);
LAB_0c3c17c0:
    *(uint *)(unaff_r10 + 0x44) = unaff_r7[3];
    unaff_r7[7] = (int)(short)((short)unaff_r7[10] + (short)unaff_r7[7] + (short)unaff_r7[6]);
    do {
      while( true ) {
        FUN_0c1d8a86(*(undefined4 *)(unaff_r6 + 0x28),unaff_r7 + 0x10,unaff_r7 + 0xf,unaff_r7 + 0xe)
        ;
        uVar19 = *(byte *)((int)unaff_r7 + 0x6b) & 1;
        if ((*(byte *)((int)unaff_r7 + 0x6b) & 1) == 0) break;
        if (unaff_r7[0x10] == 0x23) {
          uVar13 = unaff_r7[0xb];
          if (uVar13 != 0) {
            if (uVar13 == 1) {
              unaff_r7[0xb] = 0;
            }
            else if (uVar13 == 2) {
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
    uVar23 = FUN_0c3bc0b0();
    uVar14 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    uVar23 = FUN_0c485d6c((int)unaff_d8,uVar14,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
    uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
    FUN_0c486004();
    uVar24 = hal_codec_set_adc_hbf_bypass_cnt();
    iVar4 = FUN_0c4865f8((int)uVar23,uVar6,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)FUN_0c1d7e94();
      uVar6 = FUN_0c3c0864();
      *puVar5 = uVar6;
      puVar5[1] = 0;
      unaff_d8 = FUN_0c485d6c((int)unaff_d8,uVar14);
LAB_0c3c15a0:
      uVar23 = FUN_0c486004((int)*(short *)(unaff_r6 + 0x2e));
      uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
      uVar22 = (undefined4)unaff_d8;
      uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      if (*(short *)(unaff_r6 + 0x30) < 0) {
        if (unaff_r7[5] == 2) {
          uVar24 = FUN_0c486004();
          uVar24 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar22,uVar6);
          uVar24 = FUN_0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
        }
        else {
          if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
          uVar24 = FUN_0c486004();
          uVar24 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar22,uVar6);
        }
        uVar23 = hal_codec_set_adc_hbf_bypass_cnt
                           ((int)uVar23,uVar14,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      }
      else {
        if (unaff_r7[5] == 2) {
          uVar24 = FUN_0c486004();
          uVar24 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar22,uVar6);
          uVar24 = FUN_0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
        }
        else {
          if (unaff_r7[5] != 3) goto LAB_0c3c15e4;
          uVar24 = FUN_0c486004();
          uVar24 = hal_codec_set_adc_hbf_bypass_cnt
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar22,uVar6);
        }
        uVar23 = FUN_0c485d6c((int)uVar23,uVar14,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      }
LAB_0c3c15e4:
      if (*(int *)(unaff_r6 + 0x24) != 0) {
        FUN_0c1bbaba(*(int *)(unaff_r6 + 0x24),1);
        FUN_0c1c2840();
      }
      unaff_r7[0x10] = 0xe001e001;
      FUN_0c1c0ad4();
      iVar4 = FUN_0c1ba7f6();
      bVar2 = *(byte *)(unaff_r6 + 0x46);
      uVar15 = (ushort)bVar2;
      if (bVar2 != 0) {
        if (bVar2 == 1) {
          uVar15 = (short)*(ushort *)(iVar4 + 8) >> 1;
        }
        else {
          uVar15 = *(ushort *)(iVar4 + 8);
          if (bVar2 != 2) {
            uVar15 = 0;
          }
        }
      }
      sVar3 = *(short *)(unaff_r6 + 0x2c) - uVar15;
      uVar14 = FUN_0c1ba802();
      uVar24 = FUN_0c3bc0b0((int)sVar3,uVar14);
      uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar4 = FUN_0c1d7fe2();
      if (iVar4 == 0) {
        FUN_0c1bc880();
        iVar4 = (*(ushort *)(unaff_r6 + 0x18) + 1) - (uint)*(ushort *)(unaff_r6 + 0x14);
        iVar16 = (int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f) >> 1;
        iVar4 = (*(ushort *)(unaff_r6 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r6 + 0x16);
        iVar17 = (int)(short)iVar4 - (iVar4 * 0x10000 >> 0x1f) >> 1;
        unaff_r7[0xb] = *(uint *)(unaff_r6 + 0x38);
        iVar4 = (int)unaff_r7[8] >> 1;
        iVar18 = (int)(short)(sVar3 + (short)iVar4);
        while( true ) {
          uVar22 = (undefined4)((ulonglong)uVar23 >> 0x20);
          uVar6 = (undefined4)uVar23;
          if (unaff_r7[0xb] == 0) break;
          iVar20 = *(int *)unaff_r7[0xb];
          iVar1 = (int)*(short *)(iVar20 + 0x2c) >> 1;
          if (*(short *)(unaff_r6 + 0x30) < 0) {
            uVar21 = FUN_0c3bc0b0(iVar18);
            uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
            uVar23 = FUN_0c4860d8((int)uVar21,uVar10,0,0x3fe00000);
            uVar25 = hal_codec_set_adc_hbf_bypass_cnt
                               (uVar6,uVar22,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
            uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
            uVar26 = FUN_0c486004(iVar18);
            uVar11 = (undefined4)((ulonglong)uVar26 >> 0x20);
            uVar23 = FUN_0c4860d8((int)uVar25,uVar12,0x54442d11,_clear_state);
            uVar8 = FUN_0c48632c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40668000);
            uVar23 = FUN_0c4897b8(uVar8);
            uVar23 = FUN_0c4860d8((int)uVar26,uVar11,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
            uVar27 = FUN_0c486004(iVar16);
            uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar27,
                                  (int)((ulonglong)uVar27 >> 0x20));
            uVar27 = FUN_0c486004(iVar1);
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar27,
                       (int)((ulonglong)uVar27 >> 0x20));
            sVar3 = FUN_0c486638();
            unaff_r7[8] = (int)sVar3;
            uVar23 = FUN_0c48f4c8(uVar8);
            uVar23 = FUN_0c4860d8((int)uVar26,uVar11,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
            uVar26 = FUN_0c486004(iVar17);
            uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar26,
                                  (int)((ulonglong)uVar26 >> 0x20));
            uVar26 = FUN_0c486004(iVar4);
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar26,
                       (int)((ulonglong)uVar26 >> 0x20));
            sVar3 = FUN_0c486638();
            uVar23 = FUN_0c485d6c((int)uVar25,uVar12,0,0x4070e000);
            while( true ) {
              uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
              uVar8 = (undefined4)uVar23;
              iVar9 = FUN_0c4865f8(uVar8,uVar12,0,0x40768000);
              if (iVar9 == 0) break;
              uVar23 = hal_codec_set_adc_hbf_bypass_cnt(uVar8,uVar12,0,0x40768000);
            }
            uRam200a1cc5 = 0;
            nfccard_add_more_byd_key_success(iVar20,unaff_r7[8]);
            uRam200a1cc5 = 1;
            nfc_nfcid_crack_sector_callback(iVar20,(int)sVar3);
            ar_EG(iVar20,iVar1,iVar4);
            FUN_0c4860d8(uVar8,uVar12,0,0x40240000);
            sVar3 = FUN_0c486638();
            pl_PL(iVar20,(int)sVar3);
            uVar23 = hal_codec_set_adc_hbf_bypass_cnt(uVar6,uVar22,(int)uVar21,uVar10);
            uVar23 = hal_codec_set_adc_hbf_bypass_cnt
                               ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,uVar14);
          }
          else {
            uVar25 = FUN_0c3bc0b0(iVar18);
            uVar10 = (undefined4)((ulonglong)uVar25 >> 0x20);
            uVar23 = FUN_0c4860d8((int)uVar25,uVar10,0,0x3fe00000);
            uVar26 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar6,uVar22);
            uVar12 = (undefined4)((ulonglong)uVar26 >> 0x20);
            uVar27 = FUN_0c486004(iVar18);
            uVar11 = (undefined4)((ulonglong)uVar27 >> 0x20);
            uVar23 = FUN_0c4860d8((int)uVar26,uVar12,_is_visible,0x400921fb);
            uVar8 = FUN_0c48632c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40668000);
            uVar23 = FUN_0c4897b8(uVar8);
            uVar21 = FUN_0c48f4c8(uVar8);
            uRam200a1cc5 = 0;
            *(undefined8 *)(unaff_r7 + 8) = uVar21;
            uVar23 = FUN_0c4860d8((int)uVar27,uVar11,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
            uVar21 = FUN_0c486004(iVar16);
            uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,
                                  (int)((ulonglong)uVar21 >> 0x20));
            uVar21 = FUN_0c486004(iVar1);
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,
                       (int)((ulonglong)uVar21 >> 0x20));
            sVar3 = FUN_0c486638();
            nfccard_add_more_byd_key_success(iVar20,(int)sVar3);
            uRam200a1cc5 = 1;
            uVar23 = FUN_0c4860d8((int)uVar27,uVar11,unaff_r7[8],unaff_r7[9]);
            uVar21 = FUN_0c486004(iVar17);
            uVar23 = FUN_0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,
                                  (int)((ulonglong)uVar21 >> 0x20));
            uVar21 = FUN_0c486004(iVar4);
            hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,
                       (int)((ulonglong)uVar21 >> 0x20));
            sVar3 = FUN_0c486638();
            nfc_nfcid_crack_sector_callback(iVar20,(int)sVar3);
            ar_EG(iVar20,iVar1,iVar4);
            uVar23 = FUN_0c485d6c((int)uVar26,uVar12,0,0x40568000);
            FUN_0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40240000);
            sVar3 = FUN_0c486638();
            pl_PL(iVar20,(int)sVar3);
            uVar23 = FUN_0c485d6c(uVar6,uVar22,(int)uVar25,uVar10);
            uVar23 = FUN_0c485d6c((int)uVar24,uVar14,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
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
    uVar24 = FUN_0c3bc0b0();
    unaff_d8 = FUN_0c485d6c((int)uVar23,uVar6,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
    iVar4 = FUN_0c1d78e8(unaff_r7[10] * unaff_r7[8] * 4);
    if (iVar4 == 0) {
      FUN_0c3bbfe0();
      FUN_0c1d97ec(3,0x2c74e147,0x214,0x2c74e45d);
      goto LAB_0c3c16f6;
    }
    unaff_r4 = FUN_0c1bef90(0x2c68259c);
    pag_main_anim_state_changed_cb();
    *(uint *)(unaff_r4 + 0x3c) =
         (unaff_r7[10] & 0x7ff) << 10 | 5 | unaff_r7[8] << 0x15 | *(uint *)(unaff_r4 + 0x3c) & 0x3e0
    ;
    *(int *)(unaff_r4 + 0x44) = iVar4;
    ingore_call_or_msg(unaff_r4,unaff_r4 + 0x3c);
    FUN_0c1c1c88(unaff_r4 + 0x3c);
    piVar7 = (int *)FUN_0c1d7e94();
    *piVar7 = unaff_r4;
    piVar7[1] = iVar4;
    *(uint *)(unaff_r10 + 0x3c) =
         *(uint *)(unaff_r10 + 0x3c) & 0xffe003ff |
         (((*(uint *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) + 0xf & 0x7f0) << 10;
    unaff_r7[3] = *(uint *)(unaff_r10 + 0x44);
    uVar14 = FUN_0c2e6ca0(unaff_r10 + 0x3c);
    *(undefined4 *)(unaff_r10 + 0x44) = uVar14;
    param_1 = *(byte *)(unaff_r4 + 0x3c);
    bVar2 = *(byte *)(unaff_r10 + 0x3c) ^ param_1;
    unaff_r5 = bVar2 & 0x1f;
    if ((bVar2 & 0x1f) == 0) break;
    uVar14 = 0x52;
  } while( true );
  param_3 = ((uint)(*(int *)(unaff_r10 + 0x3c) << 0xb) >> 0x15) - unaff_r7[7];
  param_4 = unaff_r7[4];
  goto code_r0x0c3c17e4;
}


