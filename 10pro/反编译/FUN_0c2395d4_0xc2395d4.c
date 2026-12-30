// FUN_0c2395d4 @ 0xc2395d4  (thumb)

void FUN_0c2395d4(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x18))();
    return;
  }
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x50);
  *param_4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x54);
  *param_5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2fc);
  return;
}


