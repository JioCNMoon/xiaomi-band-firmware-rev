// render_settings_pwd_reset @ 0xc174722  (thumb)

undefined8 render_settings_pwd_reset(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  in_stack_00000008 = in_stack_00000008 + 0x1f;
  iVar1 = func_0x0c15235c();
  if (iVar1 == 0) {
    uVar3 = 0;
    uVar5 = 6;
  }
  else {
    uVar5 = *in_stack_00000004;
    iVar4 = in_stack_00000004[1];
    if ((0x11 < iVar4 + 0xbU) &&
       (iVar2 = func_0x0c4865a8(uVar5,iVar4 + 0x7ff8000c,0,0,in_stack_00000008), iVar2 != 0)) {
      uVar5 = 0;
      iVar4 = 0;
    }
    iVar1 = lockscreen_manager_exit_unlocking(param_1,iVar1,uVar5,iVar4);
    uVar3 = (uint)(iVar1 != 0);
    uVar5 = 1;
  }
  return CONCAT44(uVar5,uVar3);
}


