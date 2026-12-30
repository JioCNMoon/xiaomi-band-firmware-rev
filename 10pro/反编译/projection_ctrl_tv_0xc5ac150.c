// projection_ctrl_tv @ 0xc5ac150  (thumb)

void projection_ctrl_tv(int param_1)

{
  undefined4 *puVar1;
  
  handle_start_sport_by_tv();
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  if (puVar1[0xb] != 0) {
    func_0x0c4c8c08();
  }
  aod_alarm_cb(puVar1);
  return;
}


