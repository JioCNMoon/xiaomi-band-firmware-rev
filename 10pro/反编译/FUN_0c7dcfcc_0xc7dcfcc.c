// FUN_0c7dcfcc @ 0xc7dcfcc  (thumb)

undefined8 FUN_0c7dcfcc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined8 uVar7;
  undefined8 uVar8;
  
  on_action_v2(0x2013cea0);
  FUN_0c7d6c38(param_1,uRam2013cea0,0x200ea7c8,0,0);
  uVar7 = unsubscribe_hr_data(param_1);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar8 = uart_rx_dma_handler_port0(param_1,uVar4,(int)uVar7,uVar4,uRam2013cea0);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  FUN_0c7d63f8(param_1,uVar6,(int)uVar7,uVar4);
  FUN_0c850394(0x200ea788,4);
  hang_wrist_notify_set(param_1,extraout_r1,(int)uVar8,uVar6,0x200ea788,4);
  iVar3 = async_complete_screen_state_change(1,0xb0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 4) = param_1;
    *(int *)(iVar3 + 8) = iVar3;
    uVar2 = uRam2cda69fc;
    uVar1 = uRam2cda69f8;
    uVar4 = uRam2cda69f4;
    *(undefined4 *)(iVar3 + 0x90) = uRam2cda69f0;
    *(undefined4 *)(iVar3 + 0x94) = uVar4;
    *(undefined4 *)(iVar3 + 0x98) = uVar1;
    *(undefined4 *)(iVar3 + 0x9c) = uVar2;
    uVar2 = uRam2cda6a0c;
    uVar1 = uRam2cda6a08;
    uVar4 = uRam2cda6a04;
    *(undefined4 *)(iVar3 + 0xa0) = uRam2cda6a00;
    *(undefined4 *)(iVar3 + 0xa4) = uVar4;
    *(undefined4 *)(iVar3 + 0xa8) = uVar1;
    *(undefined4 *)(iVar3 + 0xac) = uVar2;
    uVar4 = FUN_0c858040(param_1);
    iVar5 = FUN_0c223994(uVar4,iVar3 + 8);
    if (iVar5 < 0) {
      aod_alarm_cb(iVar3);
      FUN_0c130d20(3,0x2cc96628,0x86);
      return uVar8;
    }
    objs_clean((int)uVar8,uVar6,iVar3);
  }
  return uVar8;
}


