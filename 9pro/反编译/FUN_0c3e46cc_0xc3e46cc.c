//  @ 0xc3e46cc  (thumb)

undefined4 FUN_0c3e46cc(undefined4 param_1,undefined2 *param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  
  func_0x0c109120(param_1,0,3);
  func_0x0c107540(param_1,extraout_r1,*param_2,0);
  func_0x0c1097be(param_1,0xfffffffe,0x2c64c0d7);
  func_0x0c107540(param_1,extraout_r1_00,(int)*(char *)(param_2 + 1),
                  (int)*(char *)(param_2 + 1) >> 0x1f);
  func_0x0c1097be(param_1,0xfffffffe,0x2c79cfdf);
  func_0x0c107540(param_1,extraout_r1_01,(int)*(char *)((int)param_2 + 3),
                  (int)*(char *)((int)param_2 + 3) >> 0x1f);
  func_0x0c1097be(param_1,0xfffffffe,0x2c6af31f);
  return 1;
}


