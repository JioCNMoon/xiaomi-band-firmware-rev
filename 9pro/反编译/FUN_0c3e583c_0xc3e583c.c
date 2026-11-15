//  @ 0xc3e583c  (thumb)

undefined4 FUN_0c3e583c(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  
  func_0x0c4349c0(auStack_3c,0,0x2c);
  iVar1 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar1 == 5) {
    func_0x0c10889c(param_1,0xffffffff,0x2c759433);
    uStack_36 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c10889c(param_1,0xffffffff,0x2c759439);
    uStack_38 = func_0x0c1006a4(param_1,0xffffffff,0);
    func_0x0c0ffd16(param_1,0xfffffffe);
    iVar1 = func_0x0c071170(0x2c);
    if (iVar1 == 0) {
      func_0x0c100968(param_1,0x2c64a7c1);
    }
    else {
      func_0x0c4349f0(iVar1,auStack_3c,0x2c);
      func_0x0c47454c(&UNK_0c46446f,iVar1);
    }
  }
  else {
    func_0x0c105334(param_1,0xffffffff,0x2c759422);
  }
  return 0;
}


