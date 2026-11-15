// Nfc_NfcID_GET_BALANCE @ 0xc1b08ea  (thumb)

undefined4 Nfc_NfcID_GET_BALANCE(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  do {
    if (*(byte *)(param_4 * 8 + 0x200a1b5c) == param_1) {
      return *(undefined4 *)(param_4 * 8 + 0x200a1b60);
    }
    param_4 = param_4 + 1;
  } while (param_4 != 0x2b);
  return 0x2c7a3c85;
}


