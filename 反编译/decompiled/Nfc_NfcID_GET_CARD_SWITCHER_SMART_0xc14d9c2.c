/* Nfc_NfcID_GET_CARD_SWITCHER_SMART @ 0xc14d9c2 */

void Nfc_NfcID_GET_CARD_SWITCHER_SMART
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  
  *param_1 = param_4;
  func_0x0c151d5c(param_1 + 1);
  *(undefined4 *)(unaff_r4 + 8) = 0;
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  return;
}

