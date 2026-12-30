// render_target_bar_cb @ 0xc169ebc  (thumb)

undefined4 render_target_bar_cb(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  int iStack_ac;
  int iStack_a8;
  uint uStack_a4;
  undefined1 auStack_a0 [128];
  
  uVar6 = alipay_sports_on_destory();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar2 == 6) {
    return (int)uVar6;
  }
  iVar2 = FUN_0c153d88(param_1,&iStack_a8,(int)uVar6,iVar2);
  if (iVar2 == 0) {
    if (in_stack_00000004[1] != 3) {
      iVar4 = create_timeout_wakelock(param_1,&iStack_ac,*in_stack_00000004);
      uVar1 = uStack_a4;
      iVar2 = iStack_a8;
      if (iVar4 != 0) goto LAB_0c169ee2;
      uVar5 = uStack_a4 & 0x7fffffff;
      iVar4 = hal_codec_set_dac_hbf_bypass_cnt(iStack_a8,uVar5,0xffffffff,0x7fefffff);
      if (iVar4 == 0) {
        uVar6 = FUN_0c4865f8(iVar2,uVar5,0xffffffff,0x7fefffff);
        if ((int)uVar6 == 0) {
          if (99 < iStack_ac - 1U) {
            uVar3 = FUN_0c14d9ea(param_1,0x2c663301);
            return uVar3;
          }
          FUN_0c1548fc(auStack_a0,(int)((ulonglong)uVar6 >> 0x20),iVar2,uVar1,10,iStack_ac,1);
          uVar3 = FUN_0c14ea7a(param_1,auStack_a0);
          return uVar3;
        }
      }
    }
    if ((uStack_a4 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uStack_a4 & 0x7fffffff) < (uint)(iStack_a8 == 0)) {
      iVar4 = uStack_a4 + 0x8007fff4;
      iVar2 = iStack_a8;
    }
    else {
      iVar4 = -0xc;
      iVar2 = 0;
    }
    uVar3 = startup_upgrade_fail_cb(param_1,iStack_a8,iVar2,iVar4);
  }
  else {
LAB_0c169ee2:
    uVar3 = 0;
  }
  return uVar3;
}


