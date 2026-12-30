// sport_runway_update @ 0xc8a6d64  (thumb)

void sport_runway_update(int param_1,int *param_2)

{
  FUN_0c8a66c0();
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


