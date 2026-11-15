// nfc_nfcid_command_batch @ 0xc8d0668  (FUN_0c3a2658)

void nfc_nfcid_command_batch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c8d0368();
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 0x20;
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  func_0x0c8f8d68(param_1 + 0x228,0x1e,uVar1,0,param_4);
  return;
}


