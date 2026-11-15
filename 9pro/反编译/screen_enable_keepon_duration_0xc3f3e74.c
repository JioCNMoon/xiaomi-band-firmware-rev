// screen_enable_keepon_duration @ 0xc3f3e74  (thumb)

int screen_enable_keepon_duration(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3e92c8(param_1,param_2,0x2c75db54,8);
  if (iVar1 != 0) {
    iVar1 = render_data_projection_view(param_1,param_2);
    if (iVar1 != 0) {
      uVar2 = func_0x0c0fff38(param_1,0xfffffffe,0);
      func_0x0c06a09c(0x2c75c3a1,uVar2);
    }
    iVar1 = -1;
  }
  return iVar1;
}


