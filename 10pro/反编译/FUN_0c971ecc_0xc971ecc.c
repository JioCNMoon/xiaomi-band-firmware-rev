// FUN_0c971ecc @ 0xc971ecc  (thumb)

void FUN_0c971ecc(void)

{
  byte bVar1;
  int unaff_r4;
  char in_NG;
  
  if (in_NG == '\0') {
    bVar1 = *(byte *)(unaff_r4 + 0x260);
  }
  else {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x274),*(uint *)(unaff_r4 + 0x26c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0x260);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    nfc_nfcid_capability_set_callback();
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x268),*(uint *)(unaff_r4 + 0x260) & 0xfffffffe);
  nfc_nfcid_capability_set_callback();
  return;
}


