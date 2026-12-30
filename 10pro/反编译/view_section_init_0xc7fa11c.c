// view_section_init @ 0xc7fa11c  (thumb)

undefined4 * view_section_init(undefined4 *param_1)

{
  *param_1 = 0x2cda73cc;
  param_1[2] = 0x2cda741c;
  FUN_0c7ef400();
  mifind_bluetooth_state_subscribe(param_1);
  return param_1;
}


