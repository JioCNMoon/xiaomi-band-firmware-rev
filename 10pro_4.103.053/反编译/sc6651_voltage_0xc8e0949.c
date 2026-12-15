// sc6651_voltage @ 0xc8e0949  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_voltage(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined2 uStack_14;
  char cStack_12;
  char cStack_11;
  
  uVar1 = func_0x0c8e076c();
  func_0x0c5967b0(uVar1,&uStack_14);
  func_0x0c19e704(param_1,0,3);
  func_0x0c19e0f0(param_1,extraout_r1,uStack_14,0);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c8e09b4);
  func_0x0c19e0f0(param_1,extraout_r1_00,(int)cStack_12,(int)cStack_12 >> 0x1f);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c8e09b8);
  func_0x0c19e0f0(param_1,extraout_r1_01,(int)cStack_11,(int)cStack_11 >> 0x1f);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c8e09bc);
  return 1;
}


