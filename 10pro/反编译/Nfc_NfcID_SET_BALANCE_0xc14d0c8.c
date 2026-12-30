// Nfc_NfcID_SET_BALANCE @ 0xc14d0c8  (thumb)

undefined4 * Nfc_NfcID_SET_BALANCE(undefined4 *param_1)

{
  *param_1 = 0x2ccca628;
  param_1[0xe] = 0x2ccca63c;
  param_1[1] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
    FUN_0c688864(param_1[0xb],param_1[9] & 0xfffffffe);
  }
  param_1[1] = 0x2ccca37c;
  FUN_0c150fa0(param_1 + 2);
  *param_1 = 0x2ccca5f0;
  param_1[0xe] = 0x2ccca36c;
  FUN_0c14bcdc(param_1 + 0xe);
  FUN_0c688864(param_1,0x88);
  return param_1;
}


