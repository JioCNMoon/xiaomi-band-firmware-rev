// parse_first_row @ 0xc4ca600  (thumb)

undefined4 * parse_first_row(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -2;
  *param_1 = 0x2cdb3ef0;
  param_1[-2] = 0x2cdb3e88;
  FUN_0c4c8920(puVar1);
  FUN_0c9c1eac(puVar1,400);
  return puVar1;
}


