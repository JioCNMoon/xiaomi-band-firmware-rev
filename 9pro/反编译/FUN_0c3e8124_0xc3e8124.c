//  @ 0xc3e8124  (thumb)

undefined4 FUN_0c3e8124(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = func_0x0c0ffea4(param_1,2);
  if (iVar2 == 5) {
    func_0x0c108b08(param_1,2,1,0);
    uStack_14 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c108b08(param_1,2,2,0);
    uStack_12 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
  }
  else {
    uStack_14 = func_0x0c1006a4(param_1,2,0);
    uStack_12 = func_0x0c1006a4(param_1,3,0);
  }
  iVar2 = func_0x0c1bbbac(uVar1,&uStack_14);
  if (iVar2 == 0) {
    func_0x0c106ea8(param_1);
  }
  else {
    func_0x0c108804(param_1,iVar2);
    func_0x0c108f0e(param_1,0xfff0b9d8);
    iVar3 = func_0x0c0ffea4(param_1,0xffffffff);
    if (iVar3 < 1) {
      iVar2 = FUN_0c3e7444(param_1,iVar2);
      *(undefined1 *)(iVar2 + 4) = 0;
    }
  }
  return 1;
}


