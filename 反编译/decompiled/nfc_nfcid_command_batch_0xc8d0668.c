/* nfc_nfcid_command_batch @ 0xc8d0668 */

void nfc_nfcid_command_batch(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c8d03bc();
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 0x20;
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  func_0x0c8f8dbc(param_1 + 0x228,0xa3,uVar1,0);
  return;
}

