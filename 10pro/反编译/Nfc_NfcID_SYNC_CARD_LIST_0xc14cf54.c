// Nfc_NfcID_SYNC_CARD_LIST @ 0xc14cf54  (FUN_0c3a2658)

undefined4 *
Nfc_NfcID_SYNC_CARD_LIST
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0x2ccca5b4;
  iVar1 = (uint)*(byte *)(param_1 + 0xb) << 0x1f;
  param_1[2] = 0x2ccca5c8;
  param_1[3] = 0x2ccca4bc;
  param_1[0x10] = 0x2ccca5dc;
  if (iVar1 < 0) {
    func_0x0c688864(param_1[0xd],param_1[0xb] & 0xfffffffe,(uint)*(byte *)(param_1 + 0xb),iVar1,
                    param_4);
  }
  param_1[3] = 0x2ccca37c;
  func_0x0c150fa0(param_1 + 4);
  *param_1 = 0x2ccca528;
  param_1[2] = 0x2ccca500;
  param_1[0x10] = 0x2ccca36c;
  func_0x0c14bcdc(param_1 + 0x10);
  func_0x0c688864(param_1,0x90);
  return param_1;
}


