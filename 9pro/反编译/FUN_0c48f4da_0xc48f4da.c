// FUN_0c48f4da @ 0xc48f4da  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c48f538 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c48f4da(void)

{
  uint uVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  
  if (in_ZR || in_NG != in_OV) {
    uVar1 = hal_dma_get_chan(auStack_18);
    uVar1 = uVar1 & 3;
    uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
    if (uVar1 != 1) {
      if (uVar1 == 2) {
        uVar2 = FUN_0c48a578(auStack_18[0],uVar3,uStack_10,1);
      }
      else {
        if (uVar1 == 0) {
          uVar2 = FUN_0c48a578(auStack_18[0],uVar3,uStack_10,1);
          return uVar2;
        }
        uVar2 = FUN_0c48a128(auStack_18[0],uVar3,uStack_10);
      }
      return CONCAT44((int)((ulonglong)uVar2 >> 0x20) + -0x80000000,(int)uVar2);
    }
    uVar2 = FUN_0c48a128(auStack_18[0],uVar3,uStack_10);
  }
  else {
    uVar2 = hal_codec_set_adc_hbf_bypass_cnt();
  }
  return uVar2;
}


