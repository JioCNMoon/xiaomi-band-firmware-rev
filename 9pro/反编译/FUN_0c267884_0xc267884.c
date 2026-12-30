// FUN_0c267884 @ 0xc267884  (thumb)

void FUN_0c267884(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = FUN_0c1c073c(param_1,0);
  uVar1 = FUN_0c258796(param_1,uVar1);
  uVar2 = FUN_0c1c073c(uVar1,0);
  iVar5 = param_2[1];
  uVar2 = FUN_0c2676f0(uVar1,uVar2,param_2);
  if (*param_2 == 0x29) {
    if (piRam200cd7fc == (int *)0x0) {
      uVar3 = FUN_0c269c38(param_1,*(undefined4 *)(*(int *)(iVar5 + 0x18) + 8));
      piVar4 = (int *)FUN_0c1c073c(uVar3,0xffffffff);
      if ((piVar4 != (int *)0x0) && (*piVar4 == 0x2c6b7140)) {
        piRam200cd7fc = piVar4;
      }
    }
    FUN_0c1c2efa(uVar2,0x94,0);
    FUN_0c1c2eea(uVar2,0);
    FUN_0c3be6bc(uVar1,1);
    FUN_0c1bafe2(uVar2,2,0,0x38);
    FUN_0c1bbaba(uVar1,0x10);
  }
  else {
    bt_drv_rf_bt_txpwr_set();
  }
  if (iRam200cd804 == 0) {
    iRam200cd804 = bg_grad_stop(0xf0002,&UNK_0c2e0189,uVar2);
  }
  if ((param_3 != 0) && (cRam200cd81e == '\0')) {
    if (*param_2 != 0x29) {
      return;
    }
    cRam200cd81e = '\x01';
    uVar1 = FUN_0c1deba0(param_1);
    FUN_0c1baf58(uVar1,0x150,0x78);
    ingore_call_or_msg(uVar1,0x2c6b632d);
    watch_sport_swim_outdoor(uVar1,param_1,5,0,0);
    uVar1 = FUN_0c1deba0(param_1);
    uRam200cd870 = uVar1;
    iVar5 = FUN_0c27a9f8(*(undefined4 *)(*(int *)(param_2[1] + 0x18) + 8));
    FUN_0c1baf58(uVar1,0xa0,0x50);
    if ((iVar5 == 0) ||
       ((piRam200cd7fc != (int *)0x0 && (iVar5 = FUN_0c1d1eb0(), *(char *)(iVar5 + 0x24) != '\0'))))
    {
      ingore_call_or_msg(uRam200cd870,0x2c6b513a);
    }
    else {
      ingore_call_or_msg(uRam200cd870,0x2c6b5166);
      FUN_0c25d938(uRam200cd870,0x42,&UNK_0c2e16b5,0);
    }
    watch_sport_swim_outdoor(uRam200cd870,param_1,5,0,0xfffffffc);
    FUN_0c1bba44(uRam200cd870,2);
    close_sync_timer(uRam200cd870,&UNK_0c2e057d,7,param_2[1]);
  }
  if (*param_2 == 0x29) {
    uVar1 = ((undefined4 *)param_2[1])[7];
    uVar2 = *(undefined4 *)param_2[1];
    iVar5 = FUN_0c260a58(uVar1,9);
    if (iVar5 == 0) {
      FUN_0c263e88(uVar2,uVar1,9,1);
    }
  }
  return;
}


