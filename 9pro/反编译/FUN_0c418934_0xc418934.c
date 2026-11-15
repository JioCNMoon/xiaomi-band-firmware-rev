//  @ 0xc418934  (thumb)

int FUN_0c418934(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_stack_00000004;
  
  iVar1 = func_0x0c34f874(param_1,0x2c713cf6);
  if ((iVar1 != 0) && (iVar1 = func_0x0c34f7d8(param_1,0x2c713cf6), *(short *)(iVar1 + 0xe) == 4)) {
    uVar2 = func_0x0c34f7d8(param_1,0x2c713cf6);
    func_0x0c34f460(&stack0x00000004,uVar2);
    uVar2 = in_stack_00000004;
    iVar1 = func_0x0c34f514(in_stack_00000004);
    iVar3 = func_0x0c34f534(uVar2);
    for (; iVar1 != iVar3; iVar1 = iVar1 + 0x10) {
      iVar4 = func_0x0c34f874(iVar1,0x2c661ff0);
      if (iVar4 != 0) {
        func_0x0c34f7d8(iVar1,0x2c661ff0);
        func_0x0c34f43c();
        iVar5 = func_0x0c434c78();
        if (iVar5 == 0) {
          return iVar4;
        }
      }
    }
  }
  return 0;
}


