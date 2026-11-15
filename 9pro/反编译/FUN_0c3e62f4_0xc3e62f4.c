//  @ 0xc3e62f4  (thumb)

undefined4 FUN_0c3e62f4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c417e38();
  iVar2 = func_0x0c1006a4(param_1,2,0);
  __cf__(param_1,3);
  func_0x0c108804(param_1,*(undefined4 *)*puVar1);
  func_0x0c108f0e(param_1,0xfff0b9d8);
  iVar3 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar3 < 1) {
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c108804(param_1,*(undefined4 *)*puVar1);
    func_0x0c0ffe22(param_1,1);
    func_0x0c109c44(param_1,0xfff0b9d8);
  }
  iVar3 = func_0x0c10970c(param_1,1);
  if (iVar3 != 5) {
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c109120(param_1,0,1);
    func_0x0c0ffe22(param_1,0xffffffff);
    func_0x0c109d26(param_1,1);
  }
  func_0x0c0ffe22(param_1,3);
  func_0x0c109cd2(param_1,0xfffffffe,iVar2,iVar2 >> 0x1f);
  *(undefined **)(*(int *)*puVar1 + 8) = &UNK_0c4659c1;
  *(undefined4 *)(*(int *)*puVar1 + 0xc) = param_1;
  func_0x0c0ffd16(param_1,1);
  return 1;
}


