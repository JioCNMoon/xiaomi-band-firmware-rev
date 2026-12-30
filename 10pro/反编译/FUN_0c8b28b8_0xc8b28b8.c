// FUN_0c8b28b8 @ 0xc8b28b8  (thumb)

void FUN_0c8b28b8(void)

{
  int unaff_r5;
  
  if ((int)((uint)*(byte *)(unaff_r5 + 0x280) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x288),*(uint *)(unaff_r5 + 0x280) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x274) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x27c),*(uint *)(unaff_r5 + 0x274) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x268) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x270),*(uint *)(unaff_r5 + 0x268) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x25c) << 0x1f)) {
    nfc_nfcid_capability_set_callback();
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x264),*(uint *)(unaff_r5 + 0x25c) & 0xfffffffe);
  nfc_nfcid_capability_set_callback();
  return;
}


