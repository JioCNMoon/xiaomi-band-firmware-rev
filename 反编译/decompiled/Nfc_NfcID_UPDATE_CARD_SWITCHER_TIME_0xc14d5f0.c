/* Nfc_NfcID_UPDATE_CARD_SWITCHER_TIME @ 0xc14d5f0 */

void Nfc_NfcID_UPDATE_CARD_SWITCHER_TIME(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  uVar1 = func_0x0c689708();
  unaff_r4[0xe] = uVar1;
  *(undefined1 *)((int)unaff_r4 + 0x81) = 1;
  if ((*(char *)(unaff_r4 + 0x20) != '\0') && (unaff_r4[8] != 0)) {
    func_0x0c6888bc();
  }
  if ((*(char *)((int)unaff_r4 + 0x81) != '\0') && (unaff_r4[0xe] != 0)) {
    func_0x0c6888bc();
  }
  *unaff_r4 = uRam0c14d640;
  func_0x0c150ff4(unaff_r4 + 1);
  func_0x0c6888b8();
  return;
}

