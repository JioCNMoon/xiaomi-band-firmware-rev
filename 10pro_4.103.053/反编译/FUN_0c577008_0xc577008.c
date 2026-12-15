// FUN_0c577008 @ 0xc577008  (thumb)

undefined4 *
FUN_0c577008(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[4] = 0xffffffff;
  param_1[1] = 0;
  param_1[2] = 0x2cc3319c;
  *(undefined2 *)(param_1 + 3) = 0xff00;
  *param_1 = 0x2cdbcbb0;
  *(undefined2 *)(param_1 + 8) = 0;
  func_0x0c596e18(param_1 + 10,0,0xa0,0xffffffff,param_4);
  func_0x0c596e18(param_1 + 0x32,0,300);
  *(undefined1 *)(param_1 + 0x7e) = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  FUN_0c579cfc(param_1 + 0x7e);
  func_0x0c596e18(param_1 + 0x82,0,0x120);
  *(undefined2 *)(param_1 + 0xca) = 0;
  return param_1;
}


