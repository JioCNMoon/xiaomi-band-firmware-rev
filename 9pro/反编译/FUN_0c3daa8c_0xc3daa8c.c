// FUN_0c3daa8c @ 0xc3daa8c  (thumb)

void FUN_0c3daa8c(int param_1)

{
  if ((*(char *)(param_1 + 8) != '\x03') && (*(int *)(param_1 + 0x10) != 0)) {
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_0c070790(param_1);
  return;
}


