// FUN_0c4d96a0 @ 0xc4d96a0  (thumb)

void FUN_0c4d96a0(int param_1)

{
  if ((*(ushort *)(param_1 + 0x10) & 0xf) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x7c0) != '\0') {
    if (*(int *)(param_1 + 0x7b8) != 0) {
      FUN_0c0ec730();
    }
    if (*(int *)(param_1 + 0x7b4) != 0) {
      FUN_0c0e9368();
    }
    (*(code *)0x27674d)(param_1 + 0x6cc,0,0xf8);
    return;
  }
  return;
}


