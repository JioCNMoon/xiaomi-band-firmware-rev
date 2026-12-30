// FUN_0c434d58 @ 0xc434d58  (thumb)

void FUN_0c434d58(int param_1)

{
  if ((*(byte *)(param_1 + 0x39) & 3) != 1) {
    *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfc | 1;
    FUN_0c1bb38a();
  }
  return;
}


