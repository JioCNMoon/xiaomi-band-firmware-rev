// alipay_nfc_notify_payment_result_handle @ 0xc1b8d64  (thumb)

undefined4 alipay_nfc_notify_payment_result_handle(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x9c) - 10;
  if (uVar2 < 0x17) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2c67cf5c);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


