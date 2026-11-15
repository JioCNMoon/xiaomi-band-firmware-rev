// FUN_0c2f6fa0 @ 0xc2f6fa0  (FUN_0c3a2658)

undefined4 FUN_0c2f6fa0(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c3042a4(7);
  if (iVar1 != 0) {
    uVar2 = func_0x0c2ea110(param_1);
    if (0x13 < (param_2 & 0xffff)) {
      func_0x0c130d20(7,0x2cb5421c,uVar2,0x2cb30c28);
      return 0;
    }
    func_0x0c130d20(7,0x2cb5421c,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2ccfecf8));
  }
  if (param_2 != 1) {
    return 0;
  }
  func_0x0c2ea0d0(param_1,0x2ccfed5c);
  return 1;
}


