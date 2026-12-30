// sport_state_control_cb @ 0xc5a8938  (thumb)

void sport_state_control_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c4c8310();
  isArray(uVar1,1);
  iVar2 = FUN_0c59e700();
  *(undefined1 *)(iVar2 + 5) = 1;
  FUN_0c5684ec(iVar2,0x15);
  FUN_0c981584(0x50001,0,1);
  FUN_0c59e7cc(1);
  func_0x0c4c8ce8(param_1);
  func_0x0c4c9578();
  func_0x0c4c8de8();
  return;
}


