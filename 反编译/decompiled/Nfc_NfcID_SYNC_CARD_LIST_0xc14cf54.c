/* Nfc_NfcID_SYNC_CARD_LIST @ 0xc14cf54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Nfc_NfcID_SYNC_CARD_LIST(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  uVar1 = _DAT_0c14cf98;
  *(undefined4 *)(unaff_r4 + 0x38) = param_2;
  *(undefined4 *)(unaff_r4 + 4) = uVar1;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x24) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x2c),*(uint *)(unaff_r4 + 0x24) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r4 + 4) = uRam0c14cf9c;
  func_0x0c150ff4(unaff_r4 + 8);
  uVar1 = uRam0c14cfa4;
  *(undefined4 *)(unaff_r5 + unaff_r6) = uRam0c14cfa0;
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  func_0x0c14bd30((undefined4 *)(unaff_r4 + 0x38));
  return;
}

