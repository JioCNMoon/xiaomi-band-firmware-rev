//  @ 0xc3e63e4  (thumb)

undefined4 FUN_0c3e63e4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)func_0x0c417e38();
  func_0x0c10970c(param_1,1);
  iVar2 = func_0x0c0ffea4(param_1,0xffffffff);
  if (0 < iVar2) {
    func_0x0c108804(param_1,*(undefined4 *)*puVar1);
    func_0x0c106ea8(param_1);
    func_0x0c109c44(param_1,0xfff0b9d8);
    *(undefined4 *)(*(int *)*puVar1 + 8) = 0;
  }
  return 0;
}


