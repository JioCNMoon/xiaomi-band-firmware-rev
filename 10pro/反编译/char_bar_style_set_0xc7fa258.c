// char_bar_style_set @ 0xc7fa258  (FUN_0c3a2658)

undefined4 * char_bar_style_set(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -2;
  *param_1 = 0x2cda741c;
  param_1[-2] = 0x2cda73cc;
  get_obj_count(puVar1);
  get_focused(puVar1);
  func_0x0c688864(puVar1,0x40);
  return puVar1;
}


