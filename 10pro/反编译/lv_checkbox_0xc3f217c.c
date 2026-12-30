// lv_checkbox @ 0xc3f217c  (thumb)

undefined4 * lv_checkbox(undefined4 *param_1)

{
  *param_1 = 0x2cd1855c;
  if (param_1[0x28] != 0) {
    png_set_keep_unknown_chunks();
    param_1[0x28] = 0;
  }
  FUN_0c3ee6ac(param_1);
  return param_1;
}


