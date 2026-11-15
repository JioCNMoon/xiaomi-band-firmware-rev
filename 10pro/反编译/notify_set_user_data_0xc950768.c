// notify_set_user_data @ 0xc950768  (FUN_0c3a2658)

void notify_set_user_data(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c96fdd0(param_2);
  if (iVar1 != 0) {
    func_0x0ca00540(*(undefined4 *)(param_1 + 0x2d0));
    *(char *)(param_1 + 0x2c6) = (char)iVar1;
    return;
  }
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x2d0),1);
  *(char *)(param_1 + 0x2c6) = (char)iVar1;
  return;
}


