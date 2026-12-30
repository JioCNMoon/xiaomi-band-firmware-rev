// FUN_0c339a34 @ 0xc339a34  (thumb)

void FUN_0c339a34(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c3398b8();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c339a20();
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  }
  if (*(char *)(param_1 + 0x54) == '\x02') {
    FUN_0c3241b8(*(undefined2 *)(param_1 + 0x26));
  }
  return;
}


