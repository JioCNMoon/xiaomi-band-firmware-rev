// wakeup_1min_timer_handler @ 0xc7df4e0  (thumb)

undefined8 wakeup_1min_timer_handler(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  on_action_v2(0x2013cea4);
  FUN_0c850394(0x200ea7f8,8);
  FUN_0c7d6c38(param_1,uRam2013cea4,0x200ea878,0x200ea7f8,8);
  uVar2 = arm_usagefault(param_1,uRam2013cea4);
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x1b8);
  *(undefined8 *)(puVar1 + 0x2c) = 0x300000000;
  *(undefined8 *)(puVar1 + 0x5e) = 0x300000000;
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 0x2e) = 0;
  *(undefined1 *)(puVar1 + 0x60) = 0;
  puVar1[2] = puVar1;
  puVar1[0x34] = puVar1;
  objs_clean((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return uVar2;
}


