// FUN_0c09e55c @ 0xc09e55c  (thumb)

void FUN_0c09e55c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    FUN_0c0a64b0(param_1,0x84,param_3,param_4,param_4);
    FUN_0c0a64b0(param_1 + 0x84,0x48);
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 0;
  }
  FUN_0c070790(param_1);
  return;
}


