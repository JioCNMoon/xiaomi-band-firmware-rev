// clear_flag @ 0xc3c1ae0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clear_flag(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 unaff_s16;
  undefined8 unaff_d9;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar13 = CONCAT44(param_2,unaff_r8);
  do {
    uVar12 = FUN_0c486004();
    uVar13 = FUN_0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar12 = FUN_0c486004(unaff_r11);
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
               (int)((ulonglong)uVar12 >> 0x20));
    sVar1 = FUN_0c486638();
    *(int *)(unaff_r7 + 0x20) = (int)sVar1;
    uVar13 = FUN_0c48f4c8(unaff_s16);
    uVar13 = FUN_0c4860d8((int)unaff_d13,(int)((ulonglong)unaff_d13 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar12 = FUN_0c486004();
    uVar13 = FUN_0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
    uVar12 = FUN_0c486004();
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
               (int)((ulonglong)uVar12 >> 0x20));
    sVar1 = FUN_0c486638();
    uVar13 = FUN_0c485d6c((int)unaff_d14,(int)((ulonglong)unaff_d14 >> 0x20),0,0x4070e000);
    while (uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20), uVar3 = (undefined4)uVar13,
          iVar4 = FUN_0c4865f8(uVar3,uVar8,0,0x40768000), iVar4 != 0) {
      uVar13 = hal_codec_set_adc_hbf_bypass_cnt(uVar3,uVar8,0,0x40768000);
    }
    uRam200a1cc5 = 0;
    nfccard_add_more_byd_key_success(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20));
    uRam200a1cc5 = 1;
    nfc_nfcid_crack_sector_callback(unaff_r4,(int)sVar1);
    ar_EG(unaff_r4,unaff_r11);
    FUN_0c4860d8(uVar3,uVar8,0,0x40240000);
    sVar1 = FUN_0c486638();
    pl_PL(unaff_r4,(int)sVar1);
    hal_codec_set_adc_hbf_bypass_cnt
              ((int)unaff_d9,(int)((ulonglong)unaff_d9 >> 0x20),(int)unaff_d15,
               (int)((ulonglong)unaff_d15 >> 0x20));
    unaff_d9 = hal_codec_set_adc_hbf_bypass_cnt();
    while( true ) {
      uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
      uVar3 = (undefined4)unaff_d9;
      *(undefined4 *)(unaff_r7 + 0x2c) =
           *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + *(int *)(unaff_r6 + 0x34) + 4);
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        FUN_0c1c2840();
        if (*(int *)(unaff_r6 + 0x24) != 0) {
          FUN_0c1bba44(*(int *)(unaff_r6 + 0x24),1);
        }
        if (unaff_r10 != 0) {
          FUN_0c1c2784();
        }
        return;
      }
      unaff_r4 = **(int **)(unaff_r7 + 0x2c);
      unaff_r11 = (int)*(short *)(unaff_r4 + 0x2c) >> 1;
      if (*(short *)(unaff_r6 + 0x30) < 0) break;
      uVar9 = FUN_0c3bc0b0();
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar13 = FUN_0c4860d8((int)uVar9,uVar5,0,0x3fe00000);
      uVar10 = FUN_0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar3,uVar8);
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0c486004();
      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar13 = FUN_0c4860d8((int)uVar10,uVar6,_is_visible,0x400921fb);
      uVar2 = FUN_0c48632c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40668000);
      uVar13 = FUN_0c4897b8(uVar2);
      uVar12 = FUN_0c48f4c8(uVar2);
      uRam200a1cc5 = 0;
      *(undefined8 *)(unaff_r7 + 0x20) = uVar12;
      uVar13 = FUN_0c4860d8((int)uVar11,uVar7,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      uVar12 = FUN_0c486004();
      uVar13 = FUN_0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar12 = FUN_0c486004(unaff_r11);
      hal_codec_set_adc_hbf_bypass_cnt
                ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                 (int)((ulonglong)uVar12 >> 0x20));
      sVar1 = FUN_0c486638();
      nfccard_add_more_byd_key_success(unaff_r4,(int)sVar1);
      uRam200a1cc5 = 1;
      uVar13 = FUN_0c4860d8((int)uVar11,uVar7,*(undefined4 *)(unaff_r7 + 0x20),
                            *(undefined4 *)(unaff_r7 + 0x24));
      uVar12 = FUN_0c486004();
      uVar13 = FUN_0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                            (int)((ulonglong)uVar12 >> 0x20));
      uVar12 = FUN_0c486004();
      hal_codec_set_adc_hbf_bypass_cnt
                ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                 (int)((ulonglong)uVar12 >> 0x20));
      sVar1 = FUN_0c486638();
      nfc_nfcid_crack_sector_callback(unaff_r4,(int)sVar1);
      ar_EG(unaff_r4,unaff_r11);
      uVar13 = FUN_0c485d6c((int)uVar10,uVar6,0,0x40568000);
      FUN_0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40240000);
      sVar1 = FUN_0c486638();
      pl_PL(unaff_r4,(int)sVar1);
      FUN_0c485d6c(uVar3,uVar8,(int)uVar9,uVar5);
      unaff_d9 = FUN_0c485d6c();
    }
    unaff_d15 = FUN_0c3bc0b0();
    uVar13 = FUN_0c4860d8((int)unaff_d15,(int)((ulonglong)unaff_d15 >> 0x20),0,0x3fe00000);
    unaff_d14 = hal_codec_set_adc_hbf_bypass_cnt
                          (uVar3,uVar8,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    unaff_d13 = FUN_0c486004();
    uVar13 = FUN_0c4860d8((int)unaff_d14,(int)((ulonglong)unaff_d14 >> 0x20),0x54442d11,_clear_state
                         );
    unaff_s16 = FUN_0c48632c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40668000);
    uVar13 = FUN_0c4897b8(unaff_s16);
    uVar13 = FUN_0c4860d8((int)unaff_d13,(int)((ulonglong)unaff_d13 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
  } while( true );
}


