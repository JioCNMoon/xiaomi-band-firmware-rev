// FUN_0c9e7774 @ 0xc9e7774  (FUN_0c3a2658)

undefined4 FUN_0c9e7774(undefined4 param_1)

{
  int iVar1;
  char acStack_110 [256];
  
  iVar1 = func_0x0c60c160(param_1,1,0x2ccb95ec);
  if (*(char *)(iVar1 + 8) != '\0') {
    func_0x0c60b864(param_1,0x2cc05c24);
  }
  iVar1 = func_0x0ca01208(iVar1,acStack_110,0x100);
  if ((iVar1 == 0) && (acStack_110[0] != '\0')) {
    func_0x0c609e20(param_1,acStack_110);
    return 1;
  }
  func_0x0c609d88(param_1);
  return 1;
}


