// FUN_0c7ac210 @ 0xc7ac210  (thumb)

int FUN_0c7ac210(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c5965a8(param_2);
  if (iVar1 != 0) {
    func_0x0c5964b8(param_2,8);
    func_0x0c5964b8(param_2,0x10);
    func_0x0c5963e8(iVar1,0x2cc9a8ac);
    FUN_0c7ae678(*param_2,param_2);
    FUN_0c7bd69c(param_2);
    iVar2 = FUN_0c7abdc8(param_2);
    if (iVar2 != 0) {
      func_0x0c596288(iVar2,0x20000032,0);
      func_0x0c596ca0(iVar2,3);
    }
    return iVar1;
  }
  return 0;
}


