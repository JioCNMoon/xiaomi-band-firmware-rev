// FUN_0c98edcc @ 0xc98edcc  (thumb)

void FUN_0c98edcc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0ca01368(param_1,param_2,0,param_4,param_4);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined2 *)(param_1 + 0x6c) = 0;
  }
  if (*(char *)(param_1 + 0x59) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x59) = 1;
  func_0x0ca009d8(&UNK_0ca4ffe5,param_1);
  return;
}


