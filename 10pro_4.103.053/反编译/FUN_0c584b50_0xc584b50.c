// FUN_0c584b50 @ 0xc584b50  (thumb)

undefined4 * FUN_0c584b50(undefined4 *param_1,undefined4 param_2)

{
  FUN_0c58f218(param_1,0x2cc35548,param_2);
  *param_1 = 0x2cdbd074;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  *(undefined1 *)(param_1 + 0x1fe) = 0;
  *(undefined2 *)((int)param_1 + 0x7f9) = 0;
  func_0x0c596e18((int)param_1 + 0x7fb,0,0x5a);
  *(undefined1 *)(param_1[99] + 4) = 0x10;
  *(undefined1 *)(param_1[99] + 6) = 2;
  *(undefined1 *)(param_1[99] + 7) = 7;
  *(undefined2 *)(param_1 + 0x23) = 2;
  *(undefined2 *)((int)param_1 + 0x9e) = 6;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf0;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf0;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf;
  FUN_0c922dd8(param_1[0x32] + 1,9,0);
  FUN_0c922dd8(param_1[0x32] + 1,0x19,0);
  return param_1;
}


