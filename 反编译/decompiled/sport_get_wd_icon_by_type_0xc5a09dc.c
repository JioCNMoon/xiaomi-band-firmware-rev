/* sport_get_wd_icon_by_type @ 0xc5a09dc */

void sport_get_wd_icon_by_type(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r8;
  
  *(undefined2 *)(unaff_r8 + 0x11) = param_3;
  func_0x0c130d74(6,uRam0c5a0a18,uRam0c5a0a20,uRam0c5a0a1c);
  uVar2 = func_0x0c59e740();
  uVar1 = uRam0c5a0a28;
  *puRam0c5a0a24 = uVar2;
  func_0x0c9db63c(uVar1);
  func_0x0c9db63c(uRam0c5a0a2c);
  return;
}

