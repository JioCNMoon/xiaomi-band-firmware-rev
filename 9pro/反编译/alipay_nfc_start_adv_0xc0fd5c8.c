// alipay_nfc_start_adv @ 0xc0fd5c8  (thumb)

undefined4 alipay_nfc_start_adv(int param_1)

{
  char cVar1;
  char acStack_28 [20];
  undefined4 uStack_14;
  
  system_reset_alipay_reset_all(param_1,acStack_28);
  cVar1 = acStack_28[0];
  if (acStack_28[0] == '\x01') {
    cVar1 = '\x03';
  }
  if (acStack_28[0] == '\x01') {
    acStack_28[0] = cVar1;
  }
  func_0x0c104d3c(*(undefined4 *)(param_1 + 0x30),acStack_28);
  return uStack_14;
}


