//  @ 0xc3e4b58  (thumb)

undefined4 FUN_0c3e4b58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x0c108804();
  func_0x0c108f0e(param_1,0xfff0b9d8);
  iVar1 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar1 < 1) {
    func_0x0c0ffd16(param_1,0xfffffffe);
    puVar2 = (undefined4 *)func_0x0c10a58c(param_1,8,1);
    *(undefined2 *)(puVar2 + 1) = 1;
    *puVar2 = param_2;
    func_0x0c10889c(param_1,0xfff0b9d8,0x2c759448);
    func_0x0c476750(param_1,0xfffffffe);
    func_0x0c108804(param_1,param_2);
    func_0x0c0ffe22(param_1,0xfffffffe);
    func_0x0c109c44(param_1,0xfff0b9d8);
  }
  return 1;
}


