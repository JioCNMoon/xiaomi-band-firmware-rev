// lvx_reminder_notify_active @ 0xc39737c  (thumb)

void lvx_reminder_notify_active(int param_1,int param_2)

{
  int iVar1;
  byte abStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  
  if ((*(byte *)(param_2 + 8) & 0x7f) == 0x1d) {
    uStack_28 = 0x200;
    uStack_24 = 0;
    iVar1 = apply_touchpad_gesture(param_1 + 0x4c,&uStack_28);
    if (iVar1 != 0) {
      uStack_28 = 0x200;
      uStack_24 = 0;
      abStack_2c[0] = *(byte *)(*(int *)(param_1 + 0x240) + 0x20) & 1;
      uStack_1c = 0;
      pbStack_20 = abStack_2c;
      (**(code **)(iVar1 + 0x18))(param_1,&uStack_28);
    }
  }
  else {
    FUN_0c38dfd0();
  }
  return;
}


