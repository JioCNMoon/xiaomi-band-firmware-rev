// FUN_0c87ef1c @ 0xc87ef1c  (thumb)

void FUN_0c87ef1c(undefined4 param_1,int param_2)

{
  if (1 < (*(byte *)(param_2 + 0x74) & 3) - 1) {
    return;
  }
  func_0x0c596b38(*(undefined4 *)(param_2 + 100));
  *(undefined4 *)(param_2 + 100) = 0;
  *(byte *)(param_2 + 0x74) = *(byte *)(param_2 + 0x74) | 3;
  return;
}


