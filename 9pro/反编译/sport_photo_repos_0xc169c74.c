// sport_photo_repos @ 0xc169c74  (thumb)

undefined8 sport_photo_repos(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [32];
  
  uVar4 = alipay_sports_on_destory();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar1 == 6) {
    return uVar4;
  }
  if ((in_stack_00000008 == 0) && (in_stack_00000004[1] != 3)) {
    uVar5 = create_timeout_wakelock(param_1,aiStack_98,*in_stack_00000004);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      iVar3 = aiStack_98[0];
      if (aiStack_98[0] - 2U < 0x23) goto LAB_0c169cca;
      FUN_0c14d9ea(param_1,0x2c6632e2);
      uVar2 = extraout_r1;
    }
    FUN_0c14c0d0(param_1,uVar2,(int)uVar4,iVar1);
  }
  else {
    iVar3 = 10;
LAB_0c169cca:
    uVar4 = FUN_0c153d88(param_1,&uStack_a0,(int)uVar4,iVar1);
    if ((int)uVar4 == 0) {
      FUN_0c1548fc(aiStack_98,(int)((ulonglong)uVar4 >> 0x20),uStack_a0,uStack_9c,iVar3,0,0);
      uVar4 = FUN_0c14ea7a(param_1,aiStack_98);
      return uVar4;
    }
  }
  return 0x600000000;
}


