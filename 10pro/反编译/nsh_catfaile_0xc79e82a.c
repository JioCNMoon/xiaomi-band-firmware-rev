// nsh_catfaile @ 0xc79e82a  (FUN_0c3a2658)

void nsh_catfaile(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1 + 0x10) != 0) && (*(char *)(param_1 + 0x20) == '\0')) {
    func_0x0c4c8578(*(int *)(param_1 + 0x10),&UNK_0c85e80d,param_1,0,param_4);
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  return;
}


