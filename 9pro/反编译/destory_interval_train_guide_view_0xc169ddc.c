// destory_interval_train_guide_view @ 0xc169ddc  (thumb)

undefined4 destory_interval_train_guide_view(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  uint uStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined1 auStack_a8 [132];
  
  uVar4 = alipay_sports_on_destory();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar2 = (undefined4)uVar4;
  if (iVar1 != 6) {
    iVar1 = FUN_0c153d88(param_1,&iStack_b0,uVar2,iVar1);
    if ((iVar1 == 0) &&
       (iVar1 = create_timeout_wakelock(param_1,&uStack_b4,*in_stack_00000004,in_stack_00000004[1]),
       iVar1 == 0)) {
      uVar4 = hal_codec_set_dac_hbf_bypass_cnt
                        (iStack_b0,uStack_ac & 0x7fffffff,0xffffffff,0x7fefffff);
      uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        uVar4 = FUN_0c4865f8(iStack_b0,uStack_ac & 0x7fffffff,0xffffffff,0x7fefffff);
        uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
        if ((int)uVar4 == 0) {
          if (in_stack_00000004[1] == 3) {
            iVar1 = 0;
            uVar3 = 0;
          }
          else {
            if (100 < uStack_b4) {
              uVar2 = FUN_0c14d9ea(param_1,0x2c663301);
              return uVar2;
            }
            uVar3 = 1;
            iVar1 = uStack_b4 + 1;
          }
          FUN_0c1548fc(auStack_a8,uVar2,iStack_b0,uStack_ac,10,iVar1,uVar3 | 4);
          uVar2 = FUN_0c14ea7a(param_1,auStack_a8);
          return uVar2;
        }
      }
      if ((uStack_ac & 0x7fffffff) < 0x7ff00000 ||
          0x7ff00000 - (uStack_ac & 0x7fffffff) < (uint)(iStack_b0 == 0)) {
        iVar1 = uStack_ac + 0x8007fff4;
      }
      else {
        iVar1 = -0xc;
        iStack_b0 = 0;
      }
      uVar2 = startup_upgrade_fail_cb(param_1,uVar2,iStack_b0,iVar1);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


