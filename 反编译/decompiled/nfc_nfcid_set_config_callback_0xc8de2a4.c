/* nfc_nfcid_set_config_callback @ 0xc8de2a4 */

void nfc_nfcid_set_config_callback(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  
  if (param_4 << 0x1f < 0) {
    iVar1 = *(int *)(param_1 + 0x2c4);
  }
  else {
    iVar1 = param_1 + 0x2bd;
  }
  func_0x0c15d9c8(param_1 + 0xd0,iVar1);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar1 = unaff_r4 + 0xd1;
  }
  *unaff_r5 = iVar1;
  return;
}

