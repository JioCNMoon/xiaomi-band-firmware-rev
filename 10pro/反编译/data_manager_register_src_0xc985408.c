// data_manager_register_src @ 0xc985408  (FUN_0c3a2658)

void data_manager_register_src(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0ca004b0();
  if ((iVar1 != 0) && (iVar1 = func_0x0ca005e0(), iVar1 != 0)) {
    func_0x0ca01218();
    func_0x0c404c8c(iVar1);
    iVar1 = func_0x0ca001a0(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
    }
  }
  return;
}


