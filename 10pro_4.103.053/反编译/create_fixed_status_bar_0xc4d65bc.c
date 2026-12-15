// create_fixed_status_bar @ 0xc4d65bc  (thumb)

undefined4 * create_fixed_status_bar(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -2;
  *param_1 = 0x2cdb45c4;
  param_1[-2] = 0x2cdb4574;
  FUN_0c4cabdc(puVar1);
  FUN_0c4cab98(puVar1);
  FUN_0c9c1eac(puVar1,0x50);
  return puVar1;
}


