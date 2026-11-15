// parse_uorb @ 0xc623e6c  (FUN_0c3a2658)

undefined4 parse_uorb(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c60c250(param_1,2,0x2cc05788);
  func_0x0c609338(param_1,1);
  func_0x0c60abb4(param_1,0,1,0,0);
  iVar1 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar1 != 0) {
    iVar1 = func_0x0c609598(param_1,0xffffffff);
    if (iVar1 == 0) {
      func_0x0c60b864(param_1,0x2cc057a4);
    }
    func_0x0c60921c(param_1,0xffffffff,5);
    func_0x0c6090bc(param_1,0xfffffffe);
    uVar2 = userinfo_storage_string(param_1,5,param_3);
    return uVar2;
  }
  func_0x0c6090bc(param_1,0xfffffffe);
  *param_3 = 0;
  return 0;
}


