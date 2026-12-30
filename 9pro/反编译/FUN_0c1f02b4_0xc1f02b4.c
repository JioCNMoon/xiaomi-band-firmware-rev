// FUN_0c1f02b4 @ 0xc1f02b4  (thumb)

undefined4 FUN_0c1f02b4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1bef90(0x2c68da78,param_1);
  pag_main_anim_state_changed_cb();
  iVar2 = watch_stress(param_1,0);
  if (iVar2 == 1) {
    FUN_0c1ef778(uVar1);
    FUN_0c1c308a(uVar1,3,0);
  }
  return uVar1;
}


