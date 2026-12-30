// DeviceUsageStatus @ 0xc07a048  (thumb)

void DeviceUsageStatus(int param_1,uint param_2)

{
  FUN_0c076240();
  *(byte *)(*(int *)(param_1 + 8) + 0x32) =
       *(byte *)(*(int *)(param_1 + 8) + 0x32) & 0xf3 | (byte)((param_2 & 3) << 2);
  return;
}


