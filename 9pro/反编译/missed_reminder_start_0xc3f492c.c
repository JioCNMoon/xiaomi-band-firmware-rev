// missed_reminder_start @ 0xc3f492c  (thumb)

undefined4 missed_reminder_start(float param_1)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  undefined8 in_stack_00000010;
  undefined8 uStack00000020;
  undefined4 uStack00000028;
  
  uStack00000020 = in_stack_00000010;
  uStack00000028 = in_r3;
  uVar2 = FUN_0c48cbac();
  if ((!NAN(param_1)) && ((int)((uint)(param_1 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


