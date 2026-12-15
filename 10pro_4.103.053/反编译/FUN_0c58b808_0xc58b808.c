// FUN_0c58b808 @ 0xc58b808  (thumb)

undefined4 *
FUN_0c58b808(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c58f218(param_1,0x2cc35798,param_2,param_4,param_4);
  *param_1 = 0x2cdbd4b0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  *(undefined1 *)(param_1 + 0x1ff) = 0;
  *(undefined2 *)((int)param_1 + 0x7fd) = 0;
  *(undefined1 *)((int)param_1 + 0x7ff) = 0;
  func_0x0c596e18(param_1 + 0x200,0,0x6c);
  param_1[0x21b] = 0;
  *(undefined1 *)(param_1[99] + 4) = 0xd;
  *(undefined1 *)(param_1[99] + 6) = 4;
  *(undefined1 *)(param_1[99] + 7) = 8;
  *(undefined2 *)(param_1 + 0x23) = 3;
  *(undefined2 *)((int)param_1 + 0x9e) = 7;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf0;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf0;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf;
  FUN_0c922dd8(param_1[0x32] + 1,9,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x19,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x1a,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x1d,0);
  return param_1;
}


