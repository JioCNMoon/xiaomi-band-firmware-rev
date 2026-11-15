/* Nfc_NfcID_ISSUE_CARD @ 0xc14ce24 */

undefined4 *
Nfc_NfcID_ISSUE_CARD(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  
  *param_1 = param_4;
  param_1[0xf] = unaff_r5;
  param_1[2] = param_2;
  if (param_3 << 0x1f < 0) {
    func_0x0c6888b8(param_1[0xc],param_1[10] & 0xfffffffe);
  }
  param_1[2] = uRam0c14ce6c;
  func_0x0c150ff4(param_1 + 3);
  uVar1 = uRam0c14ce74;
  *param_1 = uRam0c14ce70;
  param_1[0xf] = uVar1;
  func_0x0c14bd30(param_1 + 0xf);
  return param_1;
}

