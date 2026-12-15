// FUN_0c976560 @ 0xc976560  (thumb)

undefined4
FUN_0c976560(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined2 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_4;
  *(undefined2 *)((int)param_1 + 10) = param_3;
  *(undefined2 *)(param_1 + 3) = param_5;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  FUN_0c977954(param_1 + 0xe,0,0x10,param_4,param_4);
  return 0;
}


