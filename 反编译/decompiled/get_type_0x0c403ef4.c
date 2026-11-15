/* HeapFree @ 0xc403ef4 */

void HeapFree(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  *param_1 = param_3;
  *(undefined1 *)(param_1 + 1) = param_4;
  return;
}

