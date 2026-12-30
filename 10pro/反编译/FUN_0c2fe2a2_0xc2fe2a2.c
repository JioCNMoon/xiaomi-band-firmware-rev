// FUN_0c2fe2a2 @ 0xc2fe2a2  (thumb)

void FUN_0c2fe2a2(int param_1)

{
  if (*(byte *)(param_1 + 8) - 1 < 2) {
    FUN_0c2fc860(param_1 + 0x2c);
  }
  FUN_0c2f1b34(uRam201046e0,*(undefined2 *)(param_1 + 4));
  FUN_0c2e9120(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_0c2e9120(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_0c144de4(param_1 + 0xc);
  aod_alarm_cb(param_1);
  return;
}


