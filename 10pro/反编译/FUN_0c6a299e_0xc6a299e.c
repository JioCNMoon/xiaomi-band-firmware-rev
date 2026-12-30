// FUN_0c6a299e @ 0xc6a299e  (thumb)

void FUN_0c6a299e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_4 == 0) {
    param_4 = 1;
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(int *)(param_2 + 0x14) = param_4;
  func_0x0c4c8980(param_2,0);
  *(undefined4 *)(param_2 + 0x1c) = param_1;
  *(undefined1 *)(param_2 + 0x19) = 0;
  return;
}


