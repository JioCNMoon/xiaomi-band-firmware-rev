// alipay_nfc_gatt_notify_2 @ 0xc88d9d4  (thumb)

void alipay_nfc_gatt_notify_2(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x68) = param_1;
  *(undefined4 *)(param_2 + 0x6c) = param_1;
  (*(code *)0x1c02b969)();
  return;
}


