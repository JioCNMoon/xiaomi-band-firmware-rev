// FUN_0c58cbbc @ 0xc58cbbc  (thumb)

void FUN_0c58cbbc(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if ((*(char *)(param_2 + 0xbd) == '\x06') && (*(char *)(param_1 + 4) == '\x01')) {
    *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x36);
    *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(param_2 + 0x34);
    *(undefined2 *)(param_1 + 0x18c) = *(undefined2 *)(param_2 + 0x36);
    uVar1 = *(undefined1 *)(param_2 + 0x34);
    *(undefined1 *)(param_1 + 0x18e) = 1;
    *(undefined1 *)(param_1 + 399) = uVar1;
    return;
  }
  return;
}


