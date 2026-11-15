// system_set_fast_dnd_mode_minutes @ 0xc397ec8  (thumb)

void system_set_fast_dnd_mode_minutes(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = func_0x0c37e3fc(param_1,0x200d5f40,&uStack_14,param_3);
  if (iVar1 != 0) {
    func_0x0c386008(param_1,uStack_14,param_3);
  }
  return;
}


