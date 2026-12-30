// FUN_0c9a393c @ 0xc9a393c  (thumb)

void FUN_0c9a393c(int param_1)

{
  if (*(int *)(param_1 + 100) != -1) {
    if ((*(char *)(*(int *)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 100) * 4) + 0x14) ==
         '\x02') && (*(int *)(param_1 + 0x5c) != 0)) {
      FUN_0c998f44();
      return;
    }
  }
  return;
}


