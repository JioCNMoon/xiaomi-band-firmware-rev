// bt_disconnect_except_this @ 0xc3fc23e  (thumb)

void bt_disconnect_except_this(int param_1)

{
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined8 uVar1;
  
  do {
    if (unaff_r7 == 4) {
      uVar1 = hal_codec_set_adc_hbf_bypass_cnt(*unaff_r8,unaff_r8[1],*unaff_r6,unaff_r6[1]);
      *(undefined8 *)(unaff_r6 + 200) = uVar1;
    }
    else {
      uVar1 = hal_codec_set_adc_hbf_bypass_cnt
                        (unaff_r5[-0x10e],unaff_r5[-0x10d],*unaff_r5,unaff_r5[1]);
      *(undefined8 *)(unaff_r5 + 200) = uVar1;
    }
    unaff_r6 = unaff_r6 + 8;
    unaff_r8 = unaff_r8 + 2;
    unaff_r5 = unaff_r5 + 8;
  } while (unaff_r6 != (undefined4 *)(param_1 + 0x788));
  return;
}


