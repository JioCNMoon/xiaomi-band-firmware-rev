// FUN_0c48f582 @ 0xc48f582  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c48f5b4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c48f582(void)

{
  uint uVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  
  if (!in_ZR && in_NG == in_OV) {
    uVar2 = hal_codec_set_adc_hbf_bypass_cnt();
    return uVar2;
  }
  uVar1 = hal_dma_get_chan(auStack_18);
  uVar2 = FUN_0c48a958(auStack_18[0],(int)((ulonglong)in_d0 >> 0x20),uStack_10,(uVar1 & 1) * -2 + 1)
  ;
  return uVar2;
}


