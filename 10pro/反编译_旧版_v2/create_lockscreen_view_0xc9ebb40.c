// create_lockscreen_view @ 0xc9ebb40  (FUN_0c3a2658)

undefined4 create_lockscreen_view(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95b8);
  iVar2 = func_0x0ca00218(*puVar1);
  if (iVar2 == 0) {
    func_0x0c609d88(param_1);
    return 1;
  }
  func_0x0c609f5c(param_1,iVar2);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar3 = func_0x0c6093a8(param_1,0xffffffff);
  if (0 < iVar3) {
    return 1;
  }
  iVar2 = FUN_0c9eb820(param_1,iVar2);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}


