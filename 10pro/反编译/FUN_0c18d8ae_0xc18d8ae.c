// FUN_0c18d8ae @ 0xc18d8ae  (thumb)

void FUN_0c18d8ae(undefined2 *param_1)

{
  if (*(char *)(param_1 + 1) != '\x01') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 0;
    return;
  }
  FUN_0c18fd90(param_1 + 2);
  FUN_0c1846e4(param_1 + 0x40);
  FUN_0c18fd70(param_1 + 0x46);
  FUN_0c18fd70(param_1 + 0x58);
  FUN_0c1846e4(param_1 + 0x6a);
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


