// battery_over_timer_cb @ 0xc531d84  (thumb)

void battery_over_timer_cb(int param_1,int param_2)

{
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if (*(code **)(param_1 + 4) == (code *)0x0) {
    return;
  }
  uStack_24 = 4;
  if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
    iStack_20 = *(int *)(param_2 + 0xc);
  }
  else {
    iStack_20 = param_2 + 5;
  }
  uStack_1c = *(undefined4 *)(param_1 + 8);
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0) {
    iStack_14 = *(int *)(param_2 + 0x20);
  }
  else {
    iStack_14 = param_2 + 0x19;
  }
  uStack_18 = 0xffffffff;
  (**(code **)(param_1 + 4))(&uStack_24);
  return;
}


