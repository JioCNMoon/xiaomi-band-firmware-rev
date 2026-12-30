// FUN_0c9a5768 @ 0xc9a5768  (thumb)

void FUN_0c9a5768(int param_1,undefined4 param_2)

{
  func_0x0ca00cb0(param_1 + 0x40);
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    func_0x0ca000e0(*(undefined4 *)(param_1 + 0x38),param_2,0);
    FUN_0c99000c(*(undefined4 *)(param_1 + 0x38));
    return;
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    return;
  }
  func_0x0ca000e0(*(undefined4 *)(param_1 + 0x34),param_2);
  return;
}


