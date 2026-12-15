// FUN_0c58aed8 @ 0xc58aed8  (thumb)

undefined4 * FUN_0c58aed8(undefined4 *param_1,undefined4 param_2)

{
  FUN_0c58f218(param_1,0x2cc35788,param_2);
  *param_1 = 0x2cdbd428;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  *(undefined1 *)(param_1 + 0x1ff) = 0;
  *(undefined4 *)((int)param_1 + 0x7fd) = 0;
  *(undefined2 *)((int)param_1 + 0x801) = 0;
  func_0x0c596e18((int)param_1 + 0x803,0,0x7a);
  param_1[0x220] = 0;
  *(undefined1 *)(param_1[99] + 4) = 0xe;
  *(undefined1 *)(param_1[99] + 6) = 6;
  *(undefined1 *)(param_1[99] + 7) = 7;
  *(undefined2 *)(param_1 + 0x23) = 4;
  *(undefined2 *)((int)param_1 + 0x9e) = 7;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf0;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf0;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf;
  FUN_0c922dd8(param_1[0x31] + 1,0xd,0);
  FUN_0c922dd8(param_1[0x32] + 1,9,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x1a,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x1b,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x1c,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x1d,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x1e,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x20,0);
  return param_1;
}


