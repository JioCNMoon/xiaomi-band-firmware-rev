/* Nfc_NfcID_DEL_CARD @ 0xc14ceec */

undefined4 *
Nfc_NfcID_DEL_CARD(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  
  *param_1 = param_4;
  param_1[0xe] = unaff_r5;
  param_1[1] = param_2;
  if (param_3 << 0x1f < 0) {
    func_0x0c6888b8(param_1[0xb],param_1[9] & 0xfffffffe);
  }
  param_1[1] = uRam0c14cf34;
  func_0x0c150ff4(param_1 + 2);
  uVar1 = uRam0c14cf3c;
  *param_1 = uRam0c14cf38;
  param_1[0xe] = uVar1;
  func_0x0c14bd30(param_1 + 0xe);
  return param_1;
}

