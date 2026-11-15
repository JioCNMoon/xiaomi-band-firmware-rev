/* Nfc_NfcID_SET_CONFIG @ 0xc14d1a0 */

void Nfc_NfcID_SET_CONFIG(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_NG;
  
  *(undefined4 *)(unaff_r4 + 0x38) = param_2;
  *(undefined4 *)(unaff_r4 + 4) = param_3;
  if (in_NG != '\0') {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x2c),*(uint *)(unaff_r4 + 0x24) & 0xfffffffe);
  }
  *(undefined4 *)(unaff_r4 + 4) = uRam0c14d1e8;
  func_0x0c150ff4(unaff_r4 + 8);
  uVar1 = uRam0c14d1f0;
  *(undefined4 *)(unaff_r5 + unaff_r6) = uRam0c14d1ec;
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  func_0x0c14bd30((undefined4 *)(unaff_r4 + 0x38));
  func_0x0c6888b8();
  return;
}

