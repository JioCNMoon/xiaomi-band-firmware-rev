// system_lock_touch_stop @ 0xc3ea318  (thumb)

void system_lock_touch_stop
               (undefined4 param_1,undefined2 param_2,int param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  
  uVar1 = func_0x0c0ffd04(param_5);
  func_0x0c108804(param_5,param_1);
  func_0x0c108f0e(param_5,0xfff0b9d8);
  iVar2 = func_0x0c0ffea4(param_5,0xffffffff);
  if (iVar2 < 1) {
    uVar1 = 0x2c759d14;
  }
  else {
    func_0x0c10970c(param_5,0xffffffff,1);
    iVar2 = func_0x0c0ffea4(param_5,0xffffffff);
    if (0 < iVar2) {
      func_0x0c10889c(param_5,0xffffffff,0x2c7593d1);
      func_0x0c108fc0(param_5,0xffffffff,param_2,0);
      func_0x0c0ffe22(param_5,0xfffffffc);
      func_0x0c107540(param_5,extraout_r1,param_3,param_3 >> 0x1f);
      iVar2 = func_0x0c0ffd04(param_5);
      iVar2 = iVar2 + -2;
      func_0x0c10a8ce(param_5,&UNK_0c46a295,0);
      func_0x0c0ffd9e(param_5,iVar2,1);
      func_0x0c109dcc(param_5,2,0,iVar2,0,0);
      func_0x0c0ffd9e(param_5,iVar2,0xffffffff);
      func_0x0c0ffd16(param_5,0xfffffffe);
      func_0x0c0ffd16(param_5,uVar1);
      return;
    }
    uVar1 = 0x2c759d30;
  }
  func_0x0c06b0e8(4,uVar1,0x2c75a462,0x2c75b51b,param_1);
  return;
}


