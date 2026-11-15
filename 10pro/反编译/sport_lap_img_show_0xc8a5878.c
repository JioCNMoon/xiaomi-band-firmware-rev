// sport_lap_img_show @ 0xc8a5878  (FUN_0c3a2658)

void sport_lap_img_show(int param_1,int *param_2)

{
  func_0x0c8a44cc();
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


