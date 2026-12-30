// FUN_0c3dac40 @ 0xc3dac40  (thumb)

void FUN_0c3dac40(int param_1,uint param_2)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r9;
  
  param_2 = param_2 & 4;
  if (param_2 != 0) {
    param_2 = param_1 - 1;
  }
  if (*(uint *)(unaff_r4 + 100) != param_2) {
    *(uint *)(unaff_r4 + 100) = param_2;
    FUN_0c3d5384();
    nfccard_add_more_byd_key_success();
    nfc_nfcid_crack_sector_callback();
    if (*(short *)(unaff_r5 + 0x16) != 0) {
      ar_EG();
      pl_PL();
    }
    FUN_0c1c1c88(unaff_r4 + 0x3c);
  }
  *(undefined4 *)(unaff_r9 + 0x24) = unaff_r6;
  return;
}


