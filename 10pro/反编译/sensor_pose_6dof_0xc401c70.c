// sensor_pose_6dof @ 0xc401c70  (FUN_0c3a2658)

void sensor_pose_6dof(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) & 0xf7 | (byte)((param_2 & 1) << 3);
  func_0x0c4c7ab8();
  return;
}


