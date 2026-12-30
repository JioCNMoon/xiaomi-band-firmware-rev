// calendar_page_main_sync_refresh @ 0xc1021c8  (thumb)

void calendar_page_main_sync_refresh(void)

{
  undefined4 *unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  undefined8 *unaff_r8;
  int unaff_r10;
  char in_ZR;
  undefined8 uVar1;
  
  if (in_ZR != '\0') {
    uVar1 = FUN_0c48607c(*unaff_r4,unaff_r4[1]);
    uVar1 = hal_codec_set_adc_hbf_bypass_cnt
                      (*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24),(int)uVar1,
                       (int)((ulonglong)uVar1 >> 0x20));
    *unaff_r8 = uVar1;
    unaff_r5 = unaff_r5 + 1;
    *(undefined1 *)(unaff_r8 + 1) = 0x13;
  }
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c1021b2 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


