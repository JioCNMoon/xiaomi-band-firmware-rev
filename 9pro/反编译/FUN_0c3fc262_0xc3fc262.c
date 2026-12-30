// FUN_0c3fc262 @ 0xc3fc262  (thumb)

void FUN_0c3fc262(void)

{
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  char in_ZR;
  undefined8 uVar1;
  
  while (in_ZR == '\0') {
    if (unaff_r7 == 4) {
      uVar1 = hal_codec_set_adc_hbf_bypass_cnt(*unaff_r8,unaff_r8[1],*unaff_r6,unaff_r6[1]);
      *(undefined8 *)(unaff_r6 + 200) = uVar1;
    }
    else {
      uVar1 = hal_codec_set_adc_hbf_bypass_cnt
                        (unaff_r5[-0x106],unaff_r5[-0x105],unaff_r5[8],unaff_r5[9]);
      *(undefined8 *)(unaff_r5 + 0xd0) = uVar1;
    }
    unaff_r6 = unaff_r6 + 8;
    unaff_r8 = unaff_r8 + 2;
    unaff_r5 = unaff_r5 + 8;
    in_ZR = unaff_r6 == unaff_r4;
  }
  return;
}


