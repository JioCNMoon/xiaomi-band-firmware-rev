// create_interval_train_guide_view @ 0xc169d10  (thumb)

undefined4 create_interval_train_guide_view(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *in_stack_00000004;
  uint uStack_ac;
  int iStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [132];
  
  uVar3 = alipay_sports_on_destory();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  uVar2 = (undefined4)uVar3;
  if (iVar1 != 6) {
    iVar1 = reset_setting(param_1,&iStack_a8,uVar2,iVar1);
    if ((iVar1 == 0) &&
       (iVar1 = create_timeout_wakelock(param_1,&uStack_ac,*in_stack_00000004,in_stack_00000004[1]),
       iVar1 == 0)) {
      if (uStack_ac < 0x65) {
        uVar3 = func_0x0c48a3a4(iStack_a8);
        uVar3 = func_0x0c4865e4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xd6e2ef50,0x444b1ae4);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        if ((int)uVar3 == 0) {
          on_pause(auStack_a0,uVar2,iStack_a8,uStack_a4,10,uStack_ac,2);
          uVar2 = FUN_0c14ea7a(param_1,auStack_a0);
        }
        else {
          if ((uStack_a4 & 0x7fffffff) < 0x7ff00000 ||
              0x7ff00000 - (uStack_a4 & 0x7fffffff) < (uint)(iStack_a8 == 0)) {
            iVar1 = uStack_a4 + 0x8007fff4;
          }
          else {
            iVar1 = -0xc;
            iStack_a8 = 0;
          }
          uVar2 = startup_upgrade_fail_cb(param_1,uVar2,iStack_a8,iVar1);
        }
      }
      else {
        uVar2 = FUN_0c14d9ea(param_1,0x2c663301);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


