// FUN_0c9b2ec8 @ 0xc9b2ec8  (FUN_0c3a2658)

void FUN_0c9b2ec8(int param_1)

{
  func_0x0c130d20(6,0x2ccadba8,0x2ccad3b4,0x2cdbbc20,*(undefined4 *)(param_1 + 8),param_1);
  if ((((-1 < *(int *)(param_1 + 0xc)) || (*(int *)(param_1 + 0x10) != 0)) ||
      (*(char *)(param_1 + 0x14) != '\0')) || (-1 < *(int *)(param_1 + 0x18))) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0c9b0e0c(1);
      func_0x0c9b01c0(1);
      func_0x0c9b14b4();
      func_0x0c9b1a98();
      func_0x0c9b0360();
      return;
    }
  }
  return;
}


