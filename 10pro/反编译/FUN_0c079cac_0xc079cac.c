// FUN_0c079cac @ 0xc079cac  (thumb)

void FUN_0c079cac(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x1c);
  param_2[1] = *(undefined4 *)(param_1 + 0x20);
  param_2[2] = *(undefined4 *)(param_1 + 0x24);
  param_2[3] = *(undefined4 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0c0a77cc(param_2,*(undefined4 *)(*(int *)(param_1 + 8) + 0x28));
    return;
  }
  return;
}


