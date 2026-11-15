/* e_ @ 0xc03fc10 */

undefined4 e_(float param_1,float param_2,int param_3)

{
  float fStack_30;
  undefined1 auStack_2c [12];
  float fStack_20;
  undefined4 uStack_10;
  
  func_0x0c00062c(auStack_2c,0,0x2c);
  uStack_10 = 0x3f800000;
  fStack_30 = param_1;
  fStack_20 = param_2;
  func_0x0c03fb40(param_3,&fStack_30);
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) * param_1;
  *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) * param_2;
  return 0;
}

