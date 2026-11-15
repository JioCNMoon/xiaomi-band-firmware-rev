/* Nfc_NfcID_GET_BALANCE @ 0xc14d130 */

void Nfc_NfcID_GET_BALANCE(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  char in_NG;
  
  *(undefined4 *)(param_1 + 0x38) = unaff_r5;
  *(undefined4 *)(param_1 + 4) = param_2;
  if (in_NG != '\0') {
    func_0x0c6888b8(*(undefined4 *)(param_1 + 0x2c),*(uint *)(param_1 + 0x24) & 0xfffffffe);
  }
  unaff_r4[1] = uRam0c14d178;
  func_0x0c150ff4(unaff_r4 + 2);
  uVar1 = uRam0c14d180;
  *unaff_r4 = uRam0c14d17c;
  unaff_r4[0xe] = uVar1;
  func_0x0c14bd30(unaff_r4 + 0xe);
  func_0x0c6888b8();
  return;
}

