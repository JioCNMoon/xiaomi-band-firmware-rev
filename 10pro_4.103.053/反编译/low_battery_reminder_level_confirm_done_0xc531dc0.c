// low_battery_reminder_level_confirm_done @ 0xc531dc0  (thumb)

void low_battery_reminder_level_confirm_done(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    bVar1 = (*(byte *)(param_2 + 4) & 1) != 0;
    uStack_18 = 0;
    uStack_14 = 0;
    if (bVar1) {
      param_2 = *(int *)(param_2 + 0xc);
    }
    uStack_1c = *(undefined4 *)(param_1 + 8);
    if (!bVar1) {
      param_2 = param_2 + 5;
    }
    uStack_24 = 2;
    iStack_20 = param_2;
    (**(code **)(param_1 + 4))(&uStack_24);
    return;
  }
  return;
}


