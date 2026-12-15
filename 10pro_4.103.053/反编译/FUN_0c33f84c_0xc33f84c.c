// FUN_0c33f84c @ 0xc33f84c  (thumb)

void FUN_0c33f84c(int param_1,int param_2)

{
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xef;
  if (param_2 != 0) {
    FUN_0c347844(param_1,*(int *)(param_1 + 0x20c) == *(int *)(param_1 + 0x208),0x2cbf96a0);
    *(int *)(param_1 + 8) = param_2;
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf7 | 8;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf7;
  return;
}


