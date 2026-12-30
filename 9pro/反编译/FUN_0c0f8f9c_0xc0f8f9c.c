// FUN_0c0f8f9c @ 0xc0f8f9c  (thumb)

undefined4 FUN_0c0f8f9c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  
  if (param_3 < param_4 >> 2) {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    nfc_tap_nfc_timeout_timer_cb(param_1,param_2 / 2);
    *(int *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + (*(int *)(unaff_r4 + 0xc) - iVar1);
  }
  *(undefined1 *)(unaff_r4 + 0x4d) = 7;
  return 0;
}


