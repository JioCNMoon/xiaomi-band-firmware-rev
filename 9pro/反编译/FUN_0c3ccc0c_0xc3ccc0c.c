// FUN_0c3ccc0c @ 0xc3ccc0c  (thumb)

void FUN_0c3ccc0c(int param_1)

{
  FUN_0c06b0e8(6,0x2c74fae0,0x2c6eee02,0x2c750b90,*(undefined4 *)(param_1 + 8),param_1);
  if ((((-1 < *(int *)(param_1 + 0xc)) || (*(int *)(param_1 + 0x10) != 0)) ||
      (*(char *)(param_1 + 0x14) != '\0')) || (-1 < *(int *)(param_1 + 0x18))) {
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      FUN_0c3cc5c8();
    }
  }
  return;
}


