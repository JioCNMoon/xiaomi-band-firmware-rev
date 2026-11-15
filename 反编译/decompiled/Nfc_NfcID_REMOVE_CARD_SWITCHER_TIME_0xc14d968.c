/* Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME @ 0xc14d968 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((in_r3 != 0) && (*(int *)(unaff_r4 + 0x40) != 0)) {
    func_0x0c6888bc();
  }
  *(undefined4 *)(unaff_r4 + 8) = _DAT_0c14d9b0;
  func_0x0c150ff4(unaff_r4 + 0xc);
  uVar1 = uRam0c14d9b8;
  *(undefined4 *)(unaff_r5 + unaff_r6) = uRam0c14d9b4;
  *(undefined4 *)(unaff_r4 + 0x8c) = uVar1;
  func_0x0c14bd30((undefined4 *)(unaff_r4 + 0x8c));
  func_0x0c6888b8();
  return;
}

