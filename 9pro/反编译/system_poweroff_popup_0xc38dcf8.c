// system_poweroff_popup @ 0xc38dcf8  (thumb)

undefined4 * system_poweroff_popup(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x9e];
  *param_1 = 0x2c7441bc;
  if (iVar2 != 0) {
    for (iVar1 = param_1[0x9f]; iVar2 != iVar1; iVar1 = iVar1 + -0x1c) {
      func_0x0c187518(iVar1 + -0x10);
    }
    param_1[0x9f] = iVar2;
    func_0x0c4908d4(param_1[0x9e],param_1[0xa0] - param_1[0x9e]);
  }
  FUN_0c38a1f4(param_1);
  return param_1;
}


