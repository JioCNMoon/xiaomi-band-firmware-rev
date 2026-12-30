// FUN_0c7b28d0 @ 0xc7b28d0  (thumb)

void FUN_0c7b28d0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  **(int **)(param_1 + 0x24) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
  iVar1 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar1 + 0xc),*(uint *)(iVar1 + 4) & 0xfffffffe);
    }
    FUN_0c688864(iVar1,0x18);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  FUN_0c7a28f4(*(undefined4 *)(param_1 + 4));
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    FUN_0c688864(param_1,0x34);
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x14),*(uint *)(param_1 + 0xc) & 0xfffffffe);
  FUN_0c688864(param_1,0x34);
  return;
}


