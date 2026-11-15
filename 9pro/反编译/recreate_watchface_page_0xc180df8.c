// recreate_watchface_page @ 0xc180df8  (thumb)

undefined1 *
recreate_watchface_page(int param_1,byte param_2,undefined1 param_3,undefined1 *param_4)

{
  *param_4 = param_3;
  param_4[1] = param_2 | 0x80;
  return param_4 + (2 - param_1);
}


