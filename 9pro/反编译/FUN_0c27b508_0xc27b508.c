// FUN_0c27b508 @ 0xc27b508  (thumb)

int FUN_0c27b508(undefined4 param_1,int param_2,byte param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_48;
  undefined1 auStack_44 [32];
  
  uVar3 = (uint)param_3;
  if (8 < uVar3) {
    uVar3 = 9;
  }
  uVar4 = *(undefined4 *)(uVar3 * 0xc + 0x2c69c228);
  uVar1 = FUN_0c27aa68(*(undefined4 *)(uVar3 * 0xc + 0x2c69c224),0x40);
  uVar2 = FUN_0c27b4b8(uVar3,8);
  if (param_2 == 0) {
    iStack_48 = param_2;
    func_0x0c4349c0(auStack_44,0,0x1c);
    param_2 = FUN_0c1bef90(0x2c6c07a0,param_1);
    pag_main_anim_state_changed_cb();
    *(undefined1 *)(param_2 + 0x71) = 0;
    uVar4 = FUN_0c0645e0(uVar4);
    FUN_0c268e7c(param_2,uVar1,uVar4,0x2c6ba5dc,0);
    uVar4 = *(undefined4 *)(param_2 + 0x54);
    uVar1 = FUN_0c0645fa(0x2c6bd681,0x2c6bd673,uVar2);
    FUN_0c068350(&iStack_48,0x20,uVar1,uVar2);
    vibrate_custom_timer_cb(uVar4,&iStack_48);
    FUN_0c1c308a(*(undefined4 *)(param_2 + 0x50),1,0);
  }
  else {
    iStack_48 = 0;
    func_0x0c4349c0(auStack_44,0,0x1c);
    uVar4 = FUN_0c0645e0(uVar4);
    FUN_0c268e7c(param_2,uVar1,uVar4,0x2c6ba5dc,10);
    uVar4 = *(undefined4 *)(param_2 + 0x54);
    uVar1 = FUN_0c0645fa(0x2c6bd681,0x2c6bd673,uVar2);
    FUN_0c068350(&iStack_48,0x20,uVar1,uVar2);
    vibrate_custom_timer_cb(uVar4,&iStack_48);
    FUN_0c1c308a(*(undefined4 *)(param_2 + 0x50),1,0);
    FUN_0c1c11e4(param_2,&UNK_0c2f925f);
  }
  close_sync_timer(param_2,&UNK_0c2f925f,7,uVar3);
  return param_2;
}


