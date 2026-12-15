// FUN_0c296be0 @ 0xc296be0  (thumb)

void FUN_0c296be0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x18))();
    return;
  }
  *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x50);
  *param_4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x54);
  *param_5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2fc);
  return;
}


