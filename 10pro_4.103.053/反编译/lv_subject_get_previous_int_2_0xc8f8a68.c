// lv_subject_get_previous_int_2 @ 0xc8f8a68  (thumb)

void lv_subject_get_previous_int_2(undefined4 *param_1)

{
  undefined4 auStack_4bc [2];
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  code *pcStack_4a0;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0x2ce04054;
  uStack_14 = param_1[3];
  FUN_0ca4ef40(6,0,0x2ccd4d88,0x2ccd4a54);
  FUN_0ca4ef40(6,0,0x2ccd4d68,0x2ccd4a54,0x2ce04038,0,0xffffffff);
  func_0x0c596e18(auStack_4bc,0,0x4a4);
  auStack_4bc[0] = *param_1;
  pcStack_4a0 = (code *)param_1[6];
  uStack_4b4 = 0x32;
  uStack_4b0 = 0xffffffff;
  if (pcStack_4a0 != (code *)0x0) {
    (*pcStack_4a0)(auStack_4bc);
  }
  return;
}


