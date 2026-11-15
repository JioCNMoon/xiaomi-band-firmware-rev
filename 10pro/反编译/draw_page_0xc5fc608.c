// draw_page @ 0xc5fc608  (FUN_0c3a2658)

void draw_page(byte param_1,byte *param_2,char *param_3,byte param_4)

{
  *param_3 = (param_1 ^ *param_2) + *param_3;
  *param_2 = param_4;
  return;
}


