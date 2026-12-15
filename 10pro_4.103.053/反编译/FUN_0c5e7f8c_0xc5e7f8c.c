// FUN_0c5e7f8c @ 0xc5e7f8c  (thumb)

void FUN_0c5e7f8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0ca4ef40(6,0,0x2cc3e9a0,0x2cc3e8fc,param_4);
  FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
  FUN_0c54f0fc(param_1,0x2cd93e1c,1,0);
  FUN_0c54f0fc(param_1,0x2ce0a7f0,0);
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c5613e4();
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c9c1e9c();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  return;
}


