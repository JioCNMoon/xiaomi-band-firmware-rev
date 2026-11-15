// nfc_set_nfc_alipay_callback @ 0xc1b8d9c  (thumb)

int nfc_set_nfc_alipay_callback(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x9c) - 0x11U < 0x10) {
    iVar1 = (int)*(char *)(*(int *)(param_1 + 0x9c) + 0x2c67d003);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


