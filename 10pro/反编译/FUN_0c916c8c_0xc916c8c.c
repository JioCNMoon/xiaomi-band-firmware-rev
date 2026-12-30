// FUN_0c916c8c @ 0xc916c8c  (thumb)

void FUN_0c916c8c(void)

{
  int in_r3;
  int unaff_r4;
  
  if (in_r3 << 0x1f < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x270),*(uint *)(unaff_r4 + 0x268) & 0xfffffffe);
    nfc_nfcid_capability_set_callback();
    return;
  }
  nfc_nfcid_capability_set_callback();
  return;
}


