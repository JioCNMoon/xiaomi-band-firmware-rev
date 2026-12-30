// FUN_0c3e76e0 @ 0xc3e76e0  (thumb)

void FUN_0c3e76e0(int param_1)

{
  if (*(char *)(param_1 + 0x17c2) == '\0') {
    return;
  }
  FUN_0c3e75bc();
  if (0 < *(int *)(param_1 + 0x20)) {
    talkback(param_1,0x2cd112fc,0);
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x24)) {
    talkback(param_1,0x2cd112fc,1);
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    talkback(param_1,0x2cd112fc,2);
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  demostrate(param_1,0x2cd4643c,0);
  *(undefined1 *)(param_1 + 0x17c2) = 0;
  FUN_0c6b96a8();
  return;
}


