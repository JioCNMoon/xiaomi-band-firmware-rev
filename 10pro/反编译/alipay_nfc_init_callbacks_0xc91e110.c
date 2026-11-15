// alipay_nfc_init_callbacks @ 0xc91e110  (FUN_0c3a2658)

void alipay_nfc_init_callbacks(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c9704d8(param_2);
  *(byte *)(param_1 + 0x276) = *(byte *)(param_1 + 0x276) | 2;
  *(char *)(param_1 + 0x26a) = (char)uVar1;
  *(char *)(param_1 + 0x26b) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x26c) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 0x26d) = (char)((uint)uVar1 >> 0x18);
  return;
}


