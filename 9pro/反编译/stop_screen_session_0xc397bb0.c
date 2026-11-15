// stop_screen_session @ 0xc397bb0  (thumb)

void stop_screen_session(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = func_0x0c37e1d6(param_1,0x200d5f18,&uStack_14,param_3);
  if (iVar1 != 0) {
    func_0x0c3853d0(param_1,uStack_14,param_3);
  }
  return;
}


