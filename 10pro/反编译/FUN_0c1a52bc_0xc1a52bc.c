// FUN_0c1a52bc @ 0xc1a52bc  (thumb)

void FUN_0c1a52bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x200) != 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x204);
      aod_alarm_cb();
      *(undefined4 *)(iVar1 + 0x200) = 0;
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar1 + 0x1d0) << 0x1f) < 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x1d8);
      FUN_0c1996f0(*(undefined4 *)(iVar1 + 0x1d4));
      aod_alarm_cb(*(undefined4 *)(iVar1 + 0x1d4));
      *(undefined4 *)(iVar1 + 0x1d0) = 0;
      *(undefined4 *)(iVar1 + 0x1d4) = 0;
      *(undefined4 *)(iVar1 + 0x1d8) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x40);
    if ((int)((uint)*(byte *)(iVar1 + 0x1dc) << 0x1f) < 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x1e4);
      FUN_0c1996f0(*(undefined4 *)(iVar1 + 0x1e0));
      aod_alarm_cb(*(undefined4 *)(iVar1 + 0x1e0));
      *(undefined4 *)(iVar1 + 0x1dc) = 0;
      *(undefined4 *)(iVar1 + 0x1e0) = 0;
      *(undefined4 *)(iVar1 + 0x1e4) = 0;
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar1 + 0x1e8) << 0x1f) < 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x1f0);
      FUN_0c1996f0(*(undefined4 *)(iVar1 + 0x1ec));
      aod_alarm_cb(*(undefined4 *)(iVar1 + 0x1ec));
      *(undefined4 *)(iVar1 + 0x1e8) = 0;
      *(undefined4 *)(iVar1 + 0x1ec) = 0;
      *(undefined4 *)(iVar1 + 0x1f0) = 0;
      iVar1 = *(int *)(param_1 + 0x40);
    }
    if ((int)((uint)*(byte *)(iVar1 + 500) << 0x1f) < 0) {
      *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) - *(int *)(iVar1 + 0x1fc);
      FUN_0c1996f0(*(undefined4 *)(iVar1 + 0x1f8));
      aod_alarm_cb(*(undefined4 *)(iVar1 + 0x1f8));
      *(undefined4 *)(iVar1 + 500) = 0;
      *(undefined4 *)(iVar1 + 0x1f8) = 0;
      *(undefined4 *)(iVar1 + 0x1fc) = 0;
      return;
    }
  }
  return;
}


