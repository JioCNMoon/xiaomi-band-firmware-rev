// Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME @ 0xc1b2c5c  (thumb)

void Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c06b0e8(6,0x2c676892,0x2c67b090,*(int *)(param_1 + 0x10),param_4);
    norOjn(*(undefined4 *)(param_1 + 0x10));
    FUN_0c187988(param_1,0x2c5eba9c,0x19,0);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


