// FUN_0c9d4738 @ 0xc9d4738  (FUN_0c3a2658)

undefined4 FUN_0c9d4738(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c9d406c();
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2ccb33b8,0x2cb8991c,0x2cdbead4);
    uVar2 = 0;
  }
  else {
    uVar2 = indicatorLeft(param_1,*(undefined4 *)(iVar1 + 4));
    func_0x0c9d3cb4(iVar1);
  }
  return uVar2;
}


