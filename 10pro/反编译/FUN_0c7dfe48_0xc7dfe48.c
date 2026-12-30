// FUN_0c7dfe48 @ 0xc7dfe48  (thumb)

undefined8 FUN_0c7dfe48(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  on_action_v2(0x2013cea8);
  FUN_0c850394(0x200ea8a8,8);
  FUN_0c7d6c38(param_1,uRam2013cea8,0x200ea928,0x200ea8a8,8);
  uVar4 = arm_usagefault(param_1,uRam2013cea8);
  FUN_0c85475c(1,0x2cc974b8,0x2cc974e8,0x14d);
  iVar1 = async_complete_screen_state_change(1,0x28);
  uVar3 = 0x150;
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 0x18) = param_1;
    *(undefined8 *)(iVar1 + 0x10) = 0x300000000;
    *(undefined1 *)(iVar1 + 0x1c) = 0;
    uVar3 = FUN_0c858040(param_1);
    iVar2 = FUN_0c224568(uVar3,iVar1 + 0x20);
    if (iVar2 == 0) {
      objs_clean((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar1);
      return uVar4;
    }
    aod_alarm_cb(iVar1);
    uVar3 = 0x15b;
  }
  FUN_0c85475c(3,0x2cc972a8,0x2cc974e8,uVar3,uVar3);
  return uVar4;
}


