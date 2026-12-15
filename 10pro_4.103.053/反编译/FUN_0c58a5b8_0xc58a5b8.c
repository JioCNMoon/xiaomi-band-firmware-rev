// FUN_0c58a5b8 @ 0xc58a5b8  (thumb)

undefined4 *
FUN_0c58a5b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c58f218(param_1,0x2cc35778,param_2,param_4,param_4);
  *param_1 = 0x2cdbd3a0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  *(undefined1 *)(param_1 + 0x1ff) = 0;
  *(undefined4 *)((int)param_1 + 0x7fd) = 0;
  *(undefined4 *)((int)param_1 + 0x801) = 0;
  *(undefined1 *)((int)param_1 + 0x805) = 0;
  func_0x0c596e18((int)param_1 + 0x806,0,0xa7);
  param_1[0x22c] = 0;
  *(undefined1 *)(param_1[99] + 4) = 7;
  *(undefined1 *)(param_1[99] + 6) = 6;
  *(undefined1 *)(param_1[99] + 7) = 10;
  *(undefined2 *)(param_1 + 0x23) = 5;
  *(undefined2 *)((int)param_1 + 0x9e) = 10;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf0;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf0;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf;
  uVar1 = param_1[0x1b9];
  FUN_0c922dd8(param_1[0x31] + 1,2,0);
  FUN_0c922dd8(param_1[0x31] + 1,9,0);
  FUN_0c922dd8(param_1[0x31] + 1,0xd,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x11,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x15,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x19,0);
  FUN_0c58a4a0(param_1,uVar1);
  return param_1;
}


