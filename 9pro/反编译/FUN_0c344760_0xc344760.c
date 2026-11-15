//  @ 0xc344760  (thumb)

void FUN_0c344760(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (param_4 == 0) {
    iVar1 = FUN_0c3413d0(4);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c06b0e8(4,0x2c700099,0x2c704e15);
    return;
  }
  iVar1 = FUN_0c344650();
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 0x2c7000c7;
  }
  else {
    func_0x0c4349c0(&iStack_24,0,0xc);
    iStack_24 = func_0x0c071170(0x20);
    if (iStack_24 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = 0x2c7000e6;
    }
    else {
      func_0x0c4349f0(iStack_24,param_2,0x20);
      uStack_20 = func_0x0c071170(param_4);
      func_0x0c4349f0(uStack_20,param_3,param_4);
      uStack_1a = param_5;
      uStack_1c = (undefined2)param_4;
      iVar1 = FUN_0c34191c(2,param_1,&iStack_24,0xc);
      if (iVar1 != 0) {
        FUN_0c341220();
        return;
      }
      func_0x0c070790(iStack_24);
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = 0x2c700116;
    }
  }
  func_0x0c06b0e8(3,uVar2);
  return;
}


