// FUN_0c59cef8 @ 0xc59cef8  (thumb)

undefined4 *
FUN_0c59cef8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined2 *)(param_1 + 3) = 0xff00;
  param_1[1] = 0;
  param_1[2] = 0x2cc367bc;
  *param_1 = 0x2cdbdfd0;
  func_0x0c596e18((int)param_1 + 0xf,0,0x29,0x2cdbdfd0,param_4);
  *(undefined8 *)(param_1 + 0xe) = 0;
  param_1[0x10] = 0xffffffff;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined2 *)((int)param_1 + 0x45) = 0;
  *(undefined1 *)((int)param_1 + 0x47) = 0;
  FUN_0c55662c(param_1 + 0x14,0x10,0x201043a4);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x14] = 0x2cdbc3c0;
  param_1[0x1d] = 0;
  func_0x0c596e18(param_1 + 0x1e,0,0x80);
  *(undefined2 *)(param_1 + 0x3e) = 0;
  return param_1;
}


