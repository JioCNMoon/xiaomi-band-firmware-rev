/* app_flash_register_module @ 0xc618d20 */

undefined4 app_flash_register_module(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 in_cr5;
  undefined4 in_cr10;
  undefined8 in_d0;
  
  coprocessor_movefromRt(0xb,7,1,in_cr5,in_cr10);
  *param_3 = in_d0;
  *(undefined1 *)(param_3 + 1) = 0x13;
  return 1;
}

