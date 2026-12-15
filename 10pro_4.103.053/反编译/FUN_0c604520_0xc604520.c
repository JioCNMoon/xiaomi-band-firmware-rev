// FUN_0c604520 @ 0xc604520  (thumb)

void FUN_0c604520(int param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x28) != '\0') {
      FUN_0ca2a488(param_2 + 0x28);
      *(undefined1 *)(param_2 + 0x28) = 0;
    }
    func_0x0c596b38(param_2);
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}


