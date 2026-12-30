// FUN_0c8fa1dc @ 0xc8fa1dc  (thumb)

void FUN_0c8fa1dc(int param_1)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x260) = param_1;
  FUN_0c688864(param_1,*(int *)(unaff_r4 + 0x264) - param_1);
  nfc_nfcid_capability_set_callback();
  return;
}


