// FUN_0c03fbb6 @ 0xc03fbb6  (FUN_0c3a2658)

undefined4 FUN_0c03fbb6(float param_1,float param_2,int param_3)

{
  float fStack_40;
  undefined1 auStack_3c [12];
  float fStack_30;
  undefined4 uStack_20;
  
  func_0x0c0005d8(auStack_3c,0,0x2c);
  uStack_20 = 0x3f800000;
  fStack_40 = param_1;
  fStack_30 = param_2;
  YM(param_3,&fStack_40);
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) * param_1;
  *(float *)(param_3 + 0x28) = *(float *)(param_3 + 0x28) * param_2;
  return 0;
}


