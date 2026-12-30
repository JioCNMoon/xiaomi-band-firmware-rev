// FUN_0c48d0ac @ 0xc48d0ac  (thumb)

void FUN_0c48d0ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c4c8f30();
  if (iVar1 == 0) {
    uVar2 = 0x2cba6220;
  }
  else {
    uVar2 = FUN_0c125c38(0x2cba8f50);
    func_0x0c4c9490(iVar1,uVar2);
    func_0x0c4c8420(iVar1,0x130);
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(iVar1,uVar2,0);
    func_0x0c4c9188(iVar1,2,0,0xfb);
    func_0x0c4c8830(iVar1,2,0);
    iVar1 = func_0x0c4c8f30(param_1);
    if (iVar1 == 0) {
      uVar2 = 0x2cba8f60;
    }
    else {
      uVar2 = FUN_0c125c38(0x2cba8f74);
      func_0x0c4c9490(iVar1,uVar2);
      func_0x0c4c8420(iVar1,0x130);
      uVar2 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(iVar1,uVar2,0);
      func_0x0c4c9188(iVar1,2,0,0x12f);
      uStack_14 = CONCAT13(uStack_14._3_1_,0x990000);
      uStack_14 = CONCAT22(uStack_14._2_2_,0x9999);
      func_0x0c4c8a70(iVar1,uStack_14,0);
      func_0x0c4c8830(iVar1,2,0);
      iVar1 = func_0x0c4c8d58(param_1,0);
      if (iVar1 != 0) {
        func_0x0c4c7fa0(iVar1,0x2cba1d0c);
        func_0x0c4c9188(iVar1,2,0,0x70);
        return;
      }
      uVar2 = 0x2cba8f88;
    }
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd2436c,uVar2);
  return;
}


