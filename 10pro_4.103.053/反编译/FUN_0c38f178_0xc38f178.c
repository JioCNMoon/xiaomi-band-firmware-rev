// FUN_0c38f178 @ 0xc38f178  (thumb)

void FUN_0c38f178(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(char *)(param_1 + 0x20) == '\0')) {
    func_0x0c596058(*(int *)(param_1 + 0x10),0xc38f159,param_1,0,param_4);
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  return;
}


