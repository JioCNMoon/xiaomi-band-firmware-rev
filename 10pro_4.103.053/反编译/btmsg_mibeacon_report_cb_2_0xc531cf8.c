// btmsg_mibeacon_report_cb_2 @ 0xc531cf8  (thumb)

void btmsg_mibeacon_report_cb_2(int param_1,int param_2)

{
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if (*(code **)(param_1 + 4) == (code *)0x0) {
    return;
  }
  uStack_2c = 4;
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0) {
    iStack_28 = *(int *)(param_2 + 0x20);
  }
  else {
    iStack_28 = param_2 + 0x19;
  }
  uStack_20 = 0;
  uStack_1c = *(undefined4 *)(param_1 + 8);
  if ((int)((uint)*(byte *)(param_2 + 0xac) << 0x1f) < 0) {
    iStack_14 = *(int *)(param_2 + 0xb4);
  }
  else {
    iStack_14 = param_2 + 0xad;
  }
  iStack_24 = param_1 + 0x10;
  uStack_18 = 0xffffffff;
  (**(code **)(param_1 + 4))(&uStack_2c);
  return;
}


