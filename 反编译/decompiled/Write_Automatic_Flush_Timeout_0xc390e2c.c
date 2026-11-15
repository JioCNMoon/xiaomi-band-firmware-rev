/* Write_Automatic_Flush_Timeout @ 0xc390e2c */

undefined4
Write_Automatic_Flush_Timeout(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c4c8e04(param_1 + 0x2c,param_2,0xc0,param_4,param_4);
  *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x67c) = 5;
  return 0;
}

