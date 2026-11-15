// miwear_session_encrypt @ 0xc0744a8  (FUN_0c3a2658)

undefined4
miwear_session_encrypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c0c78a0();
  func_0x0c07437c(1,param_1,param_2,param_3,param_4);
  iRam200f7700 = func_0x0c0c76e0(0x1014);
  if (iRam200f7700 != 0) {
    func_0x0c0c7e28(iRam200f7700,0,0x1014);
  }
  func_0x0c0c7d98(0x200f7724,0);
  func_0x0c0c7a68(uVar1);
  return 0;
}


