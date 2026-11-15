/* dminute @ 0xc361074 */

void dminute(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  (**(code **)(**(int **)(param_1 + 4) + 0x30))(*(int **)(param_1 + 4),param_2,param_1 >> 0x11);
  return;
}

