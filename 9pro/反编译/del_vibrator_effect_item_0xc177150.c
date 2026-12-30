// del_vibrator_effect_item @ 0xc177150  (thumb)

undefined8
del_vibrator_effect_item
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined8 *param_6,int param_7)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 auStack_38 [5];
  
  if (param_4 != -1) {
    uVar4 = FUN_0c14d2cc();
    return uVar4;
  }
  if (param_7 == 0) {
    uVar2 = *(undefined4 *)param_6;
    uVar3 = *(undefined4 *)((int)param_6 + 4);
    uVar4 = FUN_0c152346(uVar2,uVar3,0x2a);
    if ((int)uVar4 != 0) {
      iVar6 = param_7;
      uVar4 = FUN_0c14ec14(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3,0x3e);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if (iVar1 == 6) {
        return uVar4;
      }
      uVar5 = FUN_0c152ce0(param_1,iVar1,(int)uVar4,iVar1,param_3,0xffffffff,uVar2,uVar3,iVar6);
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,iVar1);
      if ((int)uVar5 != 0) {
        uVar4 = *param_6;
        if (*(uint *)((int)param_6 + 4) < 0xfffffff5) {
          return *param_6;
        }
        **(int **)param_6 = **(int **)param_6 + 1;
        return uVar4;
      }
    }
  }
  uVar4 = uninstall_app_cb(param_1,auStack_38,param_3,0xffffffff);
  iVar6 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar6 != 6) {
    uVar5 = sport_set_algo_stop_args
                      (param_1,iVar6,auStack_38[param_7 * 2],auStack_38[param_7 * 2 + 1],0,3,1,
                       param_6);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    FUN_0c14c0d0(param_1,iVar1,auStack_38[0],auStack_38[1]);
    FUN_0c14c0d0(param_1,extraout_r1,auStack_38[2],auStack_38[3]);
    if (iVar1 == 6) {
      FUN_0c14c0d0(param_1,extraout_r1_00,(int)uVar4,iVar6);
      uVar4 = CONCAT44(6,(int)uVar5);
    }
    else {
      FUN_0c14c0d0(param_1,extraout_r1_00,(int)uVar5,iVar1);
    }
  }
  return uVar4;
}


