// FUN_0c971f40 @ 0xc971f40  (thumb)

void FUN_0c971f40(int param_1)

{
  byte bVar1;
  int unaff_r4;
  char in_NG;
  
  if (in_NG == '\0') {
    bVar1 = *(byte *)(unaff_r4 + 0x26c);
  }
  else {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x288),*(uint *)(param_1 + 0x280) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0x26c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x274),*(uint *)(unaff_r4 + 0x26c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0x260);
  }
  else {
    bVar1 = *(byte *)(unaff_r4 + 0x260);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x268),*(uint *)(unaff_r4 + 0x260) & 0xfffffffe);
  }
  nfc_nfcid_capability_set_callback();
  FUN_0c688864();
  return;
}


