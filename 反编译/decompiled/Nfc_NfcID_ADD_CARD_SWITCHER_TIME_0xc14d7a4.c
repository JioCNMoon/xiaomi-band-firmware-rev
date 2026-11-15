/* Nfc_NfcID_ADD_CARD_SWITCHER_TIME @ 0xc14d7a4 */

void Nfc_NfcID_ADD_CARD_SWITCHER_TIME(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (param_1 != 0) {
    func_0x0c6888bc();
  }
  if ((*(char *)(unaff_r4 + 0x89) != '\0') && (*(int *)(unaff_r4 + 0x40) != 0)) {
    func_0x0c6888bc();
  }
  *(undefined4 *)(unaff_r4 + 8) = uRam0c14d7ec;
  func_0x0c150ff4(unaff_r4 + 0xc);
  uVar1 = uRam0c14d7f4;
  *(undefined4 *)(unaff_r5 + unaff_r6) = uRam0c14d7f0;
  *(undefined4 *)(unaff_r4 + 0x8c) = uVar1;
  func_0x0c14bd30((undefined4 *)(unaff_r4 + 0x8c));
  return;
}

