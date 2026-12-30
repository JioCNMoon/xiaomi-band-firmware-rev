// FUN_0c18fedc @ 0xc18fedc  (thumb)

undefined4 * FUN_0c18fedc(undefined4 *param_1)

{
  param_1[0x62] = 0x2c674294;
  param_1[0x37] = 0x2c6741b0;
  *param_1 = 0x2c6740c8;
  param_1[0xcc] = 0x2c67414c;
  if (0 < (int)param_1[0x36]) {
    load_pointer_slot_from_file();
    param_1[0x36] = 0xffffffff;
  }
  FUN_0c18fb84(param_1 + 0xcc);
  return param_1;
}


