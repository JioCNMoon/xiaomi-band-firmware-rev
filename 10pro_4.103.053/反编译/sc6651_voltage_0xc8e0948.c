// sc6651_voltage @ 0xc8e0948  (thumb)

undefined4 sc6651_voltage(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined2 uStack_14;
  char cStack_12;
  char cStack_11;
  
  uVar1 = FUN_0c8e076c();
  func_0x0c5967b0(uVar1,&uStack_14);
  FUN_0c19e704(param_1,0,3);
  FUN_0c19e0f0(param_1,extraout_r1,uStack_14,0);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe518);
  FUN_0c19e0f0(param_1,extraout_r1_00,(int)cStack_12,(int)cStack_12 >> 0x1f);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe520);
  FUN_0c19e0f0(param_1,extraout_r1_01,(int)cStack_11,(int)cStack_11 >> 0x1f);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cc4db68);
  return 1;
}


