// lv_snapshot_take_to_draw_buf_2 @ 0xc8f8af8  (thumb)

void lv_snapshot_take_to_draw_buf_2(undefined4 *param_1)

{
  undefined4 auStack_4bc [2];
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  code *pcStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0x2ce04090;
  uStack_14 = param_1[3];
  FUN_0ca4ef40(6,0,0x2ccd4dac,0x2ccd4a54);
  FUN_0ca4ef40(6,0,0x2ccd4d68,0x2ccd4a54,0x2ce04074,0,0xffffffff);
  func_0x0c596e18(auStack_4bc,0,0x4a4);
  auStack_4bc[0] = *param_1;
  pcStack_1c = (code *)param_1[0x127];
  uStack_4b4 = 0x31;
  uStack_4b0 = 0xffffffff;
  if (pcStack_1c != (code *)0x0) {
    (*pcStack_1c)(auStack_4bc);
  }
  return;
}


