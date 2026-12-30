// FUN_0c8b285e @ 0xc8b285e  (thumb)

void FUN_0c8b285e(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 *puVar3;
  
  puVar2 = unaff_r4 + 2;
  puVar3 = (undefined4 *)*unaff_r4;
  if ((int)((uint)*(byte *)(unaff_r4 + 3) << 0x1f) < 0) goto LAB_0c8b2882;
  while (FUN_0c688864(unaff_r4,0x18), unaff_r4 = puVar3, puVar3 != (undefined4 *)0x0) {
    while( true ) {
      puVar2 = unaff_r4 + 2;
      puVar3 = (undefined4 *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 3) << 0x1f)) break;
LAB_0c8b2882:
      FUN_0c688864(puVar2[3],puVar2[1] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x18);
      unaff_r4 = puVar3;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c8b289a;
    }
  }
LAB_0c8b289a:
  iVar1 = *(int *)(unaff_r5 + 0x2a8);
  *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r5 + 0x2ac) << 2);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x28c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x294),*(uint *)(unaff_r5 + 0x28c) & 0xfffffffe);
  }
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


