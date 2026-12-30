// FUN_0c9a5730 @ 0xc9a5730  (thumb)

void FUN_0c9a5730(int param_1,undefined4 param_2)

{
  func_0x0ca01000(param_1 + 0x40);
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    func_0x0ca01368(*(undefined4 *)(param_1 + 0x38),param_2,0);
    FUN_0c99000c(*(undefined4 *)(param_1 + 0x38));
    return;
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    return;
  }
  func_0x0ca01368(*(undefined4 *)(param_1 + 0x34),param_2);
  return;
}


