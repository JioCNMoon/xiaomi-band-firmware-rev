// FUN_0c786674 @ 0xc786674  (thumb)

void FUN_0c786674(int param_1)

{
  *(undefined2 *)(param_1 + 0xfd) = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  if (*(char *)(param_1 + 0xfc) == '\0') {
    return;
  }
  FUN_0c77c828(0x52);
  *(undefined1 *)(param_1 + 0xfc) = 0;
  return;
}


