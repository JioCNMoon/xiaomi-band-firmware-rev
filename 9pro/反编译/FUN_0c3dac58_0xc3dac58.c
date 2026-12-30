// FUN_0c3dac58 @ 0xc3dac58  (thumb)

void FUN_0c3dac58(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r9;
  int in_r12;
  int in_lr;
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_4 = 0;
    do {
      uVar1 = param_4 + 1;
      if (in_lr < *(int *)(in_r12 + 4 + uVar1 * 8)) break;
      param_4 = uVar1;
    } while (uVar1 < param_1 - 1);
  }
  else {
    do {
      uVar1 = param_4 + 1;
      if (in_lr < *(int *)(in_r12 + uVar1 * 4)) break;
      param_4 = uVar1;
    } while (uVar1 < param_1 - 1);
  }
  if (param_1 <= param_4) {
    param_4 = param_1 - 1;
  }
  if (*(uint *)(unaff_r4 + 100) != param_4) {
    *(uint *)(unaff_r4 + 100) = param_4;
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


