// FUN_0c67c168 @ 0xc67c168  (thumb)

void FUN_0c67c168(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uStack_1a;
  
  uStack_1a = 0;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd525d4,0x2cba5d60);
    return;
  }
  iVar1 = async_complete_screen_state_change(0x200,1);
  if (iVar1 == 0) goto LAB_0c67c1d2;
  iVar2 = async_complete_screen_state_change(1,0x10);
  if (iVar2 == 0) {
LAB_0c67c1cc:
    aod_alarm_cb(iVar1);
  }
  else {
    iVar3 = FUN_0c65e7e8(*param_1,*(undefined2 *)(param_1 + 1),iVar1,0x200,&uStack_1a,2000);
    if (iVar3 == 0) {
      if (*(ushort *)param_1[3] < uStack_1a) {
        func_0x0c4c8db0(param_1[2],iVar1);
        aod_alarm_cb(iVar2);
        goto LAB_0c67c1cc;
      }
      func_0x0c4c8db0(param_1[2],iVar1,uStack_1a);
      *(ushort *)param_1[3] = uStack_1a;
    }
    else {
      *(undefined2 *)param_1[3] = 0;
    }
    aod_alarm_cb(iVar2);
    aod_alarm_cb(iVar1);
  }
LAB_0c67c1d2:
  if (param_1[4] != 0) {
    evt_sendconfirm();
  }
  return;
}


