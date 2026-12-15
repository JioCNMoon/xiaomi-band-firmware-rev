// FUN_0c2bd0b8 @ 0xc2bd0b8  (thumb)

void FUN_0c2bd0b8(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f)) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x78);
    *param_4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x9c);
    *param_5 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x80);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c2bd0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  return;
}


