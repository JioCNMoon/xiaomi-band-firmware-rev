// FUN_0c3eb8c8 @ 0xc3eb8c8  (thumb)

undefined4 * FUN_0c3eb8c8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 auStack_1c [2];
  
  system_sale(param_1,0x2cb814c0);
  *param_1 = 0x2cd17fa0;
  param_1[0x21a] = param_1 + 0x21a;
  param_1[0x21b] = param_1 + 0x21a;
  param_1[0x21c] = 0;
  param_1[0x21d] = 0xffffffff;
  auStack_1c[0] = 0;
  uVar1 = FUN_0c22965c(0x2cd1132c,0,auStack_1c,10,0);
  param_1[0x21d] = uVar1;
  FUN_0c130d20(6,0x2cb81520,0x2cb814d0,0x2cb814c0,uVar1);
  return param_1;
}


