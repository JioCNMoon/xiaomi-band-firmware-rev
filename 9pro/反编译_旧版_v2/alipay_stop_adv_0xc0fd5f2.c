// alipay_stop_adv @ 0xc0fd5f2  (thumb)

void alipay_stop_adv(int param_1)

{
  undefined1 auStack_28 [28];
  
  system_reset_alipay_reset_all(param_1,auStack_28);
  func_0x0c1049e6(*(undefined4 *)(param_1 + 0x30),auStack_28);
  return;
}


