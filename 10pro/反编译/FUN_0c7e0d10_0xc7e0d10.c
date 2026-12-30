// FUN_0c7e0d10 @ 0xc7e0d10  (thumb)

undefined8 FUN_0c7e0d10(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  on_action_v2(0x2013ceb0);
  FUN_0c7d6c38(param_1,uRam2013ceb0,0x200eaa40,0,0);
  uVar4 = unsubscribe_hr_data(param_1);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar5 = uart_rx_dma_handler_port0(param_1,uVar2,(int)uVar4,uVar2,uRam2013ceb0);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c7d63f8(param_1,uVar3,(int)uVar4,uVar2);
  FUN_0c850394(0x200eaa20,2);
  hang_wrist_notify_set(param_1,extraout_r1,(int)uVar5,uVar3,0x200eaa20,2);
  puVar1 = (undefined4 *)screen_init(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    objs_clean((int)uVar5,uVar3);
  }
  return uVar5;
}


