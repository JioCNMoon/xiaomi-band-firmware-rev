// scrollSnapAlign @ 0xc3eb8c8  (FUN_0c3a2658)

undefined4 * scrollSnapAlign(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 auStack_1c [2];
  
  func_0x0c366248(param_1,0x2cb814c0);
  *param_1 = 0x2cd17fa0;
  param_1[0x21a] = param_1 + 0x21a;
  param_1[0x21b] = param_1 + 0x21a;
  param_1[0x21c] = 0;
  param_1[0x21d] = 0xffffffff;
  auStack_1c[0] = 0;
  uVar1 = func_0x0c22965c(0x2cd1132c,0,auStack_1c,10,0);
  param_1[0x21d] = uVar1;
  func_0x0c130d20(6,0x2cb81520,0x2cb814d0,0x2cb814c0,uVar1);
  return param_1;
}


