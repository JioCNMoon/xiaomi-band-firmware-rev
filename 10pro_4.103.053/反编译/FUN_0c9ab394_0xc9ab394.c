// FUN_0c9ab394 @ 0xc9ab394  (thumb)

void FUN_0c9ab394(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(char *)(param_1 + 0x1f) = (char)param_2;
    *(char *)(param_2 + 0x2011f220) = (char)(param_1 + -0x2011f190 >> 2) * '9' + '\x01';
    return;
  }
  return;
}


