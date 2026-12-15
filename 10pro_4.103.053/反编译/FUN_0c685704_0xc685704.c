// FUN_0c685704 @ 0xc685704  (thumb)

void FUN_0c685704(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 0x50) + 0x30))(param_2);
  if (*(char *)(param_1 + 0x1a8) != '\0') {
    FUN_0c6850c0();
    *(undefined1 *)(param_1 + 0x1a8) = 0;
  }
  if (*(char *)(param_1 + 0x1a9) == '\0') {
    return;
  }
  FUN_0c685148();
  *(undefined1 *)(param_1 + 0x1a9) = 0;
  return;
}


