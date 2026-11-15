// nfc_nfcid_set_config_callback @ 0xc8de2a4  (FUN_0c3a2658)

void nfc_nfcid_set_config_callback(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x29c) == '\0') {
    uVar1 = 0x2cbab2ec;
  }
  else {
    uVar1 = 0x2cbab2d4;
  }
  func_0x0c15d974(param_1 + 0xd0,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


