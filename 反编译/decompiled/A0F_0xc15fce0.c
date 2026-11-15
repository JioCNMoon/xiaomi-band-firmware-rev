/* A0F @ 0xc15fce0 */

undefined4 A0F(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  software_bkpt(0xbd);
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  func_0x0c15faa0(&uStack_14,param_1,param_3,param_4,param_1);
  return uStack_14;
}

