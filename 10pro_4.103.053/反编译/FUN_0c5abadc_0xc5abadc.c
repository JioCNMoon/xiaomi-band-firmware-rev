// FUN_0c5abadc @ 0xc5abadc  (thumb)

undefined4 FUN_0c5abadc(int param_1)

{
  if (*(int *)(param_1 + 0x1c) << 0x1f < 0) {
    *(int *)(param_1 + 0xc0) =
         *(int *)(*(int *)(param_1 + 0x10) + 0x24) - *(int *)(*(int *)(param_1 + 4) + 0x60c);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xbc) = 0;
    return 1;
  }
  return 1;
}


