// char_bar_style_set @ 0xc7fa258  (thumb)

undefined4 * char_bar_style_set(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -2;
  *param_1 = 0x2cda741c;
  param_1[-2] = 0x2cda73cc;
  FUN_0c7ef400(puVar1);
  mifind_bluetooth_state_subscribe(puVar1);
  FUN_0c688864(puVar1,0x40);
  return puVar1;
}


