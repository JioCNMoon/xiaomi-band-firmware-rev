// FUN_0c870878 @ 0xc870878  (thumb)

void FUN_0c870878(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  if (param_5 != 0) {
    *(undefined4 *)(param_5 + 0x5c) = param_1;
    *(undefined4 *)(param_5 + 0x60) = param_2;
    *(undefined4 *)(param_5 + 100) = param_3;
    *(undefined4 *)(param_5 + 0x68) = param_4;
    *(undefined1 *)(param_5 + 0x58) = 1;
  }
  return;
}


