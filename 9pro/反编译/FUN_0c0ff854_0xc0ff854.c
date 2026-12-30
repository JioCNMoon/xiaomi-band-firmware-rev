// FUN_0c0ff854 @ 0xc0ff854  (thumb)

void FUN_0c0ff854(int param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  *(uint *)(*(int *)(param_4 + 0x34) + param_1 * 4) =
       *(uint *)(*(int *)(param_4 + 0x34) + param_1 * 4) & 0xffffff | 0x2000000;
  *param_2 = 0x11;
  return;
}


