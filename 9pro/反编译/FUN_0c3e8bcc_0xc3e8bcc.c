// FUN_0c3e8bcc @ 0xc3e8bcc  (thumb)

undefined4 FUN_0c3e8bcc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = FUN_0c3e8a9c(param_1,2);
  iVar3 = FUN_0c0fff38(param_1,3,0);
  uVar1 = FUN_0c1bef90(0x2c683510,uVar1);
  pag_main_anim_state_changed_cb();
  FUN_0c1baf58(uVar1,0x2064,0x27d1);
  compass_test(uVar1,0);
  if (iVar2 != 0) {
    uVar4 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar4,iVar2);
  }
  if (iVar3 != 0) {
    uVar4 = FUN_0c1debbc(uVar1);
    vibrate_custom_timer_cb(uVar4,iVar3);
    get_connect_state(uVar4,3);
    FUN_0c1c971c(uVar4,1);
  }
  iVar2 = FUN_0c3e7444(param_1,uVar1);
  *(undefined1 *)(iVar2 + 4) = 1;
  return 1;
}


