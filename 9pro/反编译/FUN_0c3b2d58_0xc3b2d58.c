// FUN_0c3b2d58 @ 0xc3b2d58  (thumb)

void FUN_0c3b2d58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x248) == '\x01') {
    *(byte *)(*(int *)(param_1 + 0x244) + 0x14) = *(byte *)(*(int *)(param_1 + 0x244) + 0x14) & 0xfe
    ;
    FUN_0c1d86bc();
    *(undefined1 *)(param_1 + 0x248) = 0;
  }
  else {
    FUN_0c398e48(1,0x2c74aa09,0x2c74a9ec,*(char *)(param_1 + 0x248),param_4);
  }
  return;
}


