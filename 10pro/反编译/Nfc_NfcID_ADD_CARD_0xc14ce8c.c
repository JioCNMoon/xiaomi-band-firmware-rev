// Nfc_NfcID_ADD_CARD @ 0xc14ce8c  (FUN_0c3a2658)

undefined4 * Nfc_NfcID_ADD_CARD(undefined4 *param_1)

{
  *param_1 = 0x2ccca628;
  param_1[0xe] = 0x2ccca63c;
  param_1[1] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
    func_0x0c688864(param_1[0xb],param_1[9] & 0xfffffffe);
  }
  param_1[1] = 0x2ccca37c;
  func_0x0c150fa0(param_1 + 2);
  *param_1 = 0x2ccca5f0;
  param_1[0xe] = 0x2ccca36c;
  func_0x0c14bcdc(param_1 + 0xe);
  return param_1;
}


