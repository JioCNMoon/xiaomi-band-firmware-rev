// projection_ctrl_tv @ 0xc5ac150  (FUN_0c3a2658)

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
  func_0x0c138ff8(puVar1);
  return;
}


