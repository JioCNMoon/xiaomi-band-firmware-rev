// FUN_0c2ad660 @ 0xc2ad660  (thumb)

void FUN_0c2ad660(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f)) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x98);
    *param_4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x9c);
    *param_5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xa0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c2ad69a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  return;
}


