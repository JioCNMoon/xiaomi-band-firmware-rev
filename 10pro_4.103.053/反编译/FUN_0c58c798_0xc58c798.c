// FUN_0c58c798 @ 0xc58c798  (thumb)

undefined4 *
FUN_0c58c798(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c58f218(param_1,0x2cc357c8,param_2,param_4,param_4);
  param_1[0x1ff] = 0;
  *param_1 = 0x2cdbd538;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  *(undefined4 *)((int)param_1 + 0x7ff) = 0;
  *(undefined4 *)((int)param_1 + 0x803) = 0;
  *(undefined4 *)((int)param_1 + 0x807) = 0;
  *(undefined4 *)((int)param_1 + 0x80b) = 0;
  *(undefined4 *)((int)param_1 + 0x80f) = 0;
  *(undefined2 *)((int)param_1 + 0x813) = 0;
  func_0x0c596e18((int)param_1 + 0x815,0,0xdd);
  param_1[0x23d] = 0;
  param_1[0x23e] = 0;
  param_1[0x23f] = 0;
  *(undefined1 *)(param_1[99] + 4) = 3;
  *(undefined1 *)(param_1[99] + 6) = 9;
  *(undefined1 *)(param_1[99] + 7) = 0xd;
  *(undefined2 *)(param_1 + 0x23) = 7;
  *(undefined2 *)((int)param_1 + 0x9e) = 0xd;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf0;
  *(byte *)param_1[0x31] = *(byte *)param_1[0x31] & 0xf;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf0;
  *(byte *)param_1[0x32] = *(byte *)param_1[0x32] & 0xf;
  uVar1 = param_1[0x1b9];
  FUN_0c922dd8(param_1[0x31] + 1,0x11,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x12,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x13,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x15,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x21,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x25,0);
  FUN_0c922dd8(param_1[0x31] + 1,0x29,0);
  FUN_0c58c5bc(param_1,uVar1);
  return param_1;
}


