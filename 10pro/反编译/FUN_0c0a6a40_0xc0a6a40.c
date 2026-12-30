// FUN_0c0a6a40 @ 0xc0a6a40  (thumb)

void FUN_0c0a6a40(int param_1)

{
  if ((int)((uint)*(ushort *)(*(int *)(param_1 + 0xc) + 2) << 0x1b) < 0) {
    FUN_0c07ee04();
  }
  if ((*(char *)(param_1 + 8) == '\x01') && (*(int *)(param_1 + 4) != 0)) {
    FUN_0c0adae4();
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  return;
}


