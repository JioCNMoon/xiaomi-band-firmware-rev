// sensor_orientation @ 0xc30dd74  (thumb)

void sensor_orientation(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c4);
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x74);
  return;
}


