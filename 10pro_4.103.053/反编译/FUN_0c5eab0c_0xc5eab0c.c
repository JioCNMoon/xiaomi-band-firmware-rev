// FUN_0c5eab0c @ 0xc5eab0c  (thumb)

undefined4 * FUN_0c5eab0c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 auStack_1c [2];
  
  FUN_0c553d80(param_1,0x2cc3f7cc);
  *param_1 = 0x2cdc3470;
  param_1[0x31] = param_1 + 0x31;
  param_1[0x32] = param_1 + 0x31;
  auStack_1c[0] = 0;
  param_1[0x34] = 0xffffffff;
  param_1[0x33] = 0;
  uVar1 = FUN_0c287824(0x2cdbc2d4,0,auStack_1c,10,0);
  param_1[0x34] = uVar1;
  FUN_0ca4ef40(6,0,0x2cc3f83c,0x2cc3f7dc,0x2cc3f7cc,uVar1);
  return param_1;
}


