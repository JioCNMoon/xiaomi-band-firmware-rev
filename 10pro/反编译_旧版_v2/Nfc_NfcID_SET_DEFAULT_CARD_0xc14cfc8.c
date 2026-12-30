// Nfc_NfcID_SET_DEFAULT_CARD @ 0xc14cfc8  (FUN_0c3a2658)

undefined4 *
Nfc_NfcID_SET_DEFAULT_CARD
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  param_1[-2] = 0x2ccca5b4;
  iVar1 = (uint)*(byte *)(param_1 + 9) << 0x1f;
  *param_1 = 0x2ccca5c8;
  param_1[1] = 0x2ccca4bc;
  param_1[0xe] = 0x2ccca5dc;
  if (iVar1 < 0) {
    func_0x0c688864(param_1[0xb],param_1[9] & 0xfffffffe,(uint)*(byte *)(param_1 + 9),iVar1,param_4)
    ;
  }
  param_1[1] = 0x2ccca37c;
  func_0x0c150fa0(param_1 + 2);
  param_1[-2] = 0x2ccca528;
  *param_1 = 0x2ccca500;
  param_1[0xe] = 0x2ccca36c;
  func_0x0c14bcdc(param_1 + 0xe);
  func_0x0c688864(param_1 + -2,0x90);
  return param_1 + -2;
}


