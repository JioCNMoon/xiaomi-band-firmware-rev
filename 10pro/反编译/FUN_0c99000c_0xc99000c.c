// FUN_0c99000c @ 0xc99000c  (thumb)

void FUN_0c99000c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x59) == '\0') {
    FUN_0c98f338(param_1);
    return;
  }
  func_0x0ca00f38(&UNK_0ca4ffe5,param_1,param_3,*(char *)(param_1 + 0x59),param_4);
  *(undefined1 *)(param_1 + 0x59) = 0;
  FUN_0c98f338(param_1);
  return;
}


