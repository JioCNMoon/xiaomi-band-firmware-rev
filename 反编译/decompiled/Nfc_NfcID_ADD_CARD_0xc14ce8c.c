/* Nfc_NfcID_ADD_CARD @ 0xc14ce8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Nfc_NfcID_ADD_CARD(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  uVar1 = _DAT_0c14ced0;
  *(undefined4 *)(unaff_r4 + 0x3c) = param_2;
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  if ((int)((uint)*(byte *)(unaff_r4 + 0x28) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x30),*(uint *)(unaff_r4 + 0x28) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r4 + 8) = uRam0c14ced4;
  func_0x0c150ff4(unaff_r4 + 0xc);
  uVar1 = uRam0c14cedc;
  *(undefined4 *)(unaff_r5 + unaff_r6) = uRam0c14ced8;
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  func_0x0c14bd30((undefined4 *)(unaff_r4 + 0x3c));
  return;
}

