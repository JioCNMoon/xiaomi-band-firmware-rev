// FUN_0c434d90 @ 0xc434d90  (thumb)

void FUN_0c434d90(int param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x5c) & 3) == 2) {
    if (*(int *)(param_1 + 0x2c) <= param_2) {
      param_2 = *(int *)(param_1 + 0x2c);
    }
    if (param_2 < *(int *)(param_1 + 0x28)) {
      param_2 = *(int *)(param_1 + 0x28);
    }
    if (*(int *)(param_1 + 0x24) <= param_2) {
      param_2 = *(int *)(param_1 + 0x24);
    }
    if (param_2 != *(int *)(param_1 + 0x30)) {
      FUN_0c1dbbdc(param_1,param_2,param_1 + 0x30,param_1 + 0x4c);
    }
  }
  return;
}


