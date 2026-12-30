// FUN_0c0e0044 @ 0xc0e0044  (thumb)

void FUN_0c0e0044(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((*(int *)(param_1 + 100) != 0) && ((int)(uVar1 << 0x16) < 0)) {
    aod_alarm_cb();
    uVar1 = *(uint *)(param_1 + 0x40);
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(uint *)(param_1 + 0x40) = uVar1 & 0xfffffdff;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}


