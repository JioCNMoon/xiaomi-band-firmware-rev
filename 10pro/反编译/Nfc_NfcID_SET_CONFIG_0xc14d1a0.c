// Nfc_NfcID_SET_CONFIG @ 0xc14d1a0  (FUN_0c3a2658)

undefined4 * Nfc_NfcID_SET_CONFIG(undefined4 *param_1)

{
  *param_1 = 0x2ccca688;
  param_1[0xf] = 0x2ccca69c;
  param_1[2] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) {
    func_0x0c688864(param_1[0xc],param_1[10] & 0xfffffffe);
  }
  param_1[2] = 0x2ccca37c;
  func_0x0c150fa0(param_1 + 3);
  *param_1 = 0x2ccca650;
  param_1[0xf] = 0x2ccca36c;
  func_0x0c14bcdc(param_1 + 0xf);
  func_0x0c688864(param_1,0x8c);
  return param_1;
}


