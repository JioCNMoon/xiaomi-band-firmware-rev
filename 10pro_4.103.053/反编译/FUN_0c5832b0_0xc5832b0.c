// FUN_0c5832b0 @ 0xc5832b0  (thumb)

undefined4 *
FUN_0c5832b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c58f218(param_1,0x2cc35288,param_2,param_4,param_4);
  *param_1 = 0x2cdbce38;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0;
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = param_1;
  func_0x0c596e18(param_1 + 0x205,0,0x92);
  *(undefined8 *)(param_1 + 0x22a) = 0;
  *(undefined2 *)(param_1 + 0x22c) = 0;
  param_1[0x22d] = 0;
  param_1[0x22e] = 0;
  *(undefined1 *)(param_1 + 0x22f) = 0;
  *(undefined1 *)(param_1[99] + 4) = 8;
  *(undefined1 *)(param_1[99] + 6) = 6;
  *(undefined1 *)(param_1[99] + 7) = 0xe;
  *(undefined2 *)((int)param_1 + 0x9e) = 9;
  *(undefined2 *)(param_1 + 0x23) = 3;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf0;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf0;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf;
  uVar1 = param_1[0x1b9];
  FUN_0c922dd8(param_1[0x31] + 1,9,0);
  FUN_0c922dd8(param_1[0x31] + 1,0xd,0);
  FUN_0c583130(param_1,uVar1);
  return param_1;
}


