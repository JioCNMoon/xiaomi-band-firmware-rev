/* Nfc_NfcID_GET_CARD_SWITCHER_TIME @ 0xc14d540 */

void Nfc_NfcID_GET_CARD_SWITCHER_TIME
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  *(char *)(unaff_r4 + 0x20) = (char)param_4;
  if (param_3 == 0) {
    unaff_r4[0xf] = param_1;
    uVar1 = func_0x0c689708();
    unaff_r4[0xe] = uVar1;
    *(undefined1 *)((int)unaff_r4 + 0x81) = 1;
    if ((*(char *)(unaff_r4 + 0x20) != '\0') && (unaff_r4[8] != 0)) {
      func_0x0c6888bc();
    }
    if ((*(char *)((int)unaff_r4 + 0x81) != '\0') && (unaff_r4[0xe] != 0)) {
      func_0x0c6888bc();
    }
  }
  else {
    unaff_r4[0xe] = param_4;
    unaff_r4[0xf] = param_4;
    *(char *)((int)unaff_r4 + 0x81) = (char)param_4;
  }
  *unaff_r4 = uRam0c14d590;
  func_0x0c150ff4(unaff_r4 + 1);
  return;
}

