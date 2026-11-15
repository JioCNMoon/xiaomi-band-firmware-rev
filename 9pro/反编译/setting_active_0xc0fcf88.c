// setting_active @ 0xc0fcf88  (thumb)

void setting_active(int param_1,int param_2)

{
  func_0x0c0fbc74();
  system_reset_alipay_reset_all(param_1,param_2);
  if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) {
    func_0x0c0ff86c(*(undefined4 *)(param_1 + 0x30),param_2);
  }
  else {
    func_0x0c104a12();
  }
  func_0x0c0fbd18(param_1,0x5d);
  return;
}


