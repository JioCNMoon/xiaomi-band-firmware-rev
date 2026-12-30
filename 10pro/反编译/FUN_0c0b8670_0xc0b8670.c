// FUN_0c0b8670 @ 0xc0b8670  (thumb)

void FUN_0c0b8670(undefined4 param_1,int param_2,undefined4 param_3)

{
  if ((-1 < (int)((uint)*(byte *)(param_2 + 0x10) << 0x1d)) && (*(int *)(param_2 + 4) != 0)) {
    FUN_0c0adae4();
  }
  *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 4;
  *(undefined4 *)(param_2 + 4) = param_3;
  FUN_0c078744(param_1);
  return;
}


